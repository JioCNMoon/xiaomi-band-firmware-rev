// FUN_0c5ebbde @ 0xc5ebbde  (FUN_0c3a2658)

void FUN_0c5ebbde(int param_1)

{
  int iVar1;
  char acStack_448 [8];
  undefined1 auStack_440 [8];
  undefined1 uStack_438;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    func_0x0c3fed68(acStack_448,7);
    uStack_438 = acStack_448[0] == '\x01';
    if (*(char *)(iRam2012456c + 0x2c) != uStack_438) {
      *(undefined1 *)(iRam2012456c + 0x2c) = uStack_438;
      auStack_440[0] = 1;
      func_0x0c3f3478(iVar1,auStack_440);
    }
  }
  return;
}


