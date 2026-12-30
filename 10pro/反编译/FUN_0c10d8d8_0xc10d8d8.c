// FUN_0c10d8d8 @ 0xc10d8d8  (thumb)

uint FUN_0c10d8d8(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  char *unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r8;
  int iVar8;
  int iVar9;
  undefined1 auStack_88 [104];
  
  if (((param_1 == 0) || (unaff_r5 = *(int **)(param_1 + 0x18), unaff_r5 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (char *)0x0)) {
    FUN_0c124180(0x2cb26e6c,0x8c4,0);
LAB_0c10da38:
    uVar3 = 0xfffffffe;
  }
  else {
    iVar8 = *unaff_r5;
    iVar9 = unaff_r5[1];
    pcVar5 = param_2;
    if ((iVar9 == 0) || (iVar2 = func_0x0c4c85b0(iVar9), iVar2 == 0)) {
LAB_0c10d910:
      pcVar7 = *(code **)(*(int *)(iVar8 + 0x10) + 0x68);
      if ((pcVar7 != (code *)0x0) && (iVar8 = (*pcVar7)(iVar8,pcVar5,auStack_88), -1 < iVar8)) {
        return 0xffffffef;
      }
    }
    else {
      iVar9 = FUN_0c130c48(iVar9,param_2,iVar2);
      if (iVar9 == 0) {
        cVar1 = param_2[iVar2];
        pcVar6 = param_2 + iVar2;
        while ((pcVar5 = pcVar6, cVar1 == '/' && (pcVar5 = pcVar6 + 1, pcVar6[1] == '/'))) {
          pcVar6 = pcVar6 + 2;
          cVar1 = *pcVar6;
        }
        goto LAB_0c10d910;
      }
    }
    iVar8 = unaff_r5[2];
    iVar9 = unaff_r5[3];
    pcVar5 = param_2;
    if ((iVar9 == 0) || (iVar2 = func_0x0c4c85b0(iVar9), iVar2 == 0)) {
LAB_0c10d956:
      pcVar7 = *(code **)(*(int *)(iVar8 + 0x10) + 0x68);
      if ((pcVar7 != (code *)0x0) && (iVar8 = (*pcVar7)(iVar8,pcVar5,auStack_88), -1 < iVar8)) {
        return 0xffffffef;
      }
    }
    else {
      iVar9 = FUN_0c130c48(iVar9,param_2,iVar2);
      if (iVar9 == 0) {
        pcVar5 = param_2 + iVar2;
        cVar1 = param_2[iVar2];
        while (cVar1 == '/') {
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar5;
        }
        goto LAB_0c10d956;
      }
    }
    iVar8 = *unaff_r5;
    iVar9 = unaff_r5[1];
    pcVar5 = param_2;
    unaff_r8 = param_3;
    if ((iVar9 != 0) && (iVar2 = func_0x0c4c85b0(iVar9), iVar2 != 0)) {
      iVar9 = FUN_0c130c48(iVar9,param_2,iVar2);
      if (iVar9 != 0) goto LAB_0c10da38;
      pcVar5 = param_2 + iVar2;
      cVar1 = param_2[iVar2];
      while (cVar1 == '/') {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
    }
    pcVar7 = *(code **)(*(int *)(iVar8 + 0x10) + 0x5c);
    if (pcVar7 == (code *)0x0) {
      uVar3 = 0xffffffda;
    }
    else {
      uVar3 = (*pcVar7)(iVar8,pcVar5,param_3);
    }
  }
  iVar9 = unaff_r5[2];
  iVar8 = unaff_r5[3];
  if ((iVar8 != 0) && (iVar2 = func_0x0c4c85b0(iVar8), iVar2 != 0)) {
    iVar8 = FUN_0c130c48(iVar8,unaff_r4,iVar2);
    if (iVar8 != 0) goto LAB_0c10da3e;
    unaff_r4 = unaff_r4 + iVar2;
    cVar1 = *unaff_r4;
    while (cVar1 == '/') {
      unaff_r4 = unaff_r4 + 1;
      cVar1 = *unaff_r4;
    }
  }
  pcVar7 = *(code **)(*(int *)(iVar9 + 0x10) + 0x5c);
  if (pcVar7 != (code *)0x0) {
    uVar4 = (*pcVar7)(iVar9,unaff_r4,unaff_r8);
    if (-1 < (int)(uVar4 & uVar3)) {
      return 0;
    }
    return uVar3;
  }
LAB_0c10da3e:
  return uVar3 & (int)uVar3 >> 0x1f;
}


