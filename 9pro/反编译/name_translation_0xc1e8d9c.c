// name_translation @ 0xc1e8d9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 name_translation(int param_1)

{
  int iVar1;
  uint *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  if ((*(uint *)(unaff_r7 + 4) & 0xffffff) == 0xffd8ff) {
    iVar1 = FUN_0c1e8bfc();
    if (iVar1 != 0) {
      unaff_r8 = 1;
      *unaff_r6 = (*(uint *)(unaff_r7 + 0xc) & 0x7ff) << 10 | 4 | *(int *)(unaff_r7 + 0x10) << 0x15
                  | *unaff_r6 & 0x300;
    }
  }
  else if (param_1 == 0) {
    FUN_0c1d97ec(2,0x2c685347,0x6f,0x2c6892c2);
  }
  return unaff_r8;
}


