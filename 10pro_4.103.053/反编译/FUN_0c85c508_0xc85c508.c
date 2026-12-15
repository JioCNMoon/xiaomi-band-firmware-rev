// FUN_0c85c508 @ 0xc85c508  (thumb)

undefined4 FUN_0c85c508(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) < 1)) || (*(int *)(param_1 + 0x14) == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf85c8,0x2cdf85b4);
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x5c))();
    if ((iVar1 == 0) && (0 < *(int *)(param_1 + 0x10))) {
      piVar2 = *(int **)(param_1 + 0x14);
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        if (((*piVar2 == 0) && (piVar2[1] == 0)) && (piVar2[2] == 0)) {
          *piVar2 = param_2;
          piVar2[1] = param_3;
          piVar2[2] = param_4;
          return 0;
        }
        piVar2 = piVar2 + 4;
      } while (*(int *)(param_1 + 0x10) != iVar1);
    }
    FUN_0ca4ef40(3,0,0x2ccbec98,0x2ccbe684,0x2cdf85c8,0x2cdf85b4);
  }
  return 0xffffffff;
}


