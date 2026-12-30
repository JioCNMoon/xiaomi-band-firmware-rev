// FUN_0c1777b4 @ 0xc1777b4  (thumb)

char * FUN_0c1777b4(int param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  char acStack_2c [8];
  
  pcVar7 = (char *)*param_2;
  cVar8 = *pcVar7;
  while( true ) {
    if (cVar8 == '\0') {
      return (char *)0x0;
    }
    iVar2 = FUN_0c130bb0(0x2ccdb2b0,cVar8);
    if (iVar2 == 0) break;
    pcVar7 = pcVar7 + 1;
    cVar8 = *pcVar7;
  }
  if (cVar8 == '>') {
    if (pcVar7[1] == '>') {
      pcVar3 = pcVar7 + 2;
    }
    else {
      pcVar3 = pcVar7 + 1;
    }
    *param_2 = pcVar3;
    cVar8 = *pcVar7;
    if (cVar8 == '<') goto LAB_0c17789a;
LAB_0c1778a2:
    if (cVar8 == '|') {
LAB_0c177998:
      *param_2 = pcVar7 + 1;
      return (char *)0x2ccdb2a0;
    }
    if (cVar8 == '#') {
LAB_0c1779e4:
      *param_2 = pcVar7;
      return (char *)0x0;
    }
    if (cVar8 != '\0') goto LAB_0c1777fc;
    *param_2 = pcVar7;
    if ((param_4 == (int *)0x0) || (iVar2 = Ch9J(param_1,pcVar7), iVar2 == 0)) goto LAB_0c1779aa;
    bVar1 = false;
LAB_0c1778ca:
    pcVar7 = *(char **)(iVar2 + 8);
    iVar5 = *param_4;
    if (iVar5 < 1) {
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) | 1;
      param_4[iVar5 + 1] = iVar2;
      *param_4 = iVar5 + 1;
    }
    iVar5 = FUN_0c130688(pcVar7,0x2ccdb2b0);
    if ((pcVar7[iVar5] != '\0') &&
       (pcVar3 = (char *)FUN_0c1306b4(*(undefined4 *)(iVar2 + 8)), pcVar3 != (char *)0x0)) {
      iVar2 = func_0x0c4c85b0();
      pcVar7 = (char *)power_event_report_callback(pcVar3,iVar2 + 2);
      if (pcVar7 == (char *)0x0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,0x2cca025c);
        uVar9 = *param_2;
        pcVar7 = pcVar3;
      }
      else {
        pcVar7[iVar2] = '\0';
        FUN_0c130a40(pcVar7,0x2cc124d0,iVar2 + 2);
        uVar9 = *param_2;
      }
      iVar2 = func_0x0c4c85b0(pcVar7);
      iVar4 = func_0x0c4c85b0(uVar9);
      iVar4 = iVar2 + iVar4 + 1;
      pcVar3 = (char *)power_event_report_callback(pcVar7,iVar4);
      if (pcVar3 == (char *)0x0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,0x2cca025c);
      }
      else {
        pcVar3[iVar2] = '\0';
        FUN_0c130a40(pcVar3,uVar9,iVar4);
        pcVar7 = pcVar3;
      }
      iVar2 = *param_3;
      if (iVar2 < 0x12) {
        param_3[iVar2 + 1] = (int)pcVar7;
        *param_3 = iVar2 + 1;
      }
      pcVar7[iVar5] = '\0';
      *param_2 = pcVar7 + iVar5 + 1;
      if (bVar1) {
        return pcVar7;
      }
      goto LAB_0c1779aa;
    }
  }
  else {
    if (cVar8 == '<') {
LAB_0c17789a:
      *param_2 = pcVar7 + 1;
      cVar8 = *pcVar7;
      goto LAB_0c1778a2;
    }
    if (cVar8 == '|') goto LAB_0c177998;
    if (cVar8 == '#') goto LAB_0c1779e4;
LAB_0c1777fc:
    bVar1 = false;
    pcVar3 = pcVar7;
    do {
      iVar2 = FUN_0c130bb0(0x2ccdb2ac,cVar8);
      if (iVar2 == 0) {
        iVar5 = FUN_0c130bb0(0x2ccdb2b0,cVar8);
        if (iVar5 != 0) {
          *pcVar3 = '\0';
          *param_2 = pcVar3 + 1;
          if (param_4 != (int *)0x0) goto LAB_0c177a20;
          goto LAB_0c177874;
        }
      }
      else {
        pcVar10 = pcVar3 + 1;
        pcVar3 = (char *)FUN_0c130bb0(pcVar10,cVar8);
        if (pcVar3 == (char *)0x0) {
          acStack_2c[1] = 0;
          acStack_2c[0] = cVar8;
          (**(code **)(param_1 + 0x18))(param_1,0x2ccdb224,acStack_2c);
          return (char *)0x0;
        }
        if (cVar8 == '\'') {
          bVar1 = true;
        }
        else if (cVar8 == '\"') {
          param_5 = (undefined4 *)0x0;
        }
        else if (cVar8 == '`') goto LAB_0c177858;
        pcVar11 = pcVar10;
        do {
          pcVar6 = pcVar10;
          if (pcVar10 == pcVar3) {
            pcVar6 = pcVar3 + 1;
          }
          pcVar10 = pcVar6 + 1;
          cVar8 = *pcVar6;
          pcVar11[-1] = cVar8;
          pcVar11 = pcVar11 + 1;
        } while (cVar8 != '\0');
        pcVar3 = pcVar3 + -2;
      }
LAB_0c177858:
      cVar8 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
    } while (cVar8 != '\0');
    *param_2 = pcVar3;
    if ((param_4 != (int *)0x0) && (iVar2 == 0)) {
LAB_0c177a20:
      iVar2 = Ch9J(param_1,pcVar7);
      if (iVar2 == 0) {
        if (bVar1) {
          return pcVar7;
        }
        goto LAB_0c1779aa;
      }
      goto LAB_0c1778ca;
    }
  }
LAB_0c177874:
  if (bVar1) {
    return pcVar7;
  }
LAB_0c1779aa:
  if (*pcVar7 == '$') {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
    if ((pcVar7[1] == '?') && (pcVar7[2] == '\0')) {
      pcVar7 = (char *)0x2ccdb29c;
      if (*(char *)(param_1 + 0x453) != '\0') {
        pcVar7 = (char *)0x2ccdb298;
      }
    }
    else if ((pcVar7[1] == '!') && (pcVar7[2] == '\0')) {
      pcVar7 = (char *)(param_1 + 0x458);
      FUN_0c12bd34(*(undefined4 *)(param_1 + 0x454),pcVar7,10);
    }
    else {
      pcVar7 = (char *)NMkh();
      if (pcVar7 == (char *)0x0) {
        pcVar7 = (char *)0x2ccdb294;
      }
    }
  }
  return pcVar7;
}


