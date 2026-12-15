// FUN_0c8ef6bc @ 0xc8ef6bc  (thumb)

undefined4 FUN_0c8ef6bc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x124);
  if (iVar1 != 0) {
    if ((*(char *)(iVar1 + 8) == '\x03') && (*(int *)(iVar1 + 0x10) != 0)) {
      FUN_0ca57f88();
    }
    FUN_0ca57f88(iVar1);
    return 0;
  }
  return 0xffffffea;
}


