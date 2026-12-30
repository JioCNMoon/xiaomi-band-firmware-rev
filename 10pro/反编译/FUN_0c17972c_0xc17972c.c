// FUN_0c17972c @ 0xc17972c  (thumb)

int FUN_0c17972c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  int iStack_94;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  iVar1 = FUN_0c110a98(param_2,1);
  if (iVar1 < 0) {
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar6 = (undefined4 *)FUN_0c1245bc();
    (*pcVar8)(param_1,0x2ccdb138,0x2cb2d6ac,0x2cb2de14,*puVar6);
    return -1;
  }
  iVar2 = FUN_0c111e9c(param_3,auStack_90);
  if (iVar2 == 0) {
    if ((uStack_88 & 0xf000) == 0x4000) {
      GdKeJeI(param_3);
      uVar7 = FUN_0c1252e8(param_2);
      param_3 = FIJGKPI(param_1,param_3,uVar7);
      iStack_94 = param_3;
      if (param_3 == 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,0x2cb2d6ac);
        iVar3 = -1;
        goto LAB_0c1797d4;
      }
      goto LAB_0c17975c;
    }
    if ((uStack_88 & 0xf000) == 0x8000) {
      uVar7 = 0x26;
    }
    else {
      uVar7 = 2;
    }
    iVar2 = FUN_0c110a98(param_3,uVar7,0x1b6);
    iStack_94 = 0;
  }
  else {
    iStack_94 = 0;
LAB_0c17975c:
    iVar2 = FUN_0c110a98(param_3,0x26,0x1b6);
  }
  if (iVar2 < 0) {
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar6 = (undefined4 *)FUN_0c1245bc();
    (*pcVar8)(param_1,0x2ccdb138,0x2cb2d6ac,0x2cb2de20,*puVar6);
    iVar3 = -1;
  }
  else {
    while( true ) {
      iVar3 = FUN_0c11129c(iVar1,param_1 + 0x30,0x400);
      if (iVar3 == 0) break;
      iVar9 = param_1 + 0x30;
      if (iVar3 < 0) {
        piVar5 = (int *)FUN_0c1245bc();
        if (*piVar5 == 4) {
LAB_0c179832:
          (**(code **)(param_1 + 0x18))(param_1,0x2ccdb0e4,0x2cb2d6ac);
        }
        else {
          pcVar8 = *(code **)(param_1 + 0x18);
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar7 = 0x2cb5a41c;
LAB_0c1797b6:
          (*pcVar8)(param_1,0x2ccdb138,0x2cb2d6ac,uVar7,*puVar6);
        }
        iVar3 = -1;
        break;
      }
      do {
        iVar4 = FUN_0c112640(iVar2,iVar9,iVar3);
        iVar3 = iVar3 - iVar4;
        iVar9 = iVar9 + iVar4;
        if (iVar4 < 0) {
          piVar5 = (int *)FUN_0c1245bc();
          if (*piVar5 == 4) goto LAB_0c179832;
          pcVar8 = *(code **)(param_1 + 0x18);
          puVar6 = (undefined4 *)FUN_0c1245bc();
          uVar7 = 0x2cc08874;
          goto LAB_0c1797b6;
        }
      } while (0 < iVar3);
    }
    FUN_0c0f9e48(iVar2);
  }
  aod_alarm_cb(iStack_94);
LAB_0c1797d4:
  FUN_0c0f9e48(iVar1);
  return iVar3;
}


