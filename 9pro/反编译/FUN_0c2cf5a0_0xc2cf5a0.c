// FUN_0c2cf5a0 @ 0xc2cf5a0  (thumb)

void FUN_0c2cf5a0(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (*(char *)((int)unaff_r4 + 0x1f) == '\x03') {
    uRam200d0208 = 1;
  }
  FUN_0c2cf414();
  if ((unaff_r6 == 1) && (*(char *)(unaff_r5 + 0xc) != '\x0f')) {
    FUN_0c46e9f0();
  }
  else {
    unaff_r4[0xe] = 5;
    unaff_r4[0xf] = 0;
  }
  iVar1 = iRam200ab940 + 1;
  *unaff_r4 = iRam200ab940;
  iRam200ab940 = iVar1;
  uRam200d0208 = 0;
  *(undefined1 *)(unaff_r4 + 0x12) = 1;
  return;
}


