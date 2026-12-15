// FUN_0c66b8d0 @ 0xc66b8d0  (thumb)

void FUN_0c66b8d0(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  uVar2 = FUN_0ca41974(0x2cc5a680);
  uVar2 = FUN_0c5f96d8(param_1,uVar2,0,0,0);
  func_0x0c596f60(uVar2,0,0);
  uVar2 = FUN_0c5f6ed4(param_1);
  uVar3 = FUN_0ca41974(0x2cc5a680);
  FUN_0c5f6f20(uVar2,0,uVar3,0,0,0,1);
  FUN_0c5f7ad4(uVar2,1);
  func_0x0c597290(uVar2,2,0,0x70);
  uVar3 = func_0x0c597170(param_1);
  func_0x0c5964c0(uVar3,0x178);
  func_0x0c596ac8(uVar3,uVar2,0xe,0,0x14);
  uVar4 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar3,uVar4,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x660000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x6666);
  func_0x0c5966a0(uVar3,uStack_1c,0);
  uVar4 = FUN_0ca41974(0x2cc5a6e4);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c595d88(uVar3,0x50,0);
  puVar1 = (undefined1 *)(iRam20107030 + 8);
  *(undefined4 *)(iRam20107030 + 0xc) = uVar2;
  FUN_0c5f7a48(uVar2,*puVar1);
  uVar2 = FUN_0c5f7a38(uVar2);
  (*(code *)0x2c6c0d)(uVar2,0xc66b835,7,0);
  return;
}


