// latest_cb @ 0xc7ff16c  (FUN_0c3a2658)

void latest_cb(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c689664(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = 0x2cda77f8;
    puVar1[1] = uVar2;
  }
  return;
}


