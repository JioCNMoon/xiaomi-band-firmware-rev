// mutil_modal_send_cb @ 0xc846888  (thumb)

void mutil_modal_send_cb(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbb6dc,0x2ccbb310,0x2cdef868);
  }
  else {
    if (iRam20116120 == 0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdef868);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc7dc90,0x2ccbb310,0x2cdef868);
    uRam20116118 = 1;
    piVar1 = (int *)func_0x0c596910(0x19c);
    piRam2011611c = piVar1;
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccbb35c,0x2ccbb310,0x2cdef868);
      uRam20116118 = 0;
      return;
    }
    *piVar1 = param_1;
    iVar2 = FUN_0c89e6c8(param_1);
    piVar1[1] = iVar2;
    FUN_0c89e70c(iVar2,1);
    func_0x0c596248(piVar1[1],0x150,0x1e0);
    func_0x0c597288(piVar1[1],0);
    iVar2 = piVar1[1];
    func_0x0c5975c0(iVar2,0);
    func_0x0c595bc8(iVar2,0);
    func_0x0c596568(iVar2,0);
    func_0x0c595d88(iVar2,0);
    func_0x0c597290(piVar1[1],1,0);
    func_0x0c596f60(piVar1[1],0);
    func_0x0c596078(piVar1[1],0xc);
    func_0x0c595b40(piVar1[1],0);
    func_0x0c5964b8(piVar1[1],0x20);
    iVar2 = piVar1[1];
    uVar3 = FUN_0ca41974(0x2ccbb688);
    iVar2 = FUN_0c5f96d8(iVar2,uVar3,0,0,0);
    piVar1[2] = iVar2;
    func_0x0c596f60(iVar2,0,0);
    iVar2 = func_0x0c597210(piVar1[2],0xffffffff);
    if (iVar2 != 0) {
      func_0x0c5966a0(iVar2,0xffffff,0);
    }
    iVar2 = 0x52;
    piVar5 = piVar1;
    do {
      while (piVar5[3] == 0) {
        iVar4 = FUN_0c874890(piVar1[1]);
        piVar5[3] = iVar4;
        func_0x0c597338(0);
        func_0x0c596248(piVar5[3],0x130,0x28);
        func_0x0c597290(piVar5[3],2,0,iVar2);
        func_0x0c596f60(piVar5[3],0,0);
        func_0x0c5964b8(piVar5[3],0x10);
        func_0x0c5964b8(piVar5[3],0x20);
        iVar4 = func_0x0c5965a8(piVar5[3]);
        piVar5[6] = iVar4;
        func_0x0c596248(iVar4,0x28);
        iVar4 = func_0x0c597170(piVar5[3]);
        piVar5[5] = iVar4;
        FUN_0c909364(iVar4,0x20119f5c,0xff,0);
        func_0x0c5964c0(piVar5[5],100);
        iVar4 = func_0x0c597170(piVar5[3]);
        piVar5[4] = iVar4;
        FUN_0c909364(iVar4,0x20119f5c,0xff,0);
        func_0x0c596248(piVar5[4],0x9c,0x28);
        piVar5 = piVar5 + 4;
        func_0x0c597338(1);
        iVar2 = iVar2 + 0x44;
        if (piVar5 == piVar1 + 100) goto LAB_0c846a60;
      }
      piVar5 = piVar5 + 4;
      iVar2 = iVar2 + 0x44;
    } while (piVar5 != piVar1 + 100);
LAB_0c846a60:
    func_0x0c595d88(piVar1[1],0xc,0);
    FUN_0ca4ef40(6,0,0x2ccbb700,0x2ccbb310,0x2cdef868);
  }
  return;
}


