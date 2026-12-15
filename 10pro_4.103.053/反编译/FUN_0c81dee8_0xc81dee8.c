// FUN_0c81dee8 @ 0xc81dee8  (thumb)

void FUN_0c81dee8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 != 0) {
    uVar1 = func_0x0c595bb0();
    func_0x0c597388();
    func_0x0c596248(uVar1,0x144,0x148);
    uStack_28 = uStack_28 & 0xff000000;
    func_0x0c5964d0(uVar1,uStack_28,0);
    func_0x0c597290(uVar1,2,0,0x18);
    uVar2 = func_0x0c5965a8(uVar1);
    func_0x0c5963e8(uVar2,param_2);
    uVar3 = func_0x0c597170(uVar1);
    func_0x0c5964c0(uVar3,0x144);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c5973b8(uVar3,0x2cbe8de4,param_3);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
    func_0x0c5966a0(uVar3,uStack_24,0);
    func_0x0c5974f0(uVar3);
    iVar5 = func_0x0c596da8(uVar3);
    func_0x0c596ac8(uVar2,uVar1,2,0,(uint)((0xe0 - iVar5) * 0x10000) >> 0x11);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x10);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccafb9c,0x2ccc1534,0x2cdec474);
  return;
}


