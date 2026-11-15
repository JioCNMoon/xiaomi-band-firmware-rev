// FUN_0c0276c2 @ 0xc0276c2  (FUN_0c3a2658)

void FUN_0c0276c2(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  *param_4 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uVar1 = func_0x0c028ce8();
  func_0x0c023edc(0x3005,(int)&uStack_14 + 2);
  if (param_1 == 0) {
    uVar2 = uStack_14._2_2_ & 0xe7ff;
  }
  else {
    uVar2 = uStack_14._2_2_ | 0x1800;
  }
  uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
  func_0x0c023f8c(0x3005);
  uVar3 = 0x29b755;
  if (param_1 == 0) {
    uVar3 = 0;
  }
  func_0x0c0275ac(2,uVar3);
  func_0x0c028cf6(uVar1);
  return;
}


