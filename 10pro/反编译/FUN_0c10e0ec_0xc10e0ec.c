// FUN_0c10e0ec @ 0xc10e0ec  (thumb)

int FUN_0c10e0ec(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  code *pcVar6;
  char *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  int iVar7;
  int unaff_r9;
  int iVar8;
  undefined1 auStack_88 [8];
  uint uStack_80;
  
  if (((param_1 == 0) || (unaff_r6 = *(int **)(param_1 + 0x18), unaff_r6 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (char *)0x0)) {
    iVar7 = FUN_0c124180(0x2cb26e6c,0x8f7,0);
LAB_0c10e22a:
    iVar7 = FUN_0c130c48(unaff_r8,unaff_r4,iVar7);
    if (iVar7 != 0) {
      return -2;
    }
    param_2 = unaff_r4 + unaff_r5;
    cVar1 = unaff_r4[unaff_r5];
    while (cVar1 == '/') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
LAB_0c10e15a:
    pcVar6 = *(code **)(*(int *)(unaff_r9 + 0x10) + 0x60);
    if (pcVar6 == (code *)0x0) {
      return -0x26;
    }
    iVar7 = (*pcVar6)(unaff_r9,param_2);
    param_2 = unaff_r4;
    if (iVar7 < 0) {
      return iVar7;
    }
  }
  else {
    iVar8 = *unaff_r6;
    iVar7 = unaff_r6[1];
    pcVar4 = param_2;
    if ((iVar7 == 0) || (iVar2 = func_0x0c4c85b0(iVar7), iVar2 == 0)) {
LAB_0c10e122:
      pcVar6 = *(code **)(*(int *)(iVar8 + 0x10) + 0x68);
      if (((pcVar6 != (code *)0x0) && (iVar7 = (*pcVar6)(iVar8,pcVar4,auStack_88), -1 < iVar7)) &&
         ((uStack_80 & 0xf000) == 0x4000)) {
        unaff_r9 = *unaff_r6;
        unaff_r8 = unaff_r6[1];
        if ((unaff_r8 != 0) && (iVar7 = func_0x0c4c85b0(unaff_r8), unaff_r5 = iVar7, iVar7 != 0))
        goto LAB_0c10e22a;
        goto LAB_0c10e15a;
      }
    }
    else {
      iVar7 = FUN_0c130c48(iVar7,param_2,iVar2);
      if (iVar7 == 0) {
        cVar1 = param_2[iVar2];
        pcVar5 = param_2 + iVar2;
        while ((pcVar4 = pcVar5, cVar1 == '/' && (pcVar4 = pcVar5 + 1, pcVar5[1] == '/'))) {
          pcVar5 = pcVar5 + 2;
          cVar1 = *pcVar5;
        }
        goto LAB_0c10e122;
      }
    }
    iVar7 = -2;
  }
  iVar8 = unaff_r6[2];
  iVar2 = unaff_r6[3];
  pcVar4 = param_2;
  if ((iVar2 != 0) && (iVar3 = func_0x0c4c85b0(iVar2), iVar3 != 0)) {
    iVar2 = FUN_0c130c48(iVar2,param_2,iVar3);
    if (iVar2 != 0) {
      return iVar7;
    }
    pcVar4 = param_2 + iVar3;
    cVar1 = param_2[iVar3];
    while (cVar1 == '/') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
  }
  pcVar6 = *(code **)(*(int *)(iVar8 + 0x10) + 0x68);
  if (pcVar6 == (code *)0x0) {
    return iVar7;
  }
  iVar8 = (*pcVar6)(iVar8,pcVar4,auStack_88);
  if (iVar8 < 0) {
    return iVar7;
  }
  if ((uStack_80 & 0xf000) == 0x4000) {
    iVar7 = unaff_r6[2];
    iVar8 = unaff_r6[3];
    if ((iVar8 != 0) && (iVar2 = func_0x0c4c85b0(iVar8), iVar2 != 0)) {
      iVar8 = FUN_0c130c48(iVar8,param_2,iVar2);
      if (iVar8 != 0) {
        return -2;
      }
      param_2 = param_2 + iVar2;
      cVar1 = *param_2;
      while (cVar1 == '/') {
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      }
    }
    pcVar6 = *(code **)(*(int *)(iVar7 + 0x10) + 0x60);
    if (pcVar6 == (code *)0x0) {
      return -0x26;
    }
    iVar7 = (*pcVar6)(iVar7,param_2);
    return iVar7;
  }
  return iVar7;
}


