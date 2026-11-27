#ifndef RAGE_ENIGNE_VOLATILE_PAGE_STORE_H
#define RAGE_ENGINE_VOLATILE_PAGE_STORE_H

#include<rageengine/rage_engine.h>

#include<volatilepagestore/volatile_page_store.h>

// any allocation or initialization failure results in an exit(-1)
rage_engine get_rage_engine_for_volatile_page_store(const char* temp_file_dir_path, uint32_t page_size, uint8_t page_id_width, uint64_t truncator_period_in_microseconds);

/*
	This is an in-memory counter part to MinTxEngine, it gives you no locks and latches internally, it will use a single large lock to protect it's internal state and for page allocation, everything else it left to you.
	Allows you to store volatile disk spilling TupleIndexer datastructures, storing volatile data like high level logical data locks and intermediate in-memory data between relational operators.
*/

#endif