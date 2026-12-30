// FUN_0c4f7e30 @ 0xc4f7e30  (thumb)

int * FUN_0c4f7e30(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 != (int *)0x0) && ((*param_1 * 9 & 0x7fffffffU) != 0)) {
    iVar3 = 0;
    piVar2 = (int *)((int)param_1 + 5);
    do {
      if (*piVar2 == 0x14) {
        iVar3 = FUN_0c4f7d2c(piVar2);
      }
      else if (((*piVar2 - 0x16U < 2) && (iVar3 != 0)) && (iVar1 = FUN_0c4f7d2c(piVar2), iVar1 != 0)
              ) {
        return piVar2;
      }
      piVar2 = (int *)((int)piVar2 + 0x12);
    } while (piVar2 != (int *)((int)param_1 + 5 + *param_1 * 0x12));
  }
  return (int *)0x0;
}


