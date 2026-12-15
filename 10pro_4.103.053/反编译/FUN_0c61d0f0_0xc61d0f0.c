// FUN_0c61d0f0 @ 0xc61d0f0  (thumb)

/* WARNING: Possible PIC construction at 0x0c61d2be: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c61d2c2) */

void FUN_0c61d0f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c597408();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x21) = 1;
    uVar6 = *(undefined4 *)(iVar1 + 4);
    iVar2 = FUN_0c8d95a0(0x2cc4b6bc);
    *(int *)(iVar1 + 0x1c) = iVar2;
    if (iVar2 != 0) {
      FUN_0c8d9db4(iVar2,2);
      FUN_0c8d9d04(*(undefined4 *)(iVar1 + 0x1c),1);
      FUN_0c8d9d5c(*(undefined4 *)(iVar1 + 0x1c),1);
      FUN_0c8d9b98(*(undefined4 *)(iVar1 + 0x1c),0);
    }
    uVar3 = func_0x0c595bb0(uVar6);
    FUN_0c909258();
    func_0x0c5975c0(uVar3,0);
    func_0x0c595bc8(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0);
    uVar6 = func_0x0c596de8(uVar6);
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c596248(uVar3,uVar6,0x200007d1);
    func_0x0c595b40(uVar3,2);
    uVar6 = func_0x0c597170(uVar3);
    func_0x0c596248(uVar6,0x144,0x200007d1);
    uVar4 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar6,uVar4,0);
    func_0x0c595b38(uVar6,2,0);
    func_0x0c596868(uVar6,0xff,0);
    uVar4 = FUN_0ca41974(0x2cc4c6d0);
    func_0x0c595c20(uVar6,uVar4);
    func_0x0c597290(uVar6,2,0,0x32);
    uVar4 = func_0x0c597170(uVar3);
    func_0x0c596248(uVar4,0x144,0x200007d1);
    uVar5 = FUN_0c909348(0x20119ecc);
    func_0x0c595d58(uVar4,uVar5,0);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596868(uVar4,0xff,0);
    uVar5 = FUN_0ca41974(0x2cc4c6e0);
    func_0x0c595c20(uVar4,uVar5);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x990000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x9999);
    func_0x0c5966a0(uVar4,uStack_24,0);
    func_0x0c596ac8(uVar4,uVar6,0xe,0,8);
    uVar6 = FUN_0c8753e0(uVar3);
    func_0x0c596248(uVar6,0x148,0x58);
    func_0x0c597238(uVar6,100,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x470000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x88ff);
    func_0x0c5964d0(uVar6,uStack_28,0);
    uVar3 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar6,uVar3,0);
    func_0x0c595b38(uVar6,2,0);
    func_0x0c596868(uVar6,0xff,0);
    uVar3 = FUN_0ca41974(0x2cc4d104);
    FUN_0c8755f8(uVar6,uVar3);
    func_0x0c597290(uVar6,2,0,0x124);
    (*(code *)0x2c6c0d)(uVar6,0xc61ce6d,7,iVar1);
    return;
  }
  return;
}


