// FUN_0c416f18 @ 0xc416f18  (thumb)

void FUN_0c416f18(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x60);
    if (0 < iVar1) {
      if (iVar1 < (int)(uint)*(byte *)(param_1 + 0x7e)) {
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x18);
        *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) - (float)(longlong)iVar1;
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - iVar1;
      }
      else {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
      }
    }
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x88);
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0x461c3c00;
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    return;
  }
  return;
}


