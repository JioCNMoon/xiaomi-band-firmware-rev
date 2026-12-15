// FUN_0c4ba8d8 @ 0xc4ba8d8  (thumb)

void FUN_0c4ba8d8(int param_1)

{
  int *piVar1;
  bool bVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x30);
  bVar2 = (int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0;
  if (bVar2) {
    param_1 = *(int *)(param_1 + 0x10);
  }
  if (!bVar2) {
    param_1 = param_1 + 9;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4ba8fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0xc0))(piVar1,param_1);
  return;
}


