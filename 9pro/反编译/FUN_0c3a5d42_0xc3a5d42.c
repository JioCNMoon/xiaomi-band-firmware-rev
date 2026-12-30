// FUN_0c3a5d42 @ 0xc3a5d42  (thumb)

void FUN_0c3a5d42(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1[2] != 0) {
    piVar2 = (int *)param_1[1];
    piVar1 = *(int **)(*param_1 + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[2] = 0;
    while (param_1 != piVar2) {
      piVar1 = (int *)piVar2[1];
      stay_normal(piVar2 + 2);
      FUN_0c4908d4(piVar2,0x20);
      piVar2 = piVar1;
    }
  }
  return;
}


