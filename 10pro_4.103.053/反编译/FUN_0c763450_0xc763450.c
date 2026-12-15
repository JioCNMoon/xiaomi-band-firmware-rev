// FUN_0c763450 @ 0xc763450  (thumb)

undefined4 FUN_0c763450(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = FUN_0c5f6ed4();
  func_0x0c596248(uVar1,0x138,0x70);
  func_0x0c597238(uVar1,0x20,0);
  FUN_0c5f6f20(uVar1,0,param_2,0,0,0,9);
  uStack_20 = CONCAT13(uStack_20._3_1_,0xfc0000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0xfdf8);
  func_0x0c5964d0(uVar1,uStack_20,0);
  func_0x0c5964b8(uVar1,0x10);
  iVar2 = FUN_0c5f77ac(uVar1);
  if (iVar2 != 0) {
    FUN_0c909364(iVar2,0x20119f80,0xff,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x1f0000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x1f1f);
    func_0x0c5966a0(iVar2,uStack_1c,0);
    func_0x0c596ca0(iVar2,0);
    func_0x0c595b38(iVar2,1,0);
  }
  return uVar1;
}


