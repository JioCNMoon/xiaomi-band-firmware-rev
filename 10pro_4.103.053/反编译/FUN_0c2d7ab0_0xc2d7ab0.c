// FUN_0c2d7ab0 @ 0xc2d7ab0  (thumb)

int FUN_0c2d7ab0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  
  iRam20101864 = iRam20101864 + 1;
  *param_2 = iRam20101864;
  iVar1 = FUN_0c2cc0a0(0x2010187c,0x2cbf3824);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2cc0a0(0x20101878,0x2cbf3840,*param_2);
    iVar2 = 0;
    if (iVar1 != 0) goto LAB_0c2d7ad6;
    iVar1 = FUN_0c2cc0a0(0x2010186c,0x2cbf3850,*param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0c2cc0a0(0x2010186c,0x2cbf3840,*param_2);
      iVar2 = 0;
      if ((iVar1 == 0) && (iVar2 = 0, param_1 != (undefined4 *)0x0)) {
        iVar2 = 0;
        do {
          FUN_0ca57f88(iVar2);
          iVar2 = FUN_0c2d7914(*param_1,extraout_r1,0xffffffff,0xffffffff);
          if (iVar2 == 0) {
            return 0x1b;
          }
          iVar1 = FUN_0c2cc0a0(0x20101878,0x2cbf3870,*param_2,*param_2,iVar2);
        } while ((iVar1 == 0) && (param_1 = (undefined4 *)param_1[1], param_1 != (undefined4 *)0x0))
        ;
      }
      goto LAB_0c2d7ad6;
    }
  }
  iVar2 = 0;
LAB_0c2d7ad6:
  FUN_0ca57f88(iVar2);
  return iVar1;
}


