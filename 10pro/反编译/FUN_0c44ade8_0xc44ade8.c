// FUN_0c44ade8 @ 0xc44ade8  (thumb)

void FUN_0c44ade8(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)func_0x0c4c7a40(0x10);
  iVar4 = 0;
  iVar2 = *param_2;
  iVar3 = 3;
  if (iVar2 == param_1) {
    iVar2 = 0;
  }
  *piVar1 = iVar2;
  iVar2 = param_2[1];
  if (param_1 == iVar2) {
    iVar2 = 0;
  }
  piVar1[1] = iVar2;
  iVar2 = param_2[2];
  if (param_1 == iVar2) {
    iVar2 = 0;
  }
  piVar1[2] = iVar2;
  iVar2 = param_2[3];
  if (param_1 == iVar2) {
    iVar2 = 0;
  }
  piVar1[3] = iVar2;
  do {
    while( true ) {
      if (piVar1[iVar4] != 0) break;
      if (piVar1[iVar3] != 0) {
        piVar1[iVar4] = piVar1[iVar3];
        piVar1[iVar3] = 0;
        if (piVar1[iVar4] != 0) {
          iVar4 = iVar4 + 1;
        }
      }
LAB_0c44ae54:
      iVar3 = iVar3 + -1;
      if (iVar3 <= iVar4) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
    if (piVar1[iVar3] == 0) goto LAB_0c44ae54;
    if (iVar3 <= iVar4) {
      return;
    }
  } while( true );
}


