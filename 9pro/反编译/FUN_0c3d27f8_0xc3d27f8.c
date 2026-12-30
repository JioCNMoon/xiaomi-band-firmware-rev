// FUN_0c3d27f8 @ 0xc3d27f8  (thumb)

void FUN_0c3d27f8(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0x7fffffff) {
    param_3 = 0;
  }
  *(int *)(param_1 + 0x6c) = param_3;
  if (*(char *)(param_1 + 0x24) == '\0') {
    FUN_0c3d27a4();
  }
  else {
    FUN_0c429e24(param_1,*(int *)(param_1 + 0x88),*(undefined4 *)(param_1 + 100),
                 ((uint)*(byte *)(*(int *)(param_1 + 0x88) + 0x18) << 0x1e) >> 0x1f);
  }
  return;
}


