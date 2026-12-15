// FUN_0c636440 @ 0xc636440  (thumb)

void FUN_0c636440(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8994);
  uVar1 = func_0x0c597170(param_2);
  func_0x0c5964c0(uVar1,0x144);
  uVar2 = FUN_0ca41974(0x2cc50a7c);
  func_0x0c5973b8(uVar1,0x2cbf3b7c,uVar2,0x2cd72bec);
  func_0x0c5966a0(uVar1,0xffffff,0);
  func_0x0c596868(uVar1,0xff,0);
  uVar2 = FUN_0c909348(0x20119f8c);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c597290(uVar1,2,0,0x9f);
  uVar2 = func_0x0c597170(param_2);
  func_0x0c5964c0(uVar2,0x144);
  uVar3 = FUN_0ca41974(0x2cc50a94);
  func_0x0c595c20(uVar2,uVar3);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
  func_0x0c5966a0(uVar2,uStack_24,0);
  func_0x0c596868(uVar2,0xff,0);
  uVar3 = FUN_0c909348(0x2011a0b8);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c596ac8(uVar2,uVar1,0xe,0,0);
  uVar1 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar1,0x90,0x60);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x470000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x88ff);
  func_0x0c5964d0(uVar1,uStack_20,0);
  FUN_0c875458(uVar1,0x2cc46ffc);
  func_0x0c597238(uVar1,100,0);
  func_0x0c595e50(uVar1,&UNK_0c6366f9,7,0);
  func_0x0c597290(uVar1,6,0xfffffffb,0xffffffde);
  uVar1 = FUN_0c8753e0(param_2);
  func_0x0c596248(uVar1,0x90,0x60);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
  func_0x0c5964d0(uVar1,uStack_1c,0);
  FUN_0c875458(uVar1,0x2cc46fd4);
  func_0x0c597238(uVar1,100,0);
  func_0x0c595e50(uVar1,&UNK_0c6366f9,7,1);
  func_0x0c597290(uVar1,4,5);
  puVar4 = (undefined4 *)ps_record_2(1,0x18);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[2] = &UNK_0c636655;
    *puVar4 = 0x20117cac;
    puVar4[1] = puRam20117cb0;
    *puRam20117cb0 = puVar4;
    puRam20117cb0 = puVar4;
  }
  return;
}


