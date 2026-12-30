// gattc_connect_retry @ 0xc312b1c  (FUN_0c3a2658)

int gattc_connect_retry(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb5b544,0x2cd00a88,0xec);
  }
  else {
    iVar1 = func_0x0c311e88();
    for (piVar3 = *(int **)(iVar1 + 4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = func_0x0c4c9518(piVar3[5],param_1);
      if (iVar1 == 0) {
        iVar1 = func_0x0c313228(piVar3[2]);
        if (iVar1 == 0) {
          func_0x0c130d20(3,0x2cb5b588,0x2cd00a88,0xf8);
          return 0;
        }
        iVar2 = func_0x0c312914(iVar1,0x401);
        if (iVar2 == 0) {
          func_0x0c313304(iVar1);
          return 0;
        }
        return iVar2;
      }
    }
    func_0x0c130d20(3,0x2cb5b56c,0x2cd00a88,0xf2,param_1);
  }
  return 0;
}


