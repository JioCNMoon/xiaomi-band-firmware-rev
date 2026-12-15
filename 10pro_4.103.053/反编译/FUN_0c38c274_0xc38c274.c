// FUN_0c38c274 @ 0xc38c274  (thumb)

void FUN_0c38c274(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    if (*(code **)(*piVar2 + 4) != (code *)0xc382ca1) {
      (**(code **)(*piVar2 + 4))(piVar2);
      *(undefined4 *)(param_1 + 0x20) = param_2;
      return;
    }
    iVar1 = piVar2[10];
    *piVar2 = 0x2cda323c;
    if (iVar1 != 0) {
      piVar2[0xb] = iVar1;
      FUN_0c9c1eac(iVar1,piVar2[0xc] - iVar1,0xc382ca1,0x2cda323c,param_4);
    }
    FUN_0c9c1eac(piVar2,0x38);
  }
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}


