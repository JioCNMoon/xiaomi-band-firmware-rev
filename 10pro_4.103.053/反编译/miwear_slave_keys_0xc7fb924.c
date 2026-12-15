// miwear_slave_keys @ 0xc7fb924  (thumb)

void miwear_slave_keys(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_20;
  uint uStack_1c;
  
  FUN_0c8a9e68(0x2cc8a210,0,1);
  iVar2 = iRam20113eac;
  if (iRam20113eac != 0) {
    puVar1 = (undefined4 *)(iRam20113eac + 4);
    *(undefined1 *)(iRam20113eac + 0x2d) = 1;
    uVar4 = FUN_0c89e6c8(*puVar1);
    iVar3 = iRam20113eac;
    *(undefined4 *)(iVar2 + 0xc) = uVar4;
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0xc),1);
    uVar4 = func_0x0c595bb0(*(undefined4 *)(iRam20113eac + 0xc));
    func_0x0c596248(uVar4,0x150,0x1e0);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c5964d0(uVar4,uStack_1c,0);
    func_0x0c596f60(uVar4,0xff,0);
    uVar5 = FUN_0c5f7db8(uVar4);
    func_0x0c597290(uVar5,2,0,0x9f);
    FUN_0c5f7dd4(uVar5);
    (**(code **)(*(int *)(iRam20113eac + 0x10) + 0x28))
              (*(int *)(iRam20113eac + 0x10),0xe0000006,0x2cc85764);
    uVar4 = func_0x0c597170(uVar4);
    FUN_0c909364(uVar4,0x20119f68,0xff,0);
    func_0x0c5964c0(uVar4,0x16e);
    uVar6 = FUN_0ca41974(0x2cca8cf8);
    func_0x0c595c20(uVar4,uVar6);
    uStack_20 = CONCAT13(uStack_20._3_1_,0xaa0000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0xaaaa);
    func_0x0c5966a0(uVar4,uStack_20,0);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596ac8(uVar4,uVar5,0xe,0,8);
    (*(code *)0x1c064f41)(&UNK_0c7fbc09,1000,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea0e4);
  return;
}


