// FUN_0c0e1b88 @ 0xc0e1b88  (FUN_0c3a2658)

uint FUN_0c0e1b88(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  int iStack_14;
  
  if (*(char *)((int)param_2 + 6) == '\n') {
    uVar2 = 0x82;
    uStack_1a = 3;
    uStack_2a = 0x42;
  }
  else {
    if (*(char *)((int)param_2 + 6) != '\a') {
      func_0x0c124180(0x2cb24098,0x46,0);
      return 0;
    }
    uVar2 = 0x80;
    uStack_1a = 1;
    uStack_2a = 0x40;
  }
  if (param_6 < 1) {
    uStack_1a = uVar2;
  }
  uStack_2c = *(undefined2 *)(param_2 + 1);
  if (param_6 < 1) {
    param_6 = -param_6;
  }
  uStack_30 = *param_2;
  uStack_18 = param_5;
  uStack_28 = param_3;
  uStack_24 = param_4;
  uStack_20 = uStack_30;
  uStack_1c = uStack_2c;
  iStack_14 = param_6;
  uVar1 = (**(code **)*param_1)(param_1,&uStack_30,2);
  return uVar1 & (int)uVar1 >> 0x1f;
}


