// FUN_0c721160 @ 0xc721160  (thumb)

/* WARNING: Possible PIC construction at 0x0c721260: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c721264) */

void FUN_0c721160(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_24;
  
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,0x2cc7fcd8);
  func_0x0c597290(uVar1,2,0,0x20);
  uVar1 = func_0x0c597170(param_1);
  FUN_0c909364(uVar1,0x2011a0e8,0xff,0);
  func_0x0c5966a0(uVar1,0xffffff,0);
  func_0x0c5964c0(uVar1,0x144);
  uVar2 = FUN_0ca41974(0x2cc7fde4);
  func_0x0c5973b8(uVar1,0x2cbe8de4,uVar2);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c597290(uVar1,2,0,0xa5);
  uVar2 = func_0x0c597170(param_1);
  FUN_0c909364(uVar2,0x20119f80,0xff,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0xcc0000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0xcccc);
  func_0x0c5966a0(uVar2,uStack_24,0);
  func_0x0c5964c0(uVar2,0x144);
  uVar3 = FUN_0ca41974(0x2cc7fdf8);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c596ac8(uVar2,uVar1,0xe,0,8);
  uVar1 = FUN_0c721ca0(param_1,0x2cc46ffc,0x4788ff,0xff,1,0xac,0x184);
  (*(code *)0x2c6c0d)(uVar1,&UNK_0c721689,7,0);
  return;
}


