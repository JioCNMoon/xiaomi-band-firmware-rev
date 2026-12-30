// FUN_0c375190 @ 0xc375190  (thumb)

void FUN_0c375190(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  piVar2 = *(int **)(*param_1 + 4);
  *(int **)(*piVar1 + 4) = piVar2;
  *piVar2 = *piVar1;
  param_1[2] = 0;
  while (param_1 != piVar1) {
    piVar2 = (int *)piVar1[1];
    FUN_0c4908d4(piVar1,0x14);
    piVar1 = piVar2;
  }
  return;
}


