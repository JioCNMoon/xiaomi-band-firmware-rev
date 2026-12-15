// FUN_0ca3cc0c @ 0xca3cc0c  (thumb)

int FUN_0ca3cc0c(int param_1,char *param_2,char *param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char cVar9;
  int iVar10;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  char *pcStack_30;
  char *apcStack_2c [2];
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xec) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xdb0);
    }
  }
  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  pcStack_30 = (char *)0x0;
  iVar3 = FUN_0ca2d03c(param_2,0,0);
  if ((iVar3 < 0) || (iVar3 = FUN_0ca2d03c(param_3,0,0), iVar3 < 0)) {
    FUN_0ca2cffc(0xfffffff2);
    return -1;
  }
  cVar9 = *param_2;
  if (cVar9 != '\0') {
    iVar10 = 0;
    iVar3 = 0;
    pcVar8 = param_2;
    do {
      while (iVar10 = iVar10 + 1, cVar9 == '/') {
        pcVar8 = pcVar8 + 1;
        cVar9 = *pcVar8;
        iVar3 = iVar3 + 1;
        if (cVar9 == '\0') goto LAB_0ca3c954;
        if (iVar3 == 100) goto LAB_0ca3c93a;
        iVar10 = 0;
      }
      cVar9 = pcVar8[1];
      pcVar8 = pcVar8 + 1;
      if (cVar9 == '\0') goto LAB_0ca3c954;
    } while (iVar10 != 0xff);
LAB_0ca3c93a:
    FUN_0ca2cffc(0xffffffdc);
    return -1;
  }
LAB_0ca3c954:
  cVar9 = *param_3;
  if (cVar9 != '\0') {
    iVar3 = 0;
    pcVar8 = param_3;
    do {
      iVar10 = 1;
      while (cVar9 != '/') {
        cVar9 = pcVar8[1];
        pcVar8 = pcVar8 + 1;
        if (cVar9 == '\0') goto LAB_0ca3c988;
        if (iVar10 == 0xff) goto LAB_0ca3c93a;
        iVar10 = iVar10 + 1;
      }
      pcVar8 = pcVar8 + 1;
      cVar9 = *pcVar8;
      iVar3 = iVar3 + 1;
      if (cVar9 == '\0') goto LAB_0ca3c988;
    } while (iVar3 != 100);
    goto LAB_0ca3c93a;
  }
LAB_0ca3c988:
  iVar3 = FUN_0ca3afac(param_3,&pcStack_30);
  pcVar8 = pcStack_30;
  if (iVar3 < 0) {
    FUN_0ca2cffc(0xfffffff4);
    return -1;
  }
  FUN_0ca2cf70();
  iVar3 = FUN_0ca3b970(param_1,param_2,&iStack_48,0,&iStack_40,&iStack_38);
  if (pcVar8 != (char *)0x0) {
    param_3 = pcVar8;
  }
  iVar10 = FUN_0ca3b970(param_1,param_3,&uStack_44,0,&iStack_3c,&iStack_34);
  iVar4 = FUN_0ca3b970(param_1,param_2,apcStack_2c,0,0,0);
  pcVar2 = apcStack_2c[0];
  if (iVar4 != 0) {
    iVar5 = func_0x0cbbb310(apcStack_2c[0],0x2cbc9d20);
    if (iVar5 == 0) {
      iVar4 = *(int *)(iVar4 + 0x1c);
    }
    else {
      iVar5 = func_0x0cbbb310(pcVar2,0x2cc774f8);
      if ((iVar5 != 0) && (*pcVar2 != '\0')) {
        iVar4 = FUN_0ca31f34(iVar4,pcVar2);
      }
    }
  }
  iVar5 = FUN_0ca3b970(param_1,param_3,apcStack_2c,0,0,0);
  if (iVar5 != 0) {
    iVar6 = func_0x0cbbb310(apcStack_2c[0],0x2cbc9d20);
    if (iVar6 == 0) {
      iVar5 = *(int *)(iVar5 + 0x1c);
    }
    else {
      iVar6 = func_0x0cbbb310(apcStack_2c[0],0x2cc774f8);
      if ((iVar6 != 0) && (*apcStack_2c[0] != '\0')) {
        iVar5 = FUN_0ca31f34(iVar5,apcStack_2c[0]);
      }
    }
  }
  if (iVar3 == iVar4) {
    iStack_48 = 0;
  }
  iVar6 = iStack_48;
  if (iVar3 == 0) {
    if (iStack_40 != 0) goto LAB_0ca3ca7c;
    if (iVar10 != 0) {
      if (iStack_34 != 0 || iStack_38 != 0) goto LAB_0ca3caac;
      goto LAB_0ca3ca62;
    }
LAB_0ca3ca76:
    if (iStack_3c != 0) goto LAB_0ca3ca7c;
    if (iStack_38 != 0 || iStack_34 != 0) {
LAB_0ca3caac:
      FUN_0ca2cffc(0xffffffd8);
      FUN_0ca2cfb4();
      FUN_0ca2d02c(pcVar8);
      return -1;
    }
    if ((iVar3 == 0) || (iStack_48 == 0)) goto LAB_0ca3ca62;
LAB_0ca3ca4e:
    iVar7 = FUN_0ca4eea8(iStack_48,0x2cc774f8,2);
    if (iVar7 == 0) {
LAB_0ca3cb7c:
      FUN_0ca2cffc(0xffffffea);
      FUN_0ca2cfb4();
      FUN_0ca2d02c(pcVar8);
      return -1;
    }
    if (iVar10 == 0) goto LAB_0ca3ca62;
  }
  else {
    if (iVar10 == 0) goto LAB_0ca3ca76;
    if (iStack_38 != 0 || iStack_34 != 0) goto LAB_0ca3caac;
    if (iStack_48 != 0) goto LAB_0ca3ca4e;
  }
  if (iVar4 != 0) {
    if (*(int *)(*(int *)(iVar4 + 8) + 0xf0) != 0) {
      FUN_0ca2cffc(0xffffffe2);
      FUN_0ca2cfb4();
      FUN_0ca2d02c(pcVar8);
      return -1;
    }
    if (*(int *)(iVar4 + 0x78) == 3) {
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x78) != 3)) {
LAB_0ca3ca7c:
        FUN_0ca2cffc(0xffffffec);
        FUN_0ca2cfb4();
        FUN_0ca2d02c(pcVar8);
        return -1;
      }
    }
    else if ((iVar5 != 0) && (*(int *)(iVar5 + 0x78) == 3)) {
      FUN_0ca2cffc(0xffffffeb);
      FUN_0ca2cfb4();
      FUN_0ca2d02c(pcVar8);
      return -1;
    }
    iVar5 = FUN_0ca31bb0(iVar5);
    if (iVar5 != 0) {
      FUN_0ca2cffc(0xffffffd9);
      FUN_0ca2cfb4();
      FUN_0ca2d02c(pcVar8);
      return -1;
    }
    if (*(int *)(iVar3 + 8) != *(int *)(iVar10 + 8)) {
      FUN_0ca2cffc(0xffffffee);
      FUN_0ca2cfb4();
      FUN_0ca2d02c(pcVar8);
      return -1;
    }
    iVar5 = iVar10;
    if (*(int *)(iVar4 + 0x78) == 3) {
      do {
        piVar1 = (int *)(iVar5 + 0x1c);
        if (iVar5 == iVar4) goto LAB_0ca3cb7c;
        iVar5 = *piVar1;
      } while (*piVar1 != 0);
    }
    iVar3 = FUN_0ca34f50(iVar3,iVar6,iVar10,uStack_44);
    FUN_0ca2cfb4();
    FUN_0ca2d02c(pcVar8);
    return -(uint)(iVar3 == 0);
  }
LAB_0ca3ca62:
  FUN_0ca2cffc(0xfffffffe);
  FUN_0ca2cfb4();
  FUN_0ca2d02c(pcVar8);
  return -1;
}


