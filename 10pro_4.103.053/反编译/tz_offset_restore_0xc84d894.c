// tz_offset_restore @ 0xc84d894  (thumb)

void tz_offset_restore(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x42c) != 0)) && (*(char *)(iVar1 + 0x414) == '\0')) {
    *(undefined1 *)(iVar1 + 0x414) = 1;
    FUN_0c8abdb0();
    *(undefined1 *)(iVar1 + 0x414) = 0;
    return;
  }
  return;
}


