// FUN_0c4f7d50 @ 0xc4f7d50  (thumb)

int * FUN_0c4f7d50(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 != (int *)0x0) &&
     (piVar2 = (int *)((int)param_1 + 5), (*param_1 * 9 & 0x7fffffffU) != 0)) {
    do {
      if ((*piVar2 != 0xd) &&
         ((iVar1 = FUN_0c4f7726(piVar2,0xd), iVar1 != 0 &&
          (iVar1 = FUN_0c4f7d2c(piVar2), iVar1 != 0)))) {
        return piVar2;
      }
      piVar2 = (int *)((int)piVar2 + 0x12);
    } while (piVar2 != (int *)((int)param_1 + 5 + *param_1 * 0x12));
  }
  return (int *)0x0;
}


