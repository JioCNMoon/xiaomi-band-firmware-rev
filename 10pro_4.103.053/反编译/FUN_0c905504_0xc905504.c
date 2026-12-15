// FUN_0c905504 @ 0xc905504  (thumb)

void FUN_0c905504(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != 0) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x6c);
  uVar1 = func_0x0c595bb0();
  func_0x0c597388();
  func_0x0c5964b8(uVar1,2);
  func_0x0c596248(uVar1,0x11c,0x200007d1);
  func_0x0c597238(uVar1,0x24,0);
  func_0x0c596f60(uVar1,0xf2,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x330000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x3333);
  func_0x0c5964d0(uVar1,uStack_24,0);
  func_0x0c597288(uVar1,1,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x440000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x4444);
  func_0x0c597760(uVar1,uStack_20,0);
  func_0x0c597290(uVar1,2,0,0x2c);
  uStack_1c = uStack_1c & 0xff000000;
  func_0x0c597888(uVar1,uStack_1c,0);
  func_0x0c596b20(uVar1,0x19,0);
  func_0x0c5962f8(uVar1,0,0);
  func_0x0c5962c8(uVar1,0x32,0);
  func_0x0c5977f0(uVar1,0,0);
  uVar1 = func_0x0c597170(uVar1);
  func_0x0c596248(uVar1,0xfc,0x200007d1);
  func_0x0c596568(uVar1,10,0);
  func_0x0c595d88(uVar1,10,0);
  FUN_0c909364(uVar1,0x20119ea8,0xff,0);
  func_0x0c596ca0(uVar1,0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c597290(uVar1,9,0,0);
  (*(code *)0x1c075625)(uVar1,uVar2);
  return;
}


