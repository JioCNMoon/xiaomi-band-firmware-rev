// exchange_impl @ 0xc411d18  (FUN_0c3a2658)

void exchange_impl(void)

{
  int iVar1;
  int iVar2;
  
  if (iRam2010dcb8 != 0) {
    func_0x0c44a770();
    iRam2010dcb8 = 0;
  }
  if (iRam2010dccc != 0) {
    func_0x0c98151c();
    iRam2010dccc = 0;
  }
  if (iRam2010dcc0 != 0) {
    func_0x0c4c7aa8();
    iRam2010dcc0 = 0;
  }
  if (iRam2010dcc8 != 0) {
    func_0x0c4c7aa8();
    iRam2010dcc8 = 0;
  }
  if (iRam2010dcd4 != 0) {
    iRam2010dcd4 = 0;
  }
  if (iRam2010dcb4 != 0) {
    iRam2010dcb4 = 0;
  }
  iVar2 = 0;
  uRam2010dcd0 = 0;
  iVar1 = iRam2010dcc4;
  if (iRam2010dcc4 != 0) {
    do {
      if (*(int *)(iVar1 + iVar2) != 0) {
        func_0x0c4c7aa8();
        iVar1 = iRam2010dcc4;
        *(undefined4 *)(iRam2010dcc4 + iVar2) = 0;
      }
      iVar2 = iVar2 + 4;
    } while (iVar2 != 0x10);
    func_0x0c4c7aa8(iVar1);
    iRam2010dcc4 = 0;
  }
  return;
}


