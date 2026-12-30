// FUN_0c1998d0 @ 0xc1998d0  (FUN_0c3a2658)

undefined4 FUN_0c1998d0(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = *param_2 & 0xfffffff;
  param_1[1] = param_2[1] & 0xffffffc;
  param_1[2] = param_2[2] & 0xffffffc;
  param_1[3] = param_2[3] & 0xffffffc;
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  uVar1 = param_2[6];
  param_1[6] = uVar1;
  uVar2 = param_2[7];
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[7] = uVar2;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  func_0x0c1996f0(param_1 + 0xd,0x10,uVar1,uVar2,param_4);
  param_1[0x11] = 0;
  return 0;
}


