// FUN_0c541284 @ 0xc541284  (thumb)

undefined4 FUN_0c541284(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  param_2 = param_2 + 0xd;
  iVar1 = FUN_0c543b0c();
  piVar5 = *(int **)(iVar1 + 0x1c8);
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)*piVar5;
    if (param_2 != 0) {
      iVar2 = func_0x0c597140((int)piVar5 + 0x11,param_2);
      while (iVar2 != 0) {
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        piVar7 = (int *)*piVar6;
        iVar2 = func_0x0c597140((int)piVar6 + 0x11,param_2);
        piVar5 = piVar6;
        piVar6 = piVar7;
      }
    }
    while( true ) {
      piVar3 = (int *)piVar5[3];
      piVar7 = piVar3;
      if (piVar3 != (int *)0x0) {
        while( true ) {
          piVar8 = (int *)*piVar7;
          if (piVar7 == piVar3) {
            piVar5[3] = (int)piVar8;
            FUN_0ca57f88();
          }
          else {
            do {
              piVar4 = piVar3;
              piVar3 = (int *)*piVar4;
            } while (piVar3 != piVar7);
            *piVar4 = (int)piVar8;
            FUN_0ca57f88();
          }
          if (piVar8 == (int *)0x0) break;
          piVar3 = (int *)piVar5[3];
          piVar7 = piVar8;
        }
      }
      FUN_0c543cac(iVar1,piVar5[2]);
      FUN_0ca2661c(piVar5[2]);
      piVar7 = *(int **)(iVar1 + 0x1c8);
      if (*(int **)(iVar1 + 0x1c8) == piVar5) {
        *(int *)(iVar1 + 0x1c8) = *piVar5;
        FUN_0ca57f88(piVar5);
      }
      else {
        do {
          piVar3 = piVar7;
          piVar7 = (int *)*piVar3;
        } while (piVar7 != piVar5);
        *piVar3 = *piVar5;
        FUN_0ca57f88(piVar5);
      }
      if ((param_2 != 0) || (piVar6 == (int *)0x0)) break;
      piVar5 = piVar6;
      piVar6 = (int *)*piVar6;
    }
  }
  return 0;
}


