// FUN_0c2f04a8 @ 0xc2f04a8  (thumb)

int FUN_0c2f04a8(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    iVar1 = -9;
  }
  else if (param_2 == 0) {
    iVar1 = -0xe;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      FUN_0c064b8a(0x2c6edd78,0x89,0);
    }
    if (*(code **)(iVar1 + 0x1c) == (code *)0x0) {
      iVar1 = -0x5f;
    }
    else {
      iVar1 = (**(code **)(iVar1 + 0x1c))();
      if (-1 < iVar1) {
        *(byte *)(*(int *)(param_1 + 4) + 0x1d) = *(byte *)(*(int *)(param_1 + 4) + 0x1d) | 0x40;
      }
    }
  }
  return iVar1;
}


