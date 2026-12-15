// FUN_0c8559cc @ 0xc8559cc  (thumb)

/* WARNING: Possible PIC construction at 0x0c90cdb4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c90cdb8) */

void FUN_0c8559cc(void)

{
  undefined4 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iRam20116604 = FUN_0c8753e0();
  func_0x0c596248(iRam20116604,0xa0,0x58);
  func_0x0c597238(iRam20116604,100,0);
  uStack_18 = CONCAT13(uStack_18._3_1_,0x470000);
  uStack_18 = CONCAT22(uStack_18._2_2_,0x88ff);
  func_0x0c5964d0(iRam20116604,uStack_18,0);
  uStack_14 = CONCAT13(uStack_14._3_1_,0xc0000);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x6ee6);
  func_0x0c5964d0(iRam20116604,uStack_14,0x20);
  uVar1 = func_0x0c5965a8(iRam20116604);
  func_0x0c5963e8(uVar1,0x2ccaae68);
  func_0x0c597290(uVar1,9,0);
  func_0x0c596cf0(iRam20116604,2);
  func_0x0c595e50(iRam20116604,&UNK_0c855cb1,7);
  if (iRam20116604 != 0) {
    (*(code *)0x2c4505)(iRam20116604,0x2011a5b8,0);
    return;
  }
  return;
}


