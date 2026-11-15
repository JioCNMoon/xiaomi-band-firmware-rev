/* CURLOPT_PROXY_SSL_VERIFYPEER @ 0xc31af80 */

undefined4 CURLOPT_PROXY_SSL_VERIFYPEER(void)

{
  int in_r3;
  undefined4 unaff_r5;
  char in_ZR;
  
  if ((in_ZR != '\0') || (in_r3 == 0x6e)) {
    return 0;
  }
  if ((in_r3 != 0x31) && (in_r3 != 0x79)) {
    return unaff_r5;
  }
  return 1;
}

