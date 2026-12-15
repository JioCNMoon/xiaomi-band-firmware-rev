// FUN_0c2791d4 @ 0xc2791d4  (thumb)

bool FUN_0c2791d4(int param_1,uint param_2)

{
  int iVar1;
  uint extraout_r1;
  int *piVar2;
  undefined8 uVar3;
  
  if ((param_2 & 0xffffffe8) == 0) {
    if (param_2 != 0) {
      return (param_2 & *(uint *)(param_1 + 0x1c)) != 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x3f0,0);
    param_2 = extraout_r1;
  }
  uVar3 = FUN_0ca3dfe4(0x2cbe4fbc,0x3f1);
  if (param_2 < *(uint *)((int)uVar3 + 0x3c)) {
    iVar1 = *(int *)((int)uVar3 + 0x38);
    for (piVar2 = *(int **)(iVar1 + param_2 * 8); (int *)(iVar1 + param_2 * 8) != piVar2;
        piVar2 = (int *)*piVar2) {
      if ((int *)(int)((ulonglong)uVar3 >> 0x20) == piVar2 + -5) {
        return true;
      }
    }
  }
  return false;
}


