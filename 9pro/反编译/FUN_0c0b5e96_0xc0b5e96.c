// FUN_0c0b5e96 @ 0xc0b5e96  (thumb)

void FUN_0c0b5e96(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (param_2 != (int *)0x0) {
    if (*(short *)(param_1 + 2) == 0) {
      iVar1 = 0;
      iVar5 = 0;
      iVar6 = 0;
      iVar7 = 0;
    }
    else {
      piVar2 = *(int **)(param_1 + 4);
      iVar6 = *piVar2;
      iVar1 = piVar2[1];
      iVar5 = iVar1;
      iVar7 = iVar6;
      piVar4 = piVar2;
      while (piVar3 = piVar4 + 2, piVar3 < piVar2 + *(short *)(param_1 + 2) * 2) {
        iVar8 = *piVar3;
        if (iVar8 <= iVar6) {
          iVar6 = iVar8;
        }
        if (iVar7 < iVar8) {
          iVar7 = iVar8;
        }
        iVar8 = piVar4[3];
        if (iVar8 <= iVar1) {
          iVar1 = iVar8;
        }
        piVar4 = piVar3;
        if (iVar5 < iVar8) {
          iVar5 = iVar8;
        }
      }
    }
    param_2[1] = iVar1;
    param_2[2] = iVar7;
    *param_2 = iVar6;
    param_2[3] = iVar5;
  }
  return;
}


