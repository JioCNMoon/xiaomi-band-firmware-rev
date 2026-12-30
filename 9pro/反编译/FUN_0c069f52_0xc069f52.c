// FUN_0c069f52 @ 0xc069f52  (thumb)

uint FUN_0c069f52(int param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_11;
  
  FUN_0c069e40(param_1 + 4);
  iVar1 = CURL_SSLVERSION_SSLv3(&bStack_11,1,param_1);
  if (iVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)bStack_11;
  }
  FUN_0c069ed4(param_1 + 4);
  return uVar2;
}


