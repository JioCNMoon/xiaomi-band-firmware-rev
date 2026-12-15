// FUN_0c813db8 @ 0xc813db8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c813db8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar1 = _FUN_0c81401c;
  FUN_0ca4ef40(6,0,0x2ccad8c8,0x2ccac298,_FUN_0c81401c);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2ccac298,uVar1);
    return;
  }
  iVar2 = func_0x0c596660(0x1c);
  if (iVar2 != 0) {
    func_0x0c595e00(iVar2,0,0x1c);
    *(int *)(param_1 + 0x44) = iVar2;
    *(int *)(iVar2 + 4) = param_2;
    uStack_2c = uStack_2c & 0xff000000;
    func_0x0c5964d0(param_2,uStack_2c,0);
    func_0x0c596f60(param_2,0xff,0);
    func_0x0c5975c0(param_2,0,0);
    func_0x0c595bc8(param_2,0,0);
    func_0x0c596568(param_2,0,0);
    func_0x0c595d88(param_2,0,0);
    iVar3 = FUN_0c811038();
    *(int *)(iVar2 + 8) = iVar3;
    if (iVar3 != 0) {
      FUN_0ca4ef40(6,0,0x2ccacff4,0x2ccac298,uVar1);
      func_0x0c5975c0(param_2,0,0);
      func_0x0c595bc8(param_2,0,0);
      func_0x0c596568(param_2,0,0);
      func_0x0c595d88(param_2,0,0);
      uVar4 = func_0x0c5965a8(param_2);
      *(undefined4 *)(iVar2 + 0xc) = uVar4;
      func_0x0c5963e8(uVar4,0x2ccad8e8);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0xc),2,0,0x39);
      uVar4 = func_0x0c597170(param_2);
      *(undefined4 *)(iVar2 + 0x10) = uVar4;
      uVar5 = FUN_0ca41974(0x2ccad880);
      func_0x0c595c20(uVar4,uVar5);
      uVar5 = *(undefined4 *)(iVar2 + 0x10);
      uVar4 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar5,uVar4,0);
      func_0x0c5966a0(*(undefined4 *)(iVar2 + 0x10),0xffffff,0);
      func_0x0c5964c0(*(undefined4 *)(iVar2 + 0x10),0x144);
      func_0x0c596ca0(*(undefined4 *)(iVar2 + 0x10),0);
      func_0x0c595b38(*(undefined4 *)(iVar2 + 0x10),2,0);
      func_0x0c596ac8(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0xc),0xe,0,0x18);
      uVar4 = FUN_0c8753e0(param_2);
      *(undefined4 *)(iVar2 + 0x14) = uVar4;
      func_0x0c596248(uVar4,0xa0,0x58);
      func_0x0c597238(*(undefined4 *)(iVar2 + 0x14),0x2c,0);
      uStack_28 = CONCAT13(uStack_28._3_1_,0x470000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x88ff);
      func_0x0c5964d0(*(undefined4 *)(iVar2 + 0x14),uStack_28,0);
      func_0x0c596f60(*(undefined4 *)(iVar2 + 0x14),0xff,0);
      func_0x0c597110(*(undefined4 *)(iVar2 + 0x14),0,0);
      func_0x0c597288(*(undefined4 *)(iVar2 + 0x14),0,0);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x14),2,0,0x184);
      uVar4 = func_0x0c5965a8(*(undefined4 *)(iVar2 + 0x14));
      *(undefined4 *)(iVar2 + 0x18) = uVar4;
      func_0x0c5963e8(uVar4,0x2ccacf64);
      func_0x0c597290(*(undefined4 *)(iVar2 + 0x18),9,0,0);
      func_0x0c595e50(*(undefined4 *)(iVar2 + 0x14),0xc813d71,7,iVar2);
      FUN_0ca4ef40(6,0,0x2ccad90c,0x2ccac298,uVar1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccacfd4,0x2ccac298,uVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccac298,uVar1,0x2cc52434);
  return;
}


