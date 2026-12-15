// FUN_0c6b9d64 @ 0xc6b9d64  (thumb)

undefined4 FUN_0c6b9d64(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c595bb0();
  uStack_28 = CONCAT13(uStack_28._3_1_,0x220000);
  uStack_28 = CONCAT22(uStack_28._2_2_,0x2222);
  func_0x0c5964d0(uVar1,uStack_28,0);
  func_0x0c597238(uVar1,0x28,0);
  func_0x0c597288(uVar1,0);
  func_0x0c596248(uVar1,0x148,0x70);
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  func_0x0c5964b8(uVar1,0x10);
  FUN_0c90cda8(uVar1);
  uVar2 = func_0x0c5965a8(uVar1);
  if (param_2 != 0) {
    func_0x0c5963e8(uVar2,param_2);
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    iVar3 = func_0x0c596000(param_2,&uStack_24);
    if ((iVar3 == 1) && ((uStack_20 & 0xffff) != 0)) {
      func_0x0c597708(uVar2,0x4000 / (uStack_20 & 0xffff));
    }
  }
  func_0x0c596248(uVar2,0x40);
  func_0x0c597290(uVar2,7,0xc,0);
  uVar2 = FUN_0c89d658(uVar1);
  if (param_3 == 0) {
    param_3 = 0x2ccef414;
  }
  func_0x0c595c20(uVar2,param_3);
  func_0x0c596ca0(uVar2,3);
  uVar4 = FUN_0c909348(0x20119ec0);
  func_0x0c595d58(uVar2,uVar4,0);
  func_0x0c595b38(uVar2,1,0);
  func_0x0c5964c0(uVar2,0xe4);
  func_0x0c597290(uVar2,7,0x58,0);
  FUN_0c89d674(uVar2);
  func_0x0c5974f0(uVar1);
  return uVar1;
}


