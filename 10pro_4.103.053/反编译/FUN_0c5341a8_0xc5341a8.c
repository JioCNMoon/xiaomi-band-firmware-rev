// FUN_0c5341a8 @ 0xc5341a8  (thumb)

void FUN_0c5341a8(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x20),*(uint *)(param_1 + 0x18) & 0xfffffffe);
      piVar1 = *(int **)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else {
      piVar1 = *(int **)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)(param_1 + 0xc),*(uint *)(param_1 + 4) & 0xfffffffe);
    }
    FUN_0c9c1e9c(param_1,0x24);
    return;
  }
  return;
}


