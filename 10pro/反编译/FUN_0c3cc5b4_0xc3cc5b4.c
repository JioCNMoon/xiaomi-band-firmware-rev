// FUN_0c3cc5b4 @ 0xc3cc5b4  (thumb)

void FUN_0c3cc5b4(int param_1,int param_2,undefined1 param_3,int param_4,undefined1 param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 uStack_42;
  undefined1 uStack_41;
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [3];
  undefined4 uStack_2c;
  
  iVar1 = iRam2010b920;
  uStack_41 = param_5;
  iStack_40 = 0;
  iStack_3c = 0;
  uStack_42 = param_3;
  if (*(int *)(iRam2010b920 + 0xbc) == 0) {
    FUN_0c130d20(3,0x2cb7d6fc,0x2cb7ce68);
    return;
  }
  iVar2 = *(int *)(iRam2010b920 + 0x38);
  aiStack_38[0] = iRam2010b920;
  aiStack_38[1] = 1;
  if ((iVar2 < 0) && (param_2 != 0)) {
    if ((*(int *)(iRam2010b920 + 0x68) == 0) || (*(int *)(iRam2010b920 + 0x6c) == 0)) {
LAB_0c3cc6b2:
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7d70c,0x2cb7ce68,*puVar3);
      return;
    }
    FUN_0c3ca750(aiStack_38);
    hr_mode_state(*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(iVar1 + 0x6c));
    iVar2 = *(int *)(iVar1 + 0x38);
    *(undefined1 *)(iVar1 + 0x70) = 1;
    if (iVar2 < 0) goto LAB_0c3cc6b2;
  }
  if (param_7 == 1 && param_8 == 0) {
    iVar6 = 0;
    uVar7 = 1;
  }
  else {
    uVar7 = param_7 - 1;
    iVar6 = param_8 + -1 + (uint)(param_7 != 0);
  }
  uVar5 = 0;
  while( true ) {
    iStack_40 = param_1 + ((1 - param_7) + uVar5) * 0x3c;
    if (0 < iVar2) {
      lVar8 = FUN_0c110524(iVar2,2,0,0,2);
      if ((lVar8 == 0) && (iVar2 = FUN_0c112640(*(undefined4 *)(iVar1 + 0x38),&iStack_40,4), iVar2 != 4)) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb7d71c,0x2cb7ce68,*puVar3);
      }
      iVar2 = FUN_0c112640(*(undefined4 *)(iVar1 + 0x38),&uStack_42,1);
      if (iVar2 != 1) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb7d72c,0x2cb7ce68,*puVar3);
      }
      FUN_0c112a7c(*(undefined4 *)(iVar1 + 0x38));
    }
    uVar5 = uVar5 + 1 & 0xff;
    if ((uint)-iVar6 < (uint)(uVar7 <= uVar5)) break;
    iVar2 = *(int *)(iVar1 + 0x38);
  }
  uVar4 = 2;
  iVar2 = *(int *)(iVar1 + 0x3c);
  aiStack_38[2] = iVar1;
  uStack_2c = 2;
  if ((iVar2 < 0) && (param_4 != 0)) {
    if ((*(int *)(iVar1 + 0x74) != 0) && (*(int *)(iVar1 + 0x78) != 0)) {
      FUN_0c3ca750(aiStack_38 + 2);
      hr_mode_state(*(undefined4 *)(iVar1 + 0x74),*(undefined4 *)(iVar1 + 0x78));
      uVar4 = 1;
      iVar2 = *(int *)(iVar1 + 0x3c);
      *(undefined1 *)(iVar1 + 0x7c) = 1;
      if (-1 < iVar2) goto LAB_0c3cc702;
    }
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d73c,0x2cb7ce68,*puVar3);
  }
  else {
LAB_0c3cc702:
    uVar5 = 0;
    while( true ) {
      iStack_3c = param_1 + (uVar5 + (1 - param_7)) * 0x3c;
      if (0 < iVar2) {
        lVar8 = FUN_0c110524(iVar2,uVar4,0,0,2);
        if ((lVar8 == 0) && (iVar2 = FUN_0c112640(*(undefined4 *)(iVar1 + 0x3c),&iStack_3c,4), iVar2 != 4)) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb7d74c,0x2cb7ce68,*puVar3);
        }
        iVar2 = FUN_0c112640(*(undefined4 *)(iVar1 + 0x3c),&uStack_41,1);
        if (iVar2 != 1) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb7d760,0x2cb7ce68,*puVar3);
        }
        FUN_0c112a7c(*(undefined4 *)(iVar1 + 0x3c));
        uVar4 = extraout_r1;
      }
      uVar5 = uVar5 + 1 & 0xff;
      if ((uint)-iVar6 < (uint)(uVar7 <= uVar5)) break;
      iVar2 = *(int *)(iVar1 + 0x3c);
    }
  }
  return;
}


