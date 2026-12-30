// FUN_0c3bf38c @ 0xc3bf38c  (thumb)

void FUN_0c3bf38c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar2 = FUN_0c3bcad0(param_1,*(undefined4 *)(param_1 + 0x4c),param_3,param_4,param_4);
  if (*(char *)(param_1 + 0x5a) == '\0') {
    sVar1 = (*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14);
    iVar3 = FUN_0c1bbcc8(param_1);
  }
  else {
    if (*(char *)(param_1 + 0x5a) != '\x01') {
      return;
    }
    sVar1 = (*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16);
    iVar3 = FUN_0c1bbd02(param_1);
  }
  iVar6 = (int)sVar1;
  uVar4 = (*(short *)(param_1 + 0x50) * iVar6 + iVar3) - iVar2 * iVar6;
  if (*(char *)(param_1 + 0x5b) == '\x01') {
    if ((int)uVar4 < 0) {
      uVar4 = iVar6 * *(short *)(param_1 + 0x58) + uVar4;
    }
    else {
      uVar5 = iVar6 * (*(short *)(param_1 + 0x58) + -1);
      if (uVar5 < uVar4) {
        uVar4 = uVar4 - (uVar5 + iVar6);
      }
    }
  }
  FUN_0c3be790(param_1,uVar4);
  return;
}


