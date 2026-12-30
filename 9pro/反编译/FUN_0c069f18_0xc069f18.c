// FUN_0c069f18 @ 0xc069f18  (thumb)

uint FUN_0c069f18(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  
  FUN_0c069e40(param_4 + 4);
  uVar1 = CURL_SSLVERSION_SSLv3(param_1,param_3 * param_2,param_4);
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 / param_2;
  }
  FUN_0c069ed4(param_4 + 4);
  return uVar1;
}


