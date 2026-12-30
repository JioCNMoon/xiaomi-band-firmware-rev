// FUN_0c0a3130 @ 0xc0a3130  (thumb)

int * FUN_0c0a3130(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x2c62acc8;
  while( true ) {
    if (*piVar2 == 0) {
      return (int *)0x0;
    }
    if ((piVar2[1] == *(int *)(param_1 + 4)) &&
       (iVar1 = func_0x0c06674e(*piVar2,*(undefined4 *)(param_1 + 8)), iVar1 == 0)) break;
    piVar2 = piVar2 + 5;
  }
  return piVar2;
}


