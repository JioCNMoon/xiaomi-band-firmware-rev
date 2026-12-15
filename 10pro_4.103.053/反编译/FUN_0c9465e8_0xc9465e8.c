// FUN_0c9465e8 @ 0xc9465e8  (thumb)

void FUN_0c9465e8(int param_1)

{
  if (*(char *)(param_1 + 0x85) == '\0') {
    return;
  }
  FUN_0c946324();
  if ((*(char *)(param_1 + 0x85) != '\0') &&
     ((*(char *)(param_1 + 0x1c8) == '\0' || (*(char *)(param_1 + 0x1c9) != '\0')))) {
    FUN_0ca6c144(1,param_1 + 0x88,0xc9465e9,param_1,50000);
  }
  return;
}


