// CURLOPT_TLSAUTH_TYPE @ 0xc2ec810  (thumb)

int CURLOPT_TLSAUTH_TYPE(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = report_screen_on_count_power_event(param_2);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


