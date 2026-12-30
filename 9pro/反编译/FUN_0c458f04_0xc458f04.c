// FUN_0c458f04 @ 0xc458f04  (thumb)

int FUN_0c458f04(void)

{
  int iVar1;
  int unaff_r7;
  undefined4 uStack00000000;
  int iStack00000008;
  
  iStack00000008 = unaff_r7 + 0x24;
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar1 = code128_encode_raw(unaff_r7 + 0x14c,unaff_r7 + 0xac,*(undefined4 *)(unaff_r7 + 0x6c));
  if (iVar1 != 0) {
    iVar1 = -0x2e00;
  }
  *(int *)(unaff_r7 + 0xc) = iVar1;
  code128_encode_gs1(unaff_r7 + 0x14c);
  iVar1 = *(int *)(unaff_r7 + 0xc);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4588d8();
  }
  else if (iVar1 == -0x2e00) {
    iVar1 = -0x3b80;
  }
  return iVar1;
}


