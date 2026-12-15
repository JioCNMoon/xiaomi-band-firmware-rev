// FUN_0c61d924 @ 0xc61d924  (thumb)

void FUN_0c61d924(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c597408();
  if (iVar1 != 0) {
    func_0x0c5972e8(*(undefined4 *)(iVar1 + 4));
    *(undefined4 *)(iVar1 + 0x18) = 0x100;
    if (*(int *)(iVar1 + 8) != 0) {
      *(undefined1 *)(iVar1 + 0xc) = 2;
      FUN_0c8d9ed4(*(int *)(iVar1 + 8),2);
      FUN_0c8d9d04(*(undefined4 *)(iVar1 + 8),2);
      FUN_0c8d9d5c(*(undefined4 *)(iVar1 + 8),2);
      FUN_0c8d9db4(*(undefined4 *)(iVar1 + 8),2);
      FUN_0c8d9cb4(*(undefined4 *)(iVar1 + 8),0xffffffff);
    }
    uVar2 = FUN_0c89e6c8(*(undefined4 *)(iVar1 + 4));
    func_0x0c596248(uVar2,0x150,0x1e0);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_1c,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c595fa8(uVar2,0,0);
    func_0x0c597238(uVar2,0,0);
    func_0x0c595b40(uVar2,3);
    func_0x0c5975c0(uVar2,0,0);
    func_0x0c595bc8(uVar2,0,0);
    func_0x0c596568(uVar2,0,0);
    func_0x0c595d88(uVar2,0,0);
    uVar3 = FUN_0ca41974(0x2cc4a2c4);
    FUN_0c5f96d8(uVar2,uVar3,0,0,0);
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar3,0x144,0x200007d1);
    func_0x0c5966a0(uVar3,0xffffff,0);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    uVar4 = FUN_0ca41974(0x2cc4c798);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,2,0,0x68);
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar3,0x144,0x200007d1);
    uStack_24 = CONCAT13(uStack_24._3_1_,0xcc0000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0xcccc);
    func_0x0c5966a0(uVar3,uStack_24,0);
    uVar4 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    uVar4 = FUN_0ca41974(0x2cc4c7b0);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,2,0,0xa0);
    uVar2 = FUN_0c8753e0(uVar2);
    func_0x0c596248(uVar2,0x148,0x58);
    func_0x0c597238(uVar2,100,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x470000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0x88ff);
    func_0x0c5964d0(uVar2,uStack_28,0);
    func_0x0c596ac8(uVar2,uVar3,0xe,0,0x30);
    uVar3 = FUN_0ca41974(0x2cc4d104);
    FUN_0c8755f8(uVar2,uVar3);
    (*(code *)0x2c6c0d)(uVar2,0xc61d909,4,iVar1);
    return;
  }
  return;
}


