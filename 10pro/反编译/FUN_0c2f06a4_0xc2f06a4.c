// FUN_0c2f06a4 @ 0xc2f06a4  (thumb)

char FUN_0c2f06a4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_298 = param_1[2];
    uStack_284 = param_5;
    uStack_280 = param_6;
    uStack_27c = param_7;
    uStack_294 = 0;
    uStack_290 = param_2;
    uStack_28c = param_3;
    uStack_288 = param_4;
    cVar1 = FUN_0c2ec47c(*param_1,auStack_2d4,0x81);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


