// FUN_0c7a60e4 @ 0xc7a60e4  (FUN_0c3a2658)

int * FUN_0c7a60e4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    piVar1 = (int *)func_0x0c689664(0x18);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[3] = 0;
      *piVar1 = (int)(piVar1 + 1);
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    func_0x0c7ae764(piVar1,*(undefined4 *)(param_1 + 0xc));
    if ((*(char *)(param_1 + 8) == '\0') &&
       (piVar1 = (int *)func_0x0c7a700c(piVar1,param_1), piVar1 != (int *)0x0)) {
      if ((*(code **)(*piVar1 + 0x14) == (code *)&UNK_0c86538d) ||
         (iVar2 = (**(code **)(*piVar1 + 0x14))(), iVar2 != 0)) {
        if (piVar1[2] == 0) {
          return piVar1;
        }
        func_0x0c7a0f44(piVar1[2],*(undefined4 *)(param_1 + 4));
        return piVar1;
      }
      if (*(code **)(*piVar1 + 4) == (code *)&UNK_0c8660cd) {
        func_0x0c7a5eb4();
        func_0x0c688864(piVar1,0x88);
      }
      else {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
    }
  }
  return (int *)0x0;
}


