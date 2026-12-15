// FUN_0c66170c @ 0xc66170c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c66170c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined4 uStack_3a;
  
  iVar6 = iRam20106e6c;
  if ((param_1 != 0) && (iRam20106e6c != 0)) {
    iVar2 = *(int *)(iRam20106e6c + 0x3c);
    *(int *)(iRam20106e6c + 0x30) = param_1;
    *(undefined4 *)(iVar6 + 0x38) = 0xffffffff;
    if ((iVar2 != 0) && (iVar2 = func_0x0c597068(), iVar6 = iRam20106e6c, iVar2 != 0)) {
      FUN_0c87eda8(*(undefined4 *)(iRam20106e6c + 0x3c));
      func_0x0c597748(*(undefined4 *)(iRam20106e6c + 0x3c));
      iVar6 = iRam20106e6c;
      *(undefined4 *)(iRam20106e6c + 0x3c) = 0;
    }
    uVar3 = FUN_0c87e950(param_1);
    func_0x0c597290(uVar3,9,0);
    func_0x0c596e18(auStack_3c,0,0x24);
    uStack_44 = 0x2cc59148;
    uStack_40 = _FUN_0c66191c;
    uStack_3a = 0x2d0058;
    FUN_0c87e98c(uVar3,&uStack_44,1);
    iVar2 = iRam20106e6c;
    *(undefined4 *)(iVar6 + 0x3c) = uVar3;
    func_0x0c597290(*(undefined4 *)(iVar2 + 0x3c),2,0,0x4d);
    FUN_0c87ec6c(*(undefined4 *)(iRam20106e6c + 0x3c),0);
    FUN_0c87eca4(*(undefined4 *)(iRam20106e6c + 0x3c));
    uVar3 = func_0x0c595bb0(param_1);
    func_0x0c596248(uVar3,0x130,0x7e);
    func_0x0c597290(uVar3,5,0,0xffffffd8);
    func_0x0c597288(uVar3,0);
    func_0x0c596f60(uVar3,0);
    func_0x0c5975c0(uVar3,0);
    func_0x0c595bc8(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0);
    func_0x0c595b40(uVar3,0);
    func_0x0c596078(uVar3,0xc);
    uVar3 = func_0x0c597170(uVar3);
    iVar6 = *(int *)(iRam20106e6c + 0xc);
    if (iVar6 == 1) {
      uVar4 = FUN_0ca41990(0x2cc59180,0x2cc59168,*(undefined4 *)(iRam20106e6c + 8));
      func_0x0c5973b8(uVar3,uVar4,*(undefined4 *)(iRam20106e6c + 8));
      iVar6 = iRam20106e6c;
      if (*(int *)(iRam20106e6c + 0x2c) == 0) {
        uVar4 = func_0x0c596ed8(0xc6615cd,2000);
        iVar2 = iRam20106e6c;
        *(undefined4 *)(iVar6 + 0x2c) = uVar4;
        func_0x0c597040(*(undefined4 *)(iVar2 + 0x2c),1);
      }
    }
    else {
      if (iVar6 == 2) {
        uVar5 = 0x2cc59198;
        uVar4 = 0x2cc591b0;
      }
      else if (iVar6 == 3) {
        uVar5 = 0x2cc591c8;
        uVar4 = 0x2cc591e4;
      }
      else {
        uVar5 = 0x2cc59200;
        uVar4 = 0x2cc59218;
      }
      uVar4 = FUN_0ca41990(uVar4,uVar5,*(undefined4 *)(iRam20106e6c + 8));
      func_0x0c5973b8(uVar3,uVar4,*(undefined4 *)(iRam20106e6c + 8));
    }
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar4,0);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c5964c0(uVar3,0x130);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596ca0(uVar3,0);
    func_0x0c597290(uVar3,2,0);
    iVar6 = iRam20106e6c;
    piVar1 = (int *)(iRam20106e6c + 0x28);
    *(undefined4 *)(iRam20106e6c + 0x40) = uVar3;
    if (*piVar1 != 0) {
      func_0x0c596ec8();
      iVar6 = iRam20106e6c;
      *(undefined4 *)(iRam20106e6c + 0x28) = 0;
    }
    *(undefined2 *)(iVar6 + 0x24) = 0;
    uVar3 = func_0x0c596ed8(&UNK_0c661e71,0x50);
    *(undefined4 *)(iVar6 + 0x28) = uVar3;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59108,0x2cc59350,0x2cdcbb80);
  return;
}


