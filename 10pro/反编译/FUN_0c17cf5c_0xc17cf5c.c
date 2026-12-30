// FUN_0c17cf5c @ 0xc17cf5c  (thumb)

int FUN_0c17cf5c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  code *pcVar6;
  
  pcVar5 = (char *)param_3[1];
  if ((param_2 < 2) || ((*pcVar5 == '~' && (pcVar5[1] == '\0')))) {
    iVar1 = FUN_0c135d60(0x2ccdb824);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = 0;
  }
  else {
    if ((*pcVar5 == '-') && (pcVar5[1] == '\0')) {
      iVar1 = NMkh(0x2ccdb828);
      if (iVar1 == 0) {
        iVar1 = 0x2ccdb824;
      }
      iVar1 = FUN_0c1306b4(iVar1);
LAB_0c17cf92:
      iVar2 = FUN_0c135d60();
      if (iVar2 == 0) {
        if (iVar1 != 0) {
          aod_alarm_cb(iVar1);
        }
        return 0;
      }
      uVar4 = *param_3;
      pcVar6 = *(code **)(param_1 + 0x18);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      (*pcVar6)(param_1,0x2ccdb138,uVar4,0x2cb2e418,*puVar3);
      if (iVar1 != 0) {
        aod_alarm_cb(iVar1);
      }
      return -1;
    }
    if ((*pcVar5 == '.') && ((pcVar5[1] == '.' && (pcVar5[2] == '\0')))) {
      iVar1 = NMkh(0x2ccdb830);
      if (iVar1 == 0) {
        iVar1 = 0x2ccdb824;
      }
      iVar1 = FUN_0c1306b4(iVar1);
      FUN_0c125344();
      goto LAB_0c17cf92;
    }
    if (*pcVar5 == '\0') {
      iVar1 = FUN_0c1306b4(0x2ccdb824);
    }
    else if (*pcVar5 == '/') {
      iVar1 = FUN_0c1306b4(pcVar5);
    }
    else {
      iVar1 = NMkh(0x2ccdb830);
      if (iVar1 == 0) {
        iVar1 = 0x2ccdb824;
      }
      if ((*pcVar5 == '.') && (pcVar5[1] == '\0')) {
        iVar1 = FUN_0c1306b4(iVar1);
      }
      else {
        iVar1 = FIJGKPI(param_1,iVar1,pcVar5);
      }
    }
    iVar2 = FUN_0c135d60(iVar1);
    if (iVar2 == 0) goto LAB_0c17cfda;
  }
  pcVar6 = *(code **)(param_1 + 0x18);
  uVar4 = *param_3;
  puVar3 = (undefined4 *)FUN_0c1245bc();
  (*pcVar6)(param_1,0x2ccdb138,uVar4,0x2cb2e418,*puVar3);
  iVar2 = -1;
LAB_0c17cfda:
  if (iVar1 != 0) {
    aod_alarm_cb(iVar1);
    return iVar2;
  }
  return iVar2;
}


