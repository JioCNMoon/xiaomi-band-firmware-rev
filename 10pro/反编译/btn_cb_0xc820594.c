// btn_cb @ 0xc820594  (FUN_0c3a2658)

undefined4 * btn_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  
  *param_1 = 0x2cda8b00;
  iVar1 = func_0x0c7d62a8(param_1[4],param_1[5],param_3,0x2cda8b00,param_4);
  if (iVar1 == 0) {
    set_flex_flow(param_1[4],param_1[5],0);
    func_0x0c7d63f8(param_1[3],extraout_r1,param_1[4],param_1[5]);
  }
  *param_1 = 0x2cda6a18;
  if (((int *)param_1[2] != (int *)0x0) && (iVar1 = param_1[1], iVar1 != 0)) {
    *(int *)param_1[2] = iVar1;
    *(undefined4 *)(iVar1 + 4) = param_1[2];
  }
  return param_1;
}


