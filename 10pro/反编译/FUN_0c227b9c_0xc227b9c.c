// FUN_0c227b9c @ 0xc227b9c  (thumb)

void FUN_0c227b9c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    if (((*(char *)(param_1 + 8) == '\0') && (0 < *(int *)(param_1 + 0xc))) &&
       (*(int *)(param_1 + 0x10) != 0)) {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x10) + -4);
      puVar1 = puVar2 + *(int *)(param_1 + 0xc);
      do {
        puVar2 = puVar2 + 1;
        *(undefined4 *)*puVar2 = 0;
      } while (puVar2 != puVar1);
    }
    return;
  }
  return;
}


