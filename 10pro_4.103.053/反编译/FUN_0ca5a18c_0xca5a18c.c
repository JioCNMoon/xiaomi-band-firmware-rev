// FUN_0ca5a18c @ 0xca5a18c  (thumb)

int FUN_0ca5a18c(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  undefined4 unaff_r8;
  int *unaff_r9;
  
  if ((param_2 == 0) || (unaff_r9 = param_3, param_3 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccfe020,0x49,0,param_4,param_4);
LAB_0ca5a1e6:
    do {
      iVar1 = FUN_0ca3dfe4(0x2ccfe020,0x6c,0);
      param_3 = unaff_r9;
      do {
        if (iVar1 != -4) goto LAB_0ca5a1ce;
LAB_0ca5a1f4:
        iVar1 = FUN_0ca28db8(unaff_r8,unaff_r5,unaff_r6);
      } while (iVar1 < 0);
      if (iVar1 == 0) goto LAB_0ca5a214;
      unaff_r9 = param_3;
    } while (unaff_r6 < iVar1);
    iVar2 = *param_3 - (unaff_r6 - iVar1);
    iVar1 = 0;
  }
  else {
    unaff_r6 = *param_3;
    if (unaff_r6 < 1) {
      iVar2 = 0;
      iVar1 = 0;
    }
    else {
      unaff_r5 = param_2;
      unaff_r8 = param_1;
      if (param_4 != 0) goto LAB_0ca5a1f4;
      do {
        while( true ) {
          iVar1 = FUN_0ca28db8(param_1,param_2,unaff_r6);
          if (iVar1 < 0) break;
          if (iVar1 == 0) goto LAB_0ca5a214;
          unaff_r5 = param_2;
          if (unaff_r6 < iVar1) goto LAB_0ca5a1e6;
          unaff_r6 = unaff_r6 - iVar1;
          param_2 = param_2 + iVar1;
          if (unaff_r6 == 0) {
            iVar2 = *param_3;
            iVar1 = 0;
            goto LAB_0ca5a1d4;
          }
        }
      } while (iVar1 == -4);
LAB_0ca5a1ce:
      iVar2 = *param_3 - unaff_r6;
    }
  }
LAB_0ca5a1d4:
  *param_3 = iVar2;
  return iVar1;
LAB_0ca5a214:
  iVar1 = 0;
  iVar2 = *param_3 - unaff_r6;
  goto LAB_0ca5a1d4;
}


