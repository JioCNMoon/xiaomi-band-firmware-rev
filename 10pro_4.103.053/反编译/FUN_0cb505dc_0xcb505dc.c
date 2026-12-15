// FUN_0cb505dc @ 0xcb505dc  (thumb)

void FUN_0cb505dc(int param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  int *piVar5;
  int *piVar4;
  
  iVar1 = param_2[1];
  if ((short)param_2[8] == 0) {
    if ((short)iVar1 < 1) {
      return;
    }
    piVar5 = (int *)*param_2;
    piVar3 = piVar5;
    do {
      piVar4 = piVar3 + 1;
      *piVar3 = 0;
      piVar3 = piVar4;
    } while (piVar4 != piVar5 + 0xc);
    sVar2 = 1;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    *(undefined2 *)(param_2 + 8) = 1;
  }
  else {
    sVar2 = (short)param_2[5] + 1;
    piVar5 = (int *)(*param_2 + (short)param_2[5] * 4);
  }
  param_2[6] = param_1;
  if ((short)iVar1 <= sVar2) {
    sVar2 = 0;
  }
  param_2[7] = *piVar5;
  *piVar5 = param_1;
  *(short *)(param_2 + 5) = sVar2;
  return;
}


