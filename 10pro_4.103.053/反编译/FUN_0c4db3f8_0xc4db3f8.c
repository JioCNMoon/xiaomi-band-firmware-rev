// FUN_0c4db3f8 @ 0xc4db3f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4db3f8(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  
  pcVar7 = *(code **)(**(int **)(*param_2 + 4) + 0x14);
  if (pcVar7 == (code *)&UNK_0c4c35b5) {
    iVar12 = (*(int **)(*param_2 + 4))[1];
  }
  else {
    iVar12 = (*pcVar7)();
  }
  piVar10 = *(int **)(param_1 + 0x54);
  if (*(int **)(param_1 + 0x50) != *(int **)(param_1 + 0x54)) {
    piVar11 = *(int **)(param_1 + 0x50) + 3;
    do {
      while( true ) {
        piVar8 = piVar11;
        iVar2 = (**(code **)(*(int *)piVar8[-3] + 0x10))();
        iVar3 = (**(code **)(*(int *)*param_2 + 0x10))();
        piVar10 = piVar8;
        if (iVar2 != iVar3) goto LAB_0c4db442;
        iVar2 = (**(code **)(*(int *)piVar8[-3] + 0x10))();
        if (iVar2 == 0) break;
        if ((iVar2 == 1) && (*(int *)(piVar8[-3] + 4) == *(int *)(*param_2 + 4))) {
LAB_0c4db438:
          if (iVar12 != piVar8[-1]) goto LAB_0c4db442;
          piVar11 = *(int **)(param_1 + 0x54);
          piVar10 = piVar8 + -3;
          if (piVar8 != piVar11) {
            do {
              piVar10 = piVar8;
              FUN_0c4d93b8(piVar10 + -3,piVar10);
              piVar10[-1] = piVar10[2];
              piVar8 = piVar10 + 3;
            } while (piVar11 != piVar10 + 3);
            piVar11 = *(int **)(param_1 + 0x54);
          }
          while (piVar10 != piVar11) {
            while( true ) {
              piVar8 = (int *)piVar11[-2];
              piVar11 = piVar11 + -3;
              if ((piVar8 == (int *)0x0) || (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 != 0))
              break;
              (**(code **)(*piVar8 + 8))(piVar8);
              FUN_0c9c1c5c(piVar8);
              if (piVar10 == piVar11) goto LAB_0c4db638;
            }
          }
LAB_0c4db638:
          *(int **)(param_1 + 0x54) = piVar10;
          iVar2 = *param_2;
          piVar11 = (int *)param_2[1];
          if (piVar11 != (int *)0x0) goto LAB_0c4db49e;
          piVar8 = *(int **)(param_1 + 0x58);
          if (piVar10 < piVar8) goto LAB_0c4db4be;
          goto LAB_0c4db4dc;
        }
LAB_0c4db442:
        piVar11 = piVar8 + 3;
        if (*(int **)(param_1 + 0x54) == piVar8) goto LAB_0c4db494;
      }
      if (*(int *)(piVar8[-3] + 4) != *(int *)(*param_2 + 4)) goto LAB_0c4db442;
      if (*(int *)(piVar8[-3] + 8) == *(int *)(*param_2 + 8)) goto LAB_0c4db438;
      piVar11 = piVar8 + 3;
    } while (*(int **)(param_1 + 0x54) != piVar8);
  }
LAB_0c4db494:
  iVar2 = *param_2;
  piVar11 = (int *)param_2[1];
  if (piVar11 == (int *)0x0) {
    piVar8 = *(int **)(param_1 + 0x58);
    if (piVar10 < piVar8) {
      if (piVar10 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x54) = 0xc;
        return;
      }
LAB_0c4db4be:
      *piVar10 = iVar2;
      piVar10[1] = (int)piVar11;
      piVar10[2] = iVar12;
      *(int **)(param_1 + 0x54) = piVar10 + 3;
      return;
    }
  }
  else {
LAB_0c4db49e:
    piVar9 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    piVar10 = *(int **)(param_1 + 0x54);
    piVar8 = *(int **)(param_1 + 0x58);
    if (piVar10 < piVar8) {
      if (piVar10 != (int *)0x0) goto LAB_0c4db4be;
      *(undefined4 *)(param_1 + 0x54) = 0xc;
      goto LAB_0c4db682;
    }
  }
LAB_0c4db4dc:
  piVar9 = *(int **)(param_1 + 0x50);
  iVar3 = (int)piVar10 - (int)piVar9;
  uVar6 = (iVar3 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar6) {
    FUN_0ca47fd4();
    (&stack0x0000032d)[(int)piVar10] = (char)piVar10 + -0x4b;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = (int)piVar8 - (int)piVar9 >> 2;
  if ((uint)((int)piVar8 - (int)piVar9) < 0x7fffffed) {
    if ((uint)(iVar4 * 0x55555556) < uVar6) {
      iVar4 = iVar3 + 0xc;
      goto LAB_0c4db65a;
    }
    if (iVar4 * 0x55555556 != 0) {
      iVar4 = iVar4 * 8;
      goto LAB_0c4db65a;
    }
    iVar5 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = -4;
LAB_0c4db65a:
    iVar5 = FUN_0c9c1e5c(iVar4);
    piVar9 = *(int **)(param_1 + 0x50);
    piVar10 = *(int **)(param_1 + 0x54);
    iVar4 = iVar4 + iVar5;
  }
  iVar13 = iVar5 + iVar3;
  if (iVar13 != 0) {
    *(int *)(iVar5 + iVar3) = iVar2;
    *(int **)(iVar13 + 4) = piVar11;
    *(int *)(iVar13 + 8) = iVar12;
    piVar11 = (int *)0x0;
  }
  iVar12 = iVar13;
  piVar8 = piVar10;
  if (piVar10 == piVar9) {
    iVar12 = *(int *)(param_1 + 0x58);
    *(int *)(param_1 + 0x54) = iVar13 + 0xc;
    *(int *)(param_1 + 0x58) = iVar4;
    *(int *)(param_1 + 0x50) = iVar13;
LAB_0c4db6c0:
    if (piVar9 != (int *)0x0) goto LAB_0c4db5c2;
  }
  else {
    do {
      iVar2 = piVar8[-2];
      *(int *)(iVar12 + -0xc) = piVar8[-3];
      *(int *)(iVar12 + -8) = iVar2;
      piVar8[-3] = 0;
      piVar8[-2] = 0;
      piVar14 = piVar8 + -3;
      *(int *)(iVar12 + -4) = piVar8[-1];
      iVar12 = iVar12 + -0xc;
      piVar8 = piVar14;
    } while (piVar9 != piVar14);
    iVar2 = -0xc - (int)piVar9;
    piVar9 = *(int **)(param_1 + 0x50);
    piVar8 = *(int **)(param_1 + 0x54);
    iVar12 = *(int *)(param_1 + 0x58);
    *(uint *)(param_1 + 0x50) =
         iVar13 + ((((uint)((int)piVar10 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
    *(int *)(param_1 + 0x58) = iVar4;
    *(int *)(param_1 + 0x54) = iVar13 + 0xc;
    if (piVar9 == piVar8) goto LAB_0c4db6c0;
    do {
      while( true ) {
        piVar10 = (int *)piVar8[-2];
        piVar8 = piVar8 + -3;
        if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0))
        break;
        if (piVar8 == piVar9) goto LAB_0c4db5c2;
      }
      (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c9c1c5c(piVar10);
    } while (piVar8 != piVar9);
LAB_0c4db5c2:
    FUN_0c9c1eac(piVar9,iVar12 - (int)piVar9);
  }
  if (piVar11 == (int *)0x0) {
    return;
  }
  piVar9 = piVar11 + 1;
LAB_0c4db682:
  iVar12 = *piVar9;
  *piVar9 = iVar12 + -1;
  if (iVar12 != 0) {
    return;
  }
  (**(code **)(*piVar11 + 8))(piVar11);
  piVar10 = piVar11 + 2;
  if (*piVar10 != 0) {
    iVar12 = *piVar10;
    *piVar10 = iVar12 + -1;
    if (iVar12 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar11 + 0x10))();
      return;
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar11 + 0x10))();
  return;
}


