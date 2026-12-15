// FUN_0c34afa4 @ 0xc34afa4  (thumb)

char FUN_0c34afa4(int param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined1 uStack_2a8;
  undefined2 uStack_2a4;
  undefined2 uStack_2a2;
  
  if (param_1 != 0) {
    uStack_2a8 = param_2;
    uStack_2a4 = param_3;
    uStack_2a2 = param_4;
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x2c);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


