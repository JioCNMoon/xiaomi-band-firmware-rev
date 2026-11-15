// FUN_0c02780c @ 0xc02780c  (FUN_0c3a2658)

void FUN_0c02780c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_14;
  
  if (!in_CY || in_ZR) {
    uStack_14 = param_2;
    uVar1 = func_0x0c028ce8();
    if (param_1 == 0x50) {
      func_0x0c023edc(0x302b,(int)&uStack_14 + 2);
      uVar3 = uStack_14._2_2_ & 0xebff;
      if (param_2 == 1) {
        uVar3 = uVar3 | 0x400;
      }
      else if (param_2 == 2) {
        uVar3 = uVar3 | 0x1000;
      }
      uVar2 = 0x302b;
      uStack_14 = CONCAT22(uVar3,(undefined2)uStack_14);
    }
    else {
      func_0x0c023edc(0x303e,(int)&uStack_14 + 2);
      uVar3 = uStack_14._2_2_ & 0xebff;
      if (param_2 == 1) {
        uVar3 = uVar3 | 0x400;
      }
      else if (param_2 == 2) {
        uVar3 = uVar3 | 0x1000;
      }
      uVar2 = 0x303e;
      uStack_14 = CONCAT22(uVar3,(undefined2)uStack_14);
    }
    func_0x0c023f8c(uVar2);
    func_0x0c028cf6(uVar1);
  }
  return;
}


