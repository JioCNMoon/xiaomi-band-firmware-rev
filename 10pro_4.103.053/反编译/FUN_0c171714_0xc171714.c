// FUN_0c171714 @ 0xc171714  (thumb)

void FUN_0c171714(int param_1)

{
  char cVar1;
  
  if ((int)((uint)*(ushort *)(*(int *)(param_1 + 0xc) + 2) << 0x1b) < 0) {
    FUN_0c146b58();
    cVar1 = *(char *)(param_1 + 8);
  }
  else {
    cVar1 = *(char *)(param_1 + 8);
  }
  if (cVar1 != '\x01') {
    return;
  }
  if ((*(int *)(param_1 + 4) != 0x20101378) && (*(int *)(param_1 + 4) != 0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


