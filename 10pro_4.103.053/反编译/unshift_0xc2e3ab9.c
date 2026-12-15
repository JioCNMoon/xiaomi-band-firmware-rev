// unshift @ 0xc2e3ab9  (thumb)

void unshift(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = *param_1;
  func_0x0c2de558(uVar1,param_1[0x1b],param_3,param_4,param_4);
  param_1[0x1b] = 0;
  func_0x0c2de558(uVar1,param_1[0x1d]);
  param_1[0x1d] = 0;
  return;
}


