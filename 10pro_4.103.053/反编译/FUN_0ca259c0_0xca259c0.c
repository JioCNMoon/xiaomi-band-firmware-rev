// FUN_0ca259c0 @ 0xca259c0  (thumb)

int FUN_0ca259c0(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *extraout_r1;
  char *pcVar5;
  code *pcVar6;
  char *unaff_r4;
  int *unaff_r5;
  int *piVar7;
  char *unaff_r6;
  int unaff_r8;
  int iVar8;
  int unaff_r9;
  int iVar9;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  if ((param_1 == 0) || (unaff_r5 = *(int **)(param_1 + 0x20), unaff_r5 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0x9fc,0);
    param_2 = extraout_r1;
    piVar7 = unaff_r5;
LAB_0ca25bae:
    FUN_0ca3dfe4(0x2ccf9c68,0x9ff,param_2);
LAB_0ca25bba:
    iVar8 = FUN_0ca4eea8(unaff_r8,unaff_r4,unaff_r9);
    if (iVar8 != 0) {
      return -2;
    }
    param_2 = unaff_r4 + unaff_r9;
    cVar1 = *param_2;
    while (cVar1 == '/') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
LAB_0ca25ac2:
    iVar8 = func_0x0cbbb1f8(unaff_r8);
    if (0 < iVar8) {
      iVar9 = FUN_0ca4eea8(unaff_r8,unaff_r6,iVar8);
      if (iVar9 != 0) {
        return -0x26;
      }
      unaff_r6 = unaff_r6 + iVar8;
      cVar1 = *unaff_r6;
      while (cVar1 == '/') {
        unaff_r6 = unaff_r6 + 1;
        cVar1 = *unaff_r6;
      }
      goto LAB_0ca25af4;
    }
  }
  else {
    unaff_r4 = param_2;
    piVar7 = unaff_r5;
    if (param_2 == (char *)0x0) goto LAB_0ca25bae;
    iVar8 = *unaff_r5;
    iVar9 = unaff_r5[1];
    pcVar4 = param_2;
    if ((iVar9 == 0) || (iVar2 = func_0x0cbbb1f8(iVar9), iVar2 < 1)) {
LAB_0ca259fa:
      pcVar6 = *(code **)(*(int *)(iVar8 + 0x14) + 0x68);
      if (((pcVar6 == (code *)0x0) || (iVar8 = (*pcVar6)(iVar8,pcVar4,auStack_90), iVar8 < 0)) ||
         ((uStack_88 & 0xf000) != 0x8000)) goto LAB_0ca25a70;
      iVar8 = *unaff_r5;
      iVar9 = unaff_r5[1];
      pcVar4 = param_2;
      if (iVar9 == 0) {
LAB_0ca25a42:
        pcVar5 = param_3;
        if (param_3 == (char *)0x0) goto LAB_0ca25bda;
LAB_0ca25a4a:
        pcVar6 = *(code **)(*(int *)(iVar8 + 0x14) + 100);
        if (pcVar6 == (code *)0x0) goto LAB_0ca25bda;
        iVar8 = (*pcVar6)(iVar8,pcVar4,pcVar5);
        if (-1 < iVar8) {
          return 0;
        }
      }
      else {
        iVar2 = func_0x0cbbb1f8(iVar9);
        if (0 < iVar2) {
          iVar3 = FUN_0ca4eea8(iVar9,param_2,iVar2);
          if (iVar3 != 0) goto LAB_0ca25a70;
          pcVar4 = param_2 + iVar2;
          cVar1 = param_2[iVar2];
          while (cVar1 == '/') {
            pcVar4 = pcVar4 + 1;
            cVar1 = *pcVar4;
          }
        }
        iVar2 = func_0x0cbbb1f8(iVar9);
        if (iVar2 < 1) goto LAB_0ca25a42;
        iVar9 = FUN_0ca4eea8(iVar9,param_3,iVar2);
        if (iVar9 == 0) {
          pcVar5 = param_3 + iVar2;
          cVar1 = param_3[iVar2];
          while (cVar1 == '/') {
            pcVar5 = pcVar5 + 1;
            cVar1 = *pcVar5;
          }
          goto LAB_0ca25a4a;
        }
LAB_0ca25bda:
        iVar8 = -0x26;
      }
    }
    else {
      iVar9 = FUN_0ca4eea8(iVar9,param_2,iVar2);
      if (iVar9 == 0) {
        pcVar4 = param_2 + iVar2;
        cVar1 = param_2[iVar2];
        while (cVar1 == '/') {
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar4;
        }
        goto LAB_0ca259fa;
      }
LAB_0ca25a70:
      iVar8 = -2;
    }
    iVar9 = unaff_r5[2];
    iVar2 = unaff_r5[3];
    pcVar4 = param_2;
    if ((iVar2 != 0) && (iVar3 = func_0x0cbbb1f8(iVar2), 0 < iVar3)) {
      iVar2 = FUN_0ca4eea8(iVar2,param_2,iVar3);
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
    pcVar6 = *(code **)(*(int *)(iVar9 + 0x14) + 0x68);
    if (pcVar6 == (code *)0x0) {
      return iVar8;
    }
    iVar9 = (*pcVar6)(iVar9,pcVar4,auStack_90);
    if (iVar9 < 0) {
      return iVar8;
    }
    if ((uStack_88 & 0xf000) != 0x8000) {
      return iVar8;
    }
    piVar7 = (int *)unaff_r5[2];
    unaff_r8 = unaff_r5[3];
    unaff_r6 = param_3;
    if (unaff_r8 != 0) {
      unaff_r9 = func_0x0cbbb1f8(unaff_r8);
      if (0 < unaff_r9) goto LAB_0ca25bba;
      goto LAB_0ca25ac2;
    }
  }
  if (unaff_r6 == (char *)0x0) {
    return -0x26;
  }
LAB_0ca25af4:
  if (*(code **)(piVar7[5] + 100) == (code *)0x0) {
    return -0x26;
  }
                    /* WARNING: Could not recover jumptable at 0x0ca25b0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar8 = (**(code **)(piVar7[5] + 100))(piVar7,param_2,unaff_r6);
  return iVar8;
}


