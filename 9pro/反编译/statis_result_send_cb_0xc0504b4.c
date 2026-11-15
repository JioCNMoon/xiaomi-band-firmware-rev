// statis_result_send_cb @ 0xc0504b4  (thumb)

int statis_result_send_cb(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  func_0x0c06b0e8(6,0x2c5dbfe6);
  if (*param_1 == 2) {
    if (*(byte *)(param_1 + 9) != param_3) {
      if (param_3 == 0) {
        func_0x0c481da0(param_1 + 0xc);
      }
      else {
        dots_sample(0,param_1 + 0xc,&UNK_0c0d0529,param_1,(uint)param_1[10] / 100,0);
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
      iVar1 = app_gap_profile_power_control(param_1,param_3 != 0);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(char *)(param_1 + 9) = (char)param_3;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}


