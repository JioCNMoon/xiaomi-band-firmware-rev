// FUN_0c0e1b00 @ 0xc0e1b00  (FUN_0c3a2658)

uint FUN_0c0e1b00(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = *param_2;
  uStack_1c = *(undefined2 *)(param_2 + 1);
  uStack_1a = (ushort)(*(char *)((int)param_2 + 6) == '\n') << 1 | 1;
  uStack_18 = param_3;
  uStack_14 = param_4;
  uVar1 = (**(code **)*param_1)(param_1,&uStack_20);
  return uVar1 & (int)uVar1 >> 0x1f;
}


