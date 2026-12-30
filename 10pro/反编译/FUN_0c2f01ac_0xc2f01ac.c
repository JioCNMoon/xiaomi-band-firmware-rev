// FUN_0c2f01ac @ 0xc2f01ac  (thumb)

char FUN_0c2f01ac(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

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
  undefined4 uStack_278;
  undefined2 uStack_274;
  
  if (param_1 != 0) {
    uStack_274 = *(undefined2 *)(param_2 + 1);
    uStack_278 = *param_2;
    uStack_294 = param_3[1];
    uStack_298 = *param_3;
    uStack_28c = param_3[3];
    uStack_290 = param_3[2];
    uStack_288 = *param_4;
    uStack_284 = param_4[1];
    uStack_280 = param_4[2];
    uStack_27c = param_4[3];
    cVar1 = FUN_0c2ec47c(param_1,auStack_2d4,0x66);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


