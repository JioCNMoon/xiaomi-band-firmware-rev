// FUN_0c2efe9c @ 0xc2efe9c  (thumb)

char FUN_0c2efe9c(int param_1,undefined4 *param_2,undefined1 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined4 uStack_298;
  undefined2 uStack_294;
  undefined1 uStack_292;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  
  if (param_1 != 0) {
    uStack_290 = *param_4;
    uStack_28c = param_4[1];
    uStack_288 = param_4[2];
    uStack_284 = param_4[3];
    uStack_280 = param_4[4];
    uStack_294 = *(undefined2 *)(param_2 + 1);
    uStack_298 = *param_2;
    uStack_292 = param_3;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2d4,0x6a);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


