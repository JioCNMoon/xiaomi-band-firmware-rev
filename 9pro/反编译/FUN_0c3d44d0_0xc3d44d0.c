// FUN_0c3d44d0 @ 0xc3d44d0  (thumb)

void FUN_0c3d44d0(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 == 0) {
    uVar1 = 0x2c69a446;
  }
  else {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 8) != 0)) {
      uStack_14 = 0;
      uStack_c = 1;
      uStack_10 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
      FUN_0c3d445c(*(int *)(param_1 + 0xc),&uStack_14);
      FUN_0c3d2d40();
      return;
    }
    uVar1 = 0x2c752183;
  }
  FUN_0c06b0e8(3,uVar1,0x2c69dc67,0x2c753fab);
  return;
}


