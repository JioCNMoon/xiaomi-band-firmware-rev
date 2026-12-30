// FUN_0c3952b6 @ 0xc3952b6  (thumb)

void FUN_0c3952b6(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  bool bVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  bVar2 = (int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0;
  if (bVar2) {
    param_2 = *(int *)(param_1 + 0x10);
  }
  if (!bVar2) {
    param_2 = param_1 + 9;
  }
  (**(code **)(*piVar1 + 0xa0))(piVar1,param_2,*(undefined4 *)(param_1 + 0x14),piVar1,param_4);
  return;
}


