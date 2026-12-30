// FUN_0c1798c0 @ 0xc1798c0  (thumb)

int FUN_0c1798c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  iVar1 = FUN_0c124528(param_2);
  if (iVar1 == 0) {
    pcVar5 = *(code **)(param_1 + 0x18);
    puVar4 = (undefined4 *)FUN_0c1245bc();
    (*pcVar5)(param_1,0x2ccdb138,0x2cb2d6ac,0x2cb2de2c,*puVar4);
    iVar6 = -1;
  }
  else {
    iVar6 = 0;
    while( true ) {
      iVar2 = FUN_0c124590(iVar1);
      if ((iVar2 == 0) || (iVar6 != 0)) goto LAB_0c179902;
      while (((pcVar7 = (char *)(iVar2 + 1), *(char *)(iVar2 + 1) == '.' &&
              (*(char *)(iVar2 + 2) == '\0')) ||
             (((*pcVar7 == '.' && (*(char *)(iVar2 + 2) == '.')) && (*(char *)(iVar2 + 3) == '\0')))
             )) {
        iVar2 = FUN_0c124590(iVar1);
        if (iVar2 == 0) goto LAB_0c179902;
      }
      iVar2 = FIJGKPI(param_1,param_2,pcVar7);
      if (iVar2 == 0) break;
      iVar6 = FUN_0c111e9c(iVar2,auStack_90);
      if (iVar6 != 0) {
        pcVar5 = *(code **)(param_1 + 0x18);
        puVar4 = (undefined4 *)FUN_0c1245bc();
        (*pcVar5)(param_1,0x2ccdb138,0x2cb2d6ac,0x2cb2de34,*puVar4);
        aod_alarm_cb(iVar2);
        FUN_0c124590(iVar1);
        goto LAB_0c179902;
      }
      iVar3 = FIJGKPI(param_1,param_3,pcVar7);
      if (iVar3 == 0) {
        aod_alarm_cb(iVar2);
        break;
      }
      if ((uStack_88 & 0xf000) == 0x4000) {
        iVar6 = FUN_0c1105e8(iVar3,0x1fd);
        if (iVar6 == 0) {
          iVar6 = FUN_0c1798c0(param_1,iVar2,iVar3);
        }
        else {
          pcVar5 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0c1245bc();
          (*pcVar5)(param_1,0x2ccdb138,0x2cb2d6ac,0x2cb2da94,*puVar4);
        }
      }
      else {
        iVar6 = FUN_0c17972c(param_1,iVar2,iVar3);
      }
      aod_alarm_cb(iVar3);
      aod_alarm_cb(iVar2);
    }
    FUN_0c124590(iVar1);
    iVar6 = -1;
LAB_0c179902:
    FUN_0c124564(iVar1);
  }
  return iVar6;
}


