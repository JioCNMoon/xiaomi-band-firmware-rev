// FUN_0c3d5afc @ 0xc3d5afc  (thumb)

undefined4 * FUN_0c3d5afc(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  
  *param_1 = 0x2cda6c50;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_2 != 0) {
    uVar1 = func_0x0c596100(param_2,0,1);
    param_1[2] = uVar1;
    uVar1 = func_0x0c596100(param_1[1],0,2);
    param_1[3] = uVar1;
    return param_1;
  }
  FUN_0c3d5a80(3,0x2cc17e5c,0x2cc17e84,0x2e);
  return param_1;
}


