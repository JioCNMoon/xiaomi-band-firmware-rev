// FUN_0c027806 @ 0xc027806  (thumb)

void FUN_0c027806(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined4 uStack_14;
  
  if (param_1 - 0x50U < 2) {
    uStack_14 = param_2;
    uVar1 = FUN_0c028ce8();
    if (param_1 == 0x50) {
      FUN_0c023edc(0x302b,(int)&uStack_14 + 2);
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
      FUN_0c023edc(0x303e,(int)&uStack_14 + 2);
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
    FUN_0c023f8c(uVar2);
    FUN_0c028cf6(uVar1);
  }
  return;
}


