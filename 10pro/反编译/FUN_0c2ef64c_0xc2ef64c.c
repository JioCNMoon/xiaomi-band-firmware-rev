// FUN_0c2ef64c @ 0xc2ef64c  (thumb)

char FUN_0c2ef64c(int param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined1 uStack_290;
  undefined1 uStack_28f;
  
  if (param_1 != 0) {
    uStack_290 = param_2;
    uStack_28f = param_3;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x25);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c0;
    }
    return cVar1;
  }
  return '\a';
}


