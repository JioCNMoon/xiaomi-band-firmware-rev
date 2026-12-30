// FUN_0c603844 @ 0xc603844  (thumb)

void FUN_0c603844(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  
  if (param_1 == 0) {
    return;
  }
  piVar4 = *(int **)(param_1 + 8);
  do {
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar1 = FUN_0c1760c8(piVar4,0x2cc03a10);
    iVar2 = FUN_0c1760c8(piVar4,0x2cc95488);
    if ((iVar1 != 0) && (iVar2 != 0)) {
      uVar3 = *(undefined4 *)(iVar1 + 0x18);
      iVar6 = 0;
      iVar1 = 0x2cb7d200;
      uVar7 = *(undefined4 *)(iVar2 + 0x10);
      do {
        iVar2 = func_0x0c4c9518(uVar7,iVar1);
        if ((iVar2 == 0) ||
           ((iVar1 = func_0x0c4c9518(iVar1,0x2cc039d4), iVar1 == 0 &&
            (iVar1 = func_0x0c4c9518(uVar7,0x2cc039ec), iVar1 == 0)))) {
          **(undefined4 **)(iVar6 * 8 + 0x2cd46cb0) = uVar3;
          break;
        }
        iVar6 = iVar6 + 1;
        iVar1 = *(int *)(iVar6 * 8 + 0x2cd46cac);
      } while (iVar1 != 0);
    }
    iVar1 = FUN_0c1760c8(piVar4,0x2ccbd018);
    if (iVar1 != 0) {
      for (piVar8 = *(int **)(iVar1 + 8); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        iVar1 = FUN_0c1760c8(piVar8,0x2cc03a10);
        iVar2 = FUN_0c1760c8(piVar8,0x2cc95488);
        if ((iVar1 != 0) && (iVar2 != 0)) {
          uVar3 = *(undefined4 *)(iVar1 + 0x18);
          iVar6 = 0;
          iVar1 = 0x2cb7d200;
          uVar7 = *(undefined4 *)(iVar2 + 0x10);
          do {
            iVar2 = func_0x0c4c9518(uVar7,iVar1);
            if (iVar2 == 0) {
              **(undefined4 **)(iVar6 * 8 + 0x2cd46cb0) = uVar3;
              break;
            }
            iVar1 = func_0x0c4c9518(iVar1,0x2cc039d4);
            if ((iVar1 == 0) && (iVar1 = func_0x0c4c9518(uVar7,0x2cc039ec), iVar1 == 0)) {
              **(undefined4 **)(iVar6 * 8 + 0x2cd46cb0) = uVar3;
              break;
            }
            iVar6 = iVar6 + 1;
            iVar1 = *(int *)(iVar6 * 8 + 0x2cd46cac);
          } while (iVar1 != 0);
        }
      }
    }
    iVar1 = FUN_0c1760c8(piVar4,0x2cc0df30);
    if (iVar1 != 0) {
      for (piVar8 = *(int **)(iVar1 + 8); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        iVar1 = FUN_0c1760c8(piVar8,0x2cc03a10);
        iVar2 = FUN_0c1760c8(piVar8,0x2cc95488);
        if ((iVar1 != 0) && (iVar2 != 0)) {
          uVar3 = *(undefined4 *)(iVar1 + 0x18);
          iVar6 = 0;
          iVar1 = 0x2cb7d200;
          uVar7 = *(undefined4 *)(iVar2 + 0x10);
          do {
            iVar2 = func_0x0c4c9518(uVar7,iVar1);
            if (iVar2 == 0) {
              **(undefined4 **)(iVar6 * 8 + 0x2cd46cb0) = uVar3;
              break;
            }
            iVar1 = func_0x0c4c9518(iVar1,0x2cc039d4);
            if ((iVar1 == 0) && (iVar1 = func_0x0c4c9518(uVar7,0x2cc039ec), iVar1 == 0)) {
              **(undefined4 **)(iVar6 * 8 + 0x2cd46cb0) = uVar3;
              break;
            }
            iVar6 = iVar6 + 1;
            iVar1 = *(int *)(iVar6 * 8 + 0x2cd46cac);
          } while (iVar1 != 0);
        }
      }
    }
    iVar1 = FUN_0c1760c8(piVar4,0x2cbf90d4);
    if (iVar1 != 0) {
      for (piVar8 = *(int **)(iVar1 + 8); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        iVar1 = FUN_0c1760c8(piVar8,0x2cc03a10);
        iVar2 = FUN_0c1760c8(piVar8,0x2cc95488);
        if ((iVar1 != 0) && (iVar2 != 0)) {
          iVar5 = 0;
          iVar6 = 0x2cc03a04;
          uVar3 = *(undefined4 *)(iVar2 + 0x10);
          do {
            iVar2 = func_0x0c4c9518(uVar3,iVar6);
            if (iVar2 == 0) {
              **(undefined4 **)(iVar5 * 8 + 0x2cd46c58) = *(undefined4 *)(iVar1 + 0x18);
              break;
            }
            iVar5 = iVar5 + 1;
            iVar6 = *(int *)(iVar5 * 8 + 0x2cd46c54);
          } while (iVar6 != 0);
        }
      }
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}


