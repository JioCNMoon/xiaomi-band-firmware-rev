/* connection @ 0xc12852c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 connection(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  
  *unaff_r7 = unaff_r4;
  uStack00000000 = param_1;
  iVar1 = func_0x0c12c0bc();
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}

