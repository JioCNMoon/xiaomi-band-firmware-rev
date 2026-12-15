// FUN_0c34a2e0 @ 0xc34a2e0  (thumb)

char FUN_0c34a2e0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined2 uStack_2ac;
  
  if (param_1 != 0) {
    uStack_2b0 = *param_2;
    uStack_2ac = *(undefined2 *)(param_2 + 1);
    cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0x55);
    if ((cVar1 == '\0') && (cVar1 = cStack_2e0, cStack_2e0 == '\0')) {
      *param_3 = uStack_2b0;
      *(undefined2 *)(param_3 + 1) = uStack_2ac;
    }
    return cVar1;
  }
  return '\a';
}


