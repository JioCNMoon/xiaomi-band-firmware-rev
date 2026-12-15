// mutil_modal_send_cb @ 0xc846889  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mutil_modal_send_cb(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  uVar2 = _DAT_0c846ae8;
  puVar1 = _DAT_0c846ad8;
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c846af4,_DAT_0c846ad0,_DAT_0c846ae8);
  }
  else {
    if (*_DAT_0c846acc == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c846aec,_DAT_0c846ad0,_DAT_0c846ae8);
      return;
    }
    func_0x0ca4ef40(6,0,_DAT_0c846ad4,_DAT_0c846ad0,_DAT_0c846ae8);
    *puVar1 = 1;
    piVar3 = (int *)func_0x0c596910(0x19c);
    *_DAT_0c846adc = piVar3;
    if (piVar3 == (int *)0x0) {
      func_0x0ca4ef40(3,0,_DAT_0c846af0,_DAT_0c846ad0,uVar2);
      *puVar1 = 0;
      return;
    }
    *piVar3 = param_1;
    iVar4 = func_0x0c89e6c8(param_1);
    piVar3[1] = iVar4;
    func_0x0c89e70c(iVar4,1);
    func_0x0c596248(piVar3[1],0x150,0x1e0);
    func_0x0c597288(piVar3[1],0);
    iVar4 = piVar3[1];
    func_0x0c5975c0(iVar4,0);
    func_0x0c595bc8(iVar4,0);
    func_0x0c596568(iVar4,0);
    func_0x0c595d88(iVar4,0);
    func_0x0c597290(piVar3[1],1,0);
    func_0x0c596f60(piVar3[1],0);
    func_0x0c596078(piVar3[1],0xc);
    func_0x0c595b40(piVar3[1],0);
    func_0x0c5964b8(piVar3[1],0x20);
    iVar4 = piVar3[1];
    uVar5 = func_0x0ca41974(_DAT_0c846ae0);
    iVar4 = func_0x0c5f96d8(iVar4,uVar5,0,0,0);
    piVar3[2] = iVar4;
    func_0x0c596f60(iVar4,0,0);
    iVar4 = func_0x0c597210(piVar3[2],0xffffffff);
    if (iVar4 != 0) {
      func_0x0c5966a0(iVar4,0xffffff,0);
    }
    uVar5 = _DAT_0c846af8;
    iVar4 = 0x52;
    piVar7 = piVar3;
    do {
      while (piVar7[3] == 0) {
        iVar6 = func_0x0c874890(piVar3[1]);
        piVar7[3] = iVar6;
        func_0x0c597338(0);
        func_0x0c596248(piVar7[3],0x130,0x28);
        func_0x0c597290(piVar7[3],2,0,iVar4);
        func_0x0c596f60(piVar7[3],0,0);
        func_0x0c5964b8(piVar7[3],0x10);
        func_0x0c5964b8(piVar7[3],0x20);
        iVar6 = func_0x0c5965a8(piVar7[3]);
        piVar7[6] = iVar6;
        func_0x0c596248(iVar6,0x28);
        iVar6 = func_0x0c597170(piVar7[3]);
        piVar7[5] = iVar6;
        func_0x0c909364(iVar6,uVar5,0xff,0);
        func_0x0c5964c0(piVar7[5],100);
        iVar6 = func_0x0c597170(piVar7[3]);
        piVar7[4] = iVar6;
        func_0x0c909364(iVar6,uVar5,0xff,0);
        func_0x0c596248(piVar7[4],0x9c,0x28);
        piVar7 = piVar7 + 4;
        func_0x0c597338(1);
        iVar4 = iVar4 + 0x44;
        if (piVar7 == piVar3 + 100) goto LAB_0c846a60;
      }
      piVar7 = piVar7 + 4;
      iVar4 = iVar4 + 0x44;
    } while (piVar7 != piVar3 + 100);
LAB_0c846a60:
    func_0x0c595d88(piVar3[1],0xc,0);
    func_0x0ca4ef40(6,0,_DAT_0c846ae4,_DAT_0c846ad0,uVar2);
  }
  return;
}


