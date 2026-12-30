// FUN_0c28502c @ 0xc28502c  (thumb)

void FUN_0c28502c(void)

{
  int iVar1;
  undefined4 *unaff_r7;
  
  iVar1 = FUN_0c417d44(0x2c6c1c79);
  if (iVar1 != 0) {
    FUN_0c06b0e8(3,0x2c6c1f59,0x2c6c1cd8,0x2c6c34af);
  }
  if (uRam200a9e14 != 0 || uRam200a9e14 < (5 < uRam200a9e10)) {
    dateYearDigit2();
    uRam200a9e10 = 5;
    uRam200a9e14 = 0;
  }
  if (uRam200a9e04 != 0 || uRam200a9e04 < (5 < uRam200a9e00)) {
    dateYearDigit2();
    uRam200a9e00 = 5;
    uRam200a9e04 = 0;
  }
  if (iRam200ce754 != 0) {
    dateMonthLow();
    iRam200ce754 = 0;
  }
  func_0x0c4349c0(unaff_r7 + 1,0,0x9c);
  *unaff_r7 = 0x220003;
  *(undefined1 *)(unaff_r7 + 9) = 9;
  *(undefined1 *)(unaff_r7 + 3) = 1;
  *(undefined1 *)((int)unaff_r7 + 0x25) = 0x26;
  unaff_r7[7] = 0xffffffff;
  unaff_r7[8] = 0xffffffff;
  unaff_r7[10] = &UNK_0c304d55;
  unaff_r7[0xb] = &UNK_0c304e7d;
  FUN_0c3e39b4();
  return;
}


