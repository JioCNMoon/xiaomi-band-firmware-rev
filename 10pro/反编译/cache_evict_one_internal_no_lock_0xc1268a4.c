// cache_evict_one_internal_no_lock @ 0xc1268a4  (FUN_0c3a2658)

void cache_evict_one_internal_no_lock(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (iRam200f0dbc == 0) {
    puVar1 = (undefined4 *)0xcac13d0;
    while (puVar2 = puVar1, puVar1 < (undefined4 *)0xcac14cc) {
      while( true ) {
        puVar1 = puVar2 + 1;
        if ((code *)*puVar2 == (code *)0x0) break;
        (*(code *)*puVar2)();
        puVar2 = puVar1;
        if ((undefined4 *)0xcac14cb < puVar1) goto LAB_0c1268c4;
      }
    }
LAB_0c1268c4:
    iRam200f0dbc = 1;
  }
  return;
}


