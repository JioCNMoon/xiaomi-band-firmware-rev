// FUN_0c23471c @ 0xc23471c  (thumb)

void FUN_0c23471c(int param_1)

{
  if (((*(int **)(param_1 + 0x928) != (int *)0x0) && (**(int **)(param_1 + 0x928) != 0)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x65b) << 0x1a))) {
    icon_img();
    *(byte *)(param_1 + 0x938) = *(byte *)(param_1 + 0x938) | 1;
    FUN_0c2344a4(param_1 + 0x920);
    return;
  }
  FUN_0c2344a4(param_1 + 0x920);
  return;
}


