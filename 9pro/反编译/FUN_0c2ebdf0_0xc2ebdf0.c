//  @ 0xc2ebdf0  (thumb)

undefined4 FUN_0c2ebdf0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam200d163c == '\0') {
    iRam200bfbb4 = func_0x0c071170(0x210);
    iRam200d1788 = iRam200bfbb4;
    func_0x0c066740(iRam200bfbb4,0x210);
    uRam200d17a8 = 0x2c681730;
    uRam200d17ac = 0x2c681730;
    uRam200d17b0 = 0x2c681730;
    puRam200d1790 = &UNK_0c36bff5;
    iRam200d179c = param_1;
    func_0x0c1d920c(iRam200d1788);
    uVar1 = func_0x0c1c13a8();
    func_0x0c1d9e50(iRam200d1788,uVar1);
    func_0x0c1d9e5e(iRam200d1788,0xff);
    func_0x0c1d920c(iRam200d1788 + 0x30);
    func_0x0c1d9e96(iRam200d1788 + 0x30,0);
    func_0x0c1d920c(iRam200d1788 + 0x38);
    func_0x0c1d284c(iRam200d1788 + 0x38,0);
    func_0x0c1d289e(iRam200d1788 + 0x38,0);
    func_0x0c1d920c(iRam200d1788 + 0x40);
    func_0x0c1d9f22(iRam200d1788 + 0x40,0);
    func_0x0c1d920c(iRam200d1788 + 0x48);
    func_0x0c1d9f22(iRam200d1788 + 0x48,0x7fff);
    func_0x0c1d920c(iRam200d1788 + 0x20);
    func_0x0c1d9eea(iRam200d1788 + 0x20,0xffffffff);
    func_0x0c1d9ef8(iRam200d1788 + 0x20,0xff);
    func_0x0c1d920c(iRam200d1788 + 8);
    func_0x0c1d9e50(iRam200d1788 + 8,0xff9e9e9e);
    func_0x0c1d9f22(iRam200d1788 + 8,0x7fff);
    uVar1 = func_0x0c1d28d0(iRam200d179c,7);
    func_0x0c1d9e26(iRam200d1788 + 8,uVar1);
    uVar1 = func_0x0c1d28d0(iRam200d179c,7);
    func_0x0c1d9dfc(iRam200d1788 + 8,uVar1);
    uVar1 = func_0x0c1d28d0(iRam200d179c,5);
    func_0x0c1d2836(iRam200d1788 + 8,uVar1);
    func_0x0c1d9e5e(iRam200d1788 + 8,0x66);
    func_0x0c1d920c(iRam200d1788 + 0x10);
    func_0x0c1d9e5e(iRam200d1788 + 0x10,0xff);
    func_0x0c1d920c(iRam200d1788 + 0x18);
    func_0x0c1d9edc(iRam200d1788 + 0x18,0x26);
    iVar2 = iRam200d1788 + 0x18;
    uVar1 = func_0x0c1c13ec();
    func_0x0c1d9ece(iVar2,uVar1);
    uVar1 = func_0x0c1d28d0(iRam200d179c,2);
    func_0x0c1d9ec0(iRam200d1788 + 0x18,uVar1);
    iVar2 = iRam200d1788 + 0x18;
    uVar1 = func_0x0c1d28d0(iRam200d179c,7);
    func_0x0c1d9dd0(iVar2,0x4a,uVar1);
    iVar2 = iRam200d1788 + 0x18;
    uVar1 = func_0x0c1d28d0(iRam200d179c,3);
    func_0x0c1d9dd0(iVar2,0x4b,uVar1);
    func_0x0c1d920c(iRam200d1788 + 0x28);
    func_0x0c1d9dd0(iRam200d1788 + 0x28,9,1);
    cRam200d163c = '\x01';
    if (((param_1 == 0) || (*(int *)(param_1 + 8) == 0x200d1790)) && (cRam200a1cc5 != '\0')) {
      func_0x0c434ff4();
    }
  }
  return 0x200d1790;
}


