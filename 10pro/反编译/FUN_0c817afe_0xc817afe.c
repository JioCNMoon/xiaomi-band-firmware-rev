// FUN_0c817afe @ 0xc817afe  (thumb)

void FUN_0c817afe(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  *param_2 = 0x2cda7eb0;
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 == (int *)0x0) {
    param_2[6] = 0;
    return;
  }
  if (piVar2 != (int *)(param_1 + 8)) {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
    param_2[6] = uVar1;
    return;
  }
  param_2[6] = param_2 + 2;
  (**(code **)(*piVar2 + 0xc))(piVar2);
  return;
}


