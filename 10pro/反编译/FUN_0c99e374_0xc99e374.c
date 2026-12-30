// FUN_0c99e374 @ 0xc99e374  (thumb)

void FUN_0c99e374(void)

{
  int in_r3;
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    in_r3 = -in_r3;
  }
  if (in_r3 < 0xb) {
    iVar1 = *(int *)(unaff_r5 + 0x108) - *(int *)(unaff_r7 + 0x28);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar1 < 0xb) {
      return;
    }
  }
  if (*(int *)(unaff_r9 + 0x78) == 0) {
    if ((*(byte *)(unaff_r9 + 0xe) & 1) == 0) {
      func_0x0ca00ff0();
    }
    func_0x0ca00ff0();
  }
  return;
}


