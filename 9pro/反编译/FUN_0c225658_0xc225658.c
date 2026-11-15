//  @ 0xc225658  (thumb)

void FUN_0c225658(void)

{
  undefined4 *unaff_r4;
  
  *unaff_r4 = 0;
  if (iRam200cb6a0 != 0) {
    func_0x0c1d8698();
    iRam200cb6a0 = 0;
  }
  if (iRam200cb41c != 0) {
    func_0x0c3b5ca0();
    iRam200cb41c = 0;
  }
  if (cRam200cb404 == '\0') {
    if (iRam200cb064 != 0) {
      func_0x0c3b5ca0();
      iRam200cb064 = 0;
    }
    if (iRam200cb4d8 != 0) {
      func_0x0c3e6f20();
      iRam200cb4d8 = 0;
    }
    if (iRam200cb6b4 != 0) {
      func_0x0c3b5ca0();
      iRam200cb6b4 = 0;
    }
  }
  return;
}


