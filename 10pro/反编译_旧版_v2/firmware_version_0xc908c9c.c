// firmware_version @ 0xc908c9c  (FUN_0c3a2658)

void firmware_version(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c96fbec(param_2);
  uVar1 = func_0x0c8d0350(param_1,uVar1);
  *(undefined4 *)(param_1 + 0x2e0) = uVar1;
  return;
}


