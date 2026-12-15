// FUN_0c812748 @ 0xc812748  (thumb)

void FUN_0c812748(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2ccad448,0x2ccac298,0x2cdeb440);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2ccac298,0x2cdeb440);
    return;
  }
  iVar1 = func_0x0c596660(0x30);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,0x2cdeb440,0x2cc52434);
    return;
  }
  func_0x0c595e00(iVar1,0,0x30);
  *(int *)(param_1 + 0x44) = iVar1;
  *(int *)(iVar1 + 4) = param_2;
  uStack_30 = uStack_30 & 0xff000000;
  func_0x0c5964d0(param_2,uStack_30,0);
  func_0x0c596f60(param_2,0xff,0);
  func_0x0c5975c0(param_2,0,0);
  func_0x0c595bc8(param_2,0,0);
  func_0x0c596568(param_2,0,0);
  func_0x0c595d88(param_2,0,0);
  iVar2 = FUN_0c811038();
  *(int *)(iVar1 + 8) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccacfd4,0x2ccac298,0x2cdeb440);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccacff4,0x2ccac298,0x2cdeb440);
  func_0x0c5975c0(param_2,0,0);
  func_0x0c595bc8(param_2,0,0);
  func_0x0c596568(param_2,0,0);
  func_0x0c595d88(param_2,0,0);
  uVar3 = FUN_0ca41974(0x2ccad094);
  uVar3 = FUN_0c5f96d8(param_2,uVar3,0,0,0);
  *(undefined4 *)(iVar1 + 0xc) = uVar3;
  func_0x0c597290(uVar3,1,0,0);
  iVar2 = func_0x0c597170(param_2);
  *(int *)(iVar1 + 0x10) = iVar2;
  if (iVar2 == 0) {
    uVar4 = 0x2ccad464;
  }
  else {
    FUN_0c909364(iVar2,0x20119ec0,0xff,0);
    uVar7 = *(undefined4 *)(iVar1 + 0x10);
    uVar3 = FUN_0ca41974(0x2ccad0b4);
    func_0x0c595c20(uVar7,uVar3);
    func_0x0c5966a0(*(undefined4 *)(iVar1 + 0x10),0xffffff,0);
    func_0x0c596868(*(undefined4 *)(iVar1 + 0x10),0x99,0);
    func_0x0c597290(*(undefined4 *)(iVar1 + 0x10),1,0x10,0x4c);
    iVar2 = func_0x0c597170(param_2);
    *(int *)(iVar1 + 0x14) = iVar2;
    if (iVar2 == 0) {
      uVar4 = 0x2ccad47c;
    }
    else {
      FUN_0c909364(iVar2,0x2011a178,0xff,0);
      func_0x0c597290(*(undefined4 *)(iVar1 + 0x14),1,0x10,0x7a);
      iVar2 = func_0x0c597170(param_2);
      *(int *)(iVar1 + 0x18) = iVar2;
      if (iVar2 == 0) {
        uVar4 = 0x2ccad494;
      }
      else {
        FUN_0c909364(iVar2,0x20119ec0,0xff,0);
        uVar7 = *(undefined4 *)(iVar1 + 0x18);
        uVar3 = FUN_0ca41974(0x2ccad0f0);
        func_0x0c595c20(uVar7,uVar3);
        func_0x0c5966a0(*(undefined4 *)(iVar1 + 0x18),0xffffff,0);
        func_0x0c596868(*(undefined4 *)(iVar1 + 0x18),0x99,0);
        func_0x0c597290(*(undefined4 *)(iVar1 + 0x18),1,0x10,0xe3);
        iVar2 = func_0x0c597170(param_2);
        *(int *)(iVar1 + 0x1c) = iVar2;
        if (iVar2 != 0) {
          FUN_0c909364(iVar2,0x2011a178,0xff,0);
          func_0x0c597290(*(undefined4 *)(iVar1 + 0x1c),1,0x10,0x111);
          if (*(int *)(iVar1 + 8) == 0) {
            uVar4 = 0;
            uVar5 = 0;
            uVar6 = 0;
          }
          else {
            uVar4 = (**(code **)(*(int *)(iVar1 + 8) + 0x58))();
            uVar5 = uVar4 / 0xe10;
            uVar6 = (uVar4 % 0xe10) / 0x3c;
            uVar4 = uVar4 % 0x3c;
          }
          FUN_0ca46938(0x20114408,0x10,0x2cc51d84,uVar5,uVar6,uVar4);
          func_0x0c595c20(*(undefined4 *)(iVar1 + 0x14),0x20114408);
          if (*(int *)(iVar1 + 8) == 0) {
            uVar4 = 0;
            uVar5 = 0;
            uVar6 = 0;
          }
          else {
            uVar4 = (**(code **)(*(int *)(iVar1 + 8) + 0x5c))();
            uVar5 = uVar4 / 0xe10;
            uVar6 = (uVar4 % 0xe10) / 0x3c;
            uVar4 = uVar4 % 0x3c;
          }
          FUN_0ca46938(0x201143f8,0x10,0x2cc51d84,uVar5,uVar6,uVar4);
          func_0x0c595c20(*(undefined4 *)(iVar1 + 0x1c),0x201143f8);
          uVar3 = FUN_0c8753e0(param_2);
          *(undefined4 *)(iVar1 + 0x20) = uVar3;
          func_0x0c596248(uVar3,0xa0,0x58);
          func_0x0c597238(*(undefined4 *)(iVar1 + 0x20),0x2c,0);
          uStack_2c = CONCAT13(uStack_2c._3_1_,0x470000);
          uStack_2c = CONCAT22(uStack_2c._2_2_,0x88ff);
          func_0x0c5964d0(*(undefined4 *)(iVar1 + 0x20),uStack_2c,0);
          func_0x0c596f60(*(undefined4 *)(iVar1 + 0x20),0xff,0);
          func_0x0c597110(*(undefined4 *)(iVar1 + 0x20),0);
          func_0x0c597288(*(undefined4 *)(iVar1 + 0x20),0);
          func_0x0c597290(*(undefined4 *)(iVar1 + 0x20),5,0,0xfffffffc);
          uVar3 = func_0x0c5965a8(*(undefined4 *)(iVar1 + 0x20));
          *(undefined4 *)(iVar1 + 0x24) = uVar3;
          func_0x0c5963e8(uVar3,0x2ccacf64);
          func_0x0c597290(*(undefined4 *)(iVar1 + 0x24),9,0);
          func_0x0c595e50(*(undefined4 *)(iVar1 + 0x20),0xc8125d5,7,iVar1);
          goto LAB_0c812a32;
        }
        uVar4 = 0x2ccad4ac;
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,0x2cdeb408,uVar4);
LAB_0c812a32:
  uVar3 = (**(code **)(*(int *)(iVar1 + 8) + 0x44))
                    (*(int *)(iVar1 + 8),0xc812549,*(undefined4 *)(iVar1 + 0x14),iVar1);
  *(undefined4 *)(iVar1 + 0x28) = uVar3;
  uVar3 = (**(code **)(*(int *)(iVar1 + 8) + 0x48))
                    (*(int *)(iVar1 + 8),0xc8124bd,*(undefined4 *)(iVar1 + 0x1c),iVar1);
  *(undefined4 *)(iVar1 + 0x2c) = uVar3;
  FUN_0ca4ef40(6,0,0x2ccad4c4,0x2ccac298,0x2cdeb440,uVar4);
  return;
}


