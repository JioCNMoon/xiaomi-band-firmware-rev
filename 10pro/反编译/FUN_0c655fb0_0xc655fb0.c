// FUN_0c655fb0 @ 0xc655fb0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c655fb0(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  
  iVar1 = FUN_0c10705c(unaff_r4 + 2);
  if (iVar1 < 0) {
    FUN_0c130d20(7,_FUN_0c656000,iVar1);
  }
  else {
    iVar1 = FUN_0c656114();
    if (iVar1 == 0) {
      iVar1 = FUN_0c6562e8(unaff_r4 + 1);
      if (iVar1 == 0) {
        *unaff_r6 = unaff_r4;
        return 0;
      }
      FUN_0c6562c4(*unaff_r4);
    }
    FUN_0c1071d4();
    FUN_0c6560e0();
  }
  return 0xffffffff;
}


