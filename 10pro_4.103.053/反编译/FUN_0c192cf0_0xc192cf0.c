// FUN_0c192cf0 @ 0xc192cf0  (thumb)

void FUN_0c192cf0(int param_1,int param_2)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iStack_9c;
  int aiStack_98 [6];
  undefined4 uStack_80;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1c) < 0) {
    if (param_2 == 10) {
      return;
    }
    if (param_2 == 0xd) {
      return;
    }
  }
  aiStack_98[1] = 0;
  pcRam20101548 = (char *)0x0;
  iStack_9c = param_2;
  aiStack_98[0] = param_2;
  func_0x0c196174(param_1,0x22,aiStack_98);
  if (pcRam20101548 != (char *)0x0) {
    if (*pcRam20101548 == '\0') {
      return;
    }
    iVar3 = FUN_0c17a280(pcRam20101548,aiStack_98);
    if (iVar3 != 0) {
      FUN_0c192b6c(param_1,pcRam20101548);
      return;
    }
  }
  pcVar2 = pcRam2cd86af0;
  iVar3 = (*pcRam2cd86af0)(&iStack_9c,0);
  pcVar1 = pcRam2cd86ae0;
  if (*(int *)(param_1 + 0x50) != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1d) < 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x44);
    }
    else {
      uVar4 = FUN_0c188b00(*(undefined4 *)(param_1 + 0x34));
    }
    uVar5 = (*pcVar1)(uVar4);
    if (*(uint *)(param_1 + 0x50) <= uVar5) {
      return;
    }
  }
  pcVar6 = *(char **)(param_1 + 0x4c);
  if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
    aiStack_98[2] = 0;
    while( true ) {
      if (pcVar6[aiStack_98[2]] == '\0') {
        return;
      }
      iVar7 = (*pcVar2)(pcVar6,aiStack_98 + 2);
      if (iVar3 == iVar7) break;
      pcVar6 = *(char **)(param_1 + 0x4c);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1d) < 0) {
    FUN_0c192750(param_1);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x38) != 0) {
    pcVar6 = (char *)FUN_0c188b00(uVar4);
    if (*pcVar6 == '\0') {
      FUN_0c13fc14(param_1);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x34);
  }
  FUN_0c18a25c(uVar4,*(undefined4 *)(param_1 + 0x5c),aiStack_98);
  iVar3 = FUN_0c18a228(*(undefined4 *)(param_1 + 0x34));
  if ((iVar3 != 0xffff) || (iVar3 = FUN_0c18a238(*(undefined4 *)(param_1 + 0x34)), iVar3 != 0xffff))
  {
    FUN_0c188ae0(*(undefined4 *)(param_1 + 0x34),0xffff);
    FUN_0c188af0(*(undefined4 *)(param_1 + 0x34),0xffff);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1d) < 0) {
    iVar3 = FUN_0c17a228(*(undefined4 *)(param_1 + 0x44));
    iVar7 = FUN_0c17a228(aiStack_98);
    iVar3 = FUN_0c17a358(*(undefined4 *)(param_1 + 0x44),iVar7 + iVar3 + 1);
    *(int *)(param_1 + 0x44) = iVar3;
    if (iVar3 == 0) {
      return;
    }
    FUN_0c178580(iVar3,*(undefined4 *)(param_1 + 0x5c),aiStack_98);
    if (*(int *)(param_1 + 0x54) == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1d) < 0) {
        FUN_0c192750(param_1);
      }
    }
    else {
      FUN_0c1723e0(aiStack_98 + 2);
      aiStack_98[3] = 0x1c07dfc9;
      uStack_68 = 0;
      uStack_5c = *(undefined4 *)(param_1 + 0x54);
      uStack_70 = 0x1c05e7a9;
      uStack_64 = 0xcf000000;
      uStack_60 = 0x3f800000;
      uStack_80 = 0x1c07e559;
      aiStack_98[2] = param_1;
      FUN_0c172428(aiStack_98 + 2);
    }
  }
  FUN_0c19296c(param_1,*(int *)(param_1 + 0x5c) + 1);
  func_0x0c196174(param_1,0x21,0);
  return;
}


