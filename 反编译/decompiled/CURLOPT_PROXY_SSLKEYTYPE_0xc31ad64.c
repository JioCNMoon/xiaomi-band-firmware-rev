/* CURLOPT_PROXY_SSLKEYTYPE @ 0xc31ad64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint CURLOPT_PROXY_SSLKEYTYPE(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint unaff_r4;
  char in_NG;
  char in_OV;
  undefined4 in_cr1;
  
  coprocessor_load(0xe,in_cr1,&stack0x00000000);
  if (in_NG == in_OV) {
    iVar1 = func_0x0c13d6a0(param_1,_DAT_0c31ada4,1,0);
    if ((iVar1 < 0) || (unaff_r4 = func_0x0c13d554(), unaff_r4 < 4)) {
      piVar2 = (int *)func_0x0c124610();
      unaff_r4 = -*piVar2;
    }
    func_0x0c0f9e9c();
  }
  return unaff_r4;
}

