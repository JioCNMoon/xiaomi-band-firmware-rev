// FUN_0c845bd8 @ 0xc845bd8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c845bd8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbb610,0x2ccbb310,0x2cdef828);
  }
  else {
    if (iRam20116114 == 0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdef828);
      return;
    }
    uVar5 = 0x2cdef828;
    FUN_0ca4ef40(6,0,0x2ccbb374,0x2ccbb310,0x2cdef828,0x2cdef828);
    uRam2011610c = 1;
    piRam20116110 = (int *)func_0x0c596910(0x488);
    if (piRam20116110 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccbb634,0x2ccbb310,0x2cdef828,uVar5);
      uRam2011610c = 0;
      return;
    }
    *piRam20116110 = param_1;
    iVar3 = FUN_0c90820c();
    uVar5 = FUN_0ca41974(_FUN_0c845f58);
    piVar1 = piRam20116110;
    iVar4 = FUN_0c5f96d8(param_1,uVar5,0,0,0);
    piVar2 = piRam20116110;
    piVar1[0x120] = iVar4;
    func_0x0c596f60(piVar2[0x120],0,0);
    iVar4 = func_0x0c597210(piRam20116110[0x120],0xffffffff);
    if (iVar4 != 0) {
      func_0x0c5966a0(iVar4,0xffffff,0);
    }
    piVar1 = piRam20116110;
    iVar4 = func_0x0c595da8(param_1);
    piVar2 = piRam20116110;
    piVar1[0x11f] = iVar4;
    func_0x0c596248(piVar2[0x11f],0x130,0xf4);
    func_0x0c597290(piRam20116110[0x11f],2,0,0x52);
    func_0x0c596f60(piRam20116110[0x11f],0);
    func_0x0c597288(piRam20116110[0x11f],0);
    iVar4 = piRam20116110[0x11f];
    func_0x0c5975c0(iVar4,0);
    func_0x0c595bc8(iVar4,0);
    func_0x0c596568(iVar4,0);
    func_0x0c595d88(iVar4,0);
    func_0x0c596078(piRam20116110[0x11f],0xc);
    func_0x0c595b40(piRam20116110[0x11f],0);
    func_0x0c5964b8(piRam20116110[0x11f],0x20);
    func_0x0c596128(piRam20116110[0x11f],1);
    func_0x0c596f00(piRam20116110[0x11f],0x1c,0);
    func_0x0c5963b0(piRam20116110[0x11f],0);
    if (iVar3 == 0) {
      do {
        iVar4 = func_0x0c596010(piRam20116110[0x11f]);
        func_0x0c597388();
        func_0x0c596248(iVar4,0x130,0x28);
        func_0x0c597238(iVar4,0);
        func_0x0c5964d0(iVar4,0xffffff,0);
        func_0x0c596f60(iVar4,0);
        func_0x0c5975c0(iVar4,0);
        func_0x0c595bc8(iVar4,0);
        func_0x0c596568(iVar4,0);
        func_0x0c595d88(iVar4,0);
        func_0x0c596cf0(iVar4,1);
        piVar1 = piRam20116110;
        piRam20116110[iVar3 + 5] = iVar4;
        iVar4 = FUN_0c874890(iVar4);
        piVar2 = piRam20116110;
        piVar1[iVar3 + 1] = iVar4;
        iVar4 = func_0x0c5965a8(piVar2[iVar3 + 1]);
        piVar1 = piRam20116110;
        piVar2[iVar3 + 9] = iVar4;
        func_0x0c596248(piVar1[iVar3 + 9],0x28);
        func_0x0c597290(piRam20116110[iVar3 + 9],1,0x68,0);
        piVar1 = piRam20116110;
        iVar4 = func_0x0c597170(piRam20116110[iVar3 + 1]);
        piVar2 = piRam20116110;
        piVar1[iVar3 + 0xd] = iVar4;
        func_0x0c5964c0(piVar2[iVar3 + 0xd],0x60);
        FUN_0c909364(piRam20116110[iVar3 + 0xd],0x20119f5c,0xff,0);
        func_0x0c597290(piRam20116110[iVar3 + 0xd],7,0);
        func_0x0c596ca0(piRam20116110[iVar3 + 0xd],3);
        piVar1 = piRam20116110;
        iVar4 = func_0x0c597170(piRam20116110[iVar3 + 1]);
        piVar2 = piRam20116110;
        piVar1[iVar3 + 0xa3] = iVar4;
        func_0x0c5964c0(piVar2[iVar3 + 0xa3],0x9c);
        FUN_0c909364(piRam20116110[iVar3 + 0xa3],0x20119f5c,0xff,0);
        iVar4 = iVar3 + 0xa3;
        iVar3 = iVar3 + 1;
        func_0x0c597290(piRam20116110[iVar4],7,0x94,0);
      } while (iVar3 != 4);
    }
    else {
      iVar3 = 0;
      do {
        iVar4 = func_0x0c596010(piRam20116110[0x11f]);
        func_0x0c597388();
        func_0x0c596248(iVar4,0x130,0x28);
        func_0x0c597238(iVar4,0);
        func_0x0c5964d0(iVar4,0xffffff,0);
        func_0x0c596f60(iVar4,0);
        func_0x0c5975c0(iVar4,0);
        func_0x0c595bc8(iVar4,0);
        func_0x0c596568(iVar4,0);
        func_0x0c595d88(iVar4,0);
        func_0x0c596cf0(iVar4,1);
        piVar1 = piRam20116110;
        piRam20116110[iVar3 + 5] = iVar4;
        iVar4 = FUN_0c874890(iVar4);
        piVar2 = piRam20116110;
        piVar1[iVar3 + 1] = iVar4;
        iVar4 = func_0x0c5965a8(piVar2[iVar3 + 1]);
        piVar1 = piRam20116110;
        piVar2[iVar3 + 9] = iVar4;
        func_0x0c596248(piVar1[iVar3 + 9],0x28);
        func_0x0c597290(piRam20116110[iVar3 + 9],1,0xa0,0);
        piVar1 = piRam20116110;
        iVar4 = func_0x0c597170(piRam20116110[iVar3 + 1]);
        piVar2 = piRam20116110;
        piVar1[iVar3 + 0xd] = iVar4;
        func_0x0c5964c0(piVar2[iVar3 + 0xd],0x60);
        FUN_0c909364(piRam20116110[iVar3 + 0xd],0x20119f5c,0xff,0);
        func_0x0c597290(piRam20116110[iVar3 + 0xd],8,0);
        func_0x0c596ca0(piRam20116110[iVar3 + 0xd],3);
        piVar1 = piRam20116110;
        iVar4 = func_0x0c597170(piRam20116110[iVar3 + 1]);
        piVar2 = piRam20116110;
        piVar1[iVar3 + 0xa3] = iVar4;
        func_0x0c5964c0(piVar2[iVar3 + 0xa3],0x9c);
        FUN_0c909364(piRam20116110[iVar3 + 0xa3],0x20119f5c,0xff,0);
        iVar4 = iVar3 + 0xa3;
        iVar3 = iVar3 + 1;
        func_0x0c597290(piRam20116110[iVar4],7,0);
      } while (iVar3 != 4);
    }
    iVar3 = FUN_0c8753e0(param_1);
    func_0x0c5964d0(iVar3,0xffffff,0);
    func_0x0c596f60(iVar3,0x4c,0);
    func_0x0c596248(iVar3,0x148,0x58);
    func_0x0c597238(iVar3,100,0);
    uVar5 = FUN_0ca41974(_FUN_0c845f60);
    FUN_0c8755f8(iVar3,0x2cbe8de4,uVar5);
    uVar5 = FUN_0c909348(0x20119f74);
    FUN_0c87559c(iVar3,uVar5);
    func_0x0c595b38(iVar3,2,0);
    func_0x0c597290(iVar3,5,0,0xfffffffc);
    func_0x0c5964b8(iVar3,0x400);
    func_0x0c595e50(iVar3,0xc845105,7,0);
    piRam20116110[0x121] = iVar3;
    iVar3 = func_0x0c597298(param_1);
    if (iVar3 != 0) {
      func_0x0c595e50(iVar3,&UNK_0c84615d,9,0);
      func_0x0c595e50(iVar3,&UNK_0c84615d,0xd,0);
      func_0x0c595e50(iVar3,&UNK_0c84615d,0x41,0);
      func_0x0c595e50(iVar3,&UNK_0c84615d,0x43,0);
    }
    FUN_0ca4ef40(6,0,0x2ccbb654,0x2ccbb310,0x2cdef828,0x2cdef828);
  }
  return;
}


