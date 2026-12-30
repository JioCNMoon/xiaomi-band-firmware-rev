// FUN_0c5dafac @ 0xc5dafac  (thumb)

void FUN_0c5dafac(void)

{
  undefined1 uVar1;
  undefined1 unaff_r4;
  int unaff_r6;
  char in_ZR;
  
  if (((in_ZR == '\0') || (iRam20123180 != 0x65636976)) || (iRam20123184 != 0x64695f)) {
    unaff_r4 = FUN_0c5d6c14();
  }
  uVar1 = FUN_0c5da860();
  if (*(char *)(unaff_r6 + 0xc) != '\x03') {
    uRam20123168 = unaff_r4;
    uRam20123169 = uVar1;
    FUN_0c5d62f8();
    *(undefined1 *)(unaff_r6 + 0xc) = 3;
  }
  return;
}


