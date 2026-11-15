// CURL_SSLVERSION_SSLv2 @ 0xc064b26  (thumb)

uint CURL_SSLVERSION_SSLv2(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x1c);
    if ((uVar1 != 0) &&
       (uVar1 = *(ushort *)(param_1 + 0x6c) & 2, (*(ushort *)(param_1 + 0x6c) & 2) != 0)) {
      uVar1 = FUN_0c064a9e(param_1,1);
    }
  }
  return uVar1;
}


