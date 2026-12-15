// FUN_0c34d95c @ 0xc34d95c  (thumb)

char FUN_0c34d95c(int param_1,undefined4 param_2,undefined2 param_3)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined2 uStack_2a4;
  
  if (param_1 != 0) {
    uStack_2a4 = param_3;
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0xff);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


