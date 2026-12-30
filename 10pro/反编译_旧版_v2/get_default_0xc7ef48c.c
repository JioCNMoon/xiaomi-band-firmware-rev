// get_default @ 0xc7ef48c  (FUN_0c3a2658)

void get_default(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c689664(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = 0x2cda6f10;
    puVar1[1] = uVar2;
  }
  return;
}


