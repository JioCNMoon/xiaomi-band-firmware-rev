// CURLOPT_PROXY_CAINFO @ 0xc04990c  (thumb)

void CURLOPT_PROXY_CAINFO(int param_1,uint param_2)

{
  byte *pbVar1;
  
  if (*(short *)(param_1 + 8) == 0x15) {
    pbVar1 = (byte *)FUN_0c049be4();
    if (*pbVar1 < param_2) {
      *pbVar1 = (byte)param_2;
      return;
    }
  }
  else {
    func_0x0c04cfd4(2,0x2cb34828,0x143,0x2cce035c,0x2cb34860);
  }
  return;
}


