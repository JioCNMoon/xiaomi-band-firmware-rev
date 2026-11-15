// on_destroy @ 0xc13da3c  (thumb)

int on_destroy(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  
  iRam200bd808 = iRam200bd808 + 1;
  *param_2 = iRam200bd808;
  iVar1 = func_0x0c1433c6(0x200bd804,0x2c6577e9);
  if (iVar1 == 0) {
    iVar1 = func_0x0c1433c6(0x200bd800,0x2c657805,*param_2);
    iVar3 = 0;
    if (iVar1 != 0) goto LAB_0c13da9e;
    iVar1 = func_0x0c1433c6(0x200bd7f8,0x2c657815,*param_2);
    if (iVar1 == 0) {
      iVar2 = func_0x0c1433c6(0x200bd7f8,0x2c657805,*param_2);
      iVar3 = 0;
      iVar1 = iVar2;
      if (iVar2 == 0) {
        iVar3 = 0;
        for (; iVar1 = iVar2, param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[1]) {
          func_0x0c070790(iVar3);
          iVar3 = hide_snapshot(*param_1,extraout_r1,0xffffffff,0xffffffff);
          if (iVar3 == 0) {
            return 0x1b;
          }
          iVar1 = func_0x0c1433c6(0x200bd800,0x2c657833,*param_2,*param_2,iVar3);
          if (iVar1 != 0) break;
        }
      }
      goto LAB_0c13da9e;
    }
  }
  iVar3 = 0;
LAB_0c13da9e:
  func_0x0c070790(iVar3);
  return iVar1;
}


