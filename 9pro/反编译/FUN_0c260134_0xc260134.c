//  @ 0xc260134  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c260134(void)

{
  int iVar1;
  bool in_CY;
  char in_OV;
  
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!in_CY) {
    iVar1 = iRam200cd8b8;
    if (iRam200cd8b8 != 0) {
      if (iRam200cd84c != 0) {
        func_0x0c1c2784();
        iRam200cd84c = 0;
      }
      if ((iRam200cd7d0 != 0) && (cRam200a79c8 != '\0')) {
        func_0x0c1d8698();
        iRam200cd7d0 = 0;
      }
      func_0x0c1c2784(iRam200cd8b8);
      iVar1 = 1;
      iRam200cd8b8 = 0;
    }
    return iVar1;
  }
  iVar1 = func_0x0c1da288(&UNK_0c2e00f1,1000);
  iRam200cd7d0 = iVar1;
  *(undefined4 *)(iVar1 + 0x10) = 6;
  cRam200a79c8 = 6;
  return iVar1;
}


