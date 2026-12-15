// FUN_0c34eb80 @ 0xc34eb80  (thumb)

char FUN_0c34eb80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_2b0 = param_1[2];
    uStack_29c = param_5;
    uStack_298 = param_6;
    uStack_294 = param_7;
    uStack_2ac = 0;
    uStack_2a8 = param_2;
    uStack_2a4 = param_3;
    uStack_2a0 = param_4;
    cVar1 = FUN_0c34ba98(*param_1,auStack_2ec,0x89);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


