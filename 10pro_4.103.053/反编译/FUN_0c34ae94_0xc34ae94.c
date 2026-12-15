// FUN_0c34ae94 @ 0xc34ae94  (thumb)

char FUN_0c34ae94(int param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined1 uStack_2a8;
  undefined1 uStack_2a7;
  
  if (param_1 != 0) {
    uStack_2a8 = param_2;
    uStack_2a7 = param_3;
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x26);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


