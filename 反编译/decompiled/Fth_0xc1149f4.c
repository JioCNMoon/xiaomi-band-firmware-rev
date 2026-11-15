/* Fth @ 0xc1149f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Fth(void)

{
  uint uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    if ((-1 < (int)unaff_r4) && ((int)unaff_r4 < *(int *)(unaff_r5 + 0xc))) goto code_r0x0c1149d0;
    iVar2 = *piRam0c114a44;
  }
  else {
    iVar2 = *unaff_r9;
  }
  if (iVar2 << 1 < 0) {
    func_0x0c130d74(6,_DAT_0c114a3c);
  }
  func_0x0c11446c(uRam0c114a38,0x28);
code_r0x0c1149d0:
  uVar1 = unaff_r4;
  if ((int)unaff_r4 < 0) {
    uVar1 = unaff_r4 + 7;
  }
  return (int)(uint)*(byte *)(unaff_r10 + ((int)uVar1 >> 3) + unaff_r8) >> (unaff_r4 & 7) & 1;
}

