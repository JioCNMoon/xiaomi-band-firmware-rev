// CURL_SSLVERSION_DEFAULT @ 0xc2efc70  (thumb)

char CURL_SSLVERSION_DEFAULT(int param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 auStack_2dc [12];
  char cStack_2d0;
  undefined1 auStack_2a0 [64];
  undefined4 uStack_260;
  undefined2 uStack_25c;
  
  func_0x0c4c8980(auStack_2dc,0,0x2c4);
  if (param_1 != 0) {
    uStack_260 = *param_2;
    uStack_25c = *(undefined2 *)(param_2 + 1);
    FUN_0c130bd8(auStack_2a0,param_3,0x3f);
    cVar1 = FUN_0c2ec47c(param_1,auStack_2dc,0x58);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d0;
    }
    return cVar1;
  }
  return '\a';
}


