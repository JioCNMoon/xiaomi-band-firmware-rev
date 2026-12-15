// FUN_0c8dcd34 @ 0xc8dcd34  (thumb)

undefined4 FUN_0c8dcd34(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 4), iVar1 != 0)) {
    *param_2 = 0;
    *(float *)(param_2 + 4) = (float)(longlong)*(int *)(iVar1 + 0x7c);
    return 0;
  }
  return 0x16;
}


