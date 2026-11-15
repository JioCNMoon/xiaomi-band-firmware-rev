// move_left @ 0xc3a4988  (thumb)

void move_left(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int in_r3;
  uint uVar9;
  int iVar10;
  byte *unaff_r4;
  int *unaff_r5;
  byte *pbVar11;
  uint uVar12;
  int unaff_r7;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  
  do {
    unaff_r5[3] = in_r3;
    pbVar14 = unaff_r4;
LAB_0c3a468a:
    piVar13 = *(int **)(unaff_r7 + 0x28);
    unaff_r4 = pbVar14 + 0x10;
    if (piVar13 == (int *)0x0) {
LAB_0c3a469e:
      func_0x0c425a34(piVar13);
      break;
    }
    iVar8 = *(int *)(unaff_r7 + 0x2c) + -1;
    *(int *)(unaff_r7 + 0x2c) = iVar8;
    if (iVar8 == 0) {
      unaff_r4 = (byte *)(unaff_r7 + 0x90);
      goto LAB_0c3a469e;
    }
    pbVar11 = (byte *)(piVar13 + 2);
    func_0x0c477d7a(pbVar11,unaff_r4);
    *(byte *)(piVar13 + 5) = pbVar14[0x1c];
    *(int *)(unaff_r7 + 0x28) = *piVar13;
    uVar20 = func_0x0c434d3e(pbVar11);
    piVar13[1] = uVar20;
    uVar16 = unaff_r5[1];
    if (uVar16 != 0) {
      uVar4 = uVar16 - 1;
      *(uint *)(unaff_r7 + 0x24) = uVar16 & uVar4;
      if ((uVar16 & uVar4) == 0) {
        uVar20 = uVar20 & uVar4;
      }
      else if (uVar16 <= uVar20) {
        uVar20 = uVar20 - uVar16 * (uVar20 / uVar16);
      }
      piVar7 = *(int **)(*unaff_r5 + uVar20 * 4);
      if (piVar7 != (int *)0x0) {
        piVar7 = (int *)*piVar7;
        *(int *)(unaff_r7 + 0x20) = (int)piVar13 + 9;
        do {
          if (piVar7 == (int *)0x0) break;
          uVar12 = piVar7[1];
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar12 = uVar12 & uVar4;
          }
          else if (uVar16 <= uVar12) {
            uVar12 = uVar12 - uVar16 * (uVar12 / uVar16);
          }
          if (uVar20 != uVar12) break;
          bVar1 = *(byte *)(piVar7 + 2);
          if ((bVar1 & 1) == 0) {
            uVar12 = (uint)(bVar1 >> 1);
          }
          else {
            uVar12 = piVar7[3];
          }
          bVar2 = *pbVar11;
          if ((bVar2 & 1) == 0) {
            uVar9 = (uint)(bVar2 >> 1);
          }
          else {
            uVar9 = piVar13[3];
          }
          if (uVar9 == uVar12) {
            if ((bVar1 & 1) == 0) {
              pcVar3 = (char *)((int)piVar7 + 9);
            }
            else {
              pcVar3 = (char *)piVar7[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar8 = *(int *)(unaff_r7 + 0x20);
            }
            else {
              iVar8 = piVar13[4];
            }
            pbVar14 = unaff_r4;
            if ((bVar1 & 1) == 0) {
              pcVar5 = (char *)(iVar8 + -1);
              pcVar6 = pcVar3 + uVar12;
              while( true ) {
                if (pcVar3 == pcVar6) goto LAB_0c3a468a;
                pcVar5 = pcVar5 + 1;
                if (*pcVar3 != *pcVar5) break;
                pcVar3 = pcVar3 + 1;
              }
            }
            else {
              *(uint *)(unaff_r7 + 0x14) = uVar4;
              iVar8 = func_0x0c06ee02();
              uVar4 = *(uint *)(unaff_r7 + 0x14);
              if (iVar8 == 0) goto LAB_0c3a468a;
            }
          }
          piVar7 = (int *)*piVar7;
        } while( true );
      }
    }
    fVar18 = (float)(unaff_r5[3] + 1);
    fVar17 = (float)uVar16 * (float)unaff_r5[4];
    if ((fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) || (uVar16 == 0)) {
      func_0x0c488238(fVar18 / (float)unaff_r5[4]);
      func_0x0c34ff16();
    }
    uVar4 = unaff_r5[1];
    uVar16 = piVar13[1];
    uVar20 = uVar4 - 1;
    if ((uVar4 & uVar20) == 0) {
      uVar16 = uVar16 & uVar20;
    }
    else if (uVar4 <= uVar16) {
      uVar16 = uVar16 - uVar4 * (uVar16 / uVar4);
    }
    piVar7 = *(int **)(*unaff_r5 + uVar16 * 4);
    if (piVar7 == (int *)0x0) {
      *piVar13 = unaff_r5[2];
      unaff_r5[2] = (int)piVar13;
      *(undefined4 *)(*unaff_r5 + uVar16 * 4) = 0x200d625c;
      if (*piVar13 != 0) {
        uVar16 = *(uint *)(*piVar13 + 4);
        if ((uVar4 & uVar20) == 0) {
          uVar16 = uVar16 & uVar20;
        }
        else if (uVar4 <= uVar16) {
          uVar16 = uVar16 - uVar4 * (uVar16 / uVar4);
        }
        *(int **)(*unaff_r5 + uVar16 * 4) = piVar13;
      }
    }
    else {
      *piVar13 = *piVar7;
      *piVar7 = (int)piVar13;
    }
    in_r3 = unaff_r5[3] + 1;
  } while( true );
LAB_0c3a4a88:
  pbVar14 = (byte *)(unaff_r7 + 0x90);
  if (unaff_r4 == pbVar14) goto code_r0x0c3a4a90;
  uVar16 = func_0x0c434d3e(unaff_r4);
  uVar20 = uRam200d6258;
  if (uRam200d6258 != 0) {
    uVar12 = uRam200d6258 - 1;
    uVar4 = uRam200d6258 & uVar12;
    *(uint *)(unaff_r7 + 0x2c) = uVar4;
    if (uVar4 == 0) {
      uVar4 = uVar16 & uVar12;
LAB_0c3a49da:
      *(uint *)(unaff_r7 + 0x1c) = uVar4;
    }
    else {
      if (uVar20 <= uVar16) {
        uVar4 = uVar16 - uVar20 * (uVar16 / uVar20);
        goto LAB_0c3a49da;
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar16;
    }
    piVar13 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar4 = piVar13[1];
        if (uVar16 != uVar4) {
          if (*(int *)(unaff_r7 + 0x2c) == 0) {
            uVar4 = uVar4 & uVar12;
          }
          else if (uVar20 <= uVar4) {
            uVar4 = uVar4 - uVar20 * (uVar4 / uVar20);
          }
          if (*(uint *)(unaff_r7 + 0x1c) != uVar4) break;
        }
        bVar1 = *(byte *)(piVar13 + 2);
        if ((bVar1 & 1) == 0) {
          uVar4 = (uint)(bVar1 >> 1);
        }
        else {
          uVar4 = piVar13[3];
        }
        bVar2 = *unaff_r4;
        if ((bVar2 & 1) == 0) {
          uVar9 = (uint)(bVar2 >> 1);
        }
        else {
          uVar9 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar4 == uVar9) {
          if ((bVar1 & 1) == 0) {
            pbVar14 = (byte *)((int)piVar13 + 9);
          }
          else {
            pbVar14 = (byte *)piVar13[4];
          }
          pbVar11 = unaff_r4 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar11 = *(byte **)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pbVar11 = pbVar11 + -1;
            pbVar15 = pbVar14 + uVar4;
            while( true ) {
              if (pbVar14 == pbVar15) goto LAB_0c3a4a86;
              pbVar11 = pbVar11 + 1;
              if (*pbVar14 != *pbVar11) break;
              pbVar14 = pbVar14 + 1;
            }
          }
          else {
            iVar8 = func_0x0c06ee02();
            if (iVar8 == 0) goto LAB_0c3a4a86;
          }
        }
      }
    }
  }
  piVar13 = (int *)func_0x0c4916d8(0x18);
  if (piVar13 + 2 != (int *)0x0) {
    func_0x0c47256a(piVar13 + 2,unaff_r4);
  }
  *piVar13 = 0;
  fVar18 = fRam200d6264;
  fVar17 = (float)(iRam200d6260 + 1);
  fVar19 = (float)uVar20 * fRam200d6264;
  piVar13[1] = uVar16;
  if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar20 == 0)) {
    if (uVar20 < 3) {
      uVar4 = 0;
    }
    else if ((uVar20 - 1 & uVar20) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    uVar4 = (uVar4 ^ 1) + uVar20 * 2;
    fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
    uVar20 = (uint)(0.0 < fVar18) * (int)fVar18;
    if (uVar20 < uVar4) {
      uVar20 = uVar4;
    }
    func_0x0c34ff16(0x200d6254,uVar20);
    uVar20 = uRam200d6258;
    if ((uRam200d6258 & uRam200d6258 - 1) == 0) {
      uVar16 = uRam200d6258 - 1 & uVar16;
    }
    else {
      if (uVar16 < uRam200d6258) {
        *(uint *)(unaff_r7 + 0x1c) = uVar16;
        goto LAB_0c3a4bd6;
      }
      uVar16 = uVar16 - uRam200d6258 * (uVar16 / uRam200d6258);
    }
    *(uint *)(unaff_r7 + 0x1c) = uVar16;
  }
LAB_0c3a4bd6:
  iVar8 = iRam200d6254;
  piVar7 = *(int **)(iRam200d6254 + *(int *)(unaff_r7 + 0x1c) * 4);
  if (piVar7 == (int *)0x0) {
    *piVar13 = (int)piRam200d625c;
    piRam200d625c = piVar13;
    *(undefined4 *)(iVar8 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d625c;
    if (*piVar13 != 0) {
      uVar16 = *(uint *)(*piVar13 + 4);
      if ((uVar20 & uVar20 - 1) == 0) {
        uVar16 = uVar16 & uVar20 - 1;
      }
      else if (uVar20 <= uVar16) {
        uVar16 = uVar16 - uVar20 * (uVar16 / uVar20);
      }
      *(int **)(iRam200d6254 + uVar16 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar7;
    *piVar7 = (int)piVar13;
  }
  iRam200d6260 = iRam200d6260 + 1;
LAB_0c3a4a86:
  unaff_r4 = unaff_r4 + 0x10;
  goto LAB_0c3a4a88;
code_r0x0c3a4a90:
  pbVar11 = pbVar14;
  do {
    pbVar15 = pbVar11;
    pbVar11 = pbVar15 + -0x10;
    func_0x0c0761d8(pbVar11);
  } while (pbVar11 != (byte *)(unaff_r7 + 0x30));
  *pbVar11 = 0;
  func_0x0c0781a8(unaff_r7 + 0x34,0x2c746461,8);
  *pbVar15 = 1;
  func_0x0c0781a8(unaff_r7 + 0x44,0x2c74646a,10);
  pbVar15[0x10] = 2;
  func_0x0c0781a8(unaff_r7 + 0x54,0x2c746475,9);
  pbVar15[0x20] = 3;
  func_0x0c0781a8(unaff_r7 + 100,0x2c74647f,9);
  pbVar15[0x30] = 4;
  func_0x0c0781a8(unaff_r7 + 0x74,0x2c7464d3,5);
  pbVar15[0x40] = 5;
  func_0x0c0781a8(unaff_r7 + 0x84,0x2c6849b1);
  pbVar15 = pbVar11;
  if (uRam200d6244 != 0) {
    piVar13 = (int *)func_0x0c34d40c(0x200d6240);
    iVar8 = 7;
    while ((pbVar15 = pbVar11, piVar13 != (int *)0x0 &&
           (iVar8 = iVar8 + -1, pbVar15 = pbVar14, iVar8 != 0))) {
      *(byte *)(piVar13 + 2) = *pbVar11;
      func_0x0c477d7a(piVar13 + 3,pbVar11 + 4);
      uVar20 = (uint)*(byte *)(piVar13 + 2);
      piVar13[1] = uVar20;
      *(int *)(unaff_r7 + 0x2c) = *piVar13;
      if (uRam200d6244 != 0) {
        uVar16 = uRam200d6244 - 1;
        if ((uRam200d6244 & uVar16) == 0) {
          uVar20 = uVar20 & uVar16;
        }
        else if (uRam200d6244 <= uVar20) {
          uVar20 = uVar20 - uRam200d6244 * (uVar20 / uRam200d6244);
        }
        piVar7 = *(int **)(iRam200d6240 + uVar20 * 4);
        if (piVar7 != (int *)0x0) {
          for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
            uVar4 = piVar7[1];
            if ((uRam200d6244 & uVar16) == 0) {
              uVar4 = uVar4 & uVar16;
            }
            else if (uRam200d6244 <= uVar4) {
              uVar4 = uVar4 - uRam200d6244 * (uVar4 / uRam200d6244);
            }
            if (uVar20 != uVar4) break;
            if (*(char *)(piVar7 + 2) == (char)piVar13[2]) goto LAB_0c3a4cc6;
          }
        }
      }
      fVar18 = (float)(iRam200d624c + 1);
      fVar17 = (float)uRam200d6244 * fRam200d6250;
      if ((fVar18 != fVar17 && fVar18 < fVar17 == (NAN(fVar18) || NAN(fVar17))) ||
         (uRam200d6244 == 0)) {
        if (uRam200d6244 < 3) {
          uVar20 = 0;
        }
        else if ((uRam200d6244 - 1 & uRam200d6244) == 0) {
          uVar20 = 1;
        }
        else {
          uVar20 = 0;
        }
        uVar16 = (uVar20 ^ 1) + uRam200d6244 * 2;
        fVar18 = (float)func_0x0c488238(fVar18 / fRam200d6250);
        uVar20 = (uint)(0.0 < fVar18) * (int)fVar18;
        if (uVar20 < uVar16) {
          uVar20 = uVar16;
        }
        func_0x0c38675c(0x200d6240,uVar20);
      }
      uVar20 = uRam200d6244;
      uVar16 = piVar13[1];
      uVar12 = uRam200d6244 - 1;
      uVar4 = uRam200d6244 & uVar12;
      if (uVar4 == 0) {
        uVar16 = uVar16 & uVar12;
      }
      else if (uRam200d6244 <= uVar16) {
        uVar16 = uVar16 - uRam200d6244 * (uVar16 / uRam200d6244);
      }
      piVar7 = *(int **)(iRam200d6240 + uVar16 * 4);
      if (piVar7 == (int *)0x0) {
        *piVar13 = (int)piRam200d6248;
        piRam200d6248 = piVar13;
        *(undefined4 *)(iRam200d6240 + uVar16 * 4) = 0x200d6248;
        if (*piVar13 != 0) {
          uVar16 = *(uint *)(*piVar13 + 4);
          if (uVar4 == 0) {
            uVar16 = uVar16 & uVar12;
          }
          else if (uVar20 <= uVar16) {
            uVar16 = uVar16 - uVar20 * (uVar16 / uVar20);
          }
          *(int **)(iRam200d6240 + uVar16 * 4) = piVar13;
        }
      }
      else {
        *piVar13 = *piVar7;
        *piVar7 = (int)piVar13;
      }
      iRam200d624c = iRam200d624c + 1;
LAB_0c3a4cc6:
      piVar13 = *(int **)(unaff_r7 + 0x2c);
      pbVar11 = pbVar11 + 0x10;
    }
    func_0x0c422928(piVar13);
  }
  pbVar15 = pbVar15 + 4;
  do {
    uVar20 = uRam200d6244;
    if (pbVar14 == pbVar15 + -4) {
      do {
        pbVar11 = pbVar14 + -0x10;
        func_0x0c0761d8(pbVar14 + -0xc);
        pbVar14 = pbVar11;
      } while (pbVar11 != (byte *)(unaff_r7 + 0x30));
      return;
    }
    uVar16 = (uint)pbVar15[-4];
    if (uRam200d6244 != 0) {
      uVar4 = uRam200d6244 - 1;
      uVar12 = uRam200d6244 & uVar4;
      if (uVar12 == 0) {
        uVar9 = uVar16 & uVar4;
LAB_0c3a4dce:
        *(uint *)(unaff_r7 + 0x18) = uVar9;
      }
      else {
        if (uRam200d6244 <= uVar16) {
          uVar9 = uVar16 - uRam200d6244 * (uVar16 / uRam200d6244);
          goto LAB_0c3a4dce;
        }
        *(uint *)(unaff_r7 + 0x18) = uVar16;
      }
      piVar13 = *(int **)(iRam200d6240 + *(int *)(unaff_r7 + 0x18) * 4);
      if (piVar13 != (int *)0x0) {
        for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar9 = piVar13[1];
          if (uVar16 != uVar9) {
            if (uVar12 == 0) {
              uVar9 = uVar9 & uVar4;
            }
            else if (uVar20 <= uVar9) {
              uVar9 = uVar9 - uVar20 * (uVar9 / uVar20);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar9) break;
          }
          if (*(byte *)(piVar13 + 2) == uVar16) goto LAB_0c3a4df4;
        }
      }
    }
    piVar13 = (int *)func_0x0c4916d8(0x18);
    if (piVar13 != (int *)0xfffffff8) {
      *(byte *)(piVar13 + 2) = pbVar15[-4];
      func_0x0c07813e(piVar13 + 3,pbVar15);
    }
    *piVar13 = 0;
    fVar18 = fRam200d6250;
    fVar17 = (float)(iRam200d624c + 1);
    fVar19 = (float)uVar20 * fRam200d6250;
    piVar13[1] = uVar16;
    if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar20 == 0)) {
      if (uVar20 < 3) {
        uVar4 = 0;
      }
      else if ((uVar20 - 1 & uVar20) == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      uVar4 = (uVar4 ^ 1) + uVar20 * 2;
      fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
      uVar20 = (uint)(0.0 < fVar18) * (int)fVar18;
      if (uVar20 < uVar4) {
        uVar20 = uVar4;
      }
      func_0x0c38675c(0x200d6240,uVar20);
      uVar20 = uRam200d6244;
      if ((uRam200d6244 & uRam200d6244 - 1) == 0) {
        uVar16 = uVar16 & uRam200d6244 - 1;
      }
      else {
        if (uVar16 < uRam200d6244) {
          *(uint *)(unaff_r7 + 0x18) = uVar16;
          goto LAB_0c3a4ed2;
        }
        uVar16 = uVar16 - uRam200d6244 * (uVar16 / uRam200d6244);
      }
      *(uint *)(unaff_r7 + 0x18) = uVar16;
    }
LAB_0c3a4ed2:
    iVar8 = iRam200d6240;
    iVar10 = *(int *)(unaff_r7 + 0x18);
    piVar7 = *(int **)(iRam200d6240 + iVar10 * 4);
    if (piVar7 == (int *)0x0) {
      piVar7 = piVar13;
      *piVar13 = (int)piRam200d6248;
      piRam200d6248 = piVar7;
      *(undefined4 *)(iVar8 + iVar10 * 4) = 0x200d6248;
      if (*piVar13 != 0) {
        uVar16 = *(uint *)(*piVar13 + 4);
        if ((uVar20 & uVar20 - 1) == 0) {
          uVar16 = uVar16 & uVar20 - 1;
        }
        else if (uVar20 <= uVar16) {
          uVar16 = uVar16 - uVar20 * (uVar16 / uVar20);
        }
        *(int **)(iRam200d6240 + uVar16 * 4) = piVar13;
      }
    }
    else {
      *piVar13 = *piVar7;
      *piVar7 = (int)piVar13;
    }
    iRam200d624c = iRam200d624c + 1;
LAB_0c3a4df4:
    pbVar15 = pbVar15 + 0x10;
  } while( true );
}


