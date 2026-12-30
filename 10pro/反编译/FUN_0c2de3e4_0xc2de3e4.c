// FUN_0c2de3e4 @ 0xc2de3e4  (thumb)

void FUN_0c2de3e4(int param_1)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 4) << 0x1d) < 0) {
    return;
  }
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    (**(code **)(param_1 + 0x14))();
  }
  iVar1 = *(int *)(param_1 + 0x1f8);
  *(undefined4 *)(param_1 + 0x128) = 0x7fc00000;
  if ((iVar1 != 0) && (-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1d))) {
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 4;
    if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
      (**(code **)(iVar1 + 0x14))(iVar1);
    }
    *(undefined4 *)(iVar1 + 0x128) = 0x7fc00000;
    if (*(int *)(iVar1 + 0x1f8) != 0) {
      FUN_0c2de3e4();
    }
  }
  return;
}


