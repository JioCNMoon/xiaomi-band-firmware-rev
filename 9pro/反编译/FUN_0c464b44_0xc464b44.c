//  @ 0xc464b44  (thumb)

void FUN_0c464b44(void)

{
  int iVar1;
  
  func_0x0c1c309a();
  func_0x0c1bbaba();
  iVar1 = func_0x0c1deba0();
  func_0x0c1bbaba(iVar1,0x10);
  if (iVar1 != 0) {
    func_0x0c1e17d8(iVar1);
    func_0x0c1dee00(iVar1,900);
  }
  func_0x0c1bafe2(iVar1,9,0);
  func_0x0c1c2784();
  if (iRam200ca664 != 0) {
    func_0x0c3b478a();
    iRam200ca664 = 0;
  }
  iRam200ca664 = func_0x0c3bb6f4();
  if (iRam200ca664 == 0) {
    func_0x0c06b0e8(3,0x2c69039b,0x2c63be27,0x2c79163b);
  }
  else {
    iVar1 = func_0x0c1deba0();
    func_0x0c1bbaba(iVar1,0x10);
    func_0x0c1be9ee(iVar1,0);
    if (iVar1 != 0) {
      func_0x0c1e17d8(iVar1,iRam200ca664);
    }
    func_0x0c1bafe2(iVar1,9,0,0x14);
    func_0x0c1bba44(iVar1,2);
    func_0x0c1c1158(iVar1,&UNK_0c280fc9,7,0);
    func_0x0c1c2784();
    func_0x0c3b478a();
  }
  return;
}


