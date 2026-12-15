// FUN_0c72193c @ 0xc72193c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7217ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c721884: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7217f0) */
/* WARNING: Removing unreachable block (ram,0x0c721888) */

void FUN_0c72193c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  func_0x0c5972e8(*puRam2010beec);
  puVar1 = puRam2010beec;
  puRam2010beec[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  (*(code *)*puRam200eade4)(puVar1[4],1);
  uVar2 = func_0x0c5966b8(*puRam2010beec);
  func_0x0c596948(0,0x43b40000);
  uStack_24 = CONCAT13(uStack_24._3_1_,0x270000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0x7af7);
  func_0x0c596068(uVar2,uStack_24,0x20000);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x70000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0x2c59);
  func_0x0c596068(uVar2,uStack_20,0);
  func_0x0c597468(uVar2,0xff,0);
  func_0x0c597468(uVar2,0xff,0x20000);
  func_0x0c597018(uVar2,0,0x30000);
  func_0x0c5964b8(uVar2,2);
  func_0x0c596248(uVar2,0xd2);
  func_0x0c596888(uVar2,10,0);
  func_0x0c596db8(0x43870000,uVar2);
  (*(code *)0x1c02afdd)(uVar2,2,0,0x46);
  return;
}


