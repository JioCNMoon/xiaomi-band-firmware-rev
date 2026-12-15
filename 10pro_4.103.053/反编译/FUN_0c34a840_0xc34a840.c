// FUN_0c34a840 @ 0xc34a840  (thumb)

char FUN_0c34a840(int param_1,undefined1 param_2)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined1 uStack_2a2;
  
  if (param_1 != 0) {
    uStack_2a2 = param_2;
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x20002);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


