// FUN_0c280d54 @ 0xc280d54  (thumb)

undefined4 FUN_0c280d54(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x50) == 0 && *(int *)(param_1 + 0x54) == 0) {
    return 0;
  }
  FUN_0c280a18();
  FUN_0c280bc0(param_1,*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x50),
               *(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x50),
               *(undefined4 *)(param_1 + 0x54));
  return 0;
}


