//  @ 0xc2e68ec  (thumb)

void FUN_0c2e68ec(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(iRam200d1788 + 0x50) == '\0') {
    *(undefined1 *)(iRam200d1788 + 0x50) = 1;
    func_0x0c1d920c();
    func_0x0c1d9f22(iRam200d1788 + 0x54,100);
    func_0x0c1d9e5e(iRam200d1788 + 0x54,0xff);
    func_0x0c1d9e50(iRam200d1788 + 0x54,0xff277af7);
    func_0x0c1d9eea(iRam200d1788 + 0x54,0xffffffff);
    iVar2 = iRam200d1788 + 0x54;
    uVar1 = func_0x0c2f3b20(0x200cb7b4);
    func_0x0c1d9f06(iVar2,uVar1);
    func_0x0c1d9dd0(iRam200d1788 + 0x54,0x2c,0);
    func_0x0c1d920c(iRam200d1788 + 0x5c);
    func_0x0c1d9e6c(iRam200d1788 + 0x5c,0xb2);
    func_0x0c1d920c(iRam200d1788 + 100);
    func_0x0c1d9e50(iRam200d1788 + 100,0xff205b99);
    func_0x0c1d9e6c(iRam200d1788 + 100,0x66);
    func_0x0c1d920c(iRam200d1788 + 0x6c);
    func_0x0c1d9eea(iRam200d1788 + 0x6c,0xffffffff);
    func_0x0c1d9ef8(iRam200d1788 + 0x6c,0xff);
    func_0x0c1d920c(iRam200d1788 + 0x74);
    func_0x0c1d9ef8(iRam200d1788 + 0x74,0xb2);
    func_0x0c1d920c(iRam200d1788 + 0x7c);
    func_0x0c1d9eea(iRam200d1788 + 0x7c,0xff999999);
    func_0x0c1d9ef8(iRam200d1788 + 0x7c,0x66);
  }
  return;
}


