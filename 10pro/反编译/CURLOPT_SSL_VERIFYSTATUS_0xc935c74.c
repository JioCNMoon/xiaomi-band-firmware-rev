// CURLOPT_SSL_VERIFYSTATUS @ 0xc935c74  (thumb)

undefined4 CURLOPT_SSL_VERIFYSTATUS(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x45) {
    if (param_1[0x9b] == 0) {
      param_1[0x9b] = (int)param_2;
      (**(code **)(*param_1 + 0x13c))(param_1,param_2);
      (**(code **)(*(int *)param_1[0x9b] + 0xd0))((int *)param_1[0x9b],param_1);
      return 0;
    }
  }
  else {
    iVar1 = (**(code **)(*param_2 + 8))(param_2);
    if (iVar1 != 0x44) {
      uVar2 = lv_timer(param_1,param_2);
      return uVar2;
    }
    if (param_1[0x9c] == 0) {
      param_1[0x9c] = (int)param_2;
      (**(code **)(*param_1 + 0x13c))(param_1,param_2);
      (**(code **)(*(int *)param_1[0x9c] + 0xd0))((int *)param_1[0x9c],param_1);
      return 0;
    }
  }
  return 2;
}


