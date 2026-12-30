// FUN_0c4b2bf8 @ 0xc4b2bf8  (thumb)

undefined4 FUN_0c4b2bf8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_20;
  
  if ((param_2 < (int)(uint)uRam201136b0) &&
     (iVar6 = *(int *)(param_2 * 4 + 0x201135b0), iVar6 != 0)) {
    uVar1 = FUN_0c408514();
    func_0x0c4c8628(uVar1,0x146,0x70);
    uVar2 = (**(code **)(iVar6 + 0x1c))(iVar6);
    FUN_0c408560(uVar1,0,uVar2,0,0,0,0);
    uVar2 = (**(code **)(iVar6 + 0x1c))(iVar6);
    FUN_0c48c058(uVar1,0xb0,0x2010cf28,uVar2);
    uVar2 = (**(code **)(iVar6 + 0x1c))(iVar6);
    FUN_0c48c194(uVar1,0xb0,uVar2,0);
    func_0x0c4c91b0(uVar1,0x10);
    parenleftinferior(uVar1);
    iVar3 = FUN_0c408ae0(uVar1);
    if (iVar3 != 0) {
      func_0x0c4c8420(iVar3,0xb0);
      iVar4 = FUN_0c3fb858();
      if ((iVar4 == 9) || (iVar4 = FUN_0c3fb858(), iVar4 == 0x12)) {
        func_0x0c4c9188(iVar3,8,0);
        iVar3 = FUN_0c988474(uVar1);
        if (iVar3 == 0) {
          return 0;
        }
        goto LAB_0c4b2c9c;
      }
    }
    iVar3 = FUN_0c988474(uVar1);
    if (iVar3 != 0) {
LAB_0c4b2c9c:
      func_0x0c4c8628(iVar3,0x78,0x40);
      func_0x0c4c9188(iVar3,8,0xfffffff6,0);
      uStack_20 = CONCAT13(uStack_20._3_1_,0x330000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0x3333);
      func_0x0c4c8cb8(iVar3,uStack_20,0);
      func_0x0c4c8770(iVar3,0);
      func_0x0c4c87f0(iVar3,0);
      func_0x0c4c8500(iVar3,100,0);
      func_0x0c4c83f0(iVar3,&UNK_0c572e09,4,*(undefined4 *)(iVar6 + 8));
      uVar2 = func_0x0c4c8f30(iVar3);
      uVar5 = FUN_0c125c38(0x2cb968b4);
      func_0x0c4c8d60(uVar2,uVar5);
      uVar5 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar2,uVar5,0);
      func_0x0c4c8420(uVar2,0x58);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c8bf8(uVar2,3);
      func_0x0c4c8a70(uVar2,0xffffff,0);
      func_0x0c4c9188(uVar2,9,0);
      return uVar1;
    }
  }
  return 0;
}


