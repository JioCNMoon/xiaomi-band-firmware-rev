// FUN_0c59ef80 @ 0xc59ef80  (thumb)

void FUN_0c59ef80(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cbe4e64,0x2cd3d7a4);
    return;
  }
  if (**(char **)(param_1 + 0x18) != '\b') {
    FUN_0c130d20(3,0x2cb87abc,0x2cbe4e64,0x2cd3d7a4);
    return;
  }
  cVar1 = (*(char **)(param_1 + 0x18))[1];
  if (cVar1 == '\n') {
    snap_mode();
    return;
  }
  if (cVar1 != '\v') {
    return;
  }
  FUN_0c59ed3c();
  return;
}


