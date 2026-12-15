// FUN_0cb1cc80 @ 0xcb1cc80  (thumb)

void FUN_0cb1cc80(void)

{
  int iVar1;
  
  iVar1 = iRam200ef604;
  FUN_0cb2a138(0x2cd12ba8,0x2cbbff2c,0x2cd120dc,0x2ce92920,0x83,iRam200ef604);
  if (iRam200ef604 == 7) {
    iRam200ef604 = 0xa5;
    FUN_0cb29900();
    FUN_0cb2a138(0x2cd12c0c,0x2cbbff2c,0x2cd120dc,0x2ce92920,0x8f,iVar1);
  }
  else {
    FUN_0cb1cc70();
    iRam200ef604 = 0;
    FUN_0cb29900();
    FUN_0cb2a138(0x2cd12bd0,0x2cbbff2c,0x2cd120dc,0x2ce92920,0x8a,iVar1);
  }
  FUN_0cb1c324();
  FUN_0cb29b10();
  return;
}


