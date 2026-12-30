// FUN_0c4344fc @ 0xc4344fc  (thumb)

bool FUN_0c4344fc(void)

{
  bool bVar1;
  undefined8 uStack_50;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  uStack_50 = num_connects(0);
  func_0x0c4349c0(&iStack_44,0,0x2c);
  FUN_0c0712d4(&uStack_50,&iStack_44);
  iStack_44 = iStack_3c * 0xe10 + iStack_40 * 0x3c + iStack_44;
  if ((iRam200ccce0 < iRam200ccd0c) ||
     ((iRam200ccce0 == iRam200ccd0c && (iRam200cccdc < iRam200ccd08)))) {
    if (iRam200ccce0 * 0xe10 + iRam200cccdc * 0x3c < iStack_44) {
      bVar1 = iStack_44 < iRam200ccd0c * 0xe10 + iRam200ccd08 * 0x3c;
    }
    else {
      bVar1 = false;
    }
  }
  else if (iStack_44 < iRam200ccce0 * 0xe10 + iRam200cccdc * 0x3c) {
    if (iRam200ccd0c * 0xe10 + iRam200ccd08 * 0x3c < iStack_44) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


