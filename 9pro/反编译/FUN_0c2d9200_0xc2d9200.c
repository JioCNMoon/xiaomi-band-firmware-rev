//  @ 0xc2d9200  (thumb)

void FUN_0c2d9200(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  
  cVar1 = *(char *)(unaff_r4 + 0x199);
  func_0x0c06b0e8(7,0x2c6e3132,cVar1);
  iVar2 = iRam200d06ac;
  if (cVar1 == '\x02') {
    iVar3 = func_0x0c1c075e(iRam200d06ac);
    uVar5 = func_0x0c1bf09c(iVar2);
    func_0x0c1c309a(uVar5,0x30,0);
    func_0x0c1baf58(uVar5,0x144,0x27d1);
    uVar4 = func_0x0c1c13ec();
    func_0x0c1c2f3a(uVar5,uVar4,0);
    func_0x0c1c2f4a(uVar5,0x19,0);
    func_0x0c1be9ee(uVar5,0);
    func_0x0c1c2faa(uVar5,0);
    uVar4 = func_0x0c1c073c(iRam200d06ac,iVar3 + -2);
    func_0x0c1bc8b8(uVar5,uVar4,0xe,0);
    uVar5 = func_0x0c1debbc(uVar5);
    func_0x0c44f0b8();
    uVar4 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar5,uVar4,0);
    func_0x0c1c304a(uVar5,0xff,0);
    func_0x0c1e44d8(uVar5,0);
    func_0x0c1b913a(uVar5,0x130);
    func_0x0c1c308a(uVar5,2,0);
    func_0x0c1bafe2(uVar5,2,0);
    func_0x0c1e3e08(uVar5,0x2c6e314e);
  }
  else {
    if (cVar1 == '\x03') {
      if (iRam200d06ac == 0) {
        func_0x0c06b0e8(3,0x2c6e3190);
      }
      else {
        uVar5 = func_0x0c1c073c(iRam200d06ac,1);
        func_0x0c1e3e08(uVar5,0x2c6e3177);
      }
    }
    func_0x0c06b0e8(7,0x2c6e31ab);
  }
  return;
}


