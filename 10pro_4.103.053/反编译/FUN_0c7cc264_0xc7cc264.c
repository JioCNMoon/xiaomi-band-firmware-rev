// FUN_0c7cc264 @ 0xc7cc264  (thumb)

void FUN_0c7cc264(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int aiStack_98 [4];
  undefined4 uStack_88;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iVar5 = FUN_0c7cc768();
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444);
  }
  else {
    iVar6 = func_0x0c596998(param_1);
    if (iVar6 == 1) {
      iVar6 = *(int *)(iVar5 + 0x38);
      iVar5 = FUN_0c7cc768();
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde644c);
      }
      else {
        if (iVar6 == 0) {
          FUN_0ca4ef40(3,0,0x2cc8c0c8,0x2cc9a444,0x2cde644c);
          return;
        }
        FUN_0c77e1d8(*(undefined4 *)(iVar5 + 0x38));
        iVar6 = FUN_0c77e064(iVar6,0);
        if (iVar6 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9f368,0x2cc9a444,0x2cde644c);
          return;
        }
        func_0x0c596f60(iVar6,0xe5,0);
        *(int *)(iVar5 + 0x20) = iVar6;
        iVar1 = FUN_0c77e064(iVar6,0);
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9f384,0x2cc9a444,0x2cde644c);
          return;
        }
        func_0x0c596248(iVar1,0x200007d1);
        iVar2 = func_0x0c5965a8(iVar1);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9f39c,0x2cc9a444,0x2cde644c);
        }
        else {
          func_0x0c5963e8(iVar2,0x2cc9b834);
          func_0x0c597290(iVar2,9,0);
          iVar2 = func_0x0c5966b8(iVar1);
          if (iVar2 == 0) {
            FUN_0ca4ef40(3,0,0x2cc9f3b4,0x2cc9a444,0x2cde644c);
          }
          else {
            func_0x0c596248(iVar2,0x94);
            func_0x0c596948(0,0x43b40000,iVar2);
            func_0x0c597410(iVar2,0x10e);
            func_0x0c5969e0(iVar2,0,0x168);
            func_0x0c5971e8(iVar2,0x168);
            func_0x0c5964b8(iVar2,2);
            func_0x0c596888(iVar2,8,0);
            func_0x0c597468(iVar2,0x33,0);
            func_0x0c596068(iVar2,0xf04d18,0);
            func_0x0c596888(iVar2,8,0x20000);
            func_0x0c597468(iVar2,0xff,0x20000);
            func_0x0c596068(iVar2,0xf04d18,0x20000);
            func_0x0c5961f0(iVar2,1,0);
            func_0x0c596f60(iVar2,0,0x30000);
            func_0x0c597290(iVar2,9,0);
            func_0x0c5974f0(iVar1);
            if (((*(int *)(iVar5 + 0x44) == 0) || (iVar3 = func_0x0c597068(), iVar3 == 0)) ||
               (iVar3 = func_0x0c596490(*(undefined4 *)(iVar5 + 0x44),1), iVar3 != 0)) {
              func_0x0c597290(iVar1,2,0,0x7f);
            }
            else {
              func_0x0c5974f0(*(undefined4 *)(iVar5 + 0x44));
              iVar3 = FUN_0c7bc220(*(undefined4 *)(iVar5 + 0x44));
              if (iVar3 == 0) {
                iVar3 = *(int *)(iVar5 + 0x44);
              }
              func_0x0c596ac8(iVar1,iVar3,9,0,0);
            }
            iVar5 = func_0x0c597170(iVar6);
            if (iVar5 == 0) {
              FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cc9a444,0x2cde644c);
            }
            else {
              func_0x0c595b38(iVar5,2,0);
              FUN_0c909364(iVar5,0x20119f8c,0xff,0);
              func_0x0c596248(iVar5,0xec,0x200007d1);
              func_0x0c5966a0(iVar5,0xffffff,0);
              func_0x0c597290(iVar5,2,0,0x2c);
              uVar4 = FUN_0ca41974(0x2cc9b860);
              func_0x0c595c20(iVar5,uVar4);
              func_0x0c595d30(aiStack_98);
              uStack_70 = 0;
              aiStack_98[1] = 0xc7cbb6d;
              uStack_6c = 0xcf000000;
              uStack_68 = 0x43b40000;
              uStack_64 = 1000;
              uStack_88 = 0xc7cbee5;
              aiStack_98[0] = iVar2;
              func_0x0c597680(aiStack_98);
            }
          }
        }
      }
      return;
    }
    if (iVar6 == 8) {
      iVar6 = FUN_0c7cc768();
      if ((iVar6 == 0) || (*(int *)(iVar6 + 0x20) == 0)) {
        FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444);
      }
      else {
        func_0x0c5966b0(0,0xc7cbb6d);
        func_0x0c597748(*(undefined4 *)(iVar6 + 0x20));
        *(undefined4 *)(iVar6 + 0x20) = 0;
      }
      if (*(int *)(iVar5 + 0x38) != 0) {
        (*(code *)0x1c029299)(*(int *)(iVar5 + 0x38),1);
        return;
      }
    }
  }
  return;
}


