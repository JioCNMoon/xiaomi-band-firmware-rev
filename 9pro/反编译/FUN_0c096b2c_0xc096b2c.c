// FUN_0c096b2c @ 0xc096b2c  (thumb)

void FUN_0c096b2c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c095bd4();
  FUN_0c094f54(iVar1 + 0x14);
  iVar1 = FUN_0c095bd4();
  *param_1 = iVar1 + 0x48;
  iVar1 = FUN_0c095bd4();
  piVar2 = *(int **)(iVar1 + 0x4c);
  param_1[1] = (int)piVar2;
  *piVar2 = (int)param_1;
  iVar1 = FUN_0c095bd4();
  *(int **)(iVar1 + 0x4c) = param_1;
  iVar1 = FUN_0c095bd4();
  if (*(int *)(iVar1 + 0x2c) != 0) {
    iVar1 = FUN_0c095bd4();
    data_ephemeris_update(iVar1 + 4);
  }
  iVar1 = FUN_0c095bd4();
  FUN_0c094f70(iVar1 + 0x14);
  return;
}


