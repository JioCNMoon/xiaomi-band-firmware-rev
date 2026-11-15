/* keepalive @ 0xc5ebc32 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void keepalive(int param_1)

{
  int iVar1;
  char acStack_448 [8];
  undefined1 auStack_440 [8];
  undefined1 uStack_438;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    func_0x0c3fedbc(acStack_448,7);
    uStack_438 = acStack_448[0] == '\x01';
    if (*(char *)(*_DAT_0c5ebc80 + 0x2c) != uStack_438) {
      *(undefined1 *)(*_DAT_0c5ebc80 + 0x2c) = uStack_438;
      auStack_440[0] = 1;
      func_0x0c3f34cc(iVar1,auStack_440);
    }
  }
  return;
}

