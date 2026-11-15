// proc_stat @ 0xc1fec1e  (thumb)

void proc_stat(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c1baf58();
  FUN_0c1f0074();
  func_0x0c1bafe2();
  func_0x0c1c2f4a();
  func_0x0c1be9ee();
  func_0x0c1c2faa();
  func_0x0c1c309a();
  func_0x0c1bbaba();
  iVar1 = FUN_0c1deba0();
  func_0x0c1bbaba(iVar1,0x10);
  func_0x0c1be9ee(iVar1);
  if (iVar1 != 0) {
    ingore_call_or_msg(iVar1);
    pl_PL(iVar1,900);
  }
  func_0x0c1bafe2(iVar1,9,0);
  FUN_0c1f0074(iVar1,0);
  func_0x0c1c2faa(iVar1,0);
  func_0x0c1c309a(iVar1,0);
  func_0x0c1c2784();
  if (iRam200c9e80 != 0) {
    func_0x0c3b478a();
    iRam200c9e80 = 0;
  }
  iRam200c9e80 = func_0x0c3bb6f4();
  if (iRam200c9e80 == 0) {
    uVar2 = 0x2c69039b;
    uVar3 = 3;
  }
  else {
    iVar1 = FUN_0c1deba0();
    iRam200c9aa8 = iVar1;
    func_0x0c1bbaba(iVar1,0x10);
    func_0x0c1be9ee(iVar1,0);
    if (iVar1 != 0) {
      ingore_call_or_msg(iVar1,iRam200c9e80);
      FUN_0c1efff6(iVar1);
    }
    func_0x0c1bba44(iVar1,2);
    func_0x0c1c1158(iVar1,&UNK_0c27e95d,7,0);
    func_0x0c1c2784();
    func_0x0c3b478a();
    uRam200c9b84 = FUN_0c1debbc();
    func_0x0c1baf58(uRam200c9b84,0x13e,0x27d1);
    uVar3 = uRam200c9b84;
    uVar2 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(uVar3,uVar2,0);
    func_0x0c1c308a(uRam200c9b84,2,0);
    func_0x0c1c304a(uRam200c9b84,0xff,0);
    unique_blkdev(uRam200c9b84);
    func_0x0c1bc8b8(uRam200c9b84,iVar1,0xe,0);
    func_0x0c1bba44(uRam200c9b84,2);
    func_0x0c1c1158(uRam200c9b84,&UNK_0c27b111,7,0);
    if (iRam200c9a4c != 0) {
      func_0x0c1d8698();
    }
    iRam200c9a4c = FUN_0c1da288(&UNK_0c27e9dd,60000,0);
    uVar3 = 4;
    uVar2 = 0x2c68f2d8;
  }
  func_0x0c06b0e8(uVar3,uVar2,0x2c68a8b2,0x2c691142);
  return;
}


