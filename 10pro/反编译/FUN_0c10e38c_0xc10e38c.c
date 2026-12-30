// FUN_0c10e38c @ 0xc10e38c  (thumb)

int FUN_0c10e38c(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  code *pcVar6;
  char *unaff_r5;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  if ((param_1 == 0) || (piVar7 = *(int **)(param_1 + 0x18), piVar7 == (int *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x937,0);
    return 0;
  }
  if (param_2 == (char *)0x0) {
    FUN_0c124180(0x2cb26e6c,0x93a,0);
    goto LAB_0c10e58c;
  }
  iVar8 = *piVar7;
  iVar9 = piVar7[1];
  pcVar4 = param_2;
  if ((iVar9 == 0) || (iVar2 = func_0x0c4c85b0(iVar9), iVar2 == 0)) {
LAB_0c10e3c4:
    pcVar6 = *(code **)(*(int *)(iVar8 + 0x10) + 0x68);
    if (((pcVar6 != (code *)0x0) && (iVar8 = (*pcVar6)(iVar8,pcVar4,auStack_90), -1 < iVar8)) &&
       ((uStack_88 & 0xf000) == 0x8000)) {
      iVar8 = *piVar7;
      iVar9 = piVar7[1];
      unaff_r5 = param_3;
      if ((iVar9 == 0) || (iVar2 = func_0x0c4c85b0(iVar9), iVar2 == 0)) {
        pcVar5 = param_3;
        pcVar4 = param_2;
        if (param_3 != (char *)0x0) {
LAB_0c10e404:
          pcVar6 = *(code **)(*(int *)(iVar8 + 0x10) + 100);
          if (pcVar6 != (code *)0x0) {
            iVar8 = (*pcVar6)(iVar8,pcVar4,pcVar5);
            if (-1 < iVar8) {
              return 0;
            }
            goto LAB_0c10e41e;
          }
        }
      }
      else {
        iVar3 = FUN_0c130c48(iVar9,param_2,iVar2);
        if (iVar3 != 0) goto LAB_0c10e4ba;
        pcVar4 = param_2 + iVar2;
        cVar1 = param_2[iVar2];
        while (cVar1 == '/') {
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
        }
        iVar9 = FUN_0c130c48(iVar9,param_3,iVar2);
        if (iVar9 == 0) {
          pcVar5 = param_3 + iVar2;
          cVar1 = param_3[iVar2];
          while (cVar1 == '/') {
            pcVar5 = pcVar5 + 1;
            cVar1 = *pcVar5;
          }
          goto LAB_0c10e404;
        }
      }
LAB_0c10e58c:
      iVar8 = -0x26;
      param_3 = unaff_r5;
      goto LAB_0c10e41e;
    }
  }
  else {
    iVar9 = FUN_0c130c48(iVar9,param_2,iVar2);
    if (iVar9 == 0) {
      cVar1 = param_2[iVar2];
      pcVar5 = param_2 + iVar2;
      while ((pcVar4 = pcVar5, cVar1 == '/' && (pcVar4 = pcVar5 + 1, pcVar5[1] == '/'))) {
        pcVar5 = pcVar5 + 2;
        cVar1 = *pcVar5;
      }
      goto LAB_0c10e3c4;
    }
  }
LAB_0c10e4ba:
  iVar8 = -2;
LAB_0c10e41e:
  iVar9 = piVar7[2];
  iVar2 = piVar7[3];
  pcVar4 = param_2;
  if ((iVar2 != 0) && (iVar3 = func_0x0c4c85b0(iVar2), iVar3 != 0)) {
    iVar2 = FUN_0c130c48(iVar2,param_2,iVar3);
    if (iVar2 != 0) {
      return iVar8;
    }
    pcVar4 = param_2 + iVar3;
    cVar1 = param_2[iVar3];
    while (cVar1 == '/') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
  }
  pcVar6 = *(code **)(*(int *)(iVar9 + 0x10) + 0x68);
  if (pcVar6 == (code *)0x0) {
    return iVar8;
  }
  iVar9 = (*pcVar6)(iVar9,pcVar4,auStack_90);
  if (iVar9 < 0) {
    return iVar8;
  }
  if ((uStack_88 & 0xf000) == 0x8000) {
    iVar9 = piVar7[2];
    iVar8 = piVar7[3];
    if ((iVar8 == 0) || (iVar2 = func_0x0c4c85b0(iVar8), iVar2 == 0)) {
      if (param_3 == (char *)0x0) {
        return -0x26;
      }
    }
    else {
      iVar3 = FUN_0c130c48(iVar8,param_2,iVar2);
      if (iVar3 != 0) {
        return -2;
      }
      param_2 = param_2 + iVar2;
      cVar1 = *param_2;
      while (cVar1 == '/') {
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      }
      iVar8 = FUN_0c130c48(iVar8,param_3,iVar2);
      if (iVar8 != 0) {
        return -0x26;
      }
      param_3 = param_3 + iVar2;
      cVar1 = *param_3;
      while (cVar1 == '/') {
        param_3 = param_3 + 1;
        cVar1 = *param_3;
      }
    }
    pcVar6 = *(code **)(*(int *)(iVar9 + 0x10) + 100);
    if (pcVar6 == (code *)0x0) {
      return -0x26;
    }
    iVar8 = (*pcVar6)(iVar9,param_2,param_3);
    return iVar8;
  }
  return iVar8;
}


