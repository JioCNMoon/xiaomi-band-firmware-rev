// FUN_0c3a12e8 @ 0xc3a12e8  (thumb)

int * FUN_0c3a12e8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_0c9c1e5c(0x30);
    if (piVar1 != (int *)0x0) {
      func_0x0c596e18(piVar1,0,0x30);
      piVar1[1] = 0;
      piVar1[2] = 0;
      *piVar1 = (int)(piVar1 + 1);
      piVar1[3] = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[10] = 0;
    }
    FUN_0c3a41e4(piVar1,*(undefined4 *)(param_1 + 0xc));
    if ((*(char *)(param_1 + 8) == '\0') &&
       (piVar1 = (int *)FUN_0c3af2d4(piVar1,param_1), piVar1 != (int *)0x0)) {
      if ((*(code **)(*piVar1 + 0x14) == (code *)&UNK_0c3a1b49) ||
         (iVar2 = (**(code **)(*piVar1 + 0x14))(), iVar2 != 0)) {
        if (piVar1[5] == 0) {
          return piVar1;
        }
        FUN_0c3a00e0(piVar1[5],*(undefined4 *)(param_1 + 4));
        return piVar1;
      }
      if (*(code **)(*piVar1 + 4) == (code *)&UNK_0c3a2bc5) {
        FUN_0c3a29a0();
        FUN_0c9c1eac(piVar1,0x98);
      }
      else {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
    }
  }
  return (int *)0x0;
}


