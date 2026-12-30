// FUN_0c85ab78 @ 0xc85ab78  (thumb)

undefined4 FUN_0c85ab78(int param_1)

{
  int *piVar1;
  bool bVar2;
  
  if ((*(int *)(param_1 + 4) != 0) && (*(byte *)(*(int *)(param_1 + 4) + 0x30) < 5)) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x28);
    bVar2 = (int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0;
    if (bVar2) {
      param_1 = *(int *)(param_1 + 0x10);
    }
    if (!bVar2) {
      param_1 = param_1 + 9;
    }
    (**(code **)(*piVar1 + 0xbc))(piVar1,param_1);
    return 0;
  }
  FUN_0c9089b4(2,0x2cb81714,0x2cca565c);
  return 0;
}


