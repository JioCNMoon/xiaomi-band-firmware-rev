// FUN_0ca25230 @ 0xca25230  (thumb)

uint FUN_0ca25230(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  char *unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  int iVar6;
  int unaff_r9;
  int unaff_r10;
  
  if (((param_1 == 0) || (unaff_r6 = *(int **)(param_1 + 0x20), unaff_r6 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (char *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0xb37,0);
LAB_0ca252d0:
    iVar2 = FUN_0ca4eea8(unaff_r9,unaff_r4,unaff_r10);
    if (iVar2 != 0) goto LAB_0ca2527a;
    param_2 = unaff_r4 + unaff_r10;
    cVar1 = unaff_r4[unaff_r10];
    while (param_3 = unaff_r5, cVar1 == '/') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
  }
  else {
    unaff_r8 = *unaff_r6;
    unaff_r9 = unaff_r6[1];
    if ((unaff_r9 != 0) &&
       (unaff_r10 = func_0x0cbbb1f8(unaff_r9), unaff_r5 = param_3, 0 < unaff_r10))
    goto LAB_0ca252d0;
  }
  pcVar5 = *(code **)(*(int *)(unaff_r8 + 0x14) + 0x80);
  unaff_r5 = param_3;
  if ((pcVar5 != (code *)0x0) && (iVar2 = (*pcVar5)(unaff_r8,param_2,param_3), -1 < iVar2)) {
    return 0;
  }
LAB_0ca2527a:
  iVar2 = unaff_r6[2];
  iVar6 = unaff_r6[3];
  if ((iVar6 != 0) && (iVar3 = func_0x0cbbb1f8(iVar6), 0 < iVar3)) {
    iVar6 = FUN_0ca4eea8(iVar6,unaff_r4,iVar3);
    if (iVar6 != 0) {
      return 0xfffffffe;
    }
    unaff_r4 = unaff_r4 + iVar3;
    cVar1 = *unaff_r4;
    while (cVar1 == '/') {
      unaff_r4 = unaff_r4 + 1;
      cVar1 = *unaff_r4;
    }
  }
  pcVar5 = *(code **)(*(int *)(iVar2 + 0x14) + 0x80);
  if (pcVar5 == (code *)0x0) {
    return 0xffffffda;
  }
  uVar4 = (*pcVar5)(iVar2,unaff_r4,unaff_r5);
  return uVar4 & (int)uVar4 >> 0x1f;
}


