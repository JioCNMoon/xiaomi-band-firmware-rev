// FUN_0c26bfb4 @ 0xc26bfb4  (thumb)

undefined4 FUN_0c26bfb4(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  lVar5 = FUN_0c2606ac(2);
  if (lVar5 == 0) {
    FUN_0c06b0e8(3,0x2c6b7cc4,0x2c6bf31a,0x2c6b91eb);
  }
  else {
    lVar5 = FUN_0c2606ac(5);
    if (lVar5 == 8) {
      uVar2 = FUN_0c27ab48(8);
      return uVar2;
    }
    iVar3 = FUN_0c2606ac(0xf);
    uVar4 = iVar3 - 1U & 0xff;
    uVar1 = FUN_0c2606ac(2);
    FUN_0c27aaf0(uVar1);
    iVar3 = FUN_0c27f05c();
    if ((iVar3 != 0) && (uVar4 < *(byte *)(iVar3 + 8))) {
      uVar2 = FUN_0c27ab48(*(undefined1 *)(iVar3 + uVar4 * 0xc + 0xc));
      FUN_0c27ab2c(iVar3);
      return uVar2;
    }
    FUN_0c06b0e8(3,0x2c6b7cda,0x2c6bf31a,0x2c6b91eb,uVar1,uVar4);
    FUN_0c27ab2c(iVar3);
  }
  return 0;
}


