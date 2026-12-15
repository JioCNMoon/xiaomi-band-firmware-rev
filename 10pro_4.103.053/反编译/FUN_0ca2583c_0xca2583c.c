// FUN_0ca2583c @ 0xca2583c  (thumb)

int FUN_0ca2583c(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  code *UNRECOVERED_JUMPTABLE;
  char *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int iVar6;
  undefined1 auStack_88 [8];
  uint uStack_80;
  
  if (((param_1 == 0) || (unaff_r5 = *(int **)(param_1 + 0x20), unaff_r5 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (char *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0x9bc,0);
LAB_0ca2594a:
    iVar2 = FUN_0ca4eea8(unaff_r9,unaff_r4,unaff_r6);
    if (iVar2 == 0) {
      param_2 = unaff_r4 + unaff_r6;
      cVar1 = unaff_r4[unaff_r6];
      while (cVar1 == '/') {
        param_2 = param_2 + 1;
        cVar1 = *param_2;
      }
      goto LAB_0ca2586a;
    }
  }
  else {
    unaff_r8 = *unaff_r5;
    unaff_r9 = unaff_r5[1];
    if ((unaff_r9 != 0) && (unaff_r6 = func_0x0cbbb1f8(unaff_r9), 0 < unaff_r6)) goto LAB_0ca2594a;
LAB_0ca2586a:
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(unaff_r8 + 0x14) + 0x68);
    if (((UNRECOVERED_JUMPTABLE != (code *)0x0) &&
        (iVar2 = (*UNRECOVERED_JUMPTABLE)(unaff_r8,param_2,auStack_88), -1 < iVar2)) &&
       ((uStack_80 & 0xf000) == 0x4000)) {
      iVar2 = *unaff_r5;
      iVar6 = unaff_r5[1];
      pcVar5 = unaff_r4;
      if ((iVar6 != 0) && (iVar3 = func_0x0cbbb1f8(iVar6), 0 < iVar3)) {
        iVar6 = FUN_0ca4eea8(iVar6,unaff_r4,iVar3);
        if (iVar6 != 0) {
          return -2;
        }
        pcVar5 = unaff_r4 + iVar3;
        cVar1 = unaff_r4[iVar3];
        while (cVar1 == '/') {
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar5;
        }
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar2 + 0x14) + 0x60);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return -0x26;
      }
      iVar2 = (*UNRECOVERED_JUMPTABLE)(iVar2,pcVar5);
      if (iVar2 < 0) {
        return iVar2;
      }
      goto LAB_0ca258c0;
    }
  }
  iVar2 = -2;
LAB_0ca258c0:
  iVar6 = unaff_r5[2];
  iVar3 = unaff_r5[3];
  pcVar5 = unaff_r4;
  if ((iVar3 != 0) && (iVar4 = func_0x0cbbb1f8(iVar3), 0 < iVar4)) {
    iVar3 = FUN_0ca4eea8(iVar3,unaff_r4,iVar4);
    if (iVar3 != 0) {
      return iVar2;
    }
    pcVar5 = unaff_r4 + iVar4;
    cVar1 = unaff_r4[iVar4];
    while (cVar1 == '/') {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar6 + 0x14) + 0x68);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return iVar2;
  }
  iVar6 = (*UNRECOVERED_JUMPTABLE)(iVar6,pcVar5,auStack_88);
  if (iVar6 < 0) {
    return iVar2;
  }
  if ((uStack_80 & 0xf000) == 0x4000) {
    iVar2 = unaff_r5[2];
    iVar6 = unaff_r5[3];
    if ((iVar6 != 0) && (iVar3 = func_0x0cbbb1f8(iVar6), 0 < iVar3)) {
      iVar6 = FUN_0ca4eea8(iVar6,unaff_r4,iVar3);
      if (iVar6 != 0) {
        return -2;
      }
      unaff_r4 = unaff_r4 + iVar3;
      cVar1 = *unaff_r4;
      while (cVar1 == '/') {
        unaff_r4 = unaff_r4 + 1;
        cVar1 = *unaff_r4;
      }
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar2 + 0x14) + 0x60);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return -0x26;
    }
                    /* WARNING: Could not recover jumptable at 0x0ca2593c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*UNRECOVERED_JUMPTABLE)(iVar2,unaff_r4);
    return iVar2;
  }
  return iVar2;
}


