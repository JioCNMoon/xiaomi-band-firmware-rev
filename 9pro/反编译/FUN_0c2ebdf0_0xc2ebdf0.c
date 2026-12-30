// FUN_0c2ebdf0 @ 0xc2ebdf0  (thumb)

undefined4 FUN_0c2ebdf0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam200d163c == '\0') {
    iRam200bfbb4 = FUN_0c071170(0x210);
    iRam200d1788 = iRam200bfbb4;
    FUN_0c066740(iRam200bfbb4,0x210);
    uRam200d17a8 = 0x2c681730;
    uRam200d17ac = 0x2c681730;
    uRam200d17b0 = 0x2c681730;
    puRam200d1790 = &UNK_0c36bff5;
    iRam200d179c = param_1;
    FUN_0c1d920c(iRam200d1788);
    uVar1 = FUN_0c1c13a8();
    FUN_0c1d9e50(iRam200d1788,uVar1);
    FUN_0c1d9e5e(iRam200d1788,0xff);
    FUN_0c1d920c(iRam200d1788 + 0x30);
    FUN_0c1d9e96(iRam200d1788 + 0x30,0);
    FUN_0c1d920c(iRam200d1788 + 0x38);
    FUN_0c1d284c(iRam200d1788 + 0x38,0);
    FUN_0c1d289e(iRam200d1788 + 0x38,0);
    FUN_0c1d920c(iRam200d1788 + 0x40);
    FUN_0c1d9f22(iRam200d1788 + 0x40,0);
    FUN_0c1d920c(iRam200d1788 + 0x48);
    FUN_0c1d9f22(iRam200d1788 + 0x48,0x7fff);
    FUN_0c1d920c(iRam200d1788 + 0x20);
    FUN_0c1d9eea(iRam200d1788 + 0x20,0xffffffff);
    FUN_0c1d9ef8(iRam200d1788 + 0x20,0xff);
    FUN_0c1d920c(iRam200d1788 + 8);
    FUN_0c1d9e50(iRam200d1788 + 8,0xff9e9e9e);
    FUN_0c1d9f22(iRam200d1788 + 8,0x7fff);
    uVar1 = FUN_0c1d28d0(iRam200d179c,7);
    FUN_0c1d9e26(iRam200d1788 + 8,uVar1);
    uVar1 = FUN_0c1d28d0(iRam200d179c,7);
    FUN_0c1d9dfc(iRam200d1788 + 8,uVar1);
    uVar1 = FUN_0c1d28d0(iRam200d179c,5);
    FUN_0c1d2836(iRam200d1788 + 8,uVar1);
    FUN_0c1d9e5e(iRam200d1788 + 8,0x66);
    FUN_0c1d920c(iRam200d1788 + 0x10);
    FUN_0c1d9e5e(iRam200d1788 + 0x10,0xff);
    FUN_0c1d920c(iRam200d1788 + 0x18);
    FUN_0c1d9edc(iRam200d1788 + 0x18,0x26);
    iVar2 = iRam200d1788 + 0x18;
    uVar1 = async_cb();
    FUN_0c1d9ece(iVar2,uVar1);
    uVar1 = FUN_0c1d28d0(iRam200d179c,2);
    notice_label(iRam200d1788 + 0x18,uVar1);
    iVar2 = iRam200d1788 + 0x18;
    uVar1 = FUN_0c1d28d0(iRam200d179c,7);
    FUN_0c1d9dd0(iVar2,0x4a,uVar1);
    iVar2 = iRam200d1788 + 0x18;
    uVar1 = FUN_0c1d28d0(iRam200d179c,3);
    FUN_0c1d9dd0(iVar2,0x4b,uVar1);
    FUN_0c1d920c(iRam200d1788 + 0x28);
    FUN_0c1d9dd0(iRam200d1788 + 0x28,9,1);
    cRam200d163c = '\x01';
    if (((param_1 == 0) || (*(int *)(param_1 + 8) == 0x200d1790)) && (cRam200a1cc5 != '\0')) {
      FUN_0c434ff4();
    }
  }
  return 0x200d1790;
}


