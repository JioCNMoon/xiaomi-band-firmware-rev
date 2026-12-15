// FUN_0c1a2684 @ 0xc1a2684  (thumb)

void FUN_0c1a2684(int *param_1,char *param_2)

{
  if (*param_2 == '\x12') {
    *param_2 = '\b';
    *(uint *)(param_2 + 8) =
         (uint)(*(int *)(*(int *)(*param_1 + 0x34) + *(int *)(param_2 + 8) * 4) << 0x11) >> 0x18;
    return;
  }
  if (*param_2 != '\x13') {
    return;
  }
  *(uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_2 + 8) * 4) =
       *(uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_2 + 8) * 4) & 0xffffff | 0x2000000;
  *param_2 = '\x11';
  return;
}


