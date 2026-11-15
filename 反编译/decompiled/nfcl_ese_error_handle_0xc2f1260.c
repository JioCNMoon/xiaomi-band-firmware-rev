/* nfcl_ese_error_handle @ 0xc2f1260 */

int nfcl_ese_error_handle
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined4 *)(unaff_r5 + 8) = param_3;
    *(undefined4 *)(unaff_r5 + 0xc) = param_4;
    return unaff_r5;
  }
  func_0x0c13904c();
  return 0;
}

