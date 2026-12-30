// FUN_0c2ef6b0 @ 0xc2ef6b0  (thumb)

char FUN_0c2ef6b0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined4 uStack_290;
  
  if (param_1 != 0) {
    uStack_290 = param_2;
    cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x27);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c0;
    }
    return cVar1;
  }
  return '\a';
}


