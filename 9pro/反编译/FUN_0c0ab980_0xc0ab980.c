// FUN_0c0ab980 @ 0xc0ab980  (thumb)

undefined4 FUN_0c0ab980(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = 0x79622d32;
  param_1[3] = 0x6b206574;
  uVar1 = algo_osahs_mem(param_2);
  param_1[4] = uVar1;
  uVar1 = algo_osahs_mem(param_2 + 4);
  param_1[5] = uVar1;
  uVar1 = algo_osahs_mem(param_2 + 8);
  param_1[6] = uVar1;
  uVar1 = algo_osahs_mem(param_2 + 0xc);
  param_1[7] = uVar1;
  uVar1 = algo_osahs_mem(param_2 + 0x10);
  param_1[8] = uVar1;
  uVar1 = algo_osahs_mem(param_2 + 0x14);
  param_1[9] = uVar1;
  uVar1 = algo_osahs_mem(param_2 + 0x18);
  param_1[10] = uVar1;
  uVar1 = algo_osahs_mem(param_2 + 0x1c);
  param_1[0xb] = uVar1;
  return 0;
}


