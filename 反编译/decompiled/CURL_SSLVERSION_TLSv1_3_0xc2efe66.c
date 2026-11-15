/* CURL_SSLVERSION_TLSv1_3 @ 0xc2efe66 */

int CURL_SSLVERSION_TLSv1_3(int param_1,undefined4 param_2,undefined1 param_3)

{
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 0x1c) = param_3;
  if (param_1 != 0) {
    param_1 = 1;
  }
  return param_1;
}

