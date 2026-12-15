// FUN_0c603d00 @ 0xc603d00  (thumb)

/* WARNING: Possible PIC construction at 0x0c603ec8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c603ecc) */

void FUN_0c603d00(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if ((piRam201052fc != (int *)0x0) && (iVar4 = *piRam201052fc, iVar4 != 0)) {
    uVar1 = func_0x0c5965a8(iVar4);
    func_0x0c5963e8(uVar1,0x2cc46ef0);
    func_0x0c596248(uVar1,0x50);
    func_0x0c597290(uVar1,2,0,0x18);
    uVar1 = func_0x0c597170(iVar4);
    func_0x0c596248(uVar1,0x144,0x30);
    func_0x0c597290(uVar1,2,0,0x80);
    func_0x0c595b38(uVar1,2,0);
    FUN_0c909364(uVar1,0x2011a0e8,0xff,0);
    func_0x0c596ca0(uVar1,3);
    uVar2 = FUN_0ca41974(0x2cc46f20);
    func_0x0c595c20(uVar1,uVar2);
    uVar1 = func_0x0c597170(iVar4);
    func_0x0c596248(uVar1,0x144,0x200007d1);
    func_0x0c597290(uVar1,2,0,0xb4);
    FUN_0c909364(uVar1,0x20119ecc,0xff,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0xe50000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0xe5e5);
    func_0x0c5966a0(uVar1,uStack_30,0);
    func_0x0c595b38(uVar1,1,0);
    func_0x0c596ca0(uVar1,0);
    uVar2 = FUN_0ca41974(0x2cc46f30);
    func_0x0c595c20(uVar1,uVar2);
    uVar2 = func_0x0c597170(iVar4);
    func_0x0c596248(uVar2,0x150,0x25);
    func_0x0c596ac8(uVar2,uVar1,0xe,0,0x10);
    uVar1 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar2,uVar1,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
    func_0x0c5966a0(uVar2,uStack_2c,0);
    func_0x0c595b38(uVar2,2,0);
    uVar1 = FUN_0ca41974(0x2cc46f74);
    func_0x0c595c20(uVar2,uVar1);
    uVar1 = FUN_0c8753e0(iVar4);
    uVar3 = FUN_0ca41974(uRam2cdc3e14);
    FUN_0c8755f8(uVar1,uVar3);
    func_0x0c596248(uVar1,0x148,0x58);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x470000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x88ff);
    func_0x0c5964d0(uVar1,uStack_28,0);
    uVar3 = FUN_0c909348(0x20119ec0);
    func_0x0c595d58(uVar1,uVar3,0);
    uVar3 = FUN_0c8753fc(uVar1);
    func_0x0c5964c0(uVar3,0xc0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596ca0(uVar3,3);
    func_0x0c596ac8(uVar1,uVar2,0xe,0,0x10);
    (*(code *)0x2c6c0d)(uVar1,&UNK_0c604141,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc46ed8,0x2cc454b0,0x2cdc5700);
  return;
}


