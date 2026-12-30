// mi_band @ 0xc15f5a4  (FUN_0c3a2658)

undefined4 mi_band(undefined4 *param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((param_2 == (undefined2 *)0x0) || (param_1 == (undefined4 *)0x0)) {
    func_0x0c130d20(4,0x2cccb434,0x2ccd3af0,param_4,param_4);
    uVar1 = 0xffffffff;
  }
  else {
    *param_2 = (short)param_1[5];
    *(char *)(param_2 + 1) = (char)param_1[4];
    *(char *)((int)param_2 + 3) = (char)param_1[3];
    *(char *)((int)param_2 + 5) = (char)param_1[2];
    *(char *)(param_2 + 3) = (char)param_1[1];
    *(char *)((int)param_2 + 7) = (char)*param_1;
    uVar1 = 0;
    *(char *)(param_2 + 2) = (char)param_1[6];
  }
  return uVar1;
}


