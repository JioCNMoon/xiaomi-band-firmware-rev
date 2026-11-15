//  @ 0xc3a4ae8  (thumb)

void FUN_0c3a4ae8(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined1 in_r3;
  uint uVar4;
  int iVar5;
  undefined1 *unaff_r5;
  uint uVar6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  
  unaff_r5[0x40] = in_r3;
  func_0x0c0781a8(unaff_r7 + 0x74,0x2c7464d3,5);
  unaff_r5[0x50] = 5;
  func_0x0c0781a8(unaff_r7 + 0x84,0x2c6849b1);
  puVar8 = unaff_r5;
  if (uRam200d6244 != 0) {
    piVar1 = (int *)func_0x0c34d40c(0x200d6240);
    iVar7 = 7;
    while ((puVar8 = unaff_r5, piVar1 != (int *)0x0 &&
           (iVar7 = iVar7 + -1, puVar8 = unaff_r8, iVar7 != 0))) {
      *(undefined1 *)(piVar1 + 2) = *unaff_r5;
      func_0x0c477d7a(piVar1 + 3,unaff_r5 + 4);
      uVar13 = (uint)*(byte *)(piVar1 + 2);
      piVar1[1] = uVar13;
      *(int *)(unaff_r7 + 0x2c) = *piVar1;
      if (uRam200d6244 != 0) {
        uVar9 = uRam200d6244 - 1;
        if ((uRam200d6244 & uVar9) == 0) {
          uVar13 = uVar13 & uVar9;
        }
        else if (uRam200d6244 <= uVar13) {
          uVar13 = uVar13 - uRam200d6244 * (uVar13 / uRam200d6244);
        }
        piVar3 = *(int **)(iRam200d6240 + uVar13 * 4);
        if (piVar3 != (int *)0x0) {
          for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
            uVar2 = piVar3[1];
            if ((uRam200d6244 & uVar9) == 0) {
              uVar2 = uVar2 & uVar9;
            }
            else if (uRam200d6244 <= uVar2) {
              uVar2 = uVar2 - uRam200d6244 * (uVar2 / uRam200d6244);
            }
            if (uVar13 != uVar2) break;
            if (*(char *)(piVar3 + 2) == (char)piVar1[2]) goto LAB_0c3a4cc6;
          }
        }
      }
      fVar11 = (float)(iRam200d624c + 1);
      fVar10 = (float)uRam200d6244 * fRam200d6250;
      if ((fVar11 != fVar10 && fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10))) ||
         (uRam200d6244 == 0)) {
        if (uRam200d6244 < 3) {
          uVar13 = 0;
        }
        else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
          uVar13 = 1;
        }
        else {
          uVar13 = 0;
        }
        uVar9 = (uVar13 ^ 1) + uRam200d6244 * 2;
        fVar11 = (float)func_0x0c488238(fVar11 / fRam200d6250);
        uVar13 = (uint)(0.0 < fVar11) * (int)fVar11;
        if (uVar13 < uVar9) {
          uVar13 = uVar9;
        }
        func_0x0c38675c(0x200d6240,uVar13);
      }
      uVar13 = uRam200d6244;
      uVar9 = piVar1[1];
      uVar6 = uRam200d6244 - 1;
      uVar2 = uRam200d6244 & uVar6;
      if (uVar2 == 0) {
        uVar9 = uVar9 & uVar6;
      }
      else if (uRam200d6244 <= uVar9) {
        uVar9 = uVar9 - uRam200d6244 * (uVar9 / uRam200d6244);
      }
      piVar3 = *(int **)(iRam200d6240 + uVar9 * 4);
      if (piVar3 == (int *)0x0) {
        *piVar1 = (int)piRam200d6248;
        piRam200d6248 = piVar1;
        *(undefined4 *)(iRam200d6240 + uVar9 * 4) = 0x200d6248;
        if (*piVar1 != 0) {
          uVar9 = *(uint *)(*piVar1 + 4);
          if (uVar2 == 0) {
            uVar9 = uVar9 & uVar6;
          }
          else if (uVar13 <= uVar9) {
            uVar9 = uVar9 - uVar13 * (uVar9 / uVar13);
          }
          *(int **)(iRam200d6240 + uVar9 * 4) = piVar1;
        }
      }
      else {
        *piVar1 = *piVar3;
        *piVar3 = (int)piVar1;
      }
      iRam200d624c = iRam200d624c + 1;
LAB_0c3a4cc6:
      piVar1 = *(int **)(unaff_r7 + 0x2c);
      unaff_r5 = unaff_r5 + 0x10;
    }
    func_0x0c422928(piVar1);
  }
  puVar8 = puVar8 + 4;
  do {
    uVar13 = uRam200d6244;
    if (unaff_r8 == puVar8 + -4) {
      do {
        puVar8 = unaff_r8 + -0x10;
        func_0x0c0761d8(unaff_r8 + -0xc);
        unaff_r8 = puVar8;
      } while (puVar8 != (undefined1 *)(unaff_r7 + 0x30));
      return;
    }
    uVar9 = (uint)(byte)puVar8[-4];
    if (uRam200d6244 != 0) {
      uVar2 = uRam200d6244 - 1;
      uVar6 = uRam200d6244 & uVar2;
      if (uVar6 == 0) {
        uVar4 = uVar9 & uVar2;
LAB_0c3a4dce:
        *(uint *)(unaff_r7 + 0x18) = uVar4;
      }
      else {
        if (uRam200d6244 <= uVar9) {
          uVar4 = uVar9 - uRam200d6244 * (uVar9 / uRam200d6244);
          goto LAB_0c3a4dce;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar9;
      }
      piVar1 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar1 != (int *)0x0) {
        for (piVar1 = (int *)*piVar1; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
          uVar4 = piVar1[1];
          if (uVar9 != uVar4) {
            if (uVar6 == 0) {
              uVar4 = uVar4 & uVar2;
            }
            else if (uVar13 <= uVar4) {
              uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar4) break;
          }
          if (*(byte *)(piVar1 + 2) == uVar9) goto LAB_0c3a4df4;
        }
      }
    }
    piVar1 = (int *)func_0x0c4916d8(0x18);
    if (piVar1 != (int *)0xfffffff8) {
      *(undefined1 *)(piVar1 + 2) = puVar8[-4];
      func_0x0c07813e(piVar1 + 3,puVar8);
    }
    *piVar1 = 0;
    fVar11 = fRam200d6250;
    fVar10 = (float)(iRam200d624c + 1);
    fVar12 = (float)uVar13 * fRam200d6250;
    piVar1[1] = uVar9;
    if ((fVar10 != fVar12 && fVar10 < fVar12 == (NAN(fVar10) || NAN(fVar12))) || (uVar13 == 0)) {
      if (uVar13 < 3) {
        uVar2 = 0;
      }
      else if ((uVar13 - 1 & uVar13) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      uVar2 = (uVar2 ^ 1) + uVar13 * 2;
      fVar11 = (float)func_0x0c488238(fVar10 / fVar11);
      uVar13 = (uint)(0.0 < fVar11) * (int)fVar11;
      if (uVar13 < uVar2) {
        uVar13 = uVar2;
      }
      func_0x0c38675c(0x200d6240,uVar13);
      uVar13 = uRam200d6244;
      if ((uRam200d6244 & uRam200d6244 - 1) == 0) {
        uVar9 = uVar9 & uRam200d6244 - 1;
      }
      else {
        if (uVar9 < uRam200d6244) {
          *(uint *)(unaff_r7 + 0x18) = uVar9;
          goto LAB_0c3a4ed2;
        }
        uVar9 = uVar9 - uRam200d6244 * (uVar9 / uRam200d6244);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar9;
    }
LAB_0c3a4ed2:
    iVar7 = iRam200d6240;
    iVar5 = *(int *)(unaff_r7 + 0x18);
    piVar3 = *(int **)(iRam200d6240 + iVar5 * 4);
    if (piVar3 == (int *)0x0) {
      piVar3 = piVar1;
      *piVar1 = (int)piRam200d6248;
      piRam200d6248 = piVar3;
      *(undefined4 *)(iVar7 + iVar5 * 4) = 0x200d6248;
      if (*piVar1 != 0) {
        uVar9 = *(uint *)(*piVar1 + 4);
        if ((uVar13 & uVar13 - 1) == 0) {
          uVar9 = uVar9 & uVar13 - 1;
        }
        else if (uVar13 <= uVar9) {
          uVar9 = uVar9 - uVar13 * (uVar9 / uVar13);
        }
        *(int **)(iRam200d6240 + uVar9 * 4) = piVar1;
      }
    }
    else {
      *piVar1 = *piVar3;
      *piVar3 = (int)piVar1;
    }
    iRam200d624c = iRam200d624c + 1;
LAB_0c3a4df4:
    puVar8 = puVar8 + 0x10;
  } while( true );
}


