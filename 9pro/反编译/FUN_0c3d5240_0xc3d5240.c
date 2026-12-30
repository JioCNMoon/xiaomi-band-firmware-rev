// FUN_0c3d5240 @ 0xc3d5240  (thumb)

void FUN_0c3d5240(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x2c69a446;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 != 0) && (*(int *)(param_1 + 8) != 0)) {
      func_0x0c4349f0(0x200d6c00,*(int *)(param_1 + 8),8,param_4,param_4);
      FUN_0c3d50f8(iVar2);
      return;
    }
    uVar1 = 0x2c752183;
  }
  FUN_0c06b0e8(3,uVar1,0x2c69dc67,0x2c754617);
  return;
}


