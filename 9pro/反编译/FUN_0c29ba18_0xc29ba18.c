// FUN_0c29ba18 @ 0xc29ba18  (thumb)

void FUN_0c29ba18(void)

{
  undefined4 in_r3;
  
  if (iRam200cee7c != 0) {
    FUN_0c1d8698();
    iRam200cee7c = 0;
  }
  if (cRam200cef04 != '\0') {
    FUN_0c06b0e8(6,0x2c6cc42f,0x2c6cd062,0x2c6cf551,in_r3);
    FUN_0c3dca68(0x21000a,10);
    cRam200cef04 = '\0';
    FUN_0c29aa28();
  }
  return;
}


