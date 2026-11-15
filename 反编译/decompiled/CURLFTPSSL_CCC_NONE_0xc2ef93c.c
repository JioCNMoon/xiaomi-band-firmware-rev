/* CURLFTPSSL_CCC_NONE @ 0xc2ef93c */

uint CURLFTPSSL_CCC_NONE(uint param_1)

{
  uint unaff_r7;
  int unaff_r9;
  undefined4 in_cr15;
  
  coprocessor_storelong(0,in_cr15,unaff_r9 + 0x40);
  if ((unaff_r7 & 0x1fffffff) == 0) {
    param_1 = (uint)bRam00000010;
  }
  return param_1;
}

