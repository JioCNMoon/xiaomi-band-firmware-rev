// statis_result_send_cb @ 0xc0504b4  (thumb)

int statis_result_send_cb(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int *unaff_r4;
  uint *puVar2;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    puVar2 = (uint *)&stack0xfffffff4;
  }
  else {
    puVar2 = (uint *)&stack0xffffffec;
    param_1 = unaff_r4;
  }
  FUN_0c06b0e8(6,0x2c5dbfe6);
  if (*param_1 == 2) {
    if (*(byte *)(param_1 + 9) != param_3) {
      if (param_3 == 0) {
        FUN_0c481da0(param_1 + 0xc);
      }
      else {
        *puVar2 = (uint)param_1[10] / 100;
        puVar2[1] = 0;
        FUN_0c0426ac(0,param_1 + 0xc,&UNK_0c0d0529,param_1);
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


