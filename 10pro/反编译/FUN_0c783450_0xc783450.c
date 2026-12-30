// FUN_0c783450 @ 0xc783450  (thumb)

int * FUN_0c783450(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0c784058();
  if (iVar1 != 0) {
    iVar2 = FUN_0c782728(param_2);
    piVar3 = *(int **)(iVar1 + (((uint)(iVar2 * 0x61c88647) >> 0x18) + 0x100) * 8);
    if (piVar3 != (int *)0x0) {
      if (param_1 == 0) {
        do {
          iVar1 = func_0x0c4c9518(piVar3[2],param_2);
          if ((iVar1 == 0) && (*(ushort *)(piVar3 + 4) == param_3)) {
            return piVar3;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        do {
          iVar1 = func_0x0c4c9518(piVar3[2],param_2);
          if ((iVar1 == 0) && (*(ushort *)(piVar3 + 4) == param_3)) {
            if (piVar3[3] == 0) {
              return piVar3;
            }
            iVar1 = func_0x0c4c9518(param_1);
            if (iVar1 == 0) {
              return piVar3;
            }
            FUN_0c130d20(6,0x2cc85294,0x2cda0d84,0x85);
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
    }
  }
  return (int *)0x0;
}


