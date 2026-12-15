// FUN_0c34eb4c @ 0xc34eb4c  (thumb)

char FUN_0c34eb4c(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 auStack_2ec [12];
  char cStack_2e0;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  
  if (param_1 != (undefined4 *)0x0) {
    uStack_2b0 = param_1[2];
    uStack_2ac = 0;
    uStack_2a8 = param_2;
    cVar1 = FUN_0c34ba98(*param_1,auStack_2ec,0x88);
    if (cVar1 == '\0') {
      cVar1 = cStack_2e0;
    }
    return cVar1;
  }
  return '\a';
}


