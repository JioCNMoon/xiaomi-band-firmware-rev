// FUN_0c7b3770 @ 0xc7b3770  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7b36a0) */

int FUN_0c7b3770(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  iVar6 = func_0x0c596998();
  if (iVar6 == 0x27) {
    return 0x27;
  }
  iVar7 = FUN_0c7b0b88(0);
  if (iVar6 != 1) {
    if (iVar6 != 8) {
      return iVar7;
    }
    piVar1 = (int *)FUN_0c7b0cb0();
    if (piVar1 == (int *)0x0) {
      iVar6 = FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848);
    }
    else if (*piVar1 == 0) {
      iVar6 = FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848);
    }
    else {
      iVar6 = piVar1[1];
      if (iVar6 == 0) {
        iVar6 = FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848);
      }
      else if (*(int *)(*piVar1 + 0x10) != 0) {
        (**(code **)(iVar6 + 0x30))(iVar6,1);
        iVar6 = func_0x0c597748(*(undefined4 *)(*piVar1 + 0x10));
        *(undefined4 *)(*piVar1 + 0x10) = 0;
      }
    }
    return iVar6;
  }
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    iVar6 = FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848);
    return iVar6;
  }
  if (*piVar1 != 0) {
    iVar6 = *(int *)(*piVar1 + 4);
    piVar1 = (int *)FUN_0c7b0cb0();
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde49c8);
    }
    else if (*piVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde49c8);
    }
    else {
      iVar7 = piVar1[1];
      if (iVar7 == 0) {
        FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde49c8);
      }
      else if ((iVar6 != 0) && (*(int *)(*piVar1 + 0x10) == 0)) {
        (**(code **)(iVar7 + 0x30))(iVar7,0);
        (**(code **)(piVar1[1] + 0x34))();
        iVar6 = FUN_0c77e064(iVar6,0);
        *(int *)(*piVar1 + 0x10) = iVar6;
        func_0x0c596f60(iVar6,0xe5,0);
        uVar2 = FUN_0c77e064(iVar6,0);
        func_0x0c596248(uVar2,0x200007d1);
        uVar3 = func_0x0c5965a8(uVar2);
        func_0x0c5963e8(uVar3,0x2cc9b834);
        func_0x0c597290(uVar3,9,0,0);
        uVar3 = func_0x0c5966b8(uVar2);
        func_0x0c596248(uVar3,0x94);
        func_0x0c596948(0,0x43b40000,uVar3);
        func_0x0c597410(uVar3,0x10e);
        func_0x0c5969e0(uVar3,0,0x168);
        func_0x0c5971e8(uVar3,0x168);
        func_0x0c5964b8(uVar3,2);
        func_0x0c596888(uVar3,8,0);
        func_0x0c597468(uVar3,0x33,0);
        uStack_a8 = CONCAT13(uStack_a8._3_1_,0xfa0000);
        uStack_a8 = CONCAT22(uStack_a8._2_2_,0x4238);
        func_0x0c596068(uVar3,uStack_a8,0);
        func_0x0c596888(uVar3,8,0x20000);
        func_0x0c597468(uVar3,0xff,0x20000);
        uStack_a4 = CONCAT13(uStack_a4._3_1_,0xfa0000);
        uStack_a4 = CONCAT22(uStack_a4._2_2_,0x4238);
        func_0x0c596068(uVar3,uStack_a4,0x20000);
        func_0x0c5961f0(uVar3,1,0);
        func_0x0c596f60(uVar3,0,0x30000);
        func_0x0c597290(uVar3,9,0,0);
        func_0x0c5974f0(uVar2);
        iVar7 = piVar1[0xf];
        if ((iVar7 == 0) ||
           ((iVar4 = func_0x0c597068(iVar7), iVar4 == 0 ||
            (iVar4 = func_0x0c596490(iVar7,1), iVar4 != 0)))) {
          func_0x0c597290(uVar2,2,0,0x7f);
        }
        else {
          func_0x0c5974f0(iVar7);
          iVar4 = FUN_0c7bc220(iVar7);
          if (iVar4 == 0) {
            iVar4 = iVar7;
          }
          func_0x0c596ac8(uVar2,iVar4,9,0,0);
        }
        uVar5 = func_0x0c597170(iVar6);
        func_0x0c595b38(uVar5,2,0);
        FUN_0c909364(uVar5,0x20119f8c,0xff,0);
        func_0x0c596248(uVar5,0xec,0x200007d1);
        func_0x0c596570(uVar2);
        func_0x0c597290(uVar5,2,0);
        uVar2 = FUN_0ca41974(0x2cc9b860);
        func_0x0c595c20(uVar5,uVar2);
        uVar2 = FUN_0c76ba24(8);
        func_0x0c595d30(&uStack_a0);
        uStack_78 = 0;
        uStack_9c = 0xc7b133d;
        uStack_70 = 0x43b40000;
        uStack_74 = 0xcf000000;
        uStack_a0 = uVar3;
        iVar7 = FUN_0c77861c(uVar2);
        if ((iVar7 == 0) && (iVar7 = FUN_0c77863c(uVar2), iVar7 == 0)) {
          uStack_6c = 1000;
        }
        else {
          uStack_6c = 3000;
        }
        uStack_90 = 0xc7b342d;
        func_0x0c597680(&uStack_a0);
        return iVar6;
      }
    }
    return 0;
  }
  iVar6 = FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848);
  return iVar6;
}


