// FUN_0c312c80 @ 0xc312c80  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c312c80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  
  iVar2 = FUN_0c311e88();
  piVar5 = *(int **)(iVar2 + 4);
  if (piVar5 != (int *)0x0) {
    piVar6 = (int *)*piVar5;
    iVar8 = piVar5[5];
    uVar1 = _FUN_0c312d1c;
    if (param_1 != 0) {
      iVar3 = func_0x0c4c9518(iVar8,param_1);
      while (uVar1 = _FUN_0c312d1c, iVar3 != 0) {
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        iVar8 = piVar6[5];
        piVar7 = (int *)*piVar6;
        iVar3 = func_0x0c4c9518(iVar8,param_1);
        piVar5 = piVar6;
        piVar6 = piVar7;
      }
    }
    while( true ) {
      FUN_0c130d20(6,uVar1,0x2cd00a9c,200,iVar8);
      piVar7 = *(int **)(iVar2 + 4);
      if (*(int **)(iVar2 + 4) == piVar5) {
        *(int *)(iVar2 + 4) = *piVar5;
        FUN_0c312c14(piVar5);
      }
      else {
        do {
          piVar4 = piVar7;
          piVar7 = (int *)*piVar4;
        } while (piVar7 != piVar5);
        *piVar4 = *piVar5;
        FUN_0c312c14(piVar5);
      }
      if ((param_1 != 0) || (piVar6 == (int *)0x0)) break;
      iVar8 = piVar6[5];
      piVar5 = piVar6;
      piVar6 = (int *)*piVar6;
    }
  }
  return 0;
}


