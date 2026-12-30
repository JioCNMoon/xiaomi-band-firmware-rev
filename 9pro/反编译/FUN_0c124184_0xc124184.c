// FUN_0c124184 @ 0xc124184  (thumb)

void FUN_0c124184(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x400));
    puVar1 = (undefined4 *)(param_1 + -4);
    do {
      puVar1 = puVar1 + 1;
      FUN_0c12414a(*puVar1);
    } while (puVar1 != (undefined4 *)(param_1 + 0x3fc));
    (*pcRam200a19cc)(param_1);
  }
  return;
}


