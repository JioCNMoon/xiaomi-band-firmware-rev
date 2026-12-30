// FUN_0c20f468 @ 0xc20f468  (thumb)

void FUN_0c20f468(void)

{
  int iVar1;
  
  if (iRam200cabbc != 0) {
    if (iRam200caa80 != 0) {
      outline_width();
      iRam200caa80 = 0;
    }
    iRam200caa80 = FUN_0c3bb6f4(iRam200cabbc,4);
    iVar1 = iRam200caa84;
    if (iRam200caa84 == 0) {
      outline_width(iRam200caa80,iRam200caa80);
      iRam200caa80 = iVar1;
    }
    else {
      ingore_call_or_msg(iRam200caa84);
    }
  }
  return;
}


