// FUN_0c0c54ec @ 0xc0c54ec  (thumb)

void FUN_0c0c54ec(int param_1,char *param_2)

{
  char cVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int aiStack_70 [4];
  undefined4 uStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  iVar4 = FUN_0c0bcd94(*(undefined4 *)(param_1 + 0x34));
  if ((iVar4 != 0xffff) || (iVar4 = FUN_0c0bcda4(*(undefined4 *)(param_1 + 0x34)), iVar4 != 0xffff))
  {
    argument(*(undefined4 *)(param_1 + 0x34),0xffff);
    Cg2o(*(undefined4 *)(param_1 + 0x34),0xffff);
  }
  if ((*(int *)(param_1 + 0x44) == 0) && (*(int *)(param_1 + 0x48) == 0)) {
    FUN_0c0bc478(*(undefined4 *)(param_1 + 0x34),param_2);
    FUN_0c0c4e54(param_1,0x7fff);
  }
  else {
    FUN_0c0bc478(*(undefined4 *)(param_1 + 0x34),0x2cb31d9c);
    FUN_0c0c4e54(param_1,0x7fff);
    if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
      **(undefined1 **)(param_1 + 0x3c) = 0;
    }
    pcVar3 = pcRam2cce5c7c;
    pcVar2 = pcRam2cce5c78;
    cVar1 = *param_2;
    aiStack_70[0] = 0;
    while (cVar1 != '\0') {
      (*pcVar2)(param_2,aiStack_70);
      uVar5 = (*pcVar3)();
      FUN_0c0c5240(param_1,uVar5);
      cVar1 = param_2[aiStack_70[0]];
    }
  }
  if ((*(int *)(param_1 + 0x38) != 0) &&
     (pcVar6 = (char *)FUN_0c0bb6f0(*(undefined4 *)(param_1 + 0x34)), *pcVar6 == '\0')) {
    FUN_0c078744(param_1);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
    FUN_0c0adae4(*(undefined4 *)(param_1 + 0x3c));
    iVar4 = FUN_0c0ada78(param_2);
    *(int *)(param_1 + 0x3c) = iVar4;
    if (iVar4 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_0c0a7118(aiStack_70);
      aiStack_70[1] = 0x1c077465;
      uStack_4c = 0;
      uStack_40 = *(undefined4 *)(param_1 + 0x4c);
      uStack_50 = 0x1c05a2c9;
      uStack_48 = 0x80000000;
      uStack_44 = 1;
      uStack_60 = 0x1c0778d5;
      aiStack_70[0] = param_1;
      hYh(aiStack_70);
      func_0x0c0c7dd0(param_1,0x1e,0);
      return;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1d) < 0) {
      FUN_0c0c4c68(param_1);
      func_0x0c0c7dd0(param_1,0x1e,0);
      return;
    }
  }
  func_0x0c0c7dd0(param_1,0x1e,0);
  return;
}


