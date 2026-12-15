// FUN_0c8553d4 @ 0xc8553d4  (thumb)

void FUN_0c8553d4(void)

{
  undefined4 *puVar1;
  
  if (puRam20116600 != (undefined4 *)0x0) {
    puVar1 = puRam20116600 + 1;
    *puRam20116600 = 0;
    FUN_0c853304(*puVar1);
    if (puRam20116600 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam20116600 = (undefined4 *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbcb64,0x2cdf5dac);
  return;
}


