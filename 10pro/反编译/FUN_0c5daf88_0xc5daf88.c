// FUN_0c5daf88 @ 0xc5daf88  (thumb)

void FUN_0c5daf88(void)

{
  uint uVar1;
  uint unaff_r4;
  int unaff_r8;
  
  if ((iRam20123180 != 0x65636976) || (iRam20123184 != 0x64695f)) {
    unaff_r4 = FUN_0c5d6c14();
  }
  uVar1 = FUN_0c5da860();
  if (((*(char *)(unaff_r8 + 0xc) == '\x05') && (bRam20123168 == unaff_r4)) &&
     (bRam20123169 == uVar1)) {
    return;
  }
  bRam20123169 = (byte)uVar1;
  bRam20123168 = (byte)unaff_r4;
  FUN_0c5d62f8();
  *(undefined1 *)(unaff_r8 + 0xc) = 5;
  return;
}


