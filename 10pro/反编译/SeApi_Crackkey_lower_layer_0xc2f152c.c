// SeApi_Crackkey_lower_layer @ 0xc2f152c  (FUN_0c3a2658)

char SeApi_Crackkey_lower_layer
               (int param_1,undefined4 param_2,undefined2 param_3,undefined4 *param_4,
               undefined1 param_5)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined2 uStack_280;
  undefined1 uStack_27e;
  
  if (param_1 != 0) {
    uStack_294 = *param_4;
    uStack_290 = param_4[1];
    uStack_28c = param_4[2];
    uStack_288 = param_4[3];
    uStack_284 = param_4[4];
    uStack_27e = param_5;
    uStack_280 = param_3;
    cVar1 = func_0x0c2ec47c(param_1,auStack_2d4,0xf4);
    if (cVar1 == '\0' && cStack_2c8 == '\0') {
      cStack_2c8 = '\0';
    }
    return cStack_2c8;
  }
  return '\a';
}


