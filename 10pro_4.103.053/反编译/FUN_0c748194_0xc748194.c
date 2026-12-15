// FUN_0c748194 @ 0xc748194  (thumb)

void FUN_0c748194(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  if (iRam2010d180 != 0) {
    func_0x0c597748();
    iRam2010d180 = FUN_0c89e6c8(uRam2010d06c);
  }
  func_0x0c596cf0(uRam2010d184,1);
  func_0x0c596cf0(uRam2010d17c,1);
  func_0x0c596cf0(uRam2010d178,1);
  func_0x0c5964b8(iRam2010d180,1);
  func_0x0c596e18(&uStack_40,0,0x20);
  uStack_40 = FUN_0ca41974(0x2cc87658);
  uStack_3c = 0xc747fc9;
  uStack_34 = param_2;
  uStack_30 = FUN_0ca41974(0x2cc87124);
  uStack_2c = 0xc747ff1;
  uStack_24 = param_2;
  iVar1 = FUN_0c5f91d0(iRam2010d180,0x200e0c78);
  FUN_0c5f9230(iVar1,0x2cc8766c,1,0x1a8aff,0xff);
  uVar2 = FUN_0c909348(0x20119f80);
  func_0x0c595d58(iVar1,uVar2,0xb0000);
  uVar2 = FUN_0ca41974(0x2cc87698);
  FUN_0c5f9294(iVar1,0,0,uVar2,0,&uStack_40,2);
  uVar3 = *(undefined4 *)(iVar1 + 0xa0);
  func_0x0c5964c0(uVar3,0x162);
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar3,uVar2,0);
  func_0x0c597290(*(undefined4 *)(iVar1 + 0x94),2,0,0x60);
  uVar2 = *(undefined4 *)(iVar1 + 0xb8);
  uStack_44 = CONCAT13(uStack_44._3_1_,0xd0000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0x84ff);
  uVar3 = *(undefined4 *)(iVar1 + 0xbc);
  uVar4 = *(undefined4 *)(iVar1 + 0x94);
  func_0x0c5964d0(uVar2,uStack_44,0);
  func_0x0c596f60(uVar2,0xff,0);
  func_0x0c596670(uVar2,0x5a);
  func_0x0c596670(uVar3,0x5a);
  func_0x0c596ac8(uVar2,uVar4,0xe,0,0x14);
  func_0x0c596ac8(uVar3,uVar2,0xe,0,8);
  func_0x0c595d88(iVar1,0x1e,0);
  return;
}


