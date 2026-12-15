// FUN_0c34aa74 @ 0xc34aa74  (thumb)

char FUN_0c34aa74(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined2 uStack_294;
  
  if (param_1 != 0) {
    uStack_298 = *param_2;
    uStack_2a4 = param_3[1];
    uStack_294 = *(undefined2 *)(param_2 + 1);
    uStack_2a8 = *param_3;
    uStack_2a0 = param_3[2];
    uStack_29c = param_3[3];
    cVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x6b);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


