// CURL_SSLVERSION_TLSv1_2 @ 0xc468b05  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CURL_SSLVERSION_TLSv1_2(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xa9) != '\0') {
    return;
  }
  iVar1 = func_0x0c597140(param_2,_LAB_0c468b3c);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xa9) = 1;
  }
  else {
    iVar1 = func_0x0c597140(param_2,_LAB_0c468b40);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0xa9) = 2;
      return;
    }
  }
  return;
}


