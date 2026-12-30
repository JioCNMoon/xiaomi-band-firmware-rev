// FUN_0c0ff82c @ 0xc0ff82c  (thumb)

void FUN_0c0ff82c(int *param_1,char *param_2)

{
  if (*param_2 == '\x12') {
    *param_2 = '\b';
    *(uint *)(param_2 + 8) =
         (uint)(*(int *)(*(int *)(*param_1 + 0x34) + *(int *)(param_2 + 8) * 4) << 0x11) >> 0x18;
  }
  else if (*param_2 == '\x13') {
    *(uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_2 + 8) * 4) =
         *(uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_2 + 8) * 4) & 0xffffff | 0x2000000;
    *param_2 = '\x11';
  }
  return;
}


