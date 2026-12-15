// FUN_0c34d904 @ 0xc34d904  (thumb)

char FUN_0c34d904(int param_1,undefined4 param_2,undefined2 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined2 uStack_298;
  undefined1 uStack_296;
  
  if (param_1 != 0) {
    uStack_2a8 = param_4[1];
    uStack_2ac = *param_4;
    uStack_2a4 = param_4[2];
    uStack_2a0 = param_4[3];
    uStack_29c = param_4[4];
    uStack_296 = param_5;
    uStack_298 = param_3;
    cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0xfe);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


