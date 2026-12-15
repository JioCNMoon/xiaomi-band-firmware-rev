// FUN_0c7caed8 @ 0xc7caed8  (thumb)

void FUN_0c7caed8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_60;
  
  piVar1 = (int *)FUN_0c7cc768();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde618c);
  }
  else {
    if (*piVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc9a444,0x2cde618c);
      return;
    }
    uVar2 = FUN_0ca41974(0x2cc9ed50);
    iVar3 = FUN_0c5f96d8(param_1,uVar2,0,0,0);
    FUN_0c5f9860(iVar3,0xffffff);
    iVar4 = *(int *)(iVar3 + 0x38);
    iVar3 = *(int *)(iVar3 + 0x40);
    if (iVar4 != 0) {
      FUN_0c909364(iVar4,0x20119f74,0xff,0);
      piVar1[9] = iVar4;
    }
    if (iVar3 != 0) {
      FUN_0c909364(iVar3,0x20119f74,0xff,0);
    }
    piVar1[6] = param_1;
    *(undefined1 *)((int)piVar1 + 0xe9) = 0;
    if (piVar1[1] != 0) {
      (**(code **)(*piVar1 + 0x10))();
    }
    auStack_94[0] = (undefined1)piVar1[0x3a];
    iStack_90 = 0;
    (**(code **)(*piVar1 + 0xc))(*piVar1,auStack_94);
    piVar1[1] = iStack_90;
    if (iStack_90 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9f03c,0x2cc9a444,0x2cde618c);
      return;
    }
    iVar3 = FUN_0c87e950(param_1);
    piVar1[2] = iVar3;
    iVar3 = FUN_0c7cc768();
    if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0)) {
      FUN_0ca4ef40(3,0,0x2cc9f058,0x2cc9a444,0x2cde6148);
      iVar3 = func_0x0c597170(param_1);
      piVar1[3] = iVar3;
    }
    else {
      if (*(int *)(iVar3 + 8) == 0) {
        FUN_0ca4ef40(3,0,0x2cc9f07c,0x2cc9a444,0x2cde6148);
      }
      else {
        func_0x0c596e18(&uStack_8c,0,0x2c);
        func_0x0c596e18(&uStack_60,0);
        FUN_0c7c9ff8(&uStack_8c,&uStack_60,0,1);
        iVar4 = *(int *)(*(int *)(iVar3 + 4) + (uint)*(byte *)(iVar3 + 0xe9) * 0x14 + 0x14);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9edfc,0x2cc9a444,0x2cde6148);
        }
        else {
          func_0x0c596248(*(undefined4 *)(iVar3 + 8),0xec,0x140);
          FUN_0c87eb40(*(undefined4 *)(iVar3 + 8),&uStack_8c,0);
          func_0x0c597290(*(undefined4 *)(iVar3 + 8),9,0,0xffffffec);
          FUN_0c87e98c(*(undefined4 *)(iVar3 + 8),&uStack_8c,1);
          FUN_0c87eca4(*(undefined4 *)(iVar3 + 8));
          if (*(int *)(iVar3 + 0xd0) != 0) {
            func_0x0c596ec8();
            *(undefined4 *)(iVar3 + 0xd0) = 0;
          }
          uVar2 = func_0x0c596ed8(&UNK_0c7cb895,0x1964,0);
          *(undefined4 *)(iVar3 + 0xd0) = uVar2;
          iVar3 = FUN_0c7cd5b0(*(undefined1 *)(iVar3 + 0xe8));
          if (iVar3 == 0) {
            FUN_0c793d9c(0x2cc9ee40,0,iVar4,0);
          }
          else {
            FUN_0c793d9c(0x2cc9ee1c,0,iVar4);
          }
          FUN_0ca4ef40(6,0,0x2cc9f09c,0x2cc9a444,0x2cde6148,iVar4);
        }
      }
      iVar3 = func_0x0c597170(param_1);
      piVar1[3] = iVar3;
    }
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9f0c4,0x2cc9a444,0x2cde618c);
      return;
    }
    uVar2 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar3,uVar2,0);
    func_0x0c597290(piVar1[3],5,0,0xffffffc5);
    func_0x0c5964d0(piVar1[3],0xffffff,0);
    func_0x0c5964c0(piVar1[3],0x130);
    func_0x0c596ca0(piVar1[3],3);
    iVar3 = func_0x0c597170(param_1);
    piVar1[4] = iVar3;
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9f0e4,0x2cc9a444,0x2cde618c);
    }
    else {
      uVar2 = FUN_0c909348(0x20119f44);
      func_0x0c595d58(iVar3,uVar2,0);
      func_0x0c597290(piVar1[4],4,0x10,0xffffffe5);
      uStack_8c = CONCAT13(uStack_8c._3_1_,0x999999);
      func_0x0c5966a0(piVar1[4],uStack_8c,0);
      func_0x0c596ca0(piVar1[4],0);
      iVar3 = func_0x0c597170(param_1);
      piVar1[5] = iVar3;
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9f104,0x2cc9a444,0x2cde618c);
      }
      else {
        uVar2 = FUN_0c909348(0x20119d40);
        func_0x0c595d58(iVar3,uVar2,0);
        FUN_0c7ae58c(piVar1[5]);
        func_0x0c597290(piVar1[5],6,0xfffffff0,0xffffffe5);
        uStack_60 = CONCAT13(uStack_60._3_1_,0x999999);
        func_0x0c5966a0(piVar1[5],uStack_60,0);
        func_0x0c596ca0(piVar1[5],0);
        iVar3 = FUN_0c8753e0(param_1);
        piVar1[0x12] = iVar3;
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9f128,0x2cc9a444,0x2cde618c);
        }
        else {
          func_0x0c596f60(iVar3,0);
          func_0x0c596248(piVar1[0x12],0x32);
          FUN_0c875458(piVar1[0x12],0x2cc9f144);
          func_0x0c597290(piVar1[0x12],8,0,0xffffffdc);
          func_0x0c5964b8(piVar1[0x12],0x400);
          func_0x0c595e50(piVar1[0x12],&UNK_0c7cb771,7,0);
          iVar3 = FUN_0c8753e0(param_1);
          piVar1[0x13] = iVar3;
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2cc9f178,0x2cc9a444,0x2cde618c);
          }
          else {
            func_0x0c596f60(iVar3,0);
            func_0x0c596248(piVar1[0x13],0x32);
            FUN_0c875458(piVar1[0x13],0x2cc9f194);
            func_0x0c597290(piVar1[0x13],7,0,0xffffffdc);
            func_0x0c5964b8(piVar1[0x13],0x400);
            func_0x0c595e50(piVar1[0x13],&UNK_0c7cb689,7,0);
            FUN_0c7cab68(0);
          }
        }
      }
    }
  }
  return;
}


