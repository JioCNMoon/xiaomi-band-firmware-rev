// FUN_0ca4e494 @ 0xca4e494  (thumb)

undefined8 FUN_0ca4e494(uint *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = param_1[8] * param_1[9];
  if (param_5 == 1) {
    bVar2 = CARRY4(param_3,*param_1);
    param_3 = param_3 + *param_1;
    param_4 = param_4 + param_1[1] + (uint)bVar2;
  }
  else if (param_5 == 2) {
    bVar2 = CARRY4(uVar1,param_3);
    param_3 = uVar1 + param_3;
    param_4 = param_4 + bVar2;
  }
  else if (param_5 != 0) {
    return 0xffffffffffffffea;
  }
  if ((uint)(param_3 <= uVar1) <= -param_4) {
    return 0xffffffffffffffea;
  }
  *param_1 = param_3;
  param_1[1] = param_4;
  return CONCAT44(param_4,param_3);
}


