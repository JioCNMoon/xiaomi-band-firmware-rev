// FUN_0c3c6fcc @ 0xc3c6fcc  (thumb)

void FUN_0c3c6fcc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (-1 < (int)((uint)*(byte *)(iVar1 + 0xe4) << 0x1e)) {
    FUN_0c04a0d8(0x200adb20);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x50);
    FUN_0c1c67a0(param_1);
    *(int *)(param_1 + 0xc) = iVar1;
    FUN_0c04a194(0x200adb20);
  }
  return;
}


