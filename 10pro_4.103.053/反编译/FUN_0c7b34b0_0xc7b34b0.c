// FUN_0c7b34b0 @ 0xc7b34b0  (thumb)

undefined4 FUN_0c7b34b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde49c8);
  }
  else if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde49c8);
  }
  else {
    iVar2 = piVar1[1];
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde49c8);
    }
    else if ((param_1 != 0) && (*(int *)(*piVar1 + 0x10) == 0)) {
      (**(code **)(iVar2 + 0x30))(iVar2,0);
      (**(code **)(piVar1[1] + 0x34))();
      uVar3 = FUN_0c77e064(param_1,0);
      *(undefined4 *)(*piVar1 + 0x10) = uVar3;
      func_0x0c596f60(uVar3,0xe5,0);
      uVar4 = FUN_0c77e064(uVar3,0);
      func_0x0c596248(uVar4,0x200007d1);
      uVar5 = func_0x0c5965a8(uVar4);
      func_0x0c5963e8(uVar5,0x2cc9b834);
      func_0x0c597290(uVar5,9,0,0);
      uVar5 = func_0x0c5966b8(uVar4);
      func_0x0c596248(uVar5,0x94);
      func_0x0c596948(0,0x43b40000,uVar5);
      func_0x0c597410(uVar5,0x10e);
      func_0x0c5969e0(uVar5,0,0x168);
      func_0x0c5971e8(uVar5,0x168);
      func_0x0c5964b8(uVar5,2);
      func_0x0c596888(uVar5,8,0);
      func_0x0c597468(uVar5,0x33,0);
      uStack_a8 = CONCAT13(uStack_a8._3_1_,0xfa0000);
      uStack_a8 = CONCAT22(uStack_a8._2_2_,0x4238);
      func_0x0c596068(uVar5,uStack_a8,0);
      func_0x0c596888(uVar5,8,0x20000);
      func_0x0c597468(uVar5,0xff,0x20000);
      uStack_a4 = CONCAT13(uStack_a4._3_1_,0xfa0000);
      uStack_a4 = CONCAT22(uStack_a4._2_2_,0x4238);
      func_0x0c596068(uVar5,uStack_a4,0x20000);
      func_0x0c5961f0(uVar5,1,0);
      func_0x0c596f60(uVar5,0,0x30000);
      func_0x0c597290(uVar5,9,0,0);
      func_0x0c5974f0(uVar4);
      iVar2 = piVar1[0xf];
      if ((param_2 == 0) &&
         (((iVar2 != 0 && (iVar6 = func_0x0c597068(iVar2), iVar6 != 0)) &&
          (iVar6 = func_0x0c596490(iVar2,1), iVar6 == 0)))) {
        func_0x0c5974f0(iVar2);
        iVar6 = FUN_0c7bc220(iVar2);
        if (iVar6 == 0) {
          iVar6 = iVar2;
        }
        func_0x0c596ac8(uVar4,iVar6,9,0,0);
      }
      else {
        func_0x0c597290(uVar4,2,0,0x7f);
      }
      uVar7 = func_0x0c597170(uVar3);
      func_0x0c595b38(uVar7,2,0);
      FUN_0c909364(uVar7,0x20119f8c,0xff,0);
      func_0x0c596248(uVar7,0xec,0x200007d1);
      func_0x0c596570(uVar4);
      func_0x0c597290(uVar7,2,0);
      uVar4 = FUN_0ca41974(0x2cc9b860);
      func_0x0c595c20(uVar7,uVar4);
      uVar4 = FUN_0c76ba24(8);
      func_0x0c595d30(&uStack_a0);
      uStack_78 = 0;
      uStack_9c = 0xc7b133d;
      uStack_70 = 0x43b40000;
      uStack_74 = 0xcf000000;
      uStack_a0 = uVar5;
      if (param_2 == 0) {
        iVar2 = FUN_0c77861c(uVar4);
        if ((iVar2 == 0) && (iVar2 = FUN_0c77863c(uVar4), iVar2 == 0)) {
          uStack_6c = 1000;
        }
        else {
          uStack_6c = 3000;
        }
      }
      else {
        uStack_6c = 2000;
      }
      uStack_90 = 0xc7b342d;
      func_0x0c597680(&uStack_a0);
      return uVar3;
    }
  }
  return 0;
}


