//  @ 0xc3940cc  (thumb)

void FUN_0c3940cc(float param_1)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  char *pcVar6;
  int *piVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  byte *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float in_s14;
  float in_s15;
  float fVar18;
  float fVar19;
  
  do {
    fVar18 = in_s15 * in_s14;
    if ((param_1 != fVar18 && param_1 < fVar18 == (NAN(param_1) || NAN(fVar18))) || (unaff_r6 == 0))
    {
      func_0x0c488238(param_1 / in_s14);
      func_0x0c34ff16();
    }
    uVar13 = unaff_r5[1];
    uVar10 = unaff_r8[1];
    uVar4 = uVar13 - 1;
    if ((uVar13 & uVar4) == 0) {
      uVar10 = uVar10 & uVar4;
    }
    else if (uVar13 <= uVar10) {
      uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
    }
    piVar7 = *(int **)(*unaff_r5 + uVar10 * 4);
    if (piVar7 == (int *)0x0) {
      *unaff_r8 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r5 + uVar10 * 4) = 0x200d5c90;
      if (*unaff_r8 != 0) {
        uVar10 = *(uint *)(*unaff_r8 + 4);
        if ((uVar13 & uVar4) == 0) {
          uVar10 = uVar10 & uVar4;
        }
        else if (uVar13 <= uVar10) {
          uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
        }
        *(int **)(*unaff_r5 + uVar10 * 4) = unaff_r8;
      }
    }
    else {
      *unaff_r8 = *piVar7;
      *piVar7 = (int)unaff_r8;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
    pbVar5 = unaff_r4;
LAB_0c393e7e:
    unaff_r8 = *(int **)(unaff_r7 + 0x20);
    unaff_r4 = pbVar5 + 0x10;
    if (unaff_r8 == (int *)0x0) {
LAB_0c393e92:
      func_0x0c425a34(unaff_r8);
      break;
    }
    iVar12 = *(int *)(unaff_r7 + 0x24) + -1;
    *(int *)(unaff_r7 + 0x24) = iVar12;
    if (iVar12 == 0) {
      unaff_r4 = (byte *)(unaff_r7 + 0x48);
      goto LAB_0c393e92;
    }
    pbVar8 = (byte *)(unaff_r8 + 2);
    func_0x0c477d7a(pbVar8,unaff_r4);
    *(byte *)(unaff_r8 + 5) = pbVar5[0x1c];
    *(int *)(unaff_r7 + 0x20) = *unaff_r8;
    uVar4 = func_0x0c434d3e(pbVar8);
    unaff_r8[1] = uVar4;
    unaff_r6 = unaff_r5[1];
    if (unaff_r6 != 0) {
      uVar10 = unaff_r6 - 1;
      *(uint *)(unaff_r7 + 0x1c) = unaff_r6 & uVar10;
      if ((unaff_r6 & uVar10) == 0) {
        uVar4 = uVar4 & uVar10;
      }
      else if (unaff_r6 <= uVar4) {
        uVar4 = uVar4 - unaff_r6 * (uVar4 / unaff_r6);
      }
      piVar7 = *(int **)(*unaff_r5 + uVar4 * 4);
      if (piVar7 != (int *)0x0) {
        piVar7 = (int *)*piVar7;
        *(int *)(unaff_r7 + 0x18) = (int)unaff_r8 + 9;
        do {
          if (piVar7 == (int *)0x0) break;
          uVar13 = piVar7[1];
          if (*(int *)(unaff_r7 + 0x1c) == 0) {
            uVar13 = uVar13 & uVar10;
          }
          else if (unaff_r6 <= uVar13) {
            uVar13 = uVar13 - unaff_r6 * (uVar13 / unaff_r6);
          }
          if (uVar4 != uVar13) break;
          bVar1 = *(byte *)(piVar7 + 2);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = piVar7[3];
          }
          bVar2 = *pbVar8;
          if ((bVar2 & 1) == 0) {
            uVar15 = (uint)(bVar2 >> 1);
          }
          else {
            uVar15 = unaff_r8[3];
          }
          if (uVar15 == uVar13) {
            if ((bVar1 & 1) == 0) {
              pcVar3 = (char *)((int)piVar7 + 9);
            }
            else {
              pcVar3 = (char *)piVar7[4];
            }
            if ((bVar2 & 1) == 0) {
              iVar12 = *(int *)(unaff_r7 + 0x18);
            }
            else {
              iVar12 = unaff_r8[4];
            }
            pbVar5 = unaff_r4;
            if ((bVar1 & 1) == 0) {
              pcVar6 = (char *)(iVar12 + -1);
              pcVar9 = pcVar3 + uVar13;
              while( true ) {
                if (pcVar3 == pcVar9) goto LAB_0c393e7e;
                pcVar6 = pcVar6 + 1;
                if (*pcVar3 != *pcVar6) break;
                pcVar3 = pcVar3 + 1;
              }
            }
            else {
              *(uint *)(unaff_r7 + 0x10) = uVar10;
              iVar12 = func_0x0c06ee02();
              uVar10 = *(uint *)(unaff_r7 + 0x10);
              if (iVar12 == 0) goto LAB_0c393e7e;
            }
          }
          piVar7 = (int *)*piVar7;
        } while( true );
      }
    }
    in_s14 = (float)unaff_r5[4];
    in_s15 = (float)unaff_r6;
    param_1 = (float)(unaff_r5[3] + 1);
  } while( true );
LAB_0c394248:
  if (unaff_r4 == (byte *)(unaff_r7 + 0x48)) {
    func_0x0c0761d8(unaff_r7 + 0x38);
    func_0x0c0761d8(unaff_r7 + 0x28);
    return;
  }
  uVar10 = func_0x0c434d3e(unaff_r4);
  uVar4 = uRam200d5c8c;
  if (uRam200d5c8c != 0) {
    uVar15 = uRam200d5c8c - 1;
    uVar13 = uRam200d5c8c & uVar15;
    *(uint *)(unaff_r7 + 0x24) = uVar13;
    if (uVar13 == 0) {
      uVar13 = uVar10 & uVar15;
LAB_0c3941a4:
      *(uint *)(unaff_r7 + 0x14) = uVar13;
    }
    else {
      if (uVar4 <= uVar10) {
        uVar13 = uVar10 - uVar4 * (uVar10 / uVar4);
        goto LAB_0c3941a4;
      }
      *(uint *)(unaff_r7 + 0x14) = uVar10;
    }
    piVar7 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar7 != (int *)0x0) {
      for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        uVar13 = piVar7[1];
        if (uVar10 != uVar13) {
          if (*(int *)(unaff_r7 + 0x24) == 0) {
            uVar13 = uVar13 & uVar15;
          }
          else if (uVar4 <= uVar13) {
            uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
          }
          if (*(uint *)(unaff_r7 + 0x14) != uVar13) break;
        }
        bVar1 = *(byte *)(piVar7 + 2);
        if ((bVar1 & 1) == 0) {
          uVar13 = (uint)(bVar1 >> 1);
        }
        else {
          uVar13 = piVar7[3];
        }
        bVar2 = *unaff_r4;
        if ((bVar2 & 1) == 0) {
          uVar16 = (uint)(bVar2 >> 1);
        }
        else {
          uVar16 = *(uint *)(unaff_r4 + 4);
        }
        if (uVar13 == uVar16) {
          if ((bVar1 & 1) == 0) {
            pbVar5 = (byte *)((int)piVar7 + 9);
          }
          else {
            pbVar5 = (byte *)piVar7[4];
          }
          pbVar8 = unaff_r4 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar8 = *(byte **)(unaff_r4 + 8);
          }
          if ((bVar1 & 1) == 0) {
            pbVar8 = pbVar8 + -1;
            pbVar11 = pbVar5 + uVar13;
            while( true ) {
              if (pbVar5 == pbVar11) goto LAB_0c394246;
              pbVar8 = pbVar8 + 1;
              if (*pbVar5 != *pbVar8) break;
              pbVar5 = pbVar5 + 1;
            }
          }
          else {
            iVar12 = func_0x0c06ee02();
            if (iVar12 == 0) goto LAB_0c394246;
          }
        }
      }
    }
  }
  piVar7 = (int *)func_0x0c4916d8(0x18);
  if (piVar7 + 2 != (int *)0x0) {
    func_0x0c47256a(piVar7 + 2,unaff_r4);
  }
  *piVar7 = 0;
  fVar18 = fRam200d5c98;
  fVar17 = (float)(iRam200d5c94 + 1);
  fVar19 = (float)uVar4 * fRam200d5c98;
  piVar7[1] = uVar10;
  if ((fVar17 != fVar19 && fVar17 < fVar19 == (NAN(fVar17) || NAN(fVar19))) || (uVar4 == 0)) {
    if (uVar4 < 3) {
      uVar13 = 0;
    }
    else if ((uVar4 - 1 & uVar4) == 0) {
      uVar13 = 1;
    }
    else {
      uVar13 = 0;
    }
    uVar13 = (uVar13 ^ 1) + uVar4 * 2;
    fVar18 = (float)func_0x0c488238(fVar17 / fVar18);
    uVar4 = (uint)(0.0 < fVar18) * (int)fVar18;
    if (uVar4 < uVar13) {
      uVar4 = uVar13;
    }
    func_0x0c34ff16(0x200d5c88,uVar4);
    uVar4 = uRam200d5c8c;
    if ((uRam200d5c8c & uRam200d5c8c - 1) == 0) {
      uVar10 = uRam200d5c8c - 1 & uVar10;
    }
    else {
      if (uVar10 < uRam200d5c8c) {
        *(uint *)(unaff_r7 + 0x14) = uVar10;
        goto LAB_0c394306;
      }
      uVar10 = uVar10 - uRam200d5c8c * (uVar10 / uRam200d5c8c);
    }
    *(uint *)(unaff_r7 + 0x14) = uVar10;
  }
LAB_0c394306:
  iVar12 = iRam200d5c88;
  piVar14 = *(int **)(iRam200d5c88 + *(int *)(unaff_r7 + 0x14) * 4);
  if (piVar14 == (int *)0x0) {
    *piVar7 = (int)piRam200d5c90;
    piRam200d5c90 = piVar7;
    *(undefined4 *)(iVar12 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5c90;
    if (*piVar7 != 0) {
      uVar10 = *(uint *)(*piVar7 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar10 = uVar10 & uVar4 - 1;
      }
      else if (uVar4 <= uVar10) {
        uVar10 = uVar10 - uVar4 * (uVar10 / uVar4);
      }
      *(int **)(iRam200d5c88 + uVar10 * 4) = piVar7;
    }
  }
  else {
    *piVar7 = *piVar14;
    *piVar14 = (int)piVar7;
  }
  iRam200d5c94 = iRam200d5c94 + 1;
LAB_0c394246:
  unaff_r4 = unaff_r4 + 0x10;
  goto LAB_0c394248;
}


