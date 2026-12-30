// FUN_0c2ef524 @ 0xc2ef524  (thumb)

char FUN_0c2ef524(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined4 uStack_290;
  
  if (param_1 != 0) {
    uStack_290 = param_2;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x1e);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c0;
    }
    return cVar1;
  }
  return '\a';
}


