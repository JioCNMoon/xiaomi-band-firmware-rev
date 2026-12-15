// FUN_0c34b094 @ 0xc34b094  (thumb)

char FUN_0c34b094(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined2 uStack_2ac;
  undefined1 uStack_2aa;
  
  if (param_1 != 0) {
    cVar1 = FUN_0c34ba98(param_1,auStack_2ec,0x37);
    if ((cVar1 == '\0') && (cVar1 = cStack_2e0, cStack_2e0 == '\0')) {
      *param_3 = uStack_2aa;
      *param_2 = uStack_2b0;
      *(undefined2 *)(param_2 + 1) = uStack_2ac;
    }
    return cVar1;
  }
  return '\a';
}


