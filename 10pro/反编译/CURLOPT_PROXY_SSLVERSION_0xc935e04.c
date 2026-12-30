// CURLOPT_PROXY_SSLVERSION @ 0xc935e04  (thumb)

undefined4 CURLOPT_PROXY_SSLVERSION(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1[0x9b] == param_2) {
    (**(code **)(*param_1 + 0x154))();
    param_1[0x9b] = 0;
  }
  else {
    if (param_1[0x9c] != param_2) {
      uVar1 = FUN_0c8c8fe4();
      return uVar1;
    }
    (**(code **)(*param_1 + 0x154))();
    param_1[0x9c] = 0;
  }
  return 0;
}


