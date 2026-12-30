// FUN_0c13b334 @ 0xc13b334  (thumb)

int FUN_0c13b334(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  undefined4 unaff_r8;
  int *unaff_r9;
  
  if ((param_2 == 0) || (unaff_r9 = param_3, param_3 == (int *)0x0)) {
    FUN_0c124180(0x2cb2ad6c,0x49,0,param_4,param_4);
LAB_0c13b38e:
    do {
      iVar1 = FUN_0c124180(0x2cb2ad6c,0x6c,0);
      param_3 = unaff_r9;
      do {
        if (iVar1 != -4) goto LAB_0c13b376;
LAB_0c13b39c:
        iVar1 = FUN_0c111238(unaff_r8,unaff_r5,unaff_r6);
      } while (iVar1 < 0);
      if (iVar1 == 0) goto LAB_0c13b3bc;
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
      if (param_4 != 0) goto LAB_0c13b39c;
      do {
        while( true ) {
          iVar1 = FUN_0c111238(param_1,param_2,unaff_r6);
          if (iVar1 < 0) break;
          if (iVar1 == 0) goto LAB_0c13b3bc;
          unaff_r5 = param_2;
          if (unaff_r6 < iVar1) goto LAB_0c13b38e;
          unaff_r6 = unaff_r6 - iVar1;
          param_2 = param_2 + iVar1;
          if (unaff_r6 == 0) {
            iVar2 = *param_3;
            iVar1 = 0;
            goto LAB_0c13b37c;
          }
        }
      } while (iVar1 == -4);
LAB_0c13b376:
      iVar2 = *param_3 - unaff_r6;
    }
  }
LAB_0c13b37c:
  *param_3 = iVar2;
  return iVar1;
LAB_0c13b3bc:
  iVar1 = 0;
  iVar2 = *param_3 - unaff_r6;
  goto LAB_0c13b37c;
}


