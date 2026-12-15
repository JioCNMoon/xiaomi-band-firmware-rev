// FUN_0c7fcae0 @ 0xc7fcae0  (thumb)

void FUN_0c7fcae0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined4 auStack_68 [17];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc85440,0x2cdea2a8,0x2ccd9bf8);
  }
  else {
    piVar8 = piRam20113f80;
    if (piRam20113f80 == (int *)0x0) {
      piVar7 = (int *)func_0x0c596910(0xc);
      if (piVar7 == (int *)0x0) {
        piRam20113f80 = piVar7;
        return;
      }
      piRam20113f80 = piVar7;
      iVar1 = FUN_0c7f5fb4();
      piVar8 = piRam20113f80;
      *piVar7 = iVar1;
    }
    iVar1 = *piVar8;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x30))(iVar1,0xc7fca91,param_2,0);
    }
    func_0x0c5974f0(param_2);
    func_0x0c5974f0(param_2);
    uVar2 = FUN_0c89e6c8(param_2);
    FUN_0c909258();
    uVar3 = func_0x0c596de8(param_2);
    uVar4 = func_0x0c596fa0(param_2);
    func_0x0c596248(uVar2,uVar3,uVar4);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c595b40(uVar2,0);
    func_0x0c596248(uVar2,0x150,0x1e0);
    func_0x0c596f60(uVar2,0);
    func_0x0c596cf0(uVar2,0x10);
    func_0x0c595b40(uVar2,3);
    func_0x0c595d88(uVar2,4,0);
    iVar1 = func_0x0c5965a8(uVar2);
    func_0x0c597290(iVar1,2,0,0x18);
    uVar3 = func_0x0c595bb0(uVar2);
    func_0x0c596248(uVar3,0x200007d1);
    func_0x0c596f60(uVar3,0);
    func_0x0c597288(uVar3,0);
    func_0x0c5975c0(uVar3,0);
    func_0x0c595bc8(uVar3,0);
    func_0x0c596568(uVar3,0);
    func_0x0c595d88(uVar3,0);
    func_0x0c5964b8(uVar3,0x10);
    func_0x0c596128(uVar3,0);
    func_0x0c595d68(uVar3,2,2);
    func_0x0c597290(uVar3,2,0,0x80);
    uVar4 = func_0x0c597170(uVar3);
    uVar5 = func_0x0c597170(uVar3);
    func_0x0c596288(uVar4,300,0);
    func_0x0c596ca0(uVar4,3);
    func_0x0c596288(uVar5,0x78,0);
    func_0x0c596ca0(uVar5,3);
    uVar6 = FUN_0ca41974(0x2cca8f90);
    func_0x0c595c20(uVar4,uVar6);
    iVar9 = piRam20113f80[2];
    if (iVar9 - 0xbU < 10) {
      uVar6 = FUN_0ca41974(0x2cca8fac);
      func_0x0c595c20(uVar5,uVar6);
      func_0x0c5966a0(uVar5,0xffa30f,0);
    }
    else if (iVar9 - 6U < 5) {
      uVar6 = FUN_0ca41974(0x2cca8fc0);
      func_0x0c595c20(uVar5,uVar6);
      func_0x0c5966a0(uVar5,0xfa4238,0);
    }
    else if (iVar9 - 1U < 5) {
      uVar6 = FUN_0ca41974(0x2cca8fd4);
      func_0x0c595c20(uVar5,uVar6);
      func_0x0c5966a0(uVar5,0xfa4238,0);
    }
    FUN_0c909364(uVar4,0x20119f8c,0xff,0);
    FUN_0c909364(uVar5,0x20119f8c,0xff,0);
    if (piRam20113f80[2] - 1U < 5) {
      uVar4 = func_0x0c597170(uVar2);
      func_0x0c5964c0(uVar4,0x200007d1);
      func_0x0c596288(uVar4,0x144,0);
      func_0x0c596868(uVar4,0xff,0);
      FUN_0c909364(uVar4,0x20119f8c,0xff,0);
      func_0x0c595b38(uVar4,1,0);
      uVar5 = FUN_0ca41974(0x2cca8fe8);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
      uVar3 = func_0x0c597170(uVar2);
      if (param_1 == 0) {
        uVar5 = FUN_0c8753e0(uVar2);
        func_0x0c596248(uVar5,0x144,0x58);
        func_0x0c596ac8(uVar5,uVar4,0xe,0,0x18);
      }
      else {
        func_0x0c5975b8(uVar3,0x144,0);
        FUN_0c5f3980(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),auStack_68,0x40
                    );
        func_0x0c595c20(uVar3,auStack_68);
        FUN_0c909364(uVar3,0x20119f5c,0xff,0);
        func_0x0c5966a0(uVar3,0x999999,0);
        func_0x0c595b38(uVar3,2,0);
        func_0x0c596ac8(uVar3,uVar4,0xe,0,0x10);
        uVar5 = FUN_0c8753e0(uVar2);
        func_0x0c596248(uVar5,0x144,0x58);
        func_0x0c596ac8(uVar5,uVar3,0xe,0,0x18);
      }
      auStack_68[0] = CONCAT13(auStack_68[0]._3_1_,0x270000);
      auStack_68[0] = CONCAT22(auStack_68[0]._2_2_,0x7af7);
      FUN_0c87552c(uVar5,auStack_68[0]);
      func_0x0c596f60(uVar5,0xff,0);
      FUN_0c909364(uVar5,0x20119f68,0xff,0);
      uVar3 = FUN_0ca41974(0x2cca8ffc);
      FUN_0c8755f8(uVar5,uVar3);
      FUN_0c875540(uVar5,0xffffff);
      func_0x0c596cf0(uVar5,2);
      func_0x0c595e50(uVar5,0xc7fc7c1,7,0);
      uVar2 = FUN_0c8753e0(uVar2);
      func_0x0c596248(uVar2,0x144,0x58);
      func_0x0c596ac8(uVar2,uVar5,0xe,0,8);
      uStack_80 = CONCAT13(uStack_80._3_1_,0x1f0000);
      uStack_80 = CONCAT22(uStack_80._2_2_,0x1f1f);
      FUN_0c87552c(uVar2,uStack_80);
      func_0x0c596f60(uVar2,0xff,0);
      FUN_0c909364(uVar2,0x20119f68,0xff,0);
      uVar3 = FUN_0ca41974(0x2cca8ef4);
      FUN_0c8755f8(uVar2,uVar3);
    }
    else {
      uVar4 = func_0x0c597170(uVar2);
      func_0x0c5964c0(uVar4,0x200007d1);
      func_0x0c596288(uVar4,0x144,0);
      func_0x0c596868(uVar4,0xff,0);
      FUN_0c909364(uVar4,0x20119f8c,0xff,0);
      func_0x0c595b38(uVar4,1,0);
      uVar5 = FUN_0ca41974(0x2cca9014);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,8);
      uVar3 = func_0x0c597170(uVar2);
      uVar2 = FUN_0c8753e0(uVar2);
      func_0x0c596248(uVar2,0x144,0x58);
      if (param_1 == 0) {
        func_0x0c596ac8(uVar2,uVar4,0xe,0,0x18);
      }
      else {
        func_0x0c5975b8(uVar3,0x144,0);
        FUN_0c5f3980(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),auStack_68,0x40
                    );
        func_0x0c595c20(uVar3,auStack_68);
        FUN_0c909364(uVar3,0x20119f5c,0xff,0);
        func_0x0c5966a0(uVar3,0x999999,0);
        func_0x0c595b38(uVar3,2,0);
        func_0x0c596ac8(uVar3,uVar4,0xe,0,0x10);
        func_0x0c596ac8(uVar2,uVar3,0xe,0,0x18);
      }
      uStack_8c = CONCAT13(uStack_8c._3_1_,0x1f0000);
      uStack_8c = CONCAT22(uStack_8c._2_2_,0x1f1f);
      FUN_0c87552c(uVar2,uStack_8c);
      func_0x0c596f60(uVar2,0xff,0);
      FUN_0c909364(uVar2,0x20119f68,0xff,0);
      uVar3 = FUN_0ca41974(0x2cca8ef4);
      FUN_0c8755f8(uVar2,uVar3);
    }
    FUN_0c875540(uVar2,0xffffff);
    func_0x0c596cf0(uVar2,2);
    func_0x0c595e50(uVar2,0xc7fc79d,7,1);
    piVar8 = piRam20113f80;
    piRam20113f80[1] = iVar1;
    if (iVar1 != 0) {
      if (piVar8[2] < 6) {
        uVar2 = 0x2cca8f04;
      }
      else if (piVar8[2] < 0xb) {
        uVar2 = 0x2cca8f30;
      }
      else {
        uVar2 = 0x2cca8f60;
      }
      (*(code *)0x1c0737f9)(iVar1,uVar2);
      return;
    }
  }
  return;
}


