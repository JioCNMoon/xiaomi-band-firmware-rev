// FUN_0c539ee4 @ 0xc539ee4  (thumb)

undefined4 FUN_0c539ee4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar3 = *(int **)(param_1 + 0x10);
  piVar7 = *(int **)(param_1 + 0x14);
  if (piVar7 == piVar3) {
    return 1;
  }
  do {
    piVar6 = piVar3 + 1;
    iVar1 = func_0x0c597140(*piVar3,param_2);
    piVar5 = piVar3;
    if (iVar1 == 0) break;
    piVar3 = piVar6;
    piVar5 = piVar7;
  } while (piVar7 != piVar6);
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar3 == piVar5) {
    return 1;
  }
  piVar7 = piVar5 + 1;
  piVar6 = piVar5;
  if (piVar3 != piVar7) {
    do {
      iVar1 = *piVar7;
      piVar4 = piVar7 + 1;
      *piVar7 = 0;
      piVar6 = piVar5 + 1;
      iVar2 = *piVar5;
      *piVar5 = iVar1;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x134) != 0) {
          FUN_0ca57f88();
        }
        FUN_0c9c1eac(iVar2,0x188);
      }
      piVar7 = piVar4;
      piVar5 = piVar6;
    } while (piVar3 != piVar4);
    piVar7 = *(int **)(param_1 + 0x14);
    if (piVar7 == piVar6) goto LAB_0c539f7e;
  }
  do {
    piVar7 = piVar7 + -1;
    iVar1 = *piVar7;
    *piVar7 = 0;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x134) != 0) {
        FUN_0ca57f88();
      }
      FUN_0c9c1eac(iVar1,0x188);
    }
  } while (piVar7 != piVar6);
LAB_0c539f7e:
  *(int **)(param_1 + 0x14) = piVar6;
  *(undefined1 *)(param_1 + 0xc) = 1;
  return 1;
}


