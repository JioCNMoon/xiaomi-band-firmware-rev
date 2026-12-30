// FUN_0c099eb4 @ 0xc099eb4  (thumb)

undefined4 FUN_0c099eb4(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  if ((((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) ||
      (piVar2 = *(int **)(param_1 + 0x1c), piVar2 == (int *)0x0)) || (param_1 != *piVar2)) {
    uVar1 = 1;
  }
  else if ((ushort)((short)piVar2[1] + 0xc0ccU) < 0x20) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


