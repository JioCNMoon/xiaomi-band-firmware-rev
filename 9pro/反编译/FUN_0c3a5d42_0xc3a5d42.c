//  @ 0xc3a5d42  (thumb)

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
      func_0x0c37de68(piVar2 + 2);
      func_0x0c4908d4(piVar2,0x20);
      piVar2 = piVar1;
    }
  }
  return;
}


