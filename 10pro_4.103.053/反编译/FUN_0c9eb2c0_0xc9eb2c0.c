// FUN_0c9eb2c0 @ 0xc9eb2c0  (thumb)

uint FUN_0c9eb2c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (*(char *)((int)param_2 + 6) == '\n') {
    uVar2 = 0x82;
    uStack_22 = 3;
    uStack_3a = 0x42;
  }
  else {
    if (*(char *)((int)param_2 + 6) != '\a') {
      FUN_0ca3dfe4(0x2ccf6e00,0x46,0);
      return 0;
    }
    uVar2 = 0x80;
    uStack_22 = 1;
    uStack_3a = 0x40;
  }
  if (param_6 < 1) {
    uStack_22 = uVar2;
  }
  uStack_3c = *(undefined2 *)(param_2 + 1);
  if (param_6 < 1) {
    param_6 = -param_6;
  }
  uStack_40 = *param_2;
  uStack_20 = param_5;
  uStack_38 = param_3;
  uStack_34 = param_4;
  uStack_28 = uStack_40;
  uStack_24 = uStack_3c;
  iStack_1c = param_6;
  uVar1 = (**(code **)*param_1)(param_1,&uStack_40,2);
  return uVar1 & (int)uVar1 >> 0x1f;
}


