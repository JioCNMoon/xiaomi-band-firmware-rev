// FUN_0c27ac68 @ 0xc27ac68  (thumb)

int FUN_0c27ac68(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
                ushort param_6,char *param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  undefined8 uVar9;
  char *pcStack_13c;
  char acStack_128 [260];
  
  iVar2 = param_8;
  pcVar6 = param_7;
  if (param_6 < 10000) {
    piVar5 = (int *)0x2ccf80ac;
    iVar2 = 0x2cb4b228;
    do {
      iVar2 = func_0x0c4c9518(param_5,iVar2);
      if (iVar2 == 0) {
        pcVar7 = (char *)piVar5[1];
        goto LAB_0c27acac;
      }
      piVar5 = piVar5 + 2;
      iVar2 = *piVar5;
    } while (iVar2 != 0);
    pcVar7 = (char *)0x0;
LAB_0c27acac:
    wakeup_next_send(acStack_128,0x100,0x2cb4c518,pcVar6);
    iVar1 = FUN_0c25f9e4(param_1,param_6,pcVar6);
    if (pcVar7 != pcVar6) {
LAB_0c27acce:
      pcVar6 = acStack_128;
      iVar2 = *(int *)(param_3 + 0x14);
      if (iVar2 == 0) goto LAB_0c27acde;
      if (iVar1 == 0) goto LAB_0c27adf8;
    }
  }
  else {
    if (param_6 < 30000) {
      pcStack_13c = param_7;
      if (param_6 < 20000) {
        if (param_7 == (char *)0x0) goto LAB_0c27adec;
        if (param_2 == (char *)0x0) {
          pcVar6 = (char *)0x2cb4c4e4;
          pcStack_13c = (char *)0x1;
          bVar8 = false;
        }
        else {
          bVar8 = false;
          pcStack_13c = (char *)0x0;
        }
      }
      else if (param_7 == (char *)0x0) {
LAB_0c27adec:
        bVar8 = true;
        param_2 = param_7;
      }
      else {
        bVar8 = false;
        pcStack_13c = (char *)0x1;
        param_2 = (char *)0x0;
        pcVar6 = (char *)0x2cb4c4f4;
      }
      uVar9 = FUN_0c25f9e4(param_1,param_6);
    }
    else {
      if (param_6 < 40000) {
        wakeup_next_send(acStack_128,0x100,0x2cb4c520,&param_7,param_7,param_8);
        iVar1 = FUN_0c25f9e4(param_1,param_6,pcVar6,iVar2);
        if (pcVar6 != (char *)0x0 || iVar2 != 0) goto LAB_0c27acce;
        goto LAB_0c27acdc;
      }
      bVar8 = param_7 == (char *)0x0;
      pcStack_13c = param_7;
      if (!bVar8) {
        pcStack_13c = (char *)0x1;
        pcVar6 = (char *)0x2cb4c508;
      }
      uVar9 = FUN_0c25f9e4(param_1,param_6);
      param_2 = (char *)0x0;
    }
    iVar1 = (int)uVar9;
    iVar2 = *(int *)(param_3 + 0x14);
    if (iVar2 == 0) goto LAB_0c27acde;
    if ((!bVar8) && (iVar1 == 0)) {
      if (pcStack_13c != (char *)0x0) {
        uVar3 = 0x2cb31d9c;
        if (*pcVar6 == 'o') {
          uVar3 = 0x2cca20d8;
        }
        iVar1 = FUN_0c26edb0(0x201036a8,0x2cb4c534,param_5,uVar3,pcVar6);
        iVar2 = 0;
        goto LAB_0c27acde;
      }
      if (param_2 != (char *)0x0) {
        if (param_6 == 0x271f) {
          uVar3 = *(undefined4 *)(param_4 + 0x50);
          uVar4 = *(undefined4 *)(param_4 + 0x54);
        }
        else {
          uVar3 = 0xffffffff;
          uVar4 = 0xffffffff;
        }
        iVar2 = FUN_0c27a52c(pcVar6,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar4);
        if (iVar2 == 0) {
          iVar1 = 0x1b;
        }
        else {
          iVar1 = FUN_0c26edb0(0x201036ac,0x2cb4c54c,param_5,iVar2);
        }
        goto LAB_0c27acde;
      }
LAB_0c27adf8:
      iVar1 = FUN_0c26edb0(0x201036ac,0x2cb4c570,param_5,pcVar6);
      iVar2 = 0;
      goto LAB_0c27acde;
    }
  }
LAB_0c27acdc:
  iVar2 = 0;
LAB_0c27acde:
  aod_alarm_cb(iVar2);
  return iVar1;
}


