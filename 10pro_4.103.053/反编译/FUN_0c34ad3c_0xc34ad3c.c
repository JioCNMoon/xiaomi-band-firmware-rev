// FUN_0c34ad3c @ 0xc34ad3c  (thumb)

char FUN_0c34ad3c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  
  if (param_1 != 0) {
    uStack_2a8 = param_2;
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x1f);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


