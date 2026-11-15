/* alipay_nfc_init_callbacks @ 0xc91e110 */

void alipay_nfc_init_callbacks(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *unaff_r5 = param_1;
    *unaff_r6 = param_4;
    return;
  }
  iVar1 = param_1;
  if (*(char *)(unaff_r4 + 0x265) == '\x01') {
    iVar1 = (int)*(short *)(unaff_r4 + 0x274);
  }
  if (iVar1 <= param_4) {
    param_4 = iVar1;
  }
  *unaff_r5 = param_1;
  *unaff_r6 = param_4;
  return;
}

