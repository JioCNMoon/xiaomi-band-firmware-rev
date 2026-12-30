// FUN_0c26228c @ 0xc26228c  (thumb)

int * FUN_0c26228c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)param_1 + 5);
  if ((*param_1 * 9 & 0x7fffffffU) != 0) {
    do {
      if (((*piVar2 != 0x19) && (iVar1 = FUN_0c25f900(piVar2,0x19), iVar1 != 0)) &&
         (iVar1 = FUN_0c260a34(piVar2), iVar1 != 0)) {
        return piVar2;
      }
      piVar2 = (int *)((int)piVar2 + 0x12);
    } while (piVar2 != (int *)((int)param_1 + 5 + *param_1 * 0x12));
  }
  FUN_0c06b0e8(4,0x2c6b54c0,0x2c6bf31a,0x2c6b6f98);
  return (int *)0x0;
}


