// FUN_0c7ca4a0 @ 0xc7ca4a0  (thumb)

void FUN_0c7ca4a0(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_24;
  
  piVar1 = (int *)FUN_0c7cc768();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde61cc);
  }
  else {
    uVar2 = FUN_0ca41974(0x2cc9aab4);
    iVar3 = FUN_0c5f96d8(param_1,uVar2,0,0,0);
    FUN_0c5f9860(iVar3,0xffffff);
    iVar5 = *(int *)(iVar3 + 0x38);
    iVar3 = *(int *)(iVar3 + 0x40);
    if (iVar5 != 0) {
      FUN_0c909364(iVar5,0x20119f74,0xff,0);
      func_0x0c595c20(iVar5,0x2ccef414);
      piVar1[10] = iVar5;
    }
    if (iVar3 != 0) {
      FUN_0c909364(iVar3,0x20119f74,0xff,0);
    }
    iVar3 = FUN_0c89a438(param_1);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ef10,0x2cc9a444,0x2cde61cc);
      return;
    }
    FUN_0c89a454(iVar3,0x2cc9ab2c);
    func_0x0c597290(iVar3,1,0x10,0x38);
    uVar2 = FUN_0c909348(0x20119cec);
    func_0x0c595d58(iVar3,uVar2,0);
    FUN_0c7ae58c(iVar3);
    piVar1[0x3b] = 0;
    if (piVar1[0x37] != 0) {
      func_0x0c596ec8();
      piVar1[0x37] = 0;
    }
    iVar5 = func_0x0c596ed8(&UNK_0c7cb4e9,1000,iVar3);
    piVar1[0x37] = iVar5;
    FUN_0c89ab14(iVar3,piVar1[0x3b]);
    FUN_0c7ae51c(iVar3);
    iVar3 = func_0x0c597170(param_1);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ef30,0x2cc9a444,0x2cde61cc);
      return;
    }
    FUN_0c909364(iVar3,0x20119cec,0xff,0);
    func_0x0c595c20(iVar3,0x2cd1a488);
    func_0x0c597290(iVar3,1,0x10,0x99);
    FUN_0c7ae58c(iVar3);
    uVar2 = func_0x0c597170(param_1);
    uVar4 = FUN_0ca41990(0x2cc902e4,0x2cc902d0,1);
    func_0x0c595c20(uVar2,uVar4);
    FUN_0c909364(uVar2,0x20119f5c,0xff,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0xaa0000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0xaaaa);
    func_0x0c5966a0(uVar2,uStack_24,0);
    func_0x0c596ac8(uVar2,iVar3,0x15,4,0xfffffff6);
    FUN_0c7ae51c(uVar2);
    if (*piVar1 != 0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    iVar5 = FUN_0c7ac5e4(param_1);
    piVar1[0x15] = iVar5;
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ef50,0x2cc9a444,0x2cde61cc);
    }
    else {
      FUN_0c7ac910(iVar5,*(undefined1 *)((int)piVar1 + 0x105));
      FUN_0c7ac76c(piVar1[0x15],0x2cbd9654);
      FUN_0c7ac8c4(piVar1[0x15],0x2cc9ba34);
      FUN_0c7ac954(piVar1[0x15],0);
      func_0x0c597290(piVar1[0x15],1,0x10,0xfa);
      iVar5 = *piVar1;
      if (iVar5 != 0) {
        (**(code **)(iVar5 + 0x14))(iVar5,0);
        (**(code **)(*piVar1 + 0x1c))(*piVar1,0);
        (**(code **)(*piVar1 + 0x34))(*piVar1,&UNK_0c7ca751,piVar1[0x15],piVar1);
                    /* WARNING: Could not recover jumptable at 0x0c7ca676. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x38))(*piVar1,0xc7ca725,iVar3,piVar1);
        return;
      }
    }
  }
  return;
}


