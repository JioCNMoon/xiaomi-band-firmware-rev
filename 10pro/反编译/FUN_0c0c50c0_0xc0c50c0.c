// FUN_0c0c50c0 @ 0xc0c50c0  (thumb)

void FUN_0c0c50c0(int param_1,char *param_2)

{
  char cVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int aiStack_70 [4];
  undefined4 uStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
    FUN_0c0c4c68();
  }
  pcVar3 = pcRam2cce5c7c;
  pcVar2 = pcRam2cce5c78;
  if ((*(int *)(param_1 + 0x44) != 0) || (*(char **)(param_1 + 0x48) != (char *)0x0)) {
    cVar1 = *param_2;
    aiStack_70[0] = 0;
    while (cVar1 != '\0') {
      (*pcVar2)(param_2,aiStack_70);
      uVar4 = (*pcVar3)();
      FUN_0c0c5240(param_1,uVar4);
      cVar1 = param_2[aiStack_70[0]];
    }
    return;
  }
  pcRam20103384 = *(char **)(param_1 + 0x48);
  func_0x0c0c7dd0(param_1,0x1f,param_2);
  if (pcRam20103384 != (char *)0x0) {
    if (*pcRam20103384 == '\0') {
      return;
    }
    iVar5 = FUN_0c0ada6c(pcRam20103384,param_2);
    if (iVar5 != 0) {
      FUN_0c0c50c0(param_1,pcRam20103384);
      return;
    }
  }
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x38) != 0) {
    pcVar6 = (char *)FUN_0c0bb6f0(uVar4);
    if (*pcVar6 == '\0') {
      FUN_0c078744(param_1);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x34);
  }
  FUN_0c0bcdc8(uVar4,*(undefined4 *)(param_1 + 0x54),param_2);
  iVar5 = FUN_0c0bcd94(*(undefined4 *)(param_1 + 0x34));
  if ((iVar5 != 0xffff) || (iVar5 = FUN_0c0bcda4(*(undefined4 *)(param_1 + 0x34)), iVar5 != 0xffff))
  {
    argument(*(undefined4 *)(param_1 + 0x34),0xffff);
    Cg2o(*(undefined4 *)(param_1 + 0x34),0xffff);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
    iVar5 = FUN_0c0ada48(*(undefined4 *)(param_1 + 0x3c));
    iVar7 = FUN_0c0ada48(param_2);
    iVar5 = FUN_0c0adafc(*(undefined4 *)(param_1 + 0x3c),iVar7 + iVar5 + 1);
    *(int *)(param_1 + 0x3c) = iVar5;
    if (iVar5 == 0) {
      return;
    }
    FUN_0c0ac814(iVar5,*(undefined4 *)(param_1 + 0x54),param_2);
    if (*(int *)(param_1 + 0x4c) == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
        FUN_0c0c4c68(param_1);
      }
    }
    else {
      FUN_0c0a7118(aiStack_70);
      uStack_48 = 0x80000000;
      uStack_44 = 1;
      uStack_4c = 0;
      uStack_60 = 0x1c0778d5;
      uStack_40 = *(undefined4 *)(param_1 + 0x4c);
      aiStack_70[1] = 0x1c077465;
      uStack_50 = 0x1c05a2c9;
      aiStack_70[0] = param_1;
      hYh(aiStack_70);
    }
  }
  iVar7 = *(int *)(param_1 + 0x54);
  iVar5 = (*pcRam2cce5c68)(param_2);
  FUN_0c0c4e54(param_1,iVar5 + iVar7);
  func_0x0c0c7dd0(param_1,0x1e,0);
  return;
}


