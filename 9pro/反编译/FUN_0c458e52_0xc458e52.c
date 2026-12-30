// FUN_0c458e52 @ 0xc458e52  (thumb)

int FUN_0c458e52(void)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = 0xffffd180;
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


