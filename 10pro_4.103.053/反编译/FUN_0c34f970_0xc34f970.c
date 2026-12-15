// FUN_0c34f970 @ 0xc34f970  (thumb)

char FUN_0c34f970(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_2a8 = *param_2;
    uStack_2b0 = param_1[2];
    uStack_2a4 = *(undefined2 *)(param_2 + 1);
    uStack_2ac = 0;
    cVar1 = FUN_0c34ba98(*param_1,auStack_2ec,0x9b);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


