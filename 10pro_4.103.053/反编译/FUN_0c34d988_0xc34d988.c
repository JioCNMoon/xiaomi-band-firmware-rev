// FUN_0c34d988 @ 0xc34d988  (thumb)

char FUN_0c34d988(int param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4,
                 undefined4 *param_5,undefined2 *param_6)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2ac;
  undefined2 uStack_2a8;
  undefined2 uStack_2a6;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined2 uStack_290;
  undefined1 uStack_28e;
  
  if (param_1 != 0) {
    uStack_2ac = *param_3;
    uStack_2a8 = *(undefined2 *)(param_3 + 1);
    uStack_2a0 = param_5[1];
    uStack_29c = param_5[2];
    uStack_2a4 = *param_5;
    uStack_298 = param_5[3];
    uStack_28e = 0;
    uStack_294 = param_5[4];
    uStack_2a6 = param_4;
    cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0x100);
    if ((cVar1 == '\0') && (cVar1 = cStack_2e0, cStack_2e0 == '\0')) {
      *param_6 = uStack_290;
    }
    return cVar1;
  }
  return '\a';
}


