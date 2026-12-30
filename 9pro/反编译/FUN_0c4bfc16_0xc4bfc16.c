// FUN_0c4bfc16 @ 0xc4bfc16  (thumb)

void FUN_0c4bfc16(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = param_3;
  while( true ) {
    if ((*piVar1 != -1) && (*piVar1 == param_1)) break;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
    if (iVar2 == 4) {
      return;
    }
  }
  param_3[iVar2] = -1;
  return;
}


