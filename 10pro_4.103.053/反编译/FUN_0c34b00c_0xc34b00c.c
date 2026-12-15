// FUN_0c34b00c @ 0xc34b00c  (thumb)

char FUN_0c34b00c(int param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined1 uStack_2a8;
  undefined1 uStack_2a7;
  
  if (param_1 != 0) {
    uStack_2a8 = param_2;
    uStack_2a7 = param_3;
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x10002);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


