# RageEngine

This is a StorageEngine library built to provide page_access_methods and page_modification_methods to TupleIndexer to provide persistent ACID-compliant ARIES-recoverable READ-COMMITTED isolation level transaction to work with disk-resident datastructures.

It also includes a VolatilePageStore rage_engine that can allow you to make volatile but disk backed datastructures.

You will need TupleIndexer datastructures using TupleStore data format and TipleLargeTypes based extended types. This apis complete this project.

In reality, it is only a soft wrapper over MinTxEngine and VolatilePageStore to give you a ready-made callback wrapper over it's functions to easily call TupleIndexer and TupleLargeTypes api functions.

## Setup instructions
**Install dependencies :**
 * [Cutlery](https://github.com/RohanVDvivedi/Cutlery)
 * [ReaderWriterLock](https://github.com/RohanVDvivedi/ReaderWriterLock)
 * [SerializableInteger](https://github.com/RohanVDvivedi/SerializableInteger)
 * [TupleStore](https://github.com/RohanVDvivedi/TupleStore)
 * [TupleIndexer](https://github.com/RohanVDvivedi/TupleIndexer)
 * [TupleLargeTypes](https://github.com/RohanVDvivedi/TupleLargeTypes)
 * [MinTxEngine](https://github.com/RohanVDvivedi/MinTxEngine)
 * [VolatilePageStore](https://github.com/RohanVDvivedi/VolatilePageStore)

**Download source code :**
 * `git clone https://github.com/RohanVDvivedi/RageEngine.git`

**Build from source :**
 * `cd RageEngine`
 * `make clean all`

**Install from the build :**
 * `sudo make install`
 * ***Once you have installed from source, you may discard the build by*** `make clean`

## Using The library
 * add `-lrageengine -lmintxengine -lvolatilepagestore -ltuplelargetypes -lmpdec -ltupleindexer -ltuplestore -lbufferpool -lwale -lblockio -llockking -lboompar -lcutlery -lm -lz` linker flag, while compiling your application
 * do not forget to include appropriate public api headers as and when needed. this includes
   * `#include<rageengine/rage_engine_min_tx_engine.h>`
   * `#include<rageengine/rage_engine_volatile_page_store.h>`

## Instructions for uninstalling library

**Uninstall :**
 * `cd c_template_application`
 * `sudo make uninstall`
