// FUN_0c9eb27c @ 0xc9eb27c  (thumb)

uint FUN_0c9eb27c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_28;
  undefined2 uStack_24;
  short sStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = *param_2;
  uStack_24 = *(undefined2 *)(param_2 + 1);
  sStack_22 = (ushort)(*(char *)((int)param_2 + 6) == '\n') << 1;
  uStack_20 = param_3;
  uStack_1c = param_4;
  uVar1 = (**(code **)*param_1)(param_1,&uStack_28);
  return uVar1 & (int)uVar1 >> 0x1f;
}


