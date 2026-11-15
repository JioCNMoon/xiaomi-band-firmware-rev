// FUN_0c117170 @ 0xc117170  (FUN_0c3a2658)

int FUN_0c117170(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  if (0 < (int)param_2) {
    param_1 = param_1 + (param_2 & 0xff) * 0xc;
    for (piVar2 = *(int **)(param_1 + 0x16c); piVar2 != (int *)(param_1 + 0x16c);
        piVar2 = (int *)*piVar2) {
      if (param_2 == piVar2[9]) {
        if ((*piVar2 & 0x20000000000) == 0) {
          return (int)(piVar2 + -3);
        }
        break;
      }
    }
  }
  iVar1 = func_0x0c116d34();
  return iVar1;
}


