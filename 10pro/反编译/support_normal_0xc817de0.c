// support_normal @ 0xc817de0  (FUN_0c3a2658)

void support_normal(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c689664(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = 0x2cda7e20;
    puVar1[1] = uVar2;
  }
  return;
}


