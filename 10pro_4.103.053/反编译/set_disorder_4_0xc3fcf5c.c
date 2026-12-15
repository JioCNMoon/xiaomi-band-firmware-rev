// set_disorder_4 @ 0xc3fcf5c  (thumb)

undefined4 set_disorder_4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (-1 < (int)((uint)*(byte *)(param_1 + 8) << 0x1f)) {
    iVar1 = param_1 + 9;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xbc))
            (*(int **)(param_1 + 4),iVar1,*(undefined4 *)(param_1 + 0x14),
             *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return 0;
}


