// FUN_0c27b7e0 @ 0xc27b7e0  (thumb)

int FUN_0c27b7e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 != 0) {
    iVar3 = *(int *)(param_1 + 0xe8);
    if (iVar3 != 0) {
      FUN_0ca57f88(*(undefined4 *)(iVar6 + (iVar3 + 0x3fffffff) * 4));
      iVar3 = *(int *)(param_1 + 0xe8);
      iVar1 = *(int *)(param_1 + 0x2c);
    }
    if (iVar1 != iVar3) {
      *(int *)(param_1 + 0xe8) = iVar3 + 1;
      pbVar4 = *(byte **)(iVar6 + iVar3 * 4);
      *param_2 = pbVar4 + 1;
      uVar5 = *pbVar4 - 1 & 0xff;
      if (uVar5 < 0xc) {
        uVar2 = *(undefined1 *)(uVar5 + 0x2cd93cf8);
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_2 + 1) = uVar2;
      return 0;
    }
    FUN_0ca57f88(iVar6);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return -0xfff;
}


