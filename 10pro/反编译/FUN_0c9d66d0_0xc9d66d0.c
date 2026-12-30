// FUN_0c9d66d0 @ 0xc9d66d0  (thumb)

int FUN_0c9d66d0(void)

{
  int iVar1;
  int unaff_r4;
  undefined1 *unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = FUN_0c9d5884();
    if (iVar1 != 0) {
      if ((*(char *)(unaff_r4 + 0x93) != '\0') &&
         ((*(int *)(unaff_r5 + 0x24) != 0 || (*(int *)(unaff_r5 + 0x2c) != 0)))) {
        FUN_0c9d630c(iVar1);
      }
      if ((*(char *)(unaff_r4 + 0x99) != '\0') && (*(int *)(unaff_r5 + 0x34) != 0)) {
        FUN_0c9d6574(iVar1);
      }
      if ((*(char *)(unaff_r4 + 0x98) != '\0') && (*(int *)(unaff_r5 + 0x78) == 0)) {
        FUN_0c9d57a0(*(undefined4 *)(iVar1 + 0x48),*unaff_r5);
      }
      FUN_0c9b91f0();
      return iVar1;
    }
    FUN_0c9b91f0();
  }
  else {
    FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbf120);
  }
  return 0;
}


