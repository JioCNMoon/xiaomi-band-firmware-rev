// CURL_SSLVERSION_TLSv1_1 @ 0xc2efde6  (FUN_0c3a2658)

char CURL_SSLVERSION_TLSv1_1(undefined4 param_1,undefined4 *param_2,undefined1 param_3)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  undefined1 uStack_28a;
  
  uStack_290 = *param_2;
  uStack_28c = *(undefined2 *)(param_2 + 1);
  uStack_28a = param_3;
  cVar1 = func_0x0c2ec47c(param_1,auStack_2cc,0x5d);
  if (cVar1 == '\0') {
    if (cStack_2c0 != '\0') {
      cStack_2c0 = '\x01';
    }
    return cStack_2c0;
  }
  return '\0';
}


