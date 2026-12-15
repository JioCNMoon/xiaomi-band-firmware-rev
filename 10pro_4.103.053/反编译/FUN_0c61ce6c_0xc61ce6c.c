// FUN_0c61ce6c @ 0xc61ce6c  (thumb)

void FUN_0c61ce6c(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (iVar6 = *piVar1, iVar6 != 0)) {
    if (piVar1[7] != 0) {
      FUN_0c8d9c34();
      FUN_0c8d961c(piVar1[7]);
      iVar6 = *piVar1;
      piVar1[7] = 0;
    }
    *(undefined1 *)((int)piVar1 + 0x21) = 0;
    (**(code **)(iVar6 + 0x28))(iVar6);
    iVar7 = piVar1[1];
    *(undefined1 *)(piVar1 + 8) = 0;
    func_0x0c5972e8(iVar7);
    iVar6 = FUN_0c8d95a0(0x2cc4b6bc);
    piVar1[7] = iVar6;
    if (iVar6 != 0) {
      FUN_0c8d9ed4(iVar6,2);
      FUN_0c8d9d04(piVar1[7],2);
      FUN_0c8d9d5c(piVar1[7],2);
      FUN_0c8d9b98(piVar1[7],0);
    }
    uStack_20 = 0x2cbc4d90;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_1c = 0;
    FUN_0c8fb0e8(&uStack_2c);
    uVar2 = FUN_0c89e6c8(iVar7);
    func_0x0c596f60(uVar2,0,0);
    func_0x0c595fa8(uVar2,0,0);
    func_0x0c5975c0(uVar2,0,0);
    func_0x0c595bc8(uVar2,0,0);
    func_0x0c596568(uVar2,0,0);
    func_0x0c595d88(uVar2,0,0);
    func_0x0c596248(uVar2,0x150,0x1e0);
    func_0x0c595b40(uVar2,3);
    uVar3 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar3,0x144,0x200007d1);
    uVar4 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596868(uVar3,0xff,0);
    uVar4 = FUN_0ca41974(0x2cc4c6a8);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,2,0,0x35);
    uVar4 = func_0x0c597170(uVar2);
    func_0x0c596248(uVar4,0x144,0x200007d1);
    uVar5 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(uVar4,uVar5,0);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596868(uVar4,0xff,0);
    uVar5 = FUN_0ca41974(0x2cc4c6c0);
    func_0x0c595c20(uVar4,uVar5);
    uStack_30 = CONCAT13(uStack_30._3_1_,0xcc0000);
    uStack_30 = CONCAT22(uStack_30._2_2_,0xcccc);
    func_0x0c5966a0(uVar4,uStack_30,0);
    func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
    uVar2 = FUN_0c8753e0(uVar2);
    func_0x0c596248(uVar2,0x148,0x58);
    func_0x0c597238(uVar2,100,0);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x470000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x88ff);
    func_0x0c5964d0(uVar2,uStack_34,0);
    uVar3 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c595b38(uVar2,2,0);
    func_0x0c596868(uVar2,0xff,0);
    uVar3 = FUN_0ca41974(0x2cc4d104);
    FUN_0c8755f8(uVar2,uVar3);
    func_0x0c596ac8(uVar2,uVar4,0xe,0,0x35);
    func_0x0c597440(uVar2,4,0);
    func_0x0c595e50(uVar2,0xc61cd89,7,0);
  }
  return;
}


