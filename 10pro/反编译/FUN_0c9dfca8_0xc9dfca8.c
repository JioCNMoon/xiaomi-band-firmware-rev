// FUN_0c9dfca8 @ 0xc9dfca8  (thumb)

int * FUN_0c9dfca8(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(iRam201404b4 + 4);
  if (iRam201404b4 != 0x201404b0) {
    piVar1 = (int *)(iRam201404b4 + -0xe4);
    do {
      piVar3 = (int *)(iVar2 + -0xe4);
      if (*piVar1 == param_1) {
        return piVar1;
      }
      iVar2 = *(int *)(iVar2 + 4);
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x201403cc);
  }
  iVar2 = *(int *)(iRam201404ac + 4);
  piVar1 = (int *)(iRam201404ac + -0xe4);
  if (iRam201404ac != 0x201404a8) {
    do {
      piVar3 = (int *)(iVar2 + -0xe4);
      if (param_1 == *piVar1) {
        return piVar1;
      }
      iVar2 = *(int *)(iVar2 + 4);
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x201403c4);
  }
  return (int *)0x0;
}


