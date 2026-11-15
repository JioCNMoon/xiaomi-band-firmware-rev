/* uXh @ 0xc143b1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool uXh(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  
  func_0x0c12a910(param_1,0x40,_DAT_0c143b68,param_4 + 4);
  iVar1 = func_0x0c10944c();
  uVar2 = *(int *)(unaff_r4 + 0x10) + iVar1;
  *(uint *)(unaff_r4 + 0x10) = uVar2;
  *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + iVar1;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) - iVar1;
  return *(uint *)(unaff_r4 + 8) <= uVar2;
}

