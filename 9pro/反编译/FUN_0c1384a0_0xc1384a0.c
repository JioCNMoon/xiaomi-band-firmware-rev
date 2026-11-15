//  @ 0xc1384a0  (thumb)

int FUN_0c1384a0(int param_1,undefined1 *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  
  uVar5 = *(undefined4 *)(param_1 + 0xbf4);
  uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x130);
  *param_2 = 1;
  iVar1 = alarm_del_cb(uVar5,0x2c656d6a,7);
  if (((iVar1 == 0) && (iVar1 = alarm_del_cb(uVar5,0x2c656d72,3), iVar1 == 0)) &&
     (iVar1 = alarm_del_cb(uVar5,0x2c656d76,6), iVar1 == 0)) {
    iVar1 = alarm_del_cb(uVar5,0x2c656de2,8);
    if (((iVar1 == 0) && (iVar1 = alarm_del_cb(uVar5,0x2c656deb,3), iVar1 == 0)) &&
       (iVar1 = alarm_del_cb(uVar5,0x2c656def,8), iVar1 == 0)) {
      pcVar2 = (char *)func_0x0c0667a4(uVar5,0x2f);
      if (pcVar2 == (char *)0x0) {
        return 0;
      }
      pcVar8 = pcVar2 + 1;
      while( true ) {
        pcVar2 = pcVar2 + 1;
        if (*pcVar2 == '\0') break;
        if (*pcVar2 == ':') {
          *pcVar2 = ' ';
        }
      }
      iVar7 = estimate_label(uVar6,param_1,0x2c656e28,pcVar8);
      goto LAB_0c138592;
    }
    iVar1 = func_0x0c0667a4(uVar5,0x3a);
    if (iVar1 == 0) {
      pcVar2 = (char *)0x0;
LAB_0c138612:
      on_create(param_1,0x2c656d7d);
      iVar7 = 0x2c662c8b;
    }
    else {
      iVar7 = iVar1 + 1;
      pcVar8 = (char *)func_0x0c0667a4(iVar7,0x3a);
      pcVar2 = pcVar8;
      if (pcVar8 != (char *)0x0) {
        pcVar2 = pcVar8 + 1;
        *pcVar8 = '\0';
        puVar4 = (undefined1 *)func_0x0c0667a4(pcVar2,0x3a);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
        }
      }
      if (*(char *)(iVar1 + 1) == '\0') goto LAB_0c138612;
    }
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)0x2c7423f3;
    }
    else if (*pcVar2 == '\0') {
      pcVar2 = (char *)0x2c7423f3;
    }
    iVar1 = alarm_data_need_alarming(iVar7);
    if (iVar1 == 0) {
      return 0x1b;
    }
    iVar7 = estimate_label(uVar6,param_1,0x2c656df8,pcVar2,iVar1);
  }
  else {
    iVar1 = func_0x0c0667a4(uVar5,0x3a);
    if (iVar1 == 0) {
      pcVar2 = (char *)0x0;
      pcVar8 = (char *)0x0;
LAB_0c13852e:
      on_create(param_1,0x2c656d7d);
      iVar7 = 0x2c662c8b;
    }
    else {
      iVar7 = iVar1 + 1;
      pcVar2 = (char *)func_0x0c0667a4(iVar7,0x3a);
      pcVar8 = pcVar2;
      if (pcVar2 != (char *)0x0) {
        pcVar8 = pcVar2 + 1;
        *pcVar2 = '\0';
        pcVar3 = (char *)func_0x0c0667a4(pcVar8,0x3a);
        pcVar2 = pcVar3;
        if (pcVar3 != (char *)0x0) {
          pcVar2 = pcVar3 + 1;
          *pcVar3 = '\0';
          puVar4 = (undefined1 *)func_0x0c0667a4(pcVar2,0x3a);
          if (puVar4 != (undefined1 *)0x0) {
            *puVar4 = 0;
          }
        }
      }
      if (*(char *)(iVar1 + 1) == '\0') goto LAB_0c13852e;
    }
    if (pcVar8 == (char *)0x0) {
      pcVar8 = (char *)0x2c7423f3;
    }
    else if (*pcVar8 == '\0') {
      pcVar8 = (char *)0x2c7423f3;
    }
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)0x2c62b00f;
    }
    else if (*pcVar2 == '\0') {
      pcVar2 = (char *)0x2c62b00f;
    }
    iVar1 = alarm_data_need_alarming(iVar7);
    if (iVar1 == 0) {
      return 0x1b;
    }
    iVar7 = estimate_label(uVar6,param_1,0x2c656d94,pcVar8,pcVar2,iVar1);
  }
  (*pcRam200a19cc)(iVar1);
LAB_0c138592:
  if (iVar7 == 0) {
    func_0x0c4518a0(param_1,0,0,0xffffffff);
    return 0;
  }
  FUN_0c12f298(param_1,0x2c656dc6);
  return iVar7;
}


