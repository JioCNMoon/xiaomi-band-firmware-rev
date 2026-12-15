// FUN_0c6530a8 @ 0xc6530a8  (thumb)

void FUN_0c6530a8(int param_1)

{
  int iVar1;
  char acStack_448 [8];
  undefined1 auStack_440 [8];
  undefined1 uStack_438;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      FUN_0c9005fc(acStack_448,7);
      uStack_438 = acStack_448[0] == '\x01';
      if (*(char *)(iRam20106c24 + 0x2c) != uStack_438) {
        *(undefined1 *)(iRam20106c24 + 0x2c) = uStack_438;
        auStack_440[0] = 1;
        FUN_0c64ea90(iVar1,auStack_440);
      }
    }
    return;
  }
  return;
}


