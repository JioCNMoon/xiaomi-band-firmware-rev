// FUN_0c99cea8 @ 0xc99cea8  (thumb)

int FUN_0c99cea8(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  FUN_0c99d024();
  if (*param_1 == param_2) {
    FUN_0c99d00c();
    FUN_0c99d024();
    if ((short)param_1[2] != 0) {
      iVar1 = *param_1;
      if (*(int *)(iVar1 + -8) == 0) {
        param_1[1] = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar1 + -8) + 8;
      }
      *param_1 = iVar3;
      *(short *)(param_1 + 2) = (short)param_1[2] + -1;
      *(undefined4 *)(iVar1 + -8) = 0;
      *(undefined1 *)(iVar1 + -3) = 1;
      FUN_0c99d00c();
      return iVar1;
    }
  }
  else {
    piVar2 = (int *)(*param_1 + -8);
    do {
      piVar4 = (int *)*piVar2;
      if (piVar4 == (int *)(param_2 + -8)) {
        *piVar2 = *(int *)(param_2 + -8);
        if (param_1[1] == param_2) {
          piVar2 = piVar2 + 2;
        }
        if (param_1[1] == param_2) {
          param_1[1] = (int)piVar2;
        }
        *(short *)(param_1 + 2) = (short)param_1[2] + -1;
        *(undefined4 *)(param_2 + -8) = 0;
        *(undefined1 *)(param_2 + -3) = 1;
        FUN_0c99d00c();
        return param_2;
      }
      piVar2 = piVar4;
    } while (piVar4 != (int *)0x0);
  }
  FUN_0c99d00c();
  return 0;
}


