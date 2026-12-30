// FUN_0c42d420 @ 0xc42d420  (thumb)

void FUN_0c42d420(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_3 != 0) {
    piVar4 = param_2 + -1;
    iVar2 = 0;
    piVar5 = piVar4 + param_3;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        if (iVar2 == 0) {
          FUN_0c12a8bc(param_1,300,0x2cb417c4,*param_2);
        }
        else {
          iVar1 = func_0x0c4c85b0(param_1);
          FUN_0c12a8bc(iVar1 + param_1,300 - iVar1,0x2cb417c4,iVar3);
        }
        iVar3 = func_0x0c4c85b0(param_1);
        FUN_0c12a8bc(iVar3 + param_1,300 - iVar3,0x2cc124d0);
        iVar2 = iVar2 + 1;
      }
    } while (piVar4 != piVar5);
    return;
  }
  return;
}


