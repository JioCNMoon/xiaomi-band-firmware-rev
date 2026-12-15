// FUN_0c4d9f10 @ 0xc4d9f10  (thumb)

void FUN_0c4d9f10(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  do {
    if (piVar1 == param_1) {
      return;
    }
    while (piVar1[2] == param_3) {
      FUN_0c4c1aa4(param_2,piVar1[4]);
      piVar2 = (int *)piVar1[1];
      *(int **)(*piVar1 + 4) = piVar2;
      *piVar2 = *piVar1;
      param_1[2] = param_1[2] + -1;
      FUN_0c9c1eac(piVar1,0x14);
      piVar1 = piVar2;
      if (piVar2 == param_1) {
        return;
      }
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}


