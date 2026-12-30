// FUN_0c270dac @ 0xc270dac  (thumb)

int FUN_0c270dac(undefined4 param_1,char *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  int iStack_30;
  int aiStack_2c [2];
  
  pcVar2 = (char *)FUN_0c130bb0(param_2,0x3d);
  iStack_30 = 0;
  aiStack_2c[0] = 0;
  if ((pcVar2 == (char *)0x0) &&
     (pcVar2 = (char *)FUN_0c130bb0(param_2,0x40), pcVar2 == (char *)0x0)) {
    iVar8 = 0;
    pcVar9 = param_2;
LAB_0c270e7c:
    iVar3 = FUN_0c1306b4(pcVar9);
    if (iVar3 != 0) {
      iStack_30 = iVar3;
      aiStack_2c[0] = func_0x0c4c85b0();
LAB_0c270e92:
      pcVar2 = (char *)FUN_0c241780(0,iVar3,aiStack_2c[0]);
      aod_alarm_cb(iStack_30);
      iStack_30 = 0;
      if (pcVar2 != (char *)0x0) {
        uVar6 = func_0x0c4c85b0(pcVar2);
        iVar4 = iVar8;
        pcVar9 = pcVar2;
        if (uVar6 != 0) {
          uVar10 = 0;
          uVar1 = 0;
          do {
            while( true ) {
              uVar11 = uVar1;
              uVar7 = uVar10 + 1;
              if (((pcVar2[uVar10] != '%') || (pcVar2[uVar7] != '2')) || (pcVar2[uVar10 + 2] != '0')
                 ) break;
              uVar10 = uVar10 + 3;
              *pcVar9 = '+';
              pcVar9 = pcVar9 + 1;
              uVar1 = uVar11 + 1;
              if (uVar6 <= uVar10) goto LAB_0c270f0c;
            }
            if (uVar11 != uVar10) {
              *pcVar9 = pcVar2[uVar10];
            }
            pcVar9 = pcVar9 + 1;
            uVar10 = uVar7;
            uVar1 = uVar11 + 1;
          } while (uVar7 < uVar6);
LAB_0c270f0c:
          iVar4 = uVar11 + 1 + iVar8;
          pcVar9 = pcVar2 + uVar11 + 1;
        }
        iVar5 = iVar4 + 2;
        *pcVar9 = '\0';
        iVar3 = report_screen_on_count_power_event(iVar5);
        if (iVar3 != 0) {
          if (iVar8 == 0) {
            func_0x0c4c7f10(iVar3,pcVar2);
          }
          else {
            wakeup_next_send(iVar3,iVar5,0x2cb486e8,iVar8,param_2,pcVar2);
            iVar4 = iVar4 + 1;
          }
          aiStack_2c[0] = iVar4;
          FUN_0c241a7c(pcVar2);
          goto LAB_0c270e30;
        }
        FUN_0c241a7c(pcVar2,iVar5);
      }
    }
LAB_0c270f76:
    iVar8 = 0xe;
  }
  else {
    pcVar9 = pcVar2 + 1;
    iVar8 = (int)pcVar2 - (int)param_2;
    if (*pcVar2 != '@') goto LAB_0c270e7c;
    if ((pcVar2[1] == '-') && ((byte)pcVar2[2] == 0)) {
      iVar3 = FUN_0c12bc8c(-(uint)(byte)pcVar2[2]);
      iVar4 = FUN_0c278f74(&iStack_30,aiStack_2c,iVar3);
      if (iVar3 != 0) goto LAB_0c270e02;
    }
    else {
      iVar3 = aKz(pcVar9,0x2cb87218);
      if (iVar3 == 0) {
        FUN_0c274878(param_1,0x2cb486d4,pcVar9);
        return 0x15;
      }
      iVar4 = FUN_0c278f74(&iStack_30,aiStack_2c,iVar3);
LAB_0c270e02:
      iVar5 = FUN_0c12bc8c(0);
      if (iVar3 != iVar5) {
        FUN_0c12aea0(iVar3);
      }
    }
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar3 = iStack_30;
    if (iStack_30 != 0) goto LAB_0c270e92;
    iVar3 = FUN_0c1306b4(0x2cb31d9c);
    if (iVar3 == 0) goto LAB_0c270f76;
    aiStack_2c[0] = 0;
LAB_0c270e30:
    iVar8 = 0;
    *param_3 = iVar3;
    *param_4 = aiStack_2c[0];
  }
  return iVar8;
}


