// FUN_0c69e5d8 @ 0xc69e5d8  (thumb)

void FUN_0c69e5d8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (piRam20108b58 == (int *)0x0) {
    uVar2 = 0x2cc52434;
  }
  else {
    iVar4 = *piRam20108b58;
    if ((iVar4 == 0) || (*(int *)(iVar4 + 0x34) != 0)) {
      return;
    }
    iVar1 = FUN_0c6a3538();
    if (iVar1 == 0) {
      uVar2 = 0x2cc657f0;
    }
    else {
      iVar1 = func_0x0c595bb0(*(undefined4 *)(iVar1 + 4));
      if (iVar1 != 0) {
        func_0x0c596248(iVar1,0x150,0x1e0);
        func_0x0c597290(iVar1,2,0,0);
        uStack_48 = uStack_48 & 0xff000000;
        func_0x0c5964d0(iVar1,uStack_48,0);
        func_0x0c596f60(iVar1,0xff,0);
        func_0x0c5975c0(iVar1,0,0);
        func_0x0c595bc8(iVar1,0,0);
        func_0x0c596568(iVar1,0,0);
        func_0x0c595d88(iVar1,0,0);
        func_0x0c597288(iVar1,0,0);
        func_0x0c597238(iVar1,0,0);
        func_0x0c5964b8(iVar1,0x10);
        *(int *)(iVar4 + 0x34) = iVar1;
        uVar2 = func_0x0c5965a8(iVar1);
        func_0x0c5963e8(uVar2,0x2cc651c0);
        func_0x0c597290(uVar2,2,0,0x18);
        func_0x0c596cf0(uVar2,2);
        func_0x0c595e50(uVar2,0xc69d9f5,7,9);
        uVar2 = func_0x0c597170(iVar1);
        uVar3 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(uVar2,uVar3,0);
        func_0x0c5966a0(uVar2,0xffffff,0);
        func_0x0c5964c0(uVar2,0x130);
        func_0x0c596ca0(uVar2,0);
        func_0x0c595b38(uVar2,2,0);
        uVar3 = FUN_0ca41974(uRam2cdcb9d8);
        func_0x0c595c20(uVar2,uVar3);
        func_0x0c597290(uVar2,2,0,0x68);
        uVar2 = func_0x0c5965a8(iVar1);
        func_0x0c5963e8(uVar2,0x2cc657f8);
        func_0x0c597290(uVar2,2,0,0x93);
        uVar2 = func_0x0c597170(iVar1);
        uVar3 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar2,uVar3,0);
        func_0x0c5966a0(uVar2,0x999999,0);
        func_0x0c5964c0(uVar2,0x146);
        func_0x0c596ca0(uVar2,3);
        func_0x0c595b38(uVar2,2,0);
        uVar3 = FUN_0ca41974(0x2cc589c4);
        func_0x0c595c20(uVar2,uVar3);
        func_0x0c597290(uVar2,2,0,0x134);
        uVar2 = FUN_0c8753e0(iVar1);
        FUN_0c875670(uVar2,0);
        func_0x0c596248(uVar2,0x144,0x50);
        func_0x0c597238(uVar2,0x28,0);
        uStack_3c = CONCAT13(uStack_3c._3_1_,0x330000);
        uStack_3c = CONCAT22(uStack_3c._2_2_,0x3333);
        func_0x0c5964d0(uVar2,uStack_3c,0);
        func_0x0c596f60(uVar2,0xff,0);
        uVar3 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar2,uVar3,0);
        uVar3 = FUN_0ca41974(0x2cc589d4);
        FUN_0c8755f8(uVar2,0x2cbe8de4,uVar3);
        iVar4 = func_0x0c597210(uVar2,0);
        if (iVar4 != 0) {
          func_0x0c5966a0(iVar4,0xffffff,0);
        }
        func_0x0c595e50(uVar2,&UNK_0c69f2b9,7,0);
        func_0x0c597290(uVar2,2,0,0x184);
        if (piRam20108b58[1] != 0) {
          func_0x0c595ea0();
        }
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_34 = 4;
        uStack_24 = 0;
        FUN_0c8fb0e8(&uStack_34);
        return;
      }
      uVar2 = 0x2cca7700;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf39c,uVar2);
  return;
}


