// FUN_0c61e2f8 @ 0xc61e2f8  (thumb)

/* WARNING: Possible PIC construction at 0x0c61e4c2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c61e4c6) */

void FUN_0c61e2f8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = iRam20105d1c;
  if ((iRam20105d1c != 0) && (iVar3 = *(int *)(iRam20105d1c + 4), iVar3 != 0)) {
    piVar1 = (int *)(iRam20105d1c + 8);
    *(undefined1 *)(iRam20105d1c + 0xc) = 2;
    if (*piVar1 != 0) {
      FUN_0c8d9ed4(*piVar1,2);
      if (*(int *)(iVar2 + 8) != 0) {
        FUN_0c8d9db4(*(int *)(iVar2 + 8),2);
        FUN_0c8d9cb4(*(undefined4 *)(iVar2 + 8),0xffffffff);
      }
      iVar3 = *(int *)(iVar2 + 4);
    }
    func_0x0c5972e8(iVar3);
    *(undefined4 *)(iVar2 + 0x18) = 0;
    uVar7 = *(undefined4 *)(iVar2 + 4);
    uVar4 = FUN_0ca41974(0x2cc4a2c4);
    FUN_0c5f96d8(uVar7,uVar4,0,0,0);
    uVar4 = func_0x0c595bb0(*(undefined4 *)(iVar2 + 4));
    func_0x0c5964b8(uVar4,0x10);
    uVar7 = func_0x0c596de8(*(undefined4 *)(iVar2 + 4));
    func_0x0c596248(uVar4,uVar7,0x200007d1);
    func_0x0c596f60(uVar4,0,0);
    func_0x0c595fa8(uVar4,0,0);
    func_0x0c5975c0(uVar4,0,0);
    func_0x0c595bc8(uVar4,0,0);
    func_0x0c596568(uVar4,0,0);
    func_0x0c595d88(uVar4,0,0);
    uVar7 = func_0x0c597170(uVar4);
    func_0x0c596248(uVar7,0x148,0x200007d1);
    uVar5 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar7,uVar5,0);
    func_0x0c595b38(uVar7,2,0);
    func_0x0c596868(uVar7,0xff,0);
    uVar5 = FUN_0ca41974(0x2cc4c93c);
    func_0x0c595c20(uVar7,uVar5);
    func_0x0c597290(uVar7,2,0,0x4e);
    uVar5 = func_0x0c597170(uVar4);
    func_0x0c596248(uVar5,0x148,0x200007d1);
    uVar6 = FUN_0c909348(0x20119ecc);
    func_0x0c595d58(uVar5,uVar6,0);
    func_0x0c595b38(uVar5,2,0);
    func_0x0c596868(uVar5,0xff,0);
    func_0x0c5966a0(uVar5,0xcccccc,0);
    uVar6 = FUN_0ca41974(0x2cc4c94c);
    func_0x0c595c20(uVar5,uVar6);
    func_0x0c596ac8(uVar5,uVar7,0xe,0,8);
    uVar4 = FUN_0c8753e0(uVar4);
    func_0x0c596248(uVar4,0x148,0x58);
    func_0x0c597238(uVar4,100,0);
    func_0x0c5964d0(uVar4,0x4788ff,0);
    uVar7 = FUN_0ca41974(0x2cc4c960);
    FUN_0c8755f8(uVar4,uVar7);
    func_0x0c596ac8(uVar4,uVar5,0xe,0,0x17);
    (*(code *)0x2c6c0d)(uVar4,0xc61d8c9,7,iVar2);
    return;
  }
  return;
}


