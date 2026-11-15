//  @ 0xc39b6ec  (thumb)

void FUN_0c39b6ec(float param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  int *unaff_r4;
  int *unaff_r5;
  uint *puVar12;
  int *unaff_r7;
  uint *unaff_r8;
  uint unaff_r10;
  uint unaff_r11;
  float fVar13;
  float fVar14;
  float in_s14;
  float fVar15;
  
code_r0x0c39b6ec:
  func_0x0c488238(param_1 / in_s14);
  func_0x0c37ee90();
LAB_0c39b710:
  uVar8 = unaff_r4[1];
  uVar2 = unaff_r5[1];
  uVar1 = uVar8 - 1;
  if ((uVar8 & uVar1) == 0) {
    uVar2 = uVar2 & uVar1;
  }
  else if (uVar8 <= uVar2) {
    uVar2 = uVar2 - uVar8 * (uVar2 / uVar8);
  }
  piVar3 = *(int **)(*unaff_r4 + uVar2 * 4);
  if (piVar3 == (int *)0x0) {
    *unaff_r5 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r5;
    *(undefined4 *)(*unaff_r4 + uVar2 * 4) = 0x200d6060;
    if (*unaff_r5 != 0) {
      uVar2 = *(uint *)(*unaff_r5 + 4);
      if ((uVar8 & uVar1) == 0) {
        uVar2 = uVar2 & uVar1;
      }
      else if (uVar8 <= uVar2) {
        uVar2 = uVar2 - uVar8 * (uVar2 / uVar8);
      }
      *(int **)(*unaff_r4 + uVar2 * 4) = unaff_r5;
    }
  }
  else {
    *unaff_r5 = *piVar3;
    *piVar3 = (int)unaff_r5;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar12 = unaff_r8;
  do {
    unaff_r5 = (int *)*unaff_r7;
    unaff_r8 = puVar12 + 6;
    if (unaff_r5 == (int *)0x0) {
LAB_0c39b594:
      func_0x0c422948(unaff_r5);
      break;
    }
    iVar7 = unaff_r7[1];
    unaff_r7[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      unaff_r8 = (uint *)(unaff_r7 + 0x2c);
      goto LAB_0c39b594;
    }
    puVar9 = puVar12 + 7;
    unaff_r5[2] = *unaff_r8;
    puVar4 = (uint *)(unaff_r5 + 3);
    do {
      uVar1 = *puVar9;
      uVar2 = puVar9[1];
      puVar9 = puVar9 + 2;
      *puVar4 = uVar1;
      puVar4[1] = uVar2;
      puVar4 = puVar4 + 2;
    } while (puVar9 != puVar12 + 0xb);
    *(char *)puVar4 = (char)*puVar9;
    uVar1 = unaff_r5[2];
    unaff_r5[1] = uVar1;
    *unaff_r7 = *unaff_r5;
    uVar2 = unaff_r4[1];
    if (uVar2 == 0) goto LAB_0c39b6b2;
    uVar8 = uVar2 - 1;
    if ((uVar2 & uVar8) == 0) {
      uVar1 = uVar1 & uVar8;
    }
    else if (uVar2 <= uVar1) {
      uVar1 = uVar1 - uVar2 * (uVar1 / uVar2);
    }
    piVar3 = *(int **)(*unaff_r4 + uVar1 * 4);
    if (piVar3 == (int *)0x0) goto LAB_0c39b6b2;
    piVar3 = (int *)*piVar3;
    while( true ) {
      if (piVar3 == (int *)0x0) goto LAB_0c39b6b2;
      uVar5 = piVar3[1];
      if ((uVar2 & uVar8) == 0) {
        uVar5 = uVar5 & uVar8;
      }
      else if (uVar2 <= uVar5) {
        uVar5 = uVar5 - uVar2 * (uVar5 / uVar2);
      }
      if (uVar1 != uVar5) goto LAB_0c39b6b2;
      puVar12 = unaff_r8;
      if (piVar3[2] == unaff_r5[2]) break;
      piVar3 = (int *)*piVar3;
    }
  } while( true );
LAB_0c39b59a:
  puVar12 = unaff_r8;
  if ((uint *)(unaff_r7 + 0x2c) != puVar12) {
    uVar1 = unaff_r4[1];
    uVar2 = *puVar12;
    unaff_r8 = puVar12 + 6;
    if (uVar1 != 0) {
      uVar8 = uVar1 - 1;
      if ((uVar1 & uVar8) == 0) {
        unaff_r10 = uVar2 & uVar8;
      }
      else {
        unaff_r10 = uVar2;
        if (uVar1 <= uVar2) {
          unaff_r10 = uVar2 - uVar1 * (uVar2 / uVar1);
        }
      }
      piVar3 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar5 = piVar3[1];
          if (uVar2 != uVar5) {
            if ((uVar1 & uVar8) == 0) {
              uVar5 = uVar5 & uVar8;
            }
            else if (uVar1 <= uVar5) {
              uVar5 = uVar5 - uVar1 * (uVar5 / uVar1);
            }
            if (unaff_r10 != uVar5) break;
          }
          if (uVar2 == piVar3[2]) goto LAB_0c39b59a;
        }
      }
    }
    unaff_r7[1] = (int)puVar12;
    piVar3 = (int *)func_0x0c4916d8(0x20);
    if (piVar3 + 2 != (int *)0x0) {
      piVar10 = (int *)unaff_r7[1];
      iVar7 = piVar10[1];
      iVar6 = piVar10[2];
      iVar11 = piVar10[3];
      piVar3[2] = *piVar10;
      piVar3[3] = iVar7;
      piVar3[4] = iVar6;
      piVar3[5] = iVar11;
      iVar7 = piVar10[5];
      piVar3[6] = piVar10[4];
      piVar3[7] = iVar7;
    }
    *piVar3 = 0;
    fVar13 = (float)unaff_r4[4];
    fVar14 = (float)(unaff_r4[3] + 1);
    fVar15 = (float)uVar1 * fVar13;
    piVar3[1] = uVar2;
    if ((fVar14 != fVar15 && fVar14 < fVar15 == (NAN(fVar14) || NAN(fVar15))) || (uVar1 == 0)) {
      if (uVar1 < 3) {
        uVar8 = 0;
      }
      else if ((uVar1 - 1 & uVar1) == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      uVar8 = (uVar8 ^ 1) + uVar1 * 2;
      fVar14 = (float)func_0x0c488238(fVar14 / fVar13);
      uVar1 = (uint)(0.0 < fVar14) * (int)fVar14;
      if (uVar1 < uVar8) {
        uVar1 = uVar8;
      }
      func_0x0c37ee90(0x200d6058,uVar1);
      uVar1 = unaff_r4[1];
      if ((uVar1 & uVar1 - 1) == 0) {
        unaff_r10 = uVar2 & uVar1 - 1;
      }
      else {
        unaff_r10 = uVar2;
        if (uVar1 <= uVar2) {
          unaff_r10 = uVar2 - uVar1 * (uVar2 / uVar1);
        }
      }
    }
    iVar7 = *unaff_r4;
    piVar10 = *(int **)(iVar7 + unaff_r10 * 4);
    if (piVar10 == (int *)0x0) {
      iVar6 = unaff_r4[2];
      unaff_r4[2] = (int)piVar3;
      *piVar3 = iVar6;
      *(undefined4 *)(iVar7 + unaff_r10 * 4) = 0x200d6060;
      if (*piVar3 != 0) {
        uVar2 = *(uint *)(*piVar3 + 4);
        if ((uVar1 & uVar1 - 1) == 0) {
          uVar2 = uVar2 & uVar1 - 1;
        }
        else if (uVar1 <= uVar2) {
          uVar2 = uVar2 - uVar1 * (uVar2 / uVar1);
        }
        *(int **)(*unaff_r4 + uVar2 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c39b59a;
  }
  unaff_r7[2] = 0x87;
  unaff_r7[3] = (int)&UNK_0c4177dd;
  unaff_r7[8] = 0x6c;
  unaff_r7[5] = 0xc417709;
  unaff_r7[6] = 0;
  unaff_r7[9] = (int)&UNK_0c4159d1;
  unaff_r7[10] = 0;
  unaff_r7[4] = 0;
  unaff_r7[0xb] = (int)&UNK_0c416d61;
  unaff_r7[0xc] = 0;
  uVar1 = uRam200d5f94;
  *(undefined1 *)(unaff_r7 + 7) = 2;
  *(undefined1 *)(unaff_r7 + 0xd) = 2;
  if (uVar1 == 0) {
    puVar12 = (uint *)(unaff_r7 + 2);
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5f90);
    iVar7 = 3;
    puVar12 = (uint *)(unaff_r7 + 2);
    while (piVar3 != (int *)0x0) {
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) {
        puVar12 = (uint *)(unaff_r7 + 0xe);
        break;
      }
      puVar9 = puVar12 + 1;
      piVar3[2] = *puVar12;
      puVar4 = (uint *)(piVar3 + 3);
      do {
        uVar1 = *puVar9;
        uVar2 = puVar9[1];
        puVar9 = puVar9 + 2;
        *puVar4 = uVar1;
        puVar4[1] = uVar2;
        puVar4 = puVar4 + 2;
      } while (puVar9 != puVar12 + 5);
      *(char *)puVar4 = (char)*puVar9;
      uVar1 = piVar3[2];
      piVar3[1] = uVar1;
      unaff_r7[1] = *piVar3;
      if (uRam200d5f94 != 0) {
        uVar2 = uRam200d5f94 - 1;
        if ((uRam200d5f94 & uVar2) == 0) {
          uVar1 = uVar1 & uVar2;
        }
        else if (uRam200d5f94 <= uVar1) {
          uVar1 = uVar1 - uRam200d5f94 * (uVar1 / uRam200d5f94);
        }
        piVar10 = *(int **)(iRam200d5f90 + uVar1 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar8 = piVar10[1];
            if ((uRam200d5f94 & uVar2) == 0) {
              uVar8 = uVar8 & uVar2;
            }
            else if (uRam200d5f94 <= uVar8) {
              uVar8 = uVar8 - uRam200d5f94 * (uVar8 / uRam200d5f94);
            }
            if (uVar1 != uVar8) break;
            if (piVar10[2] == piVar3[2]) goto LAB_0c39b9a6;
          }
        }
      }
      fVar14 = (float)(iRam200d5f9c + 1);
      fVar13 = (float)uRam200d5f94 * fRam200d5fa0;
      if ((fVar14 != fVar13 && fVar14 < fVar13 == (NAN(fVar14) || NAN(fVar13))) ||
         (uRam200d5f94 == 0)) {
        if (uRam200d5f94 < 3) {
          uVar1 = 0;
        }
        else if ((uRam200d5f94 - 1 & uRam200d5f94) == 0) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
        uVar2 = (uVar1 ^ 1) + uRam200d5f94 * 2;
        fVar14 = (float)func_0x0c488238(fVar14 / fRam200d5fa0);
        uVar1 = (uint)(0.0 < fVar14) * (int)fVar14;
        if (uVar1 < uVar2) {
          uVar1 = uVar2;
        }
        func_0x0c37ee90(0x200d5f90,uVar1);
      }
      uVar1 = uRam200d5f94;
      uVar2 = piVar3[1];
      uVar5 = uRam200d5f94 - 1;
      uVar8 = uRam200d5f94 & uVar5;
      if (uVar8 == 0) {
        uVar2 = uVar2 & uVar5;
      }
      else if (uRam200d5f94 <= uVar2) {
        uVar2 = uVar2 - uRam200d5f94 * (uVar2 / uRam200d5f94);
      }
      piVar10 = *(int **)(iRam200d5f90 + uVar2 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar3 = (int)piRam200d5f98;
        piRam200d5f98 = piVar3;
        *(undefined4 *)(iRam200d5f90 + uVar2 * 4) = 0x200d5f98;
        if (*piVar3 != 0) {
          uVar2 = *(uint *)(*piVar3 + 4);
          if (uVar8 == 0) {
            uVar2 = uVar2 & uVar5;
          }
          else if (uVar1 <= uVar2) {
            uVar2 = uVar2 - uVar1 * (uVar2 / uVar1);
          }
          *(int **)(iRam200d5f90 + uVar2 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar10;
        *piVar10 = (int)piVar3;
      }
      iRam200d5f9c = iRam200d5f9c + 1;
LAB_0c39b9a6:
      puVar12 = puVar12 + 6;
      piVar3 = (int *)unaff_r7[1];
    }
    func_0x0c422948(piVar3);
  }
LAB_0c39bada:
  do {
    puVar4 = puVar12;
    uVar1 = uRam200d5f94;
    if ((uint *)(unaff_r7 + 0xe) == puVar4) {
      func_0x0c07813e(unaff_r7 + 2,0x200d5eec);
      func_0x0c380c06(unaff_r7 + 2,0x200d6058,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 2);
      func_0x0c07813e(unaff_r7 + 2,0x200d5eec);
      func_0x0c380c06(unaff_r7 + 2,0x200d5f90,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 2);
      return;
    }
    uVar2 = *puVar4;
    puVar12 = puVar4 + 6;
    if (uRam200d5f94 != 0) {
      uVar8 = uRam200d5f94 - 1;
      if ((uRam200d5f94 & uVar8) == 0) {
        unaff_r11 = uVar2 & uVar8;
      }
      else {
        unaff_r11 = uVar2;
        if (uRam200d5f94 <= uVar2) {
          unaff_r11 = uVar2 - uRam200d5f94 * (uVar2 / uRam200d5f94);
        }
      }
      piVar3 = *(int **)(iRam200d5f90 + unaff_r11 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar5 = piVar3[1];
          if (uVar2 != uVar5) {
            if ((uRam200d5f94 & uVar8) == 0) {
              uVar5 = uVar5 & uVar8;
            }
            else if (uRam200d5f94 <= uVar5) {
              uVar5 = uVar5 - uRam200d5f94 * (uVar5 / uRam200d5f94);
            }
            if (unaff_r11 != uVar5) break;
          }
          if (uVar2 == piVar3[2]) goto LAB_0c39bada;
        }
      }
    }
    unaff_r7[1] = (int)puVar4;
    piVar3 = (int *)func_0x0c4916d8(0x20);
    if (piVar3 + 2 != (int *)0x0) {
      piVar10 = (int *)unaff_r7[1];
      iVar7 = piVar10[1];
      iVar6 = piVar10[2];
      iVar11 = piVar10[3];
      piVar3[2] = *piVar10;
      piVar3[3] = iVar7;
      piVar3[4] = iVar6;
      piVar3[5] = iVar11;
      iVar7 = piVar10[5];
      piVar3[6] = piVar10[4];
      piVar3[7] = iVar7;
    }
    *piVar3 = 0;
    fVar14 = fRam200d5fa0;
    fVar13 = (float)(iRam200d5f9c + 1);
    fVar15 = (float)uVar1 * fRam200d5fa0;
    piVar3[1] = uVar2;
    if ((fVar13 != fVar15 && fVar13 < fVar15 == (NAN(fVar13) || NAN(fVar15))) || (uVar1 == 0)) {
      if (uVar1 < 3) {
        uVar8 = 0;
      }
      else if ((uVar1 - 1 & uVar1) == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 0;
      }
      uVar8 = (uVar8 ^ 1) + uVar1 * 2;
      fVar14 = (float)func_0x0c488238(fVar13 / fVar14);
      uVar1 = (uint)(0.0 < fVar14) * (int)fVar14;
      if (uVar1 < uVar8) {
        uVar1 = uVar8;
      }
      func_0x0c37ee90(0x200d5f90,uVar1);
      uVar1 = uRam200d5f94;
      if ((uRam200d5f94 & uRam200d5f94 - 1) == 0) {
        unaff_r11 = uVar2 & uRam200d5f94 - 1;
      }
      else {
        unaff_r11 = uVar2;
        if (uRam200d5f94 <= uVar2) {
          unaff_r11 = uVar2 - uRam200d5f94 * (uVar2 / uRam200d5f94);
        }
      }
    }
    iVar7 = iRam200d5f90;
    piVar10 = *(int **)(iRam200d5f90 + unaff_r11 * 4);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar3;
      *piVar3 = (int)piRam200d5f98;
      piRam200d5f98 = piVar10;
      *(undefined4 *)(iVar7 + unaff_r11 * 4) = 0x200d5f98;
      if (*piVar3 != 0) {
        uVar2 = *(uint *)(*piVar3 + 4);
        if ((uVar1 & uVar1 - 1) == 0) {
          uVar2 = uVar2 & uVar1 - 1;
        }
        else if (uVar1 <= uVar2) {
          uVar2 = uVar2 - uVar1 * (uVar2 / uVar1);
        }
        *(int **)(iRam200d5f90 + uVar2 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar10;
      *piVar10 = (int)piVar3;
    }
    iRam200d5f9c = iRam200d5f9c + 1;
  } while( true );
LAB_0c39b6b2:
  in_s14 = (float)unaff_r4[4];
  param_1 = (float)(unaff_r4[3] + 1);
  fVar14 = (float)uVar2 * in_s14;
  if ((param_1 != fVar14 && param_1 < fVar14 == (NAN(param_1) || NAN(fVar14))) || (uVar2 == 0))
  goto code_r0x0c39b6ec;
  goto LAB_0c39b710;
}


