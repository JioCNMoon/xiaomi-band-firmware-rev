//  @ 0xc26cd7c  (thumb)

void FUN_0c26cd7c(void)

{
  int iVar1;
  
  iRam200a8af0 = iRam200b5c94;
  func_0x0c06b0e8(6,0x2c6b8002,0x2c6bf31a,0x2c6b9235,iRam200b5c94);
  if (iRam200cd9b0 != 0) {
    func_0x0c3ccd04(iRam200cd9b0,2);
    if (iRam200a8af0 < 0x3e) {
      iVar1 = 0x1f;
    }
    else {
      iVar1 = iRam200a8af0 >> 1;
    }
    func_0x0c3ccd94(iRam200cd9b0,iVar1);
  }
  if (iRam200cd9ac != 0) {
    *(byte *)(iRam200cd9ac + 0x14) = *(byte *)(iRam200cd9ac + 0x14) | 1;
  }
  if (iRam200cda80 == 0) {
    (**(code **)(iRam200a1d40 + 0xc))(0x200a6eb0);
    iRam200cda80 = func_0x0c1bf09c();
    func_0x0c2f3a00();
    func_0x0c1baf58(iRam200cda80,0x2064);
    func_0x0c435086(iRam200cda80,0);
    func_0x0c1c1158(iRam200cda80,&UNK_0c2ed11d,0,0);
  }
  return;
}


