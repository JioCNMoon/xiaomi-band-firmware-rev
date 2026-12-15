// set_disorder_3 @ 0xc3fcde8  (thumb)

undefined4 set_disorder_3(int param_1)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar1 = param_1 + 9;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0xc0))(*(int **)(param_1 + 4),iVar1);
  return 0;
}


