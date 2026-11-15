// apply_screen_state_change @ 0xc37df5c  (thumb)

int * apply_screen_state_change
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c422c70(param_1[2]);
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    func_0x0c4908d4(iVar1,param_1[1] << 2,param_3,0,param_4);
  }
  return param_1;
}


