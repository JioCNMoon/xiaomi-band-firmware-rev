// FUN_0c34a994 @ 0xc34a994  (thumb)

char FUN_0c34a994(int param_1,undefined4 *param_2,undefined1 param_3,undefined1 param_4)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  undefined1 uStack_2a1;
  
  if (param_1 != 0) {
    uStack_2a8 = *param_2;
    uStack_2a4 = *(undefined2 *)(param_2 + 1);
    uStack_2a2 = param_3;
    uStack_2a1 = param_4;
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x68);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


