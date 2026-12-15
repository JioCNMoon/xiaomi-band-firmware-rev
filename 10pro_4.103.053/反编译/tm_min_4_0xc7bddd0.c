// tm_min_4 @ 0xc7bddd0  (thumb)

void tm_min_4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((((iRam201120b4 != 0) && (iVar1 = func_0x0c596428(param_2), 0 < iVar1)) && (iRam201120b4 != 0)
      ) && (*(int *)(iRam201120b4 + 0x18) != 0)) {
    uVar2 = FUN_0c77e064(*(int *)(iRam201120b4 + 0x18),0);
    func_0x0c596248(uVar2,0xc0);
    func_0x0c597238(uVar2,0x70,0);
    func_0x0c596f60(uVar2,0xff,0);
    uStack_14 = CONCAT13(uStack_14._3_1_,0xf0000);
    uStack_14 = CONCAT22(uStack_14._2_2_,0xf0f);
    func_0x0c5964d0(uVar2,uStack_14,0);
    func_0x0c597290(uVar2,1,0x48,0x4c);
    *(undefined4 *)(iRam201120b4 + 0x3c) = uVar2;
    iVar1 = FUN_0c5f7db8(uVar2);
    func_0x0c597290(iVar1,9,0);
    if (*(int *)(iVar1 + 0x44) == 0) {
      uVar4 = 0x100;
    }
    else {
      uVar4 = 0x3c00 / *(int *)(iVar1 + 0x44) & 0xffff;
    }
    func_0x0c597708(iVar1,uVar4);
    uStack_18 = CONCAT13(uStack_18._3_1_,0x990000);
    uStack_18 = CONCAT22(uStack_18._2_2_,0x9999);
    func_0x0c597000(iVar1,uStack_18,0);
    func_0x0c596d80(iVar1,0xff,0);
    if (*(char *)(iRam201120b4 + 0x4a) != '\0') {
      uVar2 = FUN_0c77e064(*(undefined4 *)(iRam201120b4 + 0x18),0);
      func_0x0c597290(uVar2,6,0xfffffffa,0xfffffffc);
      func_0x0c596248(uVar2,0xe4,0x58);
      func_0x0c597238(uVar2,0x28,0);
      func_0x0c596f60(uVar2,0xff,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x140000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x1414);
      func_0x0c5964d0(uVar2,uStack_1c,0);
      uVar2 = func_0x0c597170(uVar2);
      FUN_0c909364(uVar2,0x20119f74,0xff,0);
      uStack_20 = CONCAT13(uStack_20._3_1_,0x660000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0x6666);
      func_0x0c5966a0(uVar2,uStack_20,0);
      func_0x0c595b38(uVar2,2,0);
      uVar3 = FUN_0ca41974(0x2cc8efc8);
      func_0x0c595c20(uVar2,uVar3);
      func_0x0c597290(uVar2,9,0);
      (*(code *)0x1c075755)(uVar2,0);
      return;
    }
  }
  return;
}


