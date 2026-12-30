// FUN_0c51ba34 @ 0xc51ba34  (FUN_0c3a2658)

void FUN_0c51ba34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_38;
  undefined1 auStack_2c [24];
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 == 0) {
    func_0x0c130d20(3,0x2cbc5124,0x2cbae980,0x2cd2d4b4);
  }
  else {
    iVar1 = (**(code **)(iRam200eb658 + 0xc))(iVar4);
    if (iVar1 != 0) {
      func_0x0c453a44(*(undefined2 *)(iVar1 + 0x10));
      uStack_38 = func_0x0c131664(0);
      uVar2 = func_0x0c134990(&uStack_38);
      func_0x0c130f94(auStack_2c,0x14,0x2cbc5160,uVar2);
      iVar1 = func_0x0c51c230(iVar4,auStack_2c,*(undefined4 *)(iVar1 + 0x14));
      if (iVar1 != 0) {
        (**(code **)(iRam200eb658 + 0x44))(iVar4,auStack_2c);
      }
    }
    iVar5 = iVar4;
    func_0x0c130d20(6,0x2cbc51e4,0x2cb8629c,0x2cd2d4a0,iVar4);
    iVar1 = func_0x0c4c9050(0x200d872c);
    while (iVar1 != 0) {
      iVar3 = func_0x0c4c9518(iVar1,iVar4);
      if (iVar3 == 0) {
        func_0x0c4c7e88(0x200d872c);
        func_0x0c4c7aa8(iVar1);
        func_0x0c130d20(6,0x2cbc5218,0x2cb8629c,0x2cd2d4a0);
        goto LAB_0c51baea;
      }
      iVar1 = func_0x0c4c8810(0x200d872c,iVar1);
    }
    func_0x0c130d20(6,0x2cbc5234,0x2cb8629c,0x2cd2d4a0,iVar5);
LAB_0c51baea:
    func_0x0c51c034(iVar4);
  }
  return;
}


