// FUN_0c34da60 @ 0xc34da60  (thumb)

char FUN_0c34da60(int param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a4;
  undefined2 uStack_2a0;
  undefined2 uStack_29e;
  
  if (param_1 != 0) {
    uStack_2a4 = *param_3;
    uStack_2a0 = *(undefined2 *)(param_3 + 1);
    uStack_29e = param_4;
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x101);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


