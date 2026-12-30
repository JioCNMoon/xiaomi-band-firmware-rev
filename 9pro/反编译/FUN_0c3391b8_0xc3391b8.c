// FUN_0c3391b8 @ 0xc3391b8  (thumb)

void FUN_0c3391b8(int *param_1)

{
  int iVar1;
  
  if (*(ushort *)(param_1 + 2) - 1 < 0x1f) {
    uRam200d54ac = uRam200d54ac & ~(1 << (*(ushort *)(param_1 + 2) & 0xff));
  }
  iVar1 = *param_1;
  *(int *)param_1[1] = iVar1;
  *(int *)(iVar1 + 4) = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0c070790();
  return;
}


