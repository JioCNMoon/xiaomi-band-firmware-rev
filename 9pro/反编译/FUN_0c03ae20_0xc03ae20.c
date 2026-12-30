// FUN_0c03ae20 @ 0xc03ae20  (thumb)

uint FUN_0c03ae20(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  short sStack_1a;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = *param_2;
  uStack_1c = *(undefined2 *)(param_2 + 1);
  sStack_1a = (ushort)(*(char *)((int)param_2 + 6) == '\n') * 2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  uVar1 = (**(code **)*param_1)(param_1,&uStack_20,1);
  return uVar1 & (int)uVar1 >> 0x1f;
}


