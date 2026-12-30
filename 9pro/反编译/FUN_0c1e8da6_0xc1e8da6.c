// FUN_0c1e8da6 @ 0xc1e8da6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1e8da6(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int unaff_r4;
  uint *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  if ((param_3 & 0xffffff) == param_2) {
    iVar1 = FUN_0c1e8bfc();
    if (iVar1 != 0) {
      unaff_r8 = 1;
      *unaff_r6 = (*(uint *)(unaff_r7 + 0xc) & 0x7ff) << 10 | 4 | *(int *)(unaff_r7 + 0x10) << 0x15
                  | *unaff_r6 & 0x300;
    }
  }
  else if (unaff_r4 != 0) {
    FUN_0c1d97ec(2,0x2c685347,0x6f,0x2c6892c2);
  }
  return unaff_r8;
}


