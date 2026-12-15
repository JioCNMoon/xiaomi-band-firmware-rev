// FUN_0ca24ec8 @ 0xca24ec8  (thumb)

uint FUN_0ca24ec8(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  code *pcVar7;
  char *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  int unaff_r9;
  int iVar8;
  int unaff_r10;
  undefined1 auStack_88 [104];
  
  if (((param_1 == 0) || (unaff_r5 = *(int **)(param_1 + 0x20), unaff_r5 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (char *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0x989,0);
LAB_0ca24f9e:
    iVar2 = FUN_0ca4eea8(unaff_r9,unaff_r4,unaff_r10);
    if (iVar2 == 0) {
      param_2 = unaff_r4 + unaff_r10;
      cVar1 = unaff_r4[unaff_r10];
      while (param_3 = unaff_r8, cVar1 == '/') {
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      }
      goto LAB_0ca24efa;
    }
  }
  else {
    unaff_r6 = *unaff_r5;
    unaff_r9 = unaff_r5[1];
    if ((unaff_r9 != 0) &&
       (unaff_r10 = func_0x0cbbb1f8(unaff_r9), unaff_r8 = param_3, 0 < unaff_r10))
    goto LAB_0ca24f9e;
LAB_0ca24efa:
    pcVar7 = *(code **)(*(int *)(unaff_r6 + 0x14) + 0x68);
    unaff_r8 = param_3;
    if ((pcVar7 != (code *)0x0) && (iVar2 = (*pcVar7)(unaff_r6,param_2,auStack_88), -1 < iVar2)) {
      return 0xffffffef;
    }
  }
  iVar2 = unaff_r5[2];
  iVar8 = unaff_r5[3];
  pcVar6 = unaff_r4;
  if ((iVar8 == 0) || (iVar3 = func_0x0cbbb1f8(iVar8), iVar3 < 1)) {
LAB_0ca24f24:
    pcVar7 = *(code **)(*(int *)(iVar2 + 0x14) + 0x68);
    if ((pcVar7 != (code *)0x0) && (iVar2 = (*pcVar7)(iVar2,pcVar6,auStack_88), -1 < iVar2)) {
      return 0xffffffef;
    }
  }
  else {
    iVar8 = FUN_0ca4eea8(iVar8,unaff_r4,iVar3);
    if (iVar8 == 0) {
      pcVar6 = unaff_r4 + iVar3;
      cVar1 = unaff_r4[iVar3];
      while (cVar1 == '/') {
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
      }
      goto LAB_0ca24f24;
    }
  }
  iVar2 = *unaff_r5;
  iVar8 = unaff_r5[1];
  pcVar6 = unaff_r4;
  if ((iVar8 == 0) || (iVar3 = func_0x0cbbb1f8(iVar8), iVar3 < 1)) {
LAB_0ca24f4c:
    pcVar7 = *(code **)(*(int *)(iVar2 + 0x14) + 0x5c);
    if (pcVar7 == (code *)0x0) {
      uVar4 = 0xffffffda;
    }
    else {
      uVar4 = (*pcVar7)(iVar2,pcVar6,unaff_r8);
    }
  }
  else {
    iVar8 = FUN_0ca4eea8(iVar8,unaff_r4,iVar3);
    if (iVar8 == 0) {
      pcVar6 = unaff_r4 + iVar3;
      cVar1 = unaff_r4[iVar3];
      while (cVar1 == '/') {
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
      }
      goto LAB_0ca24f4c;
    }
    uVar4 = 0xfffffffe;
  }
  iVar2 = unaff_r5[2];
  iVar8 = unaff_r5[3];
  if ((iVar8 != 0) && (iVar3 = func_0x0cbbb1f8(iVar8), 0 < iVar3)) {
    iVar8 = FUN_0ca4eea8(iVar8,unaff_r4,iVar3);
    if (iVar8 != 0) goto LAB_0ca2502c;
    unaff_r4 = unaff_r4 + iVar3;
    cVar1 = *unaff_r4;
    while (cVar1 == '/') {
      unaff_r4 = unaff_r4 + 1;
      cVar1 = *unaff_r4;
    }
  }
  pcVar7 = *(code **)(*(int *)(iVar2 + 0x14) + 0x5c);
  if (pcVar7 != (code *)0x0) {
    uVar5 = (*pcVar7)(iVar2,unaff_r4,unaff_r8);
    if (-1 < (int)(uVar5 & uVar4)) {
      return 0;
    }
    return uVar4;
  }
LAB_0ca2502c:
  return uVar4 & (int)uVar4 >> 0x1f;
}


