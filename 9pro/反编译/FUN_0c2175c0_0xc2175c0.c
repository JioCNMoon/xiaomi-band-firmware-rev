// FUN_0c2175c0 @ 0xc2175c0  (thumb)

void FUN_0c2175c0(void)

{
  int iVar1;
  
  if (iRam200cad4c != 0) {
    if (iRam200caeb4 != 0) {
      outline_width();
      iRam200caeb4 = 0;
    }
    iRam200caeb4 = FUN_0c3bb6f4(iRam200cad4c,4);
    iVar1 = iRam200caeb8;
    if (iRam200caeb8 == 0) {
      outline_width(iRam200caeb4,iRam200caeb4);
      iRam200caeb4 = iVar1;
    }
    else {
      ingore_call_or_msg(iRam200caeb8);
    }
  }
  return;
}


