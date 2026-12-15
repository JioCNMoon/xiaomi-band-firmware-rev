// FUN_0c38f690 @ 0xc38f690  (thumb)

undefined4 FUN_0c38f690(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    *param_2 = 0;
    iVar1 = func_0x0c597850();
    *(float *)(param_2 + 4) = (float)(longlong)iVar1;
    return 0;
  }
  return 0x16;
}


