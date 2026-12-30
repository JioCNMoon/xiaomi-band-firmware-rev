// FUN_0c24e8d4 @ 0xc24e8d4  (thumb)

void FUN_0c24e8d4(int param_1)

{
  if (param_1 != 0) {
    (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xc));
    (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x10));
    (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x14));
    sfJfI(param_1 + 0x18);
    sfJfI(param_1 + 0x34);
    (*pcRam200c9aec)(param_1);
    return;
  }
  return;
}


