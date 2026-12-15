// FUN_0c8019e0 @ 0xc8019e0  (thumb)

void FUN_0c8019e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uStack_28;
  
  if (puRam2011411c != (undefined4 *)0x0) {
    if (puRam2011411c[0xd] != 0) {
      func_0x0c597748();
    }
    puVar1 = puRam2011411c;
    uVar3 = *puRam2011411c;
    puRam2011411c[0xd] = 0;
    uVar3 = FUN_0c89e6c8(uVar3);
    puVar2 = puRam2011411c;
    puVar1[0xd] = uVar3;
    FUN_0c8ab450(*puVar2,1);
    func_0x0c5964b8(puRam2011411c[0xd],0x10);
    func_0x0c5964b8(puRam2011411c[0xd],0x20);
    func_0x0c5964b8(puRam2011411c[0xd],0x40);
    FUN_0c800c9c(puRam2011411c[0xd]);
    uVar3 = func_0x0c595bb0(puRam2011411c[0xd]);
    func_0x0c597388();
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c5964b8(uVar3,0x20);
    func_0x0c5964b8(uVar3,0x40);
    func_0x0c596248(uVar3,0x150,0x1e0);
    uVar4 = func_0x0c5965a8(uVar3);
    uStack_28 = uStack_28 & 0xff000000;
    func_0x0c597000(uVar4,uStack_28,0);
    func_0x0c596d80(uVar4,0xff,0);
    func_0x0c597290(uVar4,1,0,0);
    func_0x0c596248(uVar4,0x150,0x1e0);
    uVar4 = func_0x0c5965a8(uVar3);
    func_0x0c5963e8(uVar4,0x2cc4cdd0);
    func_0x0c597290(uVar4,2,0,0x6d);
    func_0x0c596248(uVar4,0x80);
    uVar5 = func_0x0c597170(uVar3);
    FUN_0c909364(uVar5,0x20119f8c,0xff,0);
    func_0x0c595b38(uVar5,2,0);
    func_0x0c596248(uVar5,0x172,0x200007d1);
    uVar6 = FUN_0ca41974(uRam2cdc3d74);
    func_0x0c595c20(uVar5,uVar6);
    func_0x0c596ac8(uVar5,uVar4,0xe,0,0x10);
    uVar4 = func_0x0c597170(uVar3);
    puRam2011411c[0xe] = uVar4;
    FUN_0c909364(uVar4,0x20119f5c,0xff,0);
    func_0x0c5966a0(uVar4,0xaaaaaa,0);
    func_0x0c596248(uVar4,0x17c,0x25);
    FUN_0c8007e8();
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596ca0(uVar4,0);
    func_0x0c596ac8(uVar4,uVar5,0xe,0,0);
    uVar4 = func_0x0c595bb0(uVar3);
    func_0x0c596248(uVar4,200,0x3c);
    func_0x0c597288(uVar4,0,0);
    func_0x0c5964b8(uVar4,0x10);
    func_0x0c596f60(uVar4,0,0);
    func_0x0c597290(uVar4,5,0,0xfffffff6);
    iVar7 = func_0x0c5965a8(uVar3);
    func_0x0c597290(iVar7,5,0,0xfffffffc);
    func_0x0c5963e8(iVar7,0x2cc85f70);
    func_0x0c596cf0(iVar7,2);
    if (*(int *)(iVar7 + 0x44) != 0) {
      func_0x0c597708(iVar7,0x3000 / *(int *)(iVar7 + 0x44));
    }
    (*(code *)0x2c6c0d)(iVar7,0xc8017fd,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea5e0);
  return;
}


