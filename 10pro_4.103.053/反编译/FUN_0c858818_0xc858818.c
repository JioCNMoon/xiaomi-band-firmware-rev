// FUN_0c858818 @ 0xc858818  (thumb)

void FUN_0c858818(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2ccbde00,0x2ccbe0f8,0x2cdf6308);
  if (param_2 != 0) {
    iRam2011662c = FUN_0c85700c(0);
    (*(code *)*puRam200eade4)(param_1,0);
    (**(code **)(iRam2011662c + 0xc))(iRam2011662c,0,0x2ccbde54);
    uStack_28 = 0;
    uStack_24 = 0x2020303;
    (**(code **)(iRam2011662c + 0xc))(iRam2011662c,4,&uStack_28);
    func_0x0c5974f0(param_2);
    uVar1 = func_0x0c595bb0(param_2);
    FUN_0c909258();
    uVar2 = func_0x0c596de8(param_2);
    uVar3 = func_0x0c596fa0(param_2);
    func_0x0c596248(uVar1,uVar2,uVar3);
    func_0x0c596cf0(uVar1,0x10);
    func_0x0c595b40(uVar1,0);
    uVar2 = FUN_0ca41974(0x2ccbde64);
    uVar2 = FUN_0c858ccc(uVar1,0x144,0xf4,0,uVar2,0xffff,0,0xffff);
    func_0x0c597290(uVar2,2,0,0x18);
    uVar2 = FUN_0c8753e0(uVar1);
    func_0x0c596248(uVar2,0x148,0x58);
    func_0x0c597290(uVar2,5,0,0xffffff9c);
    uStack_34 = CONCAT13(uStack_34._3_1_,0x70000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0xc160);
    FUN_0c87552c(uVar2,uStack_34);
    FUN_0c909364(uVar2,0x20119f74,0xff,0);
    uVar3 = FUN_0ca41974(0x2ccbde7c);
    FUN_0c8755f8(uVar2,uVar3);
    FUN_0c875540(uVar2,0xffffff);
    func_0x0c596cf0(uVar2,2);
    func_0x0c595e50(uVar2,0xc858a31,7,0);
    uVar1 = FUN_0c8753e0(uVar1);
    func_0x0c596248(uVar1,0x148,0x58);
    func_0x0c597290(uVar1,5,0,0xfffffffc);
    FUN_0c87552c(uVar1,0x1a1a1a);
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    uVar2 = FUN_0ca41974(0x2ccbde8c);
    FUN_0c8755f8(uVar1,uVar2);
    FUN_0c875540(uVar1,0xffffff);
    func_0x0c596cf0(uVar1,2);
    func_0x0c595e50(uVar1,0xc858bf5,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccbde20,0x2ccbe0f8,0x2cdf6308);
  return;
}


