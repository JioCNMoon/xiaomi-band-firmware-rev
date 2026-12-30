// FUN_0c5bd4ac @ 0xc5bd4ac  (thumb)

void FUN_0c5bd4ac(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c130d20(4,0x2cbefdd8,0x2cbe9948,0x2cd4032c,in_r3);
  if (cRam20120182 == '\0') {
    FUN_0c65f398(1,&UNK_0c73bcb1);
    cRam20120182 = '\x01';
  }
  iVar1 = FUN_0c65f38c();
  if (iVar1 == 1) {
    uRam20120184 = 1;
  }
  uRam20120180 = 0x101;
  iVar1 = FUN_0c6751c4(iRam201202ac + 0x58,0x26);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbefdb4,0x2cbe9948,0x2cd4032c,in_r3);
  }
  FUN_0c2239dc(0x20120190);
  uRam2012018e = 0;
  return;
}


