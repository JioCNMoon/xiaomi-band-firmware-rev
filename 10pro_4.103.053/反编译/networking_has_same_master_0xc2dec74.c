// networking_has_same_master @ 0xc2dec74  (thumb)

void networking_has_same_master(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((param_1 != -0x14) && (param_2 != (int *)0x0)) {
    if (*(short *)(param_1 + 0x16) == 0) {
      param_2[1] = 0;
      param_2[2] = 0;
      *param_2 = 0;
      param_2[3] = 0;
      return;
    }
    piVar1 = *(int **)(param_1 + 0x18);
    iVar7 = *piVar1;
    iVar5 = piVar1[1];
    iVar6 = iVar5;
    iVar8 = iVar7;
    if (piVar1 + 2 < piVar1 + *(short *)(param_1 + 0x16) * 2) {
      piVar3 = piVar1 + 4;
      do {
        iVar4 = piVar3[-2];
        iVar2 = piVar3[-1];
        if (iVar4 <= iVar7) {
          iVar7 = iVar4;
        }
        if (iVar8 < iVar4) {
          iVar8 = iVar4;
        }
        if (iVar2 <= iVar6) {
          iVar6 = iVar2;
        }
        piVar3 = piVar3 + 2;
        if (iVar5 < iVar2) {
          iVar5 = iVar2;
        }
      } while (piVar3 != (int *)((int)piVar1 +
                                ((int)(piVar1 + *(short *)(param_1 + 0x16) * 2) + (-9 - (int)piVar1)
                                & 0xfffffff8U) + 0x18));
    }
    param_2[1] = iVar6;
    param_2[2] = iVar8;
    *param_2 = iVar7;
    param_2[3] = iVar5;
    return;
  }
  return;
}


