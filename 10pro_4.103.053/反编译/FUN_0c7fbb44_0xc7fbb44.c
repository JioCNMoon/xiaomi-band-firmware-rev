// FUN_0c7fbb44 @ 0xc7fbb44  (thumb)

void FUN_0c7fbb44(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam20113eac == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea0fc);
    return;
  }
  if (param_2 != 0) {
    func_0x0c597748(param_2);
  }
  if (iRam20113eac != 0) {
    *(undefined4 *)(iRam20113eac + 8) = *(undefined4 *)(iRam20113eac + 4);
    uVar1 = FUN_0c89e6c8();
    func_0x0c595d88(uVar1,0x18,0);
    func_0x0c595b40(uVar1,3);
    func_0x0c596078(uVar1,0xc);
    uVar2 = func_0x0c597170(uVar1);
    func_0x0c596ca0(uVar2,3);
    uVar5 = uRam2cdc3dd4;
    uVar3 = FUN_0ca41974(uRam2cdc3dd4);
    func_0x0c595c20(uVar2,uVar3);
    func_0x0c595b38(uVar2,2,0);
    func_0x0c5964c0(uVar2,0x100);
    FUN_0c909364(uVar2,0x20119f8c,0xff,0);
    func_0x0c597290(uVar2,2,0,0x1a);
    uVar3 = func_0x0c597170(uVar1);
    func_0x0c596ca0(uVar3,0);
    uVar4 = FUN_0ca41974(0x2cca8c98);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c5966a0(uVar3,0xffffff,0);
    func_0x0c595b38(uVar3,2,0);
    FUN_0c909364(uVar3,0x20119f98,0xff,0);
    func_0x0c5964c0(uVar3,0x198);
    func_0x0c596670(uVar3,0x200007d1);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x22);
    uVar2 = func_0x0c597170(uVar1);
    func_0x0c596ca0(uVar2,0);
    uVar4 = FUN_0ca41974(0x2cca8cb8);
    func_0x0c595c20(uVar2,uVar4);
    func_0x0c595b38(uVar2,2,0);
    FUN_0c909364(uVar2,0x20119f8c,0xff,0);
    uStack_20 = CONCAT13(uStack_20._3_1_,0xe50000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0xe5e5);
    func_0x0c5966a0(uVar2,uStack_20,0);
    func_0x0c5964c0(uVar2,0x198);
    func_0x0c596670(uVar2,0x200007d1);
    func_0x0c596ac8(uVar2,uVar3,0xe,0,8);
    uVar1 = FUN_0c8753e0(uVar1);
    func_0x0c596248(uVar1,0x100,0x60);
    func_0x0c596ac8(uVar1,uVar2,0xe,0,0x18);
    uVar5 = FUN_0ca41974(uVar5);
    FUN_0c8755f8(uVar1,uVar5);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x270000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x7af7);
    func_0x0c5964d0(uVar1,uStack_1c,0);
    (*(code *)0x2c6c0d)(uVar1,0xc7fb735,7,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea15c);
  return;
}


