// FUN_0c7d5734 @ 0xc7d5734  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d5792: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d57de: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d5796) */
/* WARNING: Removing unreachable block (ram,0x0c7d57e2) */

void FUN_0c7d5734(void)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  
  uVar1 = func_0x0c596200();
  func_0x0c596308(uVar1,0x200e6dd8,2);
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c596690(uVar1,2,0);
  func_0x0c596d18(uVar1,8,0);
  func_0x0c5960e8(uVar1,5,0);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x330000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x3333);
  func_0x0c596710(uVar1,uStack_24,0);
  (*(code *)0x1c02afdd)(uVar1,1,0x18,0x177);
  return;
}


