// FUN_0c1d1e84 @ 0xc1d1e84  (thumb)

void FUN_0c1d1e84(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if ((*param_1 != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 4) << 0x1f))) {
      FUN_0c1d8498();
    }
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
    *param_1 = param_2;
    FUN_0c1d1e32(param_1[1]);
  }
  return;
}


