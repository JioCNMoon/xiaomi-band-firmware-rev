//  @ 0xc26bfb4  (thumb)

undefined4 FUN_0c26bfb4(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  lVar5 = func_0x0c2606ac(2);
  if (lVar5 == 0) {
    func_0x0c06b0e8(3,0x2c6b7cc4,0x2c6bf31a,0x2c6b91eb);
  }
  else {
    lVar5 = func_0x0c2606ac(5);
    if (lVar5 == 8) {
      uVar2 = func_0x0c27ab48(8);
      return uVar2;
    }
    iVar3 = func_0x0c2606ac(0xf);
    uVar4 = iVar3 - 1U & 0xff;
    uVar1 = func_0x0c2606ac(2);
    func_0x0c27aaf0(uVar1);
    iVar3 = func_0x0c27f05c();
    if ((iVar3 != 0) && (uVar4 < *(byte *)(iVar3 + 8))) {
      uVar2 = func_0x0c27ab48(*(undefined1 *)(iVar3 + uVar4 * 0xc + 0xc));
      func_0x0c27ab2c(iVar3);
      return uVar2;
    }
    func_0x0c06b0e8(3,0x2c6b7cda,0x2c6bf31a,0x2c6b91eb,uVar1,uVar4);
    func_0x0c27ab2c(iVar3);
  }
  return 0;
}


