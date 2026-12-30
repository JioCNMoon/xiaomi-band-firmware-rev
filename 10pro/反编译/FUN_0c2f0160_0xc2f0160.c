// FUN_0c2f0160 @ 0xc2f0160  (thumb)

char FUN_0c2f0160(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined2 uStack_27c;
  
  if (param_1 != 0) {
    uStack_280 = *param_2;
    uStack_28c = param_3[1];
    uStack_27c = *(undefined2 *)(param_2 + 1);
    uStack_290 = *param_3;
    uStack_288 = param_3[2];
    uStack_284 = param_3[3];
    cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x65);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c0;
    }
    return cVar1;
  }
  return '\a';
}


