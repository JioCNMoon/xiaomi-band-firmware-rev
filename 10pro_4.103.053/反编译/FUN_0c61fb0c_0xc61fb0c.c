// FUN_0c61fb0c @ 0xc61fb0c  (thumb)

void FUN_0c61fb0c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_44;
  
  if ((param_2 != 0) &&
     (((iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc4cab4), iVar1 == 0 ||
       (*(int *)(iVar1 + 0x44) == 0)) &&
      (piVar2 = (int *)func_0x0c596910(0x30), piVar2 != (int *)0x0)))) {
    iVar1 = FUN_0c61a6e8();
    *piVar2 = iVar1;
    if (iVar1 == 0) {
      (*(code *)0x1c066089)(piVar2);
      return;
    }
    uVar3 = func_0x0c595bb0(param_2);
    func_0x0c596248(uVar3,0x150,0x1e0);
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c5975c0(uVar3,0);
    func_0x0c595bc8(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0);
    func_0x0c597288(uVar3,0);
    func_0x0c596f60(uVar3,0);
    if (param_1 == 0) {
      func_0x0c595e50(uVar3,0xc61fa31,0x27,piVar2);
    }
    iVar1 = func_0x0c595bb0(uVar3);
    piVar2[1] = iVar1;
    func_0x0c596248(iVar1,0x150,0x1e0);
    func_0x0c5964b8(iVar1,0x10);
    func_0x0c5975c0(iVar1,0);
    func_0x0c595bc8(iVar1,0);
    func_0x0c596568(iVar1,0);
    func_0x0c595d88(iVar1,0);
    func_0x0c597288(iVar1,0);
    func_0x0c5964d0(iVar1,0x1677ff,0);
    func_0x0c596f60(iVar1,0xff,0);
    iVar4 = func_0x0c597170(iVar1);
    piVar2[2] = iVar4;
    func_0x0c596248(iVar4,0x130,0x200007d1);
    FUN_0c90948c(piVar2[2]);
    iVar4 = piVar2[2];
    uVar5 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(iVar4,uVar5,0);
    func_0x0c595b38(piVar2[2],2,0);
    func_0x0c5966a0(piVar2[2],0xffffff,0);
    func_0x0c596868(piVar2[2],0xff,0);
    iVar4 = piVar2[2];
    uVar5 = FUN_0ca41974(0x2cc4cb10);
    func_0x0c595c20(iVar4,uVar5);
    func_0x0c597290(piVar2[2],2,0,0xe);
    iVar4 = func_0x0c595bb0(iVar1);
    piVar2[3] = iVar4;
    func_0x0c5964b8(iVar4,0x10);
    func_0x0c5964d0(iVar4,0xffffff,0);
    func_0x0c596f60(iVar4,0xff,0);
    func_0x0c597288(iVar4,0);
    func_0x0c596248(iVar4,0x110);
    func_0x0c597238(iVar4,0x10,0);
    func_0x0c597290(iVar4,2,0,0x68);
    func_0x0c596cf0(iVar4,2);
    func_0x0c595e50(iVar4,0xc61f2bd,7,piVar2);
    iVar4 = func_0x0c595bb0(iVar1);
    piVar2[4] = iVar4;
    func_0x0c597208(iVar4,0);
    func_0x0c596248(iVar4,0x13e,0xc6);
    func_0x0c5975c0(iVar4,0);
    func_0x0c595bc8(iVar4,0);
    func_0x0c596568(iVar4,0);
    func_0x0c595d88(iVar4,0);
    func_0x0c595d88(iVar4,5,0);
    func_0x0c596568(iVar4,5,0);
    func_0x0c597290(iVar4,2,0,0x8c);
    func_0x0c595b40(iVar4,0);
    func_0x0c597288(iVar4,0);
    func_0x0c597238(iVar4,0);
    func_0x0c5964d0(iVar4,0x1677ff,0);
    func_0x0c596f60(iVar4,0xff,0);
    func_0x0c5964b8(iVar4,0x10);
    func_0x0c596cf0(iVar4,1);
    iVar6 = func_0x0c595bb0(iVar4);
    piVar2[5] = iVar6;
    func_0x0c5964b8(iVar6,0x10);
    func_0x0c5964d0(iVar6,0xffffff,0);
    func_0x0c596f60(iVar6,0xff,0);
    func_0x0c597238(iVar6,0x14,0);
    func_0x0c596248(iVar6,0x13e,0xa0);
    func_0x0c597288(iVar6,0);
    func_0x0c5975c0(iVar6,0);
    func_0x0c595bc8(iVar6,0);
    func_0x0c596568(iVar6,0);
    func_0x0c595d88(iVar6,0);
    func_0x0c597290(iVar6,1,0);
    func_0x0c596cf0(iVar6,2);
    func_0x0c595e50(iVar6,0xc61f6b9,7,piVar2);
    iVar4 = func_0x0c597170(iVar4);
    piVar2[6] = iVar4;
    func_0x0c596248(iVar4,0x14a,0x20);
    func_0x0c596ac8(piVar2[6],iVar6,0xe,0,6);
    iVar4 = piVar2[6];
    uVar5 = FUN_0c909348(0x20119f44);
    func_0x0c595d58(iVar4,uVar5,0);
    func_0x0c5966a0(piVar2[6],0xffffff,0);
    func_0x0c596868(piVar2[6],0xff,0);
    func_0x0c595b38(piVar2[6],2,0);
    iVar4 = func_0x0c597170(iVar1);
    piVar2[8] = iVar4;
    func_0x0c596248(iVar4,0x144,0x200007d1);
    FUN_0c90948c(piVar2[8]);
    iVar4 = piVar2[8];
    uVar5 = FUN_0c909348(0x20119fa4);
    func_0x0c595d58(iVar4,uVar5,0);
    func_0x0c595b38(piVar2[8],2,0);
    iVar4 = piVar2[8];
    uVar5 = FUN_0ca41974(0x2cc4cb38);
    func_0x0c595c20(iVar4,uVar5);
    func_0x0c597290(piVar2[8],2,0,0x18);
    func_0x0c596cf0(piVar2[8],1);
    iVar4 = func_0x0c597170(iVar1);
    piVar2[9] = iVar4;
    func_0x0c5964c0(iVar4,0x144);
    iVar4 = piVar2[9];
    uVar5 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar4,uVar5,0);
    func_0x0c595b38(piVar2[9],2,0);
    FUN_0c90948c(piVar2[9]);
    iVar4 = piVar2[9];
    uVar5 = FUN_0ca41974(0x2cc4cb4c);
    func_0x0c595c20(iVar4,uVar5);
    func_0x0c596ac8(piVar2[9],piVar2[8],0xe,0,8);
    func_0x0c596cf0(piVar2[9],1);
    iVar1 = func_0x0c5965a8(iVar1);
    piVar2[7] = iVar1;
    func_0x0c5963e8(iVar1,0x2cc4cb5c);
    func_0x0c596ac8(piVar2[7],piVar2[9],0xe,0,0x18);
    func_0x0c596cf0(piVar2[7],1);
    iVar1 = func_0x0c597170(uVar3);
    piVar2[10] = iVar1;
    func_0x0c596248(iVar1,0x130,0x200007d1);
    uVar5 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar1,uVar5,0);
    func_0x0c595b38(iVar1,2,0);
    func_0x0c596868(iVar1,0xff,0);
    uVar5 = FUN_0ca41974(0x2cc4cb80);
    func_0x0c595c20(iVar1,uVar5);
    func_0x0c597290(iVar1,5,0,0xffffffe4);
    func_0x0c596cf0(iVar1,2);
    func_0x0c595e50(iVar1,0xc61f455,7,piVar2);
    *(undefined1 *)(piVar2 + 0xb) = 0;
    (**(code **)(*piVar2 + 0x98))(*piVar2,0xc61f119,uVar3,piVar2);
    (**(code **)(*piVar2 + 0x88))(*piVar2,0xc61f685,uVar3,piVar2);
    (**(code **)(*piVar2 + 0xa0))(*piVar2,0xc61f649,uVar3,piVar2);
    *(undefined1 *)((int)piVar2 + 0x2d) = 1;
    iStack_44 = param_1;
    if ((param_1 != 0) ||
       (iStack_44 = (**(code **)(iRam200eb21c + 0x58))(0x2cc4cab4), iStack_44 != 0)) {
      *(int **)(iStack_44 + 0x44) = piVar2;
      return;
    }
  }
  return;
}


