// FUN_0c721754 @ 0xc721754  (thumb)

/* WARNING: Possible PIC construction at 0x0c7217ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c721884: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7217f0) */
/* WARNING: Removing unreachable block (ram,0x0c721888) */

void FUN_0c721754(void)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = func_0x0c5966b8();
  func_0x0c596948(0,0x43b40000);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x270000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x7af7);
  func_0x0c596068(uVar1,uStack_24,0x20000);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x70000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x2c59);
  func_0x0c596068(uVar1,uStack_20,0);
  func_0x0c597468(uVar1,0xff,0);
  func_0x0c597468(uVar1,0xff,0x20000);
  func_0x0c597018(uVar1,0,0x30000);
  func_0x0c5964b8(uVar1,2);
  func_0x0c596248(uVar1,0xd2);
  func_0x0c596888(uVar1,10,0);
  func_0x0c596db8(0x43870000,uVar1);
  (*(code *)0x1c02afdd)(uVar1,2,0,0x46);
  return;
}


