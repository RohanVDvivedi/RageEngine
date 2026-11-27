#ifndef RAGE_ENGINE_MIN_TX_ENGINE_H
#define RAGE_ENGINE_MIN_TX_ENGINE_H

#include<rageengine/rage_engine.h>

#include<mintxengine/mini_transaction_engine.h>

// any allocation or initialization failure results in an exit(-1)
rage_engine get_rage_engine_for_min_tx_engine(const char* database_file_name, uint32_t page_size, uint32_t page_id_width, uint32_t log_sequence_number_width, uint64_t bufferpool_frame_count, uint64_t wale_append_only_buffer_block_count, uint64_t latch_wait_timeout_in_microseconds, uint64_t write_lock_wait_timeout_in_microseconds, uint64_t checkpointing_period_in_microseconds, uint64_t checkpointing_LSN_diff_in_bytes, uint64_t max_wal_file_size_in_bytes);

/*
	This engine supports internal page-level latches and page-level write locks
	Only helps keeps logical datastructure consistent and ACID compliant with ARIES-recoverability and that too with READ-COMMITTED isolation level

	No page-level read locks, you should instead use external read/write locks on logical data
	Break higher level transactions into smaller mini-transactions to complete your work

	it is designed to keep one/several logical modifications ACID, like inserts into b+tree indexes with atomic splits OR installing a new version for the MVCC record while atomically deleting/reliniking the old record version

	It allows you to merge many physical page modifications into 1 atomic unit, if this unit is too small you risk more strong high level locks and concurrency mechanisms, and if this unit is too big you risk page-level latch/lock contention and deadlocks
*/

#endif