/* RNGR @ 0xc19810c */

int RNGR(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x118);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x114);
  iVar1 = func_0x0c18ac74(unaff_r7 + 0xa4,unaff_r7 + 0x84);
  if (iVar1 != 0) {
    iVar1 = iRam0c19814c;
  }
  func_0x0c18a6a0(unaff_r7 + 0xa4);
  return iVar1;
}

