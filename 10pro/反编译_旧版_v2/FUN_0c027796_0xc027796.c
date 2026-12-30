// FUN_0c027796 @ 0xc027796  (FUN_0c3a2658)

void FUN_0c027796(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_14;
  
  if (!in_CY || in_ZR) {
    if (param_2 == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = (uint)(param_2 == 1);
    }
    uStack_14 = param_2;
    uVar2 = func_0x0c028ce8();
    uVar1 = (ushort)(uVar4 << 8);
    if (param_1 == 0x50) {
      func_0x0c023edc(0x302b,(int)&uStack_14 + 2);
      uVar3 = 0x302b;
      uStack_14 = CONCAT22(uVar1 | uStack_14._2_2_ & 0xfcff,(undefined2)uStack_14);
    }
    else {
      func_0x0c023edc(0x303e,(int)&uStack_14 + 2);
      uVar3 = 0x303e;
      uStack_14 = CONCAT22(uVar1 | uStack_14._2_2_ & 0xfcff,(undefined2)uStack_14);
    }
    func_0x0c023f8c(uVar3);
    func_0x0c028cf6(uVar2);
  }
  return;
}


