// FUN_0c3c0008 @ 0xc3c0008  (thumb)

void FUN_0c3c0008(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c3bebf8();
  if (iVar1 == -1) {
    return;
  }
  iVar2 = FUN_0c3bca30(param_1,*(undefined4 *)(param_1 + 0x4c));
  if ((*(char *)(param_1 + 0x5b) == '\x01') && (*(short *)(param_1 + 0x5c) == 2)) {
    if (iVar2 != 0) goto LAB_0c3c0078;
    FUN_0c06b0e8(6,0x2c74e1b6,0x2c69546b,0x2c74e395,param_4);
    uVar3 = FUN_0c3bed7c(param_1,0);
    uVar4 = FUN_0c3bed7c(param_1,0xffffffff);
    FUN_0c3bd224(uVar4,uVar3);
    iVar2 = FUN_0c3bca30(param_1,*(undefined4 *)(param_1 + 0x4c));
  }
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c74e1f1,0x2c69546b,0x2c74e395,param_4);
    return;
  }
LAB_0c3c0078:
  FUN_0c3bf53c(param_1,0);
  *(short *)(param_1 + 0x50) = (short)iVar1;
  *(int *)(param_1 + 0x4c) = iVar2;
  FUN_0c3bed62(param_1);
  FUN_0c3bf53c(param_1,1);
  *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) | 8;
  FUN_0c1c0ad4(param_1,10,0);
  *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xf7;
  iVar1 = FUN_0c3bebf8(param_1);
  if (iVar1 != -1) {
    iVar2 = FUN_0c3bcad0(param_1,*(undefined4 *)(param_1 + 0x4c));
    uVar3 = FUN_0c3bed7c(param_1,0);
    iVar5 = FUN_0c3bed7c(param_1,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c3bd224(iVar5,uVar3);
      iVar1 = *(int *)(*(int *)(param_1 + 0x54) + iVar1 * 4);
      if (*(int *)(iVar5 + 0x24) != iVar1) {
        FUN_0c3beca6();
        FUN_0c3bec68(iVar1,iVar5);
      }
    }
  }
  return;
}


