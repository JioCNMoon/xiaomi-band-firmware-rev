// FUN_0c3eba24 @ 0xc3eba24  (thumb)

int FUN_0c3eba24(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x870);
  if (iVar3 != 0) {
    piVar1 = *(int **)(param_1 + 0x86c);
    piVar2 = (int *)piVar1[1];
    iVar3 = piVar1[2];
    *(int **)(*piVar1 + 4) = piVar2;
    *piVar2 = *piVar1;
    *(int *)(param_1 + 0x870) = *(int *)(param_1 + 0x870) + -1;
    FUN_0c688864(piVar1,0xc);
  }
  return iVar3;
}


