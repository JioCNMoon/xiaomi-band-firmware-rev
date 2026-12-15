// FUN_0c2cda2c @ 0xc2cda2c  (thumb)

int FUN_0c2cda2c(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r5;
  char *unaff_r8;
  int unaff_r10;
  
  iVar1 = FUN_0c2af740(param_1,*(undefined4 *)(unaff_r8 + 0xc));
  if (iVar1 != 0) goto LAB_0c2cd94e;
  if (*unaff_r8 == '\x04') {
    if (unaff_r10 == 0) {
      iVar1 = FUN_0c2af650();
    }
    else {
LAB_0c2cd994:
      iVar1 = FUN_0c2af650();
    }
    if (iVar1 != 0) goto LAB_0c2cd94e;
  }
  else if (unaff_r10 != 0) goto LAB_0c2cd994;
  iVar1 = FUN_0c2af8b4();
  if ((((iVar1 == 0) && (iVar1 = FUN_0c2af950(), iVar1 == 0)) &&
      (iVar1 = FUN_0c2af8ec(), iVar1 == 0)) && (iVar1 = FUN_0c2af618(), iVar1 == 0)) {
    return 0;
  }
LAB_0c2cd94e:
  FUN_0c2af494(*unaff_r5);
  *unaff_r5 = 0;
  return iVar1;
}


