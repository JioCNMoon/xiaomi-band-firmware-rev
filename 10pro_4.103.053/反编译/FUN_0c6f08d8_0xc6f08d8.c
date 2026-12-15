// FUN_0c6f08d8 @ 0xc6f08d8  (thumb)

void FUN_0c6f08d8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uStack_124;
  undefined4 auStack_120 [65];
  
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc76658,0x2cc0608c);
    return;
  }
  if (piRam20109ab8 != (int *)0x0) {
    return;
  }
  uVar7 = param_3[1];
  FUN_0ca4ef40(6,0,0x2cc765cc,0x2cc0608c,0x2cdd47cc,uVar7);
  piVar1 = (int *)func_0x0c596910(8);
  piRam20109ab8 = piVar1;
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0c6eee50();
    piVar6 = piRam20109ab8;
    *piVar1 = iVar2;
    iVar2 = *piVar6;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0xc))(iVar2,&UNK_0c6f0919,param_2,0);
      (**(code **)(*piRam20109ab8 + 0x10))(*piRam20109ab8,1);
    }
    FUN_0ca4ef40(6,0,0x2cc75284,0x2cc0608c,0x2cdd47cc,*param_3);
    iVar2 = func_0x0c597140(*param_3,0x2cc765f0);
    if ((iVar2 == 0) && (iVar2 = (**(code **)(iRam200eb21c + 0xc))(0x2cc76600), iVar2 != 0)) {
      FUN_0ca4ef40(6,0,0x2cc76618,0x2cc0608c,0x2cdd47cc,*(undefined4 *)(iVar2 + 0x10));
      if (*(int *)(iVar2 + 0x10) == 0) {
        piRam20109ab8[1] = 0;
      }
      else {
        iVar3 = func_0x0c5975d8();
        piVar1 = piRam20109ab8;
        iVar3 = func_0x0c596660(iVar3 + 1);
        piVar6 = piRam20109ab8;
        piVar1[1] = iVar3;
        iVar3 = piVar6[1];
        if (iVar3 != 0) {
          uVar7 = *(undefined4 *)(iVar2 + 0x10);
          iVar2 = func_0x0c5975d8(uVar7);
          func_0x0c596958(iVar3,uVar7,iVar2 + 1);
        }
      }
    }
    else {
      piVar1 = piRam20109ab8;
      iVar2 = *piRam20109ab8;
      if (iVar2 == 0) {
        iVar2 = func_0x0c596660(0x28);
        piVar6 = piRam20109ab8;
        piVar1[1] = iVar2;
        if (piVar6[1] != 0) {
          func_0x0c596958(piVar6[1],0x2cc75074,0x28);
        }
      }
      else {
        (**(code **)(iVar2 + 0x14))(iVar2,*param_3,auStack_120,0,0x100);
        iVar2 = FUN_0ca53f70(auStack_120,0);
        piVar1 = piRam20109ab8;
        if (iVar2 == 0) {
          iVar2 = FUN_0ca4e878(auStack_120);
          piVar1[1] = iVar2;
        }
        else {
          iVar2 = func_0x0c596660(0x28);
          piVar6 = piRam20109ab8;
          piVar1[1] = iVar2;
          iVar2 = piVar6[1];
          if (iVar2 != 0) {
            func_0x0c596958(iVar2,0x2cc75074,0x28);
            piVar6 = piRam20109ab8;
          }
          (**(code **)(*piVar6 + 0x18))(*piVar6,*param_3);
        }
      }
    }
    func_0x0c595d88(param_2,0x1e,0);
    func_0x0c595b40(param_2,2);
    uVar7 = func_0x0c5965a8(param_2);
    FUN_0c6fa074(uVar7,piRam20109ab8[1],0x50);
    func_0x0c597290(uVar7,2,0,0x18);
    uVar7 = func_0x0c597170(param_2);
    func_0x0c5975b8(uVar7,0x144,0);
    func_0x0c596708(uVar7,0xff,0);
    func_0x0c595c20(uVar7,param_3[4]);
    func_0x0c597290(uVar7,2,0,0x80);
    uVar4 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar7,uVar4,0);
    func_0x0c5974f0(uVar7);
    iVar2 = func_0x0c596fa0(uVar7);
    iVar3 = FUN_0c909348(0x2011a0e8);
    if (iVar2 <= *(int *)(iVar3 + 0xc)) {
      func_0x0c595b38(uVar7,2,0);
    }
    uVar4 = func_0x0c597170(param_2);
    func_0x0c5975b8(uVar4,0x144,0);
    uVar5 = FUN_0c909348(0x20119e6c);
    func_0x0c595d58(uVar4,uVar5,0);
    uVar5 = FUN_0ca41974(0x2cc76630);
    func_0x0c595c20(uVar4,uVar5);
    auStack_120[0] = CONCAT13(auStack_120[0]._3_1_,0xe50000);
    auStack_120[0] = CONCAT22(auStack_120[0]._2_2_,0xe5e5);
    func_0x0c5966a0(uVar4,auStack_120[0],0);
    func_0x0c596ac8(uVar4,uVar7,0xe,0,8);
    func_0x0c5974f0(uVar4);
    iVar2 = func_0x0c596fa0(uVar4);
    iVar3 = FUN_0c909348(0x20119e6c);
    if (iVar2 <= *(int *)(iVar3 + 0xc)) {
      func_0x0c595b38(uVar4,2,0);
    }
    uVar7 = func_0x0c597170(param_2);
    func_0x0c5964c0(uVar7,0x144);
    uVar5 = FUN_0ca41974(0x2cc76648);
    func_0x0c595c20(uVar7,uVar5);
    func_0x0c596ac8(uVar7,uVar4,0xe,0,0x10);
    FUN_0c909364(uVar7,0x20119f5c,0xff,0);
    uStack_124 = CONCAT13(uStack_124._3_1_,0x990000);
    uStack_124 = CONCAT22(uStack_124._2_2_,0x9999);
    func_0x0c5966a0(uVar7,uStack_124,0);
    func_0x0c595b38(uVar7,2,0);
    uVar4 = FUN_0ca41974(uRam2cdc3e14);
    uVar4 = FUN_0c6f8230(param_2,uVar4);
    func_0x0c595e50(uVar4,0xc6f04b1,4,0);
    func_0x0c596ac8(uVar4,uVar7,0xe,0,0x18);
    func_0x0c5974f0(param_2);
    iVar2 = func_0x0c597610(uVar4);
    if (0 < 0x1dc - iVar2) {
      iVar3 = func_0x0c597850(uVar4);
      (*(code *)0x1c02acdd)(uVar4,iVar3 + (0x1dc - iVar2));
      return;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc765b0,0x2cc0608c,0x2cdd47cc,uVar7);
  return;
}


