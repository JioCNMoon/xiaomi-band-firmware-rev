// FUN_0c34a73c @ 0xc34a73c  (thumb)

char FUN_0c34a73c(int param_1,undefined4 *param_2,undefined1 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined2 uStack_2ac;
  undefined1 uStack_2aa;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  
  if (param_1 != 0) {
    uStack_2a8 = *param_4;
    uStack_2a4 = param_4[1];
    uStack_2a0 = param_4[2];
    uStack_29c = param_4[3];
    uStack_298 = param_4[4];
    uStack_2ac = *(undefined2 *)(param_2 + 1);
    uStack_2b0 = *param_2;
    uStack_2aa = param_3;
    cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0x72);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


