// FUN_0c853004 @ 0xc853004  (thumb)

void FUN_0c853004(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    iVar1 = (**(code **)(iVar3 + 0x28))();
    iVar5 = iVar1;
    if (0x1f < iVar1) {
      iVar5 = 0x20;
    }
    param_1[0x41] = iVar5;
    if (0 < iVar1) {
      iVar1 = 0;
      piVar4 = param_1 + 0x20;
      do {
        iVar2 = (**(code **)(iVar3 + 0x30))(iVar1);
        iVar1 = iVar1 + 1;
        piVar4 = piVar4 + 1;
        *piVar4 = iVar2;
      } while (iVar1 < iVar5);
    }
    iVar1 = (**(code **)(iVar3 + 0x2c))();
    iVar5 = iVar1;
    if (0x1f < iVar1) {
      iVar5 = 0x20;
    }
    param_1[0x62] = iVar5;
    if (0 < iVar1) {
      iVar1 = 0;
      param_1 = param_1 + 0x41;
      do {
        iVar2 = (**(code **)(iVar3 + 0x34))(iVar1);
        iVar1 = iVar1 + 1;
        param_1 = param_1 + 1;
        *param_1 = iVar2;
      } while (iVar1 < iVar5);
    }
    return;
  }
  param_1[0x41] = 0;
  param_1[0x62] = 0;
  return;
}


