// FUN_0c7d8f18 @ 0xc7d8f18  (thumb)

void FUN_0c7d8f18(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar5;
  int unaff_r9;
  undefined4 *puVar6;
  int iVar7;
  int *unaff_r11;
  int *piVar8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (*unaff_r11 != 0) {
      FUN_0c7d8e58();
    }
    if (unaff_r11[1] != 0) {
      FUN_0c7d8e58();
    }
    iVar7 = unaff_r11[5];
    piVar8 = unaff_r11 + 4;
    if (iVar7 != 0) {
      iVar3 = unaff_r11[6];
      if (iVar7 != iVar3) {
        do {
          piVar1 = *(int **)(iVar3 + -4);
          iVar3 = iVar3 + -8;
          if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
            iVar2 = *piVar1;
            *(int **)(unaff_r7 + 4) = piVar8;
            (**(code **)(iVar2 + 8))(piVar1);
            FUN_0c15ca60(piVar1);
            piVar8 = *(int **)(unaff_r7 + 4);
          }
        } while (iVar7 != iVar3);
        iVar3 = piVar8[1];
      }
      piVar8[2] = iVar7;
      FUN_0c688864(iVar3,piVar8[3] - iVar3);
    }
    FUN_0c688864();
  }
  piVar8 = *(int **)(unaff_r9 + 4);
  if (piVar8 != (int *)0x0) {
    if (*piVar8 != 0) {
      FUN_0c7d8e58();
    }
    if (piVar8[1] != 0) {
      FUN_0c7d8e58();
    }
    iVar7 = piVar8[5];
    piVar1 = piVar8 + 4;
    if (iVar7 != 0) {
      iVar3 = piVar8[6];
      if (iVar7 != iVar3) {
        do {
          piVar4 = *(int **)(iVar3 + -4);
          iVar3 = iVar3 + -8;
          if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
            iVar2 = *piVar4;
            *(int **)(unaff_r7 + 4) = piVar1;
            (**(code **)(iVar2 + 8))(piVar4);
            FUN_0c15ca60(piVar4);
            piVar1 = *(int **)(unaff_r7 + 4);
          }
        } while (iVar7 != iVar3);
        iVar3 = piVar1[1];
      }
      piVar1[2] = iVar7;
      FUN_0c688864(iVar3,piVar1[3] - iVar3);
    }
    FUN_0c688864(piVar8,0x20);
  }
  iVar7 = *(int *)(unaff_r9 + 0x14);
  if (iVar7 != 0) {
    iVar3 = *(int *)(unaff_r9 + 0x18);
    if (iVar7 != iVar3) {
      piVar8 = *(int **)(iVar3 + -4);
      while( true ) {
        if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)(*piVar8 + 8))(piVar8);
          FUN_0c15ca60(piVar8);
        }
        if (iVar7 == iVar3 + -8) break;
        piVar8 = *(int **)(iVar3 + -0xc);
        iVar3 = iVar3 + -8;
      }
      iVar3 = *(int *)(unaff_r9 + 0x14);
    }
    *(int *)(unaff_r9 + 0x18) = iVar7;
    FUN_0c688864(iVar3,*(int *)(unaff_r9 + 0x1c) - iVar3);
  }
  FUN_0c688864();
  iVar7 = *(int *)(unaff_r8 + 0x14);
  if (iVar7 != 0) {
    iVar3 = *(int *)(unaff_r8 + 0x18);
    if (iVar7 != iVar3) {
      do {
        while( true ) {
          piVar8 = *(int **)(iVar3 + -4);
          iVar3 = iVar3 + -8;
          if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0))
          break;
          if (iVar7 == iVar3) goto LAB_0c7d8fea;
        }
        (**(code **)(*piVar8 + 8))(piVar8);
        FUN_0c15ca60(piVar8);
      } while (iVar7 != iVar3);
LAB_0c7d8fea:
      iVar3 = *(int *)(unaff_r8 + 0x14);
    }
    *(int *)(unaff_r8 + 0x18) = iVar7;
    FUN_0c688864(iVar3,*(int *)(unaff_r8 + 0x1c) - iVar3);
  }
  FUN_0c688864();
  puVar5 = *(undefined4 **)(unaff_r6 + 4);
  if (puVar5 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar5;
    if (puVar6 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar6;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c7d8e58();
        }
        if (piVar8[1] != 0) {
          FUN_0c7d8e58();
        }
        iVar7 = piVar8[5];
        piVar1 = piVar8 + 4;
        if (iVar7 != 0) {
          iVar3 = piVar8[6];
          if (iVar7 != iVar3) {
            do {
              piVar4 = *(int **)(iVar3 + -4);
              iVar3 = iVar3 + -8;
              if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0))
              {
                iVar2 = *piVar4;
                *(int **)(unaff_r7 + 4) = piVar1;
                (**(code **)(iVar2 + 8))(piVar4);
                FUN_0c15ca60(piVar4);
                piVar1 = *(int **)(unaff_r7 + 4);
              }
            } while (iVar7 != iVar3);
            iVar3 = piVar1[1];
          }
          piVar1[2] = iVar7;
          FUN_0c688864(iVar3,piVar1[3] - iVar3);
        }
        FUN_0c688864(piVar8,0x20);
      }
      piVar8 = (int *)puVar6[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c7d8e58();
        }
        if (piVar8[1] != 0) {
          FUN_0c7d8e58();
        }
        iVar7 = piVar8[5];
        piVar1 = piVar8 + 4;
        if (iVar7 != 0) {
          iVar3 = piVar8[6];
          if (iVar7 != iVar3) {
            do {
              piVar4 = *(int **)(iVar3 + -4);
              iVar3 = iVar3 + -8;
              if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0))
              {
                iVar2 = *piVar4;
                *(int **)(unaff_r7 + 4) = piVar1;
                (**(code **)(iVar2 + 8))(piVar4);
                FUN_0c15ca60(piVar4);
                piVar1 = *(int **)(unaff_r7 + 4);
              }
            } while (iVar7 != iVar3);
            iVar3 = piVar1[1];
          }
          piVar1[2] = iVar7;
          FUN_0c688864(iVar3,piVar1[3] - iVar3);
        }
        FUN_0c688864(piVar8,0x20);
      }
      iVar7 = puVar6[5];
      if (iVar7 != 0) {
        iVar3 = puVar6[6];
        if (iVar7 != iVar3) {
          piVar8 = *(int **)(iVar3 + -4);
          while( true ) {
            if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)(*piVar8 + 8))(piVar8);
              FUN_0c15ca60(piVar8);
            }
            if (iVar7 == iVar3 + -8) break;
            piVar8 = *(int **)(iVar3 + -0xc);
            iVar3 = iVar3 + -8;
          }
          iVar3 = puVar6[5];
        }
        puVar6[6] = iVar7;
        FUN_0c688864(iVar3,puVar6[7] - iVar3);
      }
      FUN_0c688864(puVar6,0x20);
    }
    puVar6 = (undefined4 *)puVar5[1];
    if (puVar6 != (undefined4 *)0x0) {
      piVar8 = (int *)*puVar6;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c7d8e58();
        }
        if (piVar8[1] != 0) {
          FUN_0c7d8e58();
        }
        iVar7 = piVar8[5];
        piVar1 = piVar8 + 4;
        if (iVar7 != 0) {
          iVar3 = piVar8[6];
          if (iVar7 != iVar3) {
            do {
              piVar4 = *(int **)(iVar3 + -4);
              iVar3 = iVar3 + -8;
              if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0))
              {
                iVar2 = *piVar4;
                *(int **)(unaff_r7 + 4) = piVar1;
                (**(code **)(iVar2 + 8))(piVar4);
                FUN_0c15ca60(piVar4);
                piVar1 = *(int **)(unaff_r7 + 4);
              }
            } while (iVar7 != iVar3);
            iVar3 = piVar1[1];
          }
          piVar1[2] = iVar7;
          FUN_0c688864(iVar3,piVar1[3] - iVar3);
        }
        FUN_0c688864(piVar8,0x20);
      }
      piVar8 = (int *)puVar6[1];
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
          FUN_0c7d8e58();
        }
        if (piVar8[1] != 0) {
          FUN_0c7d8e58();
        }
        iVar7 = piVar8[5];
        piVar1 = piVar8 + 4;
        if (iVar7 != 0) {
          iVar3 = piVar8[6];
          if (iVar7 != iVar3) {
            do {
              piVar4 = *(int **)(iVar3 + -4);
              iVar3 = iVar3 + -8;
              if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0))
              {
                iVar2 = *piVar4;
                *(int **)(unaff_r7 + 4) = piVar1;
                (**(code **)(iVar2 + 8))(piVar4);
                FUN_0c15ca60(piVar4);
                piVar1 = *(int **)(unaff_r7 + 4);
              }
            } while (iVar7 != iVar3);
            iVar3 = piVar1[1];
          }
          piVar1[2] = iVar7;
          FUN_0c688864(iVar3,piVar1[3] - iVar3);
        }
        FUN_0c688864(piVar8,0x20);
      }
      iVar7 = puVar6[5];
      if (iVar7 != 0) {
        iVar3 = puVar6[6];
        if (iVar7 != iVar3) {
          piVar8 = *(int **)(iVar3 + -4);
          while( true ) {
            if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)(*piVar8 + 8))(piVar8);
              FUN_0c15ca60(piVar8);
            }
            if (iVar7 == iVar3 + -8) break;
            piVar8 = *(int **)(iVar3 + -0xc);
            iVar3 = iVar3 + -8;
          }
          iVar3 = puVar6[5];
        }
        puVar6[6] = iVar7;
        FUN_0c688864(iVar3,puVar6[7] - iVar3);
      }
      FUN_0c688864(puVar6,0x20);
    }
    iVar7 = puVar5[5];
    if (iVar7 != 0) {
      iVar3 = puVar5[6];
      if (iVar7 != iVar3) {
        do {
          while( true ) {
            piVar8 = *(int **)(iVar3 + -4);
            iVar3 = iVar3 + -8;
            if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0))
            break;
            if (iVar7 == iVar3) goto LAB_0c7d918e;
          }
          (**(code **)(*piVar8 + 8))(piVar8);
          FUN_0c15ca60(piVar8);
        } while (iVar7 != iVar3);
LAB_0c7d918e:
        iVar3 = puVar5[5];
      }
      puVar5[6] = iVar7;
      FUN_0c688864(iVar3,puVar5[7] - iVar3);
    }
    FUN_0c688864(puVar5,0x20);
  }
  iVar7 = *(int *)(unaff_r6 + 0x14);
  if (iVar7 != 0) {
    iVar3 = *(int *)(unaff_r6 + 0x18);
    if (iVar7 != iVar3) {
      do {
        while( true ) {
          piVar8 = *(int **)(iVar3 + -4);
          iVar3 = iVar3 + -8;
          if ((piVar8 != (int *)0x0) && (iVar2 = piVar8[1], piVar8[1] = iVar2 + -1, iVar2 == 0))
          break;
          if (iVar7 == iVar3) goto LAB_0c7d91f6;
        }
        (**(code **)(*piVar8 + 8))(piVar8);
        FUN_0c15ca60(piVar8);
      } while (iVar7 != iVar3);
LAB_0c7d91f6:
      iVar3 = *(int *)(unaff_r6 + 0x14);
    }
    *(int *)(unaff_r6 + 0x18) = iVar7;
    FUN_0c688864(iVar3,*(int *)(unaff_r6 + 0x1c) - iVar3);
  }
  FUN_0c688864();
  return;
}


