// FUN_0c3be1fa @ 0xc3be1fa  (thumb)

void FUN_0c3be1fa(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    for (piVar1 = (int *)param_1[1]; piVar1 != (int *)0x0;
        piVar1 = *(int **)((int)piVar1 + *param_1 + 4)) {
      *(undefined4 *)(*piVar1 + 0x2c) = 0;
    }
    FUN_0c1d84c4();
  }
  return;
}


