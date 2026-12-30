// FUN_0c1d16f0 @ 0xc1d16f0  (thumb)

int FUN_0c1d16f0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 9) {
    param_2 = 0x20;
  }
  piVar2 = *(int **)(param_1 + 0x10);
  iVar1 = FUN_0c1d1614(param_1,param_2);
  if (iVar1 != 0) {
    if ((*(byte *)((int)piVar2 + 0x13) & 0xc0) == 0) {
      iVar1 = *piVar2 + (*(uint *)(piVar2[1] + iVar1 * 8) & 0xfffff);
    }
    else {
      FUN_0c1d97ec(2,0x2c68293c,0x83,0x2c682bf8,0x2c68295e);
      iVar1 = 0;
    }
  }
  return iVar1;
}


