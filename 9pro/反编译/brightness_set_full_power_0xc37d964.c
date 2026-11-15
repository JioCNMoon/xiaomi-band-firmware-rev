// brightness_set_full_power @ 0xc37d964  (thumb)

void brightness_set_full_power(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = param_1[1];
  while (iVar2 != iVar1) {
    iVar1 = iVar1 + -0x18;
    func_0x0c4691f6(param_2[1] + -0x18,iVar1);
    param_2[1] = param_2[1] + -0x18;
  }
  iVar1 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = iVar1;
  iVar1 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = iVar1;
  iVar1 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = iVar1;
  *param_2 = param_2[1];
  return;
}


