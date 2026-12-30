// FUN_0c7fe268 @ 0xc7fe268  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7fe268(int param_1,int *param_2)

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
  if (pcVar7 == (code *)&UNK_0c898819) {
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
        iVar2 = (**(code **)(*(int *)piVar8[-3] + 8))();
        iVar3 = (**(code **)(*(int *)*param_2 + 8))();
        piVar10 = piVar8;
        if (iVar2 != iVar3) goto LAB_0c7fe2b2;
        iVar2 = (**(code **)(*(int *)piVar8[-3] + 8))();
        if (iVar2 == 0) break;
        if ((iVar2 == 1) && (*(int *)(piVar8[-3] + 4) == *(int *)(*param_2 + 4))) {
LAB_0c7fe2a8:
          if (iVar12 != piVar8[-1]) goto LAB_0c7fe2b2;
          piVar11 = *(int **)(param_1 + 0x54);
          piVar10 = piVar8 + -3;
          if (piVar8 != piVar11) {
            do {
              piVar10 = piVar8;
              get_fdaily_weather_data(piVar10 + -3,piVar10);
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
              FUN_0c15ca60(piVar8);
              if (piVar10 == piVar11) goto LAB_0c7fe4a8;
            }
          }
LAB_0c7fe4a8:
          *(int **)(param_1 + 0x54) = piVar10;
          iVar2 = *param_2;
          piVar11 = (int *)param_2[1];
          if (piVar11 != (int *)0x0) goto LAB_0c7fe30e;
          piVar8 = *(int **)(param_1 + 0x58);
          if (piVar10 < piVar8) goto LAB_0c7fe32e;
          goto LAB_0c7fe34c;
        }
LAB_0c7fe2b2:
        piVar11 = piVar8 + 3;
        if (*(int **)(param_1 + 0x54) == piVar8) goto LAB_0c7fe304;
      }
      if (*(int *)(piVar8[-3] + 4) != *(int *)(*param_2 + 4)) goto LAB_0c7fe2b2;
      if (*(int *)(piVar8[-3] + 8) == *(int *)(*param_2 + 8)) goto LAB_0c7fe2a8;
      piVar11 = piVar8 + 3;
    } while (*(int **)(param_1 + 0x54) != piVar8);
  }
LAB_0c7fe304:
  iVar2 = *param_2;
  piVar11 = (int *)param_2[1];
  if (piVar11 == (int *)0x0) {
    piVar8 = *(int **)(param_1 + 0x58);
    if (piVar10 < piVar8) {
      if (piVar10 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x54) = 0xc;
        return;
      }
LAB_0c7fe32e:
      *piVar10 = iVar2;
      piVar10[1] = (int)piVar11;
      piVar10[2] = iVar12;
      *(int **)(param_1 + 0x54) = piVar10 + 3;
      return;
    }
  }
  else {
LAB_0c7fe30e:
    piVar9 = piVar11 + 1;
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    piVar10 = *(int **)(param_1 + 0x54);
    piVar8 = *(int **)(param_1 + 0x58);
    if (piVar10 < piVar8) {
      if (piVar10 != (int *)0x0) goto LAB_0c7fe32e;
      *(undefined4 *)(param_1 + 0x54) = 0xc;
      goto LAB_0c7fe4f2;
    }
  }
LAB_0c7fe34c:
  piVar9 = *(int **)(param_1 + 0x50);
  iVar3 = (int)piVar10 - (int)piVar9;
  uVar6 = (iVar3 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar6) {
    heapcheck();
    (&stack0x00000278)[(int)piVar10] = (char)piVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar4 = (int)piVar8 - (int)piVar9 >> 2;
  if ((uint)((int)piVar8 - (int)piVar9) < 0x7fffffed) {
    if ((uint)(iVar4 * 0x55555556) < uVar6) {
      iVar4 = iVar3 + 0xc;
      goto LAB_0c7fe4ca;
    }
    if (iVar4 * 0x55555556 != 0) {
      iVar4 = iVar4 * 8;
      goto LAB_0c7fe4ca;
    }
    iVar5 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = -4;
LAB_0c7fe4ca:
    iVar5 = FUN_0c689664(iVar4);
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
LAB_0c7fe530:
    if (piVar9 != (int *)0x0) goto LAB_0c7fe432;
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
    if (piVar9 == piVar8) goto LAB_0c7fe530;
    do {
      while( true ) {
        piVar10 = (int *)piVar8[-2];
        piVar8 = piVar8 + -3;
        if ((piVar10 != (int *)0x0) && (iVar2 = piVar10[1], piVar10[1] = iVar2 + -1, iVar2 == 0))
        break;
        if (piVar8 == piVar9) goto LAB_0c7fe432;
      }
      (**(code **)(*piVar10 + 8))(piVar10);
      FUN_0c15ca60(piVar10);
    } while (piVar8 != piVar9);
LAB_0c7fe432:
    FUN_0c688864(piVar9,iVar12 - (int)piVar9);
  }
  if (piVar11 == (int *)0x0) {
    return;
  }
  piVar9 = piVar11 + 1;
LAB_0c7fe4f2:
  iVar12 = *piVar9;
  *piVar9 = iVar12 + -1;
  if (iVar12 != 0) {
    return;
  }
  (**(code **)(*piVar11 + 8))(piVar11);
  FUN_0c15ca60(piVar11);
  return;
}


