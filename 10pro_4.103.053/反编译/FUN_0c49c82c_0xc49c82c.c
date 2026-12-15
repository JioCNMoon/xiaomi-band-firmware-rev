// FUN_0c49c82c @ 0xc49c82c  (thumb)

void FUN_0c49c82c(int param_1,int param_2)

{
  FUN_0c433184();
  if (*(int *)(param_1 + 0xb0) != 0) {
    if (param_2 == 0) {
      if ((((*(char *)(param_1 + 0xb8) == '\0') && (*(char *)(param_1 + 0x119) != '\0')) &&
          (*(char *)(param_1 + 0x121) != '\0')) &&
         (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0xb0) + 0x14) << 0x1f))) {
        *(undefined1 *)(param_1 + 0xb8) = 1;
        (*(code *)0x1c064fd9)();
        return;
      }
    }
    else if (*(char *)(param_1 + 0xb8) != '\0') {
      *(undefined1 *)(param_1 + 0xb8) = 0;
      (*(code *)0x1c064fed)();
      return;
    }
  }
  return;
}


