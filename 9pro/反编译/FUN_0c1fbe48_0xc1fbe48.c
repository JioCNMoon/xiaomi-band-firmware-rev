// FUN_0c1fbe48 @ 0xc1fbe48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1fbe48(void)

{
  int iVar1;
  int *unaff_r4;
  
  FUN_0c06b0e8(4,0x2c68f74c,_FUN_0c1fbf20,0x2c691342);
  iVar1 = FUN_0c4e1ce4(*unaff_r4 + 0x84,*unaff_r4 + 0x104);
  if (iVar1 != 0) {
    FUN_0c06b0e8(4,0x2c68f77d,_FUN_0c1fbf20,0x2c691342);
  }
  FUN_0c06b0e8(4,0x2c68f7ad,_FUN_0c1fbf20,0x2c691342);
  iVar1 = *unaff_r4;
  FUN_0c0675c0(0x200c9d60,iVar1,*(undefined4 *)(iVar1 + 0x80));
  FUN_0c0675c0(0x200c9de4,iVar1 + 0x84,*(undefined4 *)(iVar1 + 0x104));
  uRam200c9de0 = *(undefined4 *)(iVar1 + 0x80);
  uRam200c9e64 = *(undefined4 *)(iVar1 + 0x104);
  FUN_0c06b0e8(4,0x2c68f7d1,_FUN_0c1fbf20,0x2c691342);
  FUN_0c06b0e8(4,0x2c68f81d,_FUN_0c1fbf20,0x2c691342);
  FUN_0c06b0e8(4,0x2c68f86b,_FUN_0c1fbf20,0x2c691342);
  FUN_0c06b0e8(4,0x2c68f8b0,_FUN_0c1fbf20,0x2c691342);
  if (*unaff_r4 != 0) {
    FUN_0c070790();
    *unaff_r4 = 0;
  }
  return;
}


