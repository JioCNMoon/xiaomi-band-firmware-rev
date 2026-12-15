// FUN_0c604084 @ 0xc604084  (thumb)

void FUN_0c604084(void)

{
  undefined4 *puVar1;
  
  FUN_0ca4ef40(6,0,0x2cc47198,0x2cc454b0,0x2cdc5740);
  if (puRam201052fc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc5740);
  }
  else {
    puVar1 = puRam201052fc;
    if (puRam201052fc[2] != 0) {
      func_0x0c596ec8();
      puVar1 = puRam201052fc;
      puRam201052fc[2] = 0;
    }
    *puVar1 = 0;
    FUN_0c5fc91c(puVar1[1]);
    if (puRam201052fc != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam201052fc = (undefined4 *)0x0;
  }
  return;
}


