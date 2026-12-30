// FUN_0c25fdb0 @ 0xc25fdb0  (thumb)

void FUN_0c25fdb0(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  if (*(int *)(param_1 + 8) != 0) {
    (*pcRam200c9aec)();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(int **)(param_1 + 4),param_2);
  return;
}


