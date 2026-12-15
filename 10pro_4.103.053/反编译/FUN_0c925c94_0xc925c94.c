// FUN_0c925c94 @ 0xc925c94  (thumb)

void FUN_0c925c94(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  if (param_1 == 0) {
    return;
  }
  piVar5 = *(int **)(param_1 + 8);
  do {
    if (piVar5 == (int *)0x0) {
      return;
    }
    iVar1 = FUN_0c1ff808(piVar5,0x2ccc01dc);
    iVar2 = FUN_0c1ff808(piVar5,0x2cbe4710);
    if ((iVar1 != 0) && (iVar2 != 0)) {
      uVar3 = *(undefined4 *)(iVar1 + 0x18);
      iVar4 = 0;
      iVar1 = 0x2cc3c5f4;
      uVar6 = *(undefined4 *)(iVar2 + 0x10);
      do {
        iVar1 = func_0x0c597140(uVar6,iVar1);
        if (iVar1 == 0) {
          **(undefined4 **)(iVar4 * 8 + 0x2ce0b310) = uVar3;
          break;
        }
        iVar4 = iVar4 + 1;
        iVar1 = *(int *)(iVar4 * 8 + 0x2ce0b30c);
      } while (iVar1 != 0);
    }
    iVar1 = FUN_0c1ff808(piVar5,0x2ccc00a8);
    if (iVar1 != 0) {
      for (piVar7 = *(int **)(iVar1 + 8); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        iVar1 = FUN_0c1ff808(piVar7,0x2ccc01dc);
        iVar2 = FUN_0c1ff808(piVar7,0x2cbe4710);
        if ((iVar1 != 0) && (iVar2 != 0)) {
          uVar3 = *(undefined4 *)(iVar1 + 0x18);
          iVar4 = 0;
          iVar1 = 0x2cc3c5f4;
          uVar6 = *(undefined4 *)(iVar2 + 0x10);
          do {
            iVar1 = func_0x0c597140(uVar6,iVar1);
            if (iVar1 == 0) {
              **(undefined4 **)(iVar4 * 8 + 0x2ce0b310) = uVar3;
              break;
            }
            iVar4 = iVar4 + 1;
            iVar1 = *(int *)(iVar4 * 8 + 0x2ce0b30c);
          } while (iVar1 != 0);
        }
      }
    }
    iVar1 = FUN_0c1ff808(piVar5,0x2cbc9e08);
    if (iVar1 != 0) {
      for (piVar7 = *(int **)(iVar1 + 8); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        iVar1 = FUN_0c1ff808(piVar7,0x2ccc01dc);
        iVar2 = FUN_0c1ff808(piVar7,0x2cbe4710);
        if ((iVar1 != 0) && (iVar2 != 0)) {
          uVar3 = *(undefined4 *)(iVar1 + 0x18);
          iVar4 = 0;
          iVar1 = 0x2cc3c5f4;
          uVar6 = *(undefined4 *)(iVar2 + 0x10);
          do {
            iVar1 = func_0x0c597140(uVar6,iVar1);
            if (iVar1 == 0) {
              **(undefined4 **)(iVar4 * 8 + 0x2ce0b310) = uVar3;
              break;
            }
            iVar4 = iVar4 + 1;
            iVar1 = *(int *)(iVar4 * 8 + 0x2ce0b30c);
          } while (iVar1 != 0);
        }
      }
    }
    iVar1 = FUN_0c1ff808(piVar5,0x2cca5768);
    if (iVar1 != 0) {
      for (piVar7 = *(int **)(iVar1 + 8); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        iVar1 = FUN_0c1ff808(piVar7,0x2ccc01dc);
        iVar2 = FUN_0c1ff808(piVar7,0x2cbe4710);
        if ((iVar1 != 0) && (iVar2 != 0)) {
          uVar3 = *(undefined4 *)(iVar1 + 0x18);
          iVar4 = 0;
          iVar1 = 0x2ccde6e8;
          uVar6 = *(undefined4 *)(iVar2 + 0x10);
          do {
            iVar1 = func_0x0c597140(uVar6,iVar1);
            if (iVar1 == 0) {
              **(undefined4 **)(iVar4 * 8 + 0x2ce0b2b8) = uVar3;
              break;
            }
            iVar4 = iVar4 + 1;
            iVar1 = *(int *)(iVar4 * 8 + 0x2ce0b2b4);
          } while (iVar1 != 0);
        }
      }
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}


