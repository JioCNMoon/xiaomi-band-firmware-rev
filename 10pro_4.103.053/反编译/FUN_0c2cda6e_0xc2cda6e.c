// FUN_0c2cda6e @ 0xc2cda6e  (thumb)

int FUN_0c2cda6e(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int unaff_r10;
  
  iVar1 = FUN_0c2af554();
  if (iVar1 == 0) {
    iVar2 = 0x1b;
  }
  else {
    iVar2 = FUN_0c2cd31c();
    if ((iVar2 == 0) && (iVar2 = FUN_0c2afaa0(), iVar2 == 0)) {
      if (((unaff_r10 == 0) || (iVar2 = FUN_0c2af650(), iVar2 == 0)) &&
         ((((iVar2 = FUN_0c2af8b4(), iVar2 == 0 && (iVar2 = FUN_0c2af950(), iVar2 == 0)) &&
           (iVar2 = FUN_0c2af8ec(), iVar2 == 0)) && (iVar2 = FUN_0c2af618(), iVar2 == 0)))) {
        return 0;
      }
      uVar3 = *unaff_r5;
      goto LAB_0c2cd950;
    }
  }
  FUN_0c2af494(iVar1);
  uVar3 = *unaff_r5;
LAB_0c2cd950:
  FUN_0c2af494(uVar3);
  *unaff_r5 = 0;
  return iVar2;
}


