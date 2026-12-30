// FUN_0c33745c @ 0xc33745c  (thumb)

void FUN_0c33745c(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  
  func_0x0c4349f0(unaff_r10 + 4);
  *(byte *)(unaff_r10 + 1) = *(byte *)(unaff_r10 + 1) | 8;
  *(byte *)(unaff_r5 + 0x5f) = *(byte *)(unaff_r5 + 0x5f) | 1;
  iVar1 = FUN_0c330f34();
  if (iVar1 != 0) {
    FUN_0c334fb4();
  }
  FUN_0c070790(*(undefined4 *)(unaff_r7 + 4));
  return;
}


