//  @ 0xc2175c0  (thumb)

void FUN_0c2175c0(void)

{
  int iVar1;
  
  if (iRam200cad4c != 0) {
    if (iRam200caeb4 != 0) {
      func_0x0c3b478a();
      iRam200caeb4 = 0;
    }
    iRam200caeb4 = func_0x0c3bb6f4(iRam200cad4c,4);
    iVar1 = iRam200caeb8;
    if (iRam200caeb8 == 0) {
      func_0x0c3b478a(iRam200caeb4,iRam200caeb4);
      iRam200caeb4 = iVar1;
    }
    else {
      func_0x0c1e17d8(iRam200caeb8);
    }
  }
  return;
}


