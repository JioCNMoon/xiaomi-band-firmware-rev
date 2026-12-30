// FUN_0c312fa4 @ 0xc312fa4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c312fa4(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0xd) == '\0') {
    iVar1 = FUN_0c311e88();
    piVar3 = *(int **)(iVar1 + 4);
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return 0;
      }
      if ((piVar3[1] == 0) || (pcVar2 = *(code **)(piVar3[1] + 0xc), pcVar2 == (code *)0x0)) break;
      iVar1 = (*pcVar2)(piVar3);
      if (iVar1 < 0) {
        return iVar1;
      }
      piVar3 = (int *)*piVar3;
    }
LAB_0c31301c:
    iVar1 = -0x160000;
  }
  else {
    iVar1 = FUN_0c311e88();
    for (piVar3 = *(int **)(iVar1 + 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c4c9518(piVar3[5],param_1 + 0xd);
      if (iVar1 == 0) {
        if ((piVar3[1] != 0) && (pcVar2 = *(code **)(piVar3[1] + 0xc), pcVar2 != (code *)0x0)) {
          iVar1 = (*pcVar2)(piVar3);
          return iVar1;
        }
        goto LAB_0c31301c;
      }
    }
    FUN_0c130d20(3,_FUN_0c313024,0x2cd009f8,0x1b6,param_1 + 0xd);
    iVar1 = -2;
  }
  return iVar1;
}


