// FUN_0c34b148 @ 0xc34b148  (thumb)

char FUN_0c34b148(int param_1,undefined2 param_2)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined2 uStack_2a8;
  
  if (param_1 != 0) {
    uStack_2a8 = param_2;
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x3c);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


