// FUN_0c44f974 @ 0xc44f974  (thumb)

void FUN_0c44f974(int param_1)

{
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb98f68,0x2cd1f990);
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    cRam201101c2 = **(char **)(param_1 + 8);
    if (cRam201101c2 == '\0') {
      FUN_0c44b424(1);
      return;
    }
    FUN_0c44b424(0);
  }
  return;
}


