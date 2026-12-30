// FUN_0c3d4cf8 @ 0xc3d4cf8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3d4cf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x2c69a446;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc);
    func_0x0c4349f0(0x200adbf0,*(undefined4 *)(param_1 + 8),4,param_4,param_4);
    if (iVar2 != 0) {
      FUN_0c3d4c80(iVar2);
      return;
    }
    uVar1 = 0x2c752183;
  }
  FUN_0c06b0e8(3,uVar1,_FUN_0c3d4d30,0x2c753c34);
  return;
}


