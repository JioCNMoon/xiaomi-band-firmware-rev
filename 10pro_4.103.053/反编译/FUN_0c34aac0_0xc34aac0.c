// FUN_0c34aac0 @ 0xc34aac0  (thumb)

char FUN_0c34aac0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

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
  undefined4 uStack_290;
  undefined2 uStack_28c;
  
  if (param_1 != 0) {
    uStack_28c = *(undefined2 *)(param_2 + 1);
    uStack_290 = *param_2;
    uStack_2ac = param_3[1];
    uStack_2b0 = *param_3;
    uStack_2a4 = param_3[3];
    uStack_2a8 = param_3[2];
    uStack_2a0 = *param_4;
    uStack_29c = param_4[1];
    uStack_298 = param_4[2];
    uStack_294 = param_4[3];
    cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0x6c);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


