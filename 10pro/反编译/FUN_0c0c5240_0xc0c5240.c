// FUN_0c0c5240 @ 0xc0c5240  (thumb)

void FUN_0c0c5240(int param_1,int param_2)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iStack_7c;
  int aiStack_78 [6];
  undefined4 uStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1c) < 0) {
    if (param_2 == 10) {
      return;
    }
    if (param_2 == 0xd) {
      return;
    }
  }
  aiStack_78[1] = 0;
  pcRam20103384 = (char *)0x0;
  iStack_7c = param_2;
  aiStack_78[0] = param_2;
  func_0x0c0c7dd0(param_1,0x1f,aiStack_78);
  if (pcRam20103384 != (char *)0x0) {
    if (*pcRam20103384 == '\0') {
      return;
    }
    iVar3 = FUN_0c0ada6c(pcRam20103384,aiStack_78);
    if (iVar3 != 0) {
      FUN_0c0c50c0(param_1,pcRam20103384);
      return;
    }
  }
  pcVar2 = pcRam2cce5c78;
  iVar3 = (*pcRam2cce5c78)(&iStack_7c,0);
  pcVar1 = pcRam2cce5c68;
  if (*(int *)(param_1 + 0x48) != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x3c);
    }
    else {
      uVar4 = FUN_0c0bb6f0(*(undefined4 *)(param_1 + 0x34));
    }
    uVar5 = (*pcVar1)(uVar4);
    if (*(uint *)(param_1 + 0x48) <= uVar5) {
      return;
    }
  }
  pcVar6 = *(char **)(param_1 + 0x44);
  if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
    aiStack_78[2] = 0;
    while( true ) {
      if (pcVar6[aiStack_78[2]] == '\0') {
        return;
      }
      iVar7 = (*pcVar2)(pcVar6,aiStack_78 + 2);
      if (iVar3 == iVar7) break;
      pcVar6 = *(char **)(param_1 + 0x44);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
    FUN_0c0c4c68(param_1);
  }
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x38) != 0) {
    pcVar6 = (char *)FUN_0c0bb6f0(uVar4);
    if (*pcVar6 == '\0') {
      FUN_0c078744(param_1);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x34);
  }
  FUN_0c0bcdc8(uVar4,*(undefined4 *)(param_1 + 0x54),aiStack_78);
  iVar3 = FUN_0c0bcd94(*(undefined4 *)(param_1 + 0x34));
  if ((iVar3 != 0xffff) || (iVar3 = FUN_0c0bcda4(*(undefined4 *)(param_1 + 0x34)), iVar3 != 0xffff))
  {
    argument(*(undefined4 *)(param_1 + 0x34),0xffff);
    Cg2o(*(undefined4 *)(param_1 + 0x34),0xffff);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
    iVar3 = FUN_0c0ada48(*(undefined4 *)(param_1 + 0x3c));
    iVar7 = FUN_0c0ada48(aiStack_78);
    iVar3 = FUN_0c0adafc(*(undefined4 *)(param_1 + 0x3c),iVar7 + iVar3 + 1);
    *(int *)(param_1 + 0x3c) = iVar3;
    if (iVar3 == 0) {
      return;
    }
    FUN_0c0ac814(iVar3,*(undefined4 *)(param_1 + 0x54),aiStack_78);
    if (*(int *)(param_1 + 0x4c) == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
        FUN_0c0c4c68(param_1);
      }
    }
    else {
      FUN_0c0a7118(aiStack_78 + 2);
      aiStack_78[3] = 0x1c077465;
      uStack_4c = 0;
      uStack_40 = *(undefined4 *)(param_1 + 0x4c);
      uStack_50 = 0x1c05a2c9;
      uStack_48 = 0x80000000;
      uStack_44 = 1;
      uStack_60 = 0x1c0778d5;
      aiStack_78[2] = param_1;
      hYh(aiStack_78 + 2);
    }
  }
  FUN_0c0c4e54(param_1,*(int *)(param_1 + 0x54) + 1);
  func_0x0c0c7dd0(param_1,0x1e,0);
  return;
}


