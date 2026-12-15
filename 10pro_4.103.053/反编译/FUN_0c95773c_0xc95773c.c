// FUN_0c95773c @ 0xc95773c  (thumb)

int FUN_0c95773c(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint *unaff_r9;
  int unaff_r10;
  bool bVar5;
  
  if (param_2 == 0xff) {
    param_1 = (int *)FUN_0ca3dfe4(0x2ccea3c0,0x77,0);
LAB_0c9578fe:
    FUN_0ca3dfe4(0x2ccea3c0,0x78,param_1);
LAB_0c957908:
    iVar3 = FUN_0c9445a8(unaff_r4[2],1);
    if (iVar3 < 0) {
      iVar2 = FUN_0ca4ef40(3,0,0x2ccea44c,0x2ce0daac,0x2ccea418,unaff_r5,unaff_r10);
LAB_0c957890:
      ExclusiveAccess(unaff_r9);
      bVar5 = *unaff_r9 == (*unaff_r9 & 0x7fffffff);
      if (bVar5) {
        *unaff_r9 = 0x7fffffff;
        iVar2 = 0;
      }
      if (!bVar5 || iVar2 != 0) {
        FUN_0ca67ffc(0x200ebc48);
      }
      return iVar3;
    }
LAB_0c9577b0:
    iVar2 = unaff_r4[6];
    *unaff_r6 = (int)(unaff_r4 + 5);
    unaff_r6[1] = iVar2;
    *(int **)unaff_r4[6] = unaff_r6;
    unaff_r4[6] = (int)unaff_r6;
    unaff_r4[1] = unaff_r4[1] + 1;
  }
  else {
    unaff_r6 = param_1;
    if (param_1 == (int *)0x0) goto LAB_0c9578fe;
    unaff_r9 = (uint *)0x200ebc48;
    iVar3 = *(int *)(iRam200b8060 + 0x34);
    bVar5 = iRam200ebc48 == 0x7fffffff;
    while( true ) {
      if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(0x200ebc48), bVar5)) {
        iRam200ebc48 = iVar3;
      }
      if (((bVar5) || (iVar3 = FUN_0ca67ca8(0x200ebc48), -1 < iVar3)) ||
         ((iVar3 != -4 && (iVar3 != -0x7d)))) break;
      iVar3 = *(int *)(iRam200b8060 + 0x34);
      bVar5 = iRam200ebc48 == 0x7fffffff;
    }
    for (piVar4 = (int *)iRam200ebc58; piVar4 != (int *)0x200ebc58; piVar4 = (int *)*piVar4) {
      unaff_r4 = piVar4 + -3;
      iVar3 = FUN_0c9444f0(piVar4[-1]);
      if (iVar3 == param_2) {
        *(char *)((int)param_1 + 9) = (char)param_2;
        *(undefined1 *)(param_1 + 2) = 0;
        if (param_3 != 0) {
          unaff_r5 = param_2;
          unaff_r10 = param_3;
          if (0 < *unaff_r4) goto LAB_0c9577b0;
          goto LAB_0c957908;
        }
        iVar2 = piVar4[3];
        *param_1 = (int)(piVar4 + 2);
        param_1[1] = iVar2;
        *(int **)piVar4[3] = param_1;
        piVar4[3] = (int)param_1;
        piVar4[-2] = piVar4[-2] + 1;
        goto LAB_0c9577d0;
      }
    }
    unaff_r4 = (int *)FUN_0ca58054(0x1c);
    if (unaff_r4 == (int *)0x0) {
      iVar2 = FUN_0ca4ef40(3,0,0x2ccea3f8,0x2ce0daac,0x2ccea418,param_2);
      iVar3 = -0xc;
      goto LAB_0c957890;
    }
    piVar4 = unaff_r4 + 5;
    unaff_r4[5] = (int)piVar4;
    unaff_r4[6] = (int)piVar4;
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
    iVar3 = FUN_0c944450(param_2);
    unaff_r4[2] = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccea2f0,0x2ce0daac,0x2ccea418,param_2);
      iVar3 = -5;
LAB_0c957882:
      if (unaff_r4[2] != 0) {
        FUN_0c94448c();
      }
      iVar2 = FUN_0ca57f88(unaff_r4);
      goto LAB_0c957890;
    }
    iVar3 = FUN_0c944504(iVar3,3);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2ccea424,0x2ce0daac,0x2ccea418,param_2);
      goto LAB_0c957882;
    }
    *(undefined1 *)(param_1 + 2) = 0;
    *(char *)((int)param_1 + 9) = (char)param_2;
    if ((param_3 == 0) || (0 < *unaff_r4)) {
      iVar3 = FUN_0c9445a8(unaff_r4[2],0);
      piVar1 = piRam200ebc5c;
    }
    else {
      iVar3 = FUN_0c9445a8(unaff_r4[2],1);
      piVar1 = piRam200ebc5c;
    }
    piRam200ebc5c = piVar1;
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2ccea44c,0x2ce0daac,0x2ccea418,param_2,param_3);
      goto LAB_0c957882;
    }
    unaff_r4[3] = 0x200ebc58;
    unaff_r4[4] = (int)piVar1;
    *piRam200ebc5c = (int)(unaff_r4 + 3);
    iVar2 = unaff_r4[6];
    piRam200ebc5c = unaff_r4 + 3;
    *param_1 = (int)piVar4;
    param_1[1] = iVar2;
    *(int **)unaff_r4[6] = param_1;
    unaff_r4[6] = (int)param_1;
    unaff_r4[1] = unaff_r4[1] + 1;
    if (param_3 == 0) goto LAB_0c9577d0;
  }
  *(undefined1 *)(unaff_r6 + 2) = 1;
  *unaff_r4 = *unaff_r4 + 1;
LAB_0c9577d0:
  ExclusiveAccess(unaff_r9);
  bVar5 = *unaff_r9 != (*unaff_r9 & 0x7fffffff);
  if (!bVar5) {
    *unaff_r9 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar5 || iVar3 != 0) {
    FUN_0ca67ffc(0x200ebc48);
  }
  return 0;
}


