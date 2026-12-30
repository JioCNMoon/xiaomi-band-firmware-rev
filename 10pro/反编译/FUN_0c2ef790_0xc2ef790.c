// FUN_0c2ef790 @ 0xc2ef790  (thumb)

char FUN_0c2ef790(int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined1 uStack_290;
  undefined2 uStack_28c;
  undefined2 uStack_28a;
  
  if (param_1 != 0) {
    uStack_290 = param_2;
    uStack_28c = param_3;
    uStack_28a = param_4;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x2c);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c0;
    }
    return cVar1;
  }
  return '\a';
}


