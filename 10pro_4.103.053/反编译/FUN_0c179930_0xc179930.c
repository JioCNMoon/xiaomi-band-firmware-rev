// FUN_0c179930 @ 0xc179930  (thumb)

void FUN_0c179930(int *param_1)

{
  *(byte *)(*param_1 + 0x18) = *(byte *)(*param_1 + 0x18) | 1;
  FUN_0c175a30(*param_1,param_1);
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
    FUN_0c17a334(param_1[3]);
  }
  if ((param_1 != (int *)0x20101378) && (param_1 != (int *)0x0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


