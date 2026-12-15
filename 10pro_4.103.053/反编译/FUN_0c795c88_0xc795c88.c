// FUN_0c795c88 @ 0xc795c88  (thumb)

undefined4 FUN_0c795c88(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = FUN_0c8753e0();
  func_0x0c596f60(uVar1,0xff,0);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x220000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x2222);
  func_0x0c5964d0(uVar1,uStack_20,0);
  uVar2 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar1,uVar2);
  uStack_1c = CONCAT22(CONCAT11(uStack_1c._3_1_,(char)((uint)param_3 >> 0x10)),(short)param_3);
  FUN_0c875540(uVar1,uStack_1c);
  func_0x0c596248(uVar1,0x148,0x58);
  if (param_2 == 0) {
    FUN_0c875458(uVar1,0x2cc95a28);
  }
  else {
    FUN_0c875458(uVar1,0x2cc95a60);
  }
  func_0x0c5964b8(uVar1,0x400);
  func_0x0c5964b8(uVar1,0x10);
  return uVar1;
}


