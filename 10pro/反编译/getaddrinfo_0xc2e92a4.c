// getaddrinfo @ 0xc2e92a4  (thumb)

void getaddrinfo(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *(int *)param_2[1] = iVar1;
  *(int *)(iVar1 + 4) = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2[2]);
  }
  aod_alarm_cb(param_2);
  return;
}


