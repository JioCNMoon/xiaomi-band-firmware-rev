// FUN_0c12415c @ 0xc12415c  (thumb)

void FUN_0c12415c(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)(param_1 + -4);
    do {
      puVar1 = puVar1 + 1;
      FUN_0c12414a(*puVar1);
      *puVar1 = 0;
    } while (puVar1 != (undefined4 *)(param_1 + 0x3fc));
    *(undefined4 *)(param_1 + 0x404) = 0;
  }
  return;
}


