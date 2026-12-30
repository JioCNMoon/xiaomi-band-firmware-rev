// FUN_0c2f7c38 @ 0xc2f7c38  (thumb)

uint FUN_0c2f7c38(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x30) == 0) && (iVar3 = FUN_0c45b694(param_1,param_3), iVar3 != 0)) {
    return 0;
  }
  uVar1 = FUN_0c2f7b18(param_1,param_3,*(undefined4 *)(param_2 + 8));
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar1 = uVar1 & 0xfff9 | 4;
    if (*(short *)(param_1 + 0x3c) != 0) {
      uVar2 = FUN_0c2f6e54(param_1,param_2,
                           (*(int *)(param_1 + 0x38) - (*(int *)(param_1 + 0x30) + 0xc)) -
                           (uint)*(byte *)(*(int *)(param_1 + 0x30) + 5) & 0xffff);
      FUN_0c2f638c(param_2 + 0x28,uVar2);
    }
    *(undefined2 *)(param_1 + 0x3c) = 0;
  }
  if ((uVar1 & 0x13c0) != 0) {
    uVar1 = FUN_0c2f7b18(param_1,uVar1,*(undefined4 *)(param_2 + 0xc0));
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    FUN_0c45b694(param_1);
  }
  return uVar1;
}


