// FUN_0c603984 @ 0xc603984  (thumb)

void FUN_0c603984(void)

{
  undefined4 *puVar1;
  
  FUN_0ca4ef40(6,0,0x2cc47044,0x2cc454b0,0x2cdc566c);
  if (puRam201052f8 != (undefined4 *)0x0) {
    puVar1 = puRam201052f8 + 0x1e;
    *puRam201052f8 = 0;
    FUN_0c5fc91c(*puVar1);
    if (puRam201052f8 != (undefined4 *)0x0) {
      func_0x0c596b38();
    }
    puRam201052f8 = (undefined4 *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc566c);
  return;
}


