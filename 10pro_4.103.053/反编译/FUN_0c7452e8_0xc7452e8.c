// FUN_0c7452e8 @ 0xc7452e8  (thumb)

void FUN_0c7452e8(void)

{
  undefined4 *puVar1;
  
  FUN_0ca4ef40(6,0,0x2cc871f0,0x2cc87ddc,0x2cdd9988);
  if (puRam2010d000 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9988,0x2cc870a0,0x2cc52434);
  }
  else {
    puVar1 = puRam2010d000;
    if (puRam2010d000[0x21] != 0) {
      FUN_0c735e18();
      puVar1 = puRam2010d000;
      puRam2010d000[0x21] = 0;
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    func_0x0c596b38(puVar1);
    puRam2010d000 = (undefined4 *)0x0;
  }
  return;
}


