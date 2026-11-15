//  @ 0xc388f24  (thumb)

void FUN_0c388f24(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  byte *pbVar9;
  int *piVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  char *pcVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  int *unaff_r4;
  byte *pbVar20;
  int unaff_r7;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  char in_ZR;
  float fVar25;
  float fVar26;
  float fVar27;
  uint uVar28;
  
  if (in_ZR == '\0') {
    piVar6 = (int *)func_0x0c34d40c();
    *(undefined4 *)(unaff_r7 + 0xc) = 10;
    puVar21 = (uint *)(unaff_r7 + 0x60);
    while (piVar6 != (int *)0x0) {
      iVar16 = *(int *)(unaff_r7 + 0xc) + -1;
      *(int *)(unaff_r7 + 0xc) = iVar16;
      if (iVar16 == 0) {
        puVar21 = (uint *)(unaff_r7 + 0xf0);
        break;
      }
      uVar8 = *puVar21;
      piVar19 = (int *)*piVar6;
      piVar6[2] = uVar8;
      uVar28 = puVar21[2];
      piVar6[3] = puVar21[1];
      piVar6[4] = uVar28;
      uVar28 = puVar21[3];
      piVar6[1] = uVar8;
      *(char *)(piVar6 + 5) = (char)uVar28;
      uVar28 = unaff_r4[1];
      if (uVar28 != 0) {
        uVar18 = uVar28 - 1;
        if ((uVar28 & uVar18) == 0) {
          uVar8 = uVar8 & uVar18;
        }
        else if (uVar28 <= uVar8) {
          uVar8 = uVar8 - uVar28 * (uVar8 / uVar28);
        }
        piVar10 = *(int **)(*unaff_r4 + uVar8 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar23 = piVar10[1];
            if ((uVar28 & uVar18) == 0) {
              uVar23 = uVar23 & uVar18;
            }
            else if (uVar28 <= uVar23) {
              uVar23 = uVar23 - uVar28 * (uVar23 / uVar28);
            }
            if (uVar8 != uVar23) break;
            if (piVar10[2] == piVar6[2]) goto LAB_0c389120;
          }
        }
      }
      fVar26 = (float)(unaff_r4[3] + 1);
      fVar25 = (float)uVar28 * (float)unaff_r4[4];
      if ((fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) || (uVar28 == 0)) {
        func_0x0c488238(fVar26 / (float)unaff_r4[4]);
        FUN_0c37ee90();
      }
      uVar18 = unaff_r4[1];
      uVar8 = piVar6[1];
      uVar28 = uVar18 - 1;
      if ((uVar18 & uVar28) == 0) {
        uVar8 = uVar8 & uVar28;
      }
      else if (uVar18 <= uVar8) {
        uVar8 = uVar8 - uVar18 * (uVar8 / uVar18);
      }
      piVar10 = *(int **)(*unaff_r4 + uVar8 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar6 = unaff_r4[2];
        unaff_r4[2] = (int)piVar6;
        *(undefined4 *)(*unaff_r4 + uVar8 * 4) = 0x200d5da8;
        if (*piVar6 != 0) {
          uVar8 = *(uint *)(*piVar6 + 4);
          if ((uVar18 & uVar28) == 0) {
            uVar8 = uVar8 & uVar28;
          }
          else if (uVar18 <= uVar8) {
            uVar8 = uVar8 - uVar18 * (uVar8 / uVar18);
          }
          *(int **)(*unaff_r4 + uVar8 * 4) = piVar6;
        }
      }
      else {
        *piVar6 = *piVar10;
        *piVar10 = (int)piVar6;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
LAB_0c389120:
      puVar21 = puVar21 + 4;
      piVar6 = piVar19;
    }
    func_0x0c422c70(piVar6);
  }
  else {
    puVar21 = (uint *)(unaff_r7 + 0x60);
  }
LAB_0c38925c:
  puVar22 = puVar21;
  uVar5 = uRam2c7434a8;
  uVar4 = uRam2c7434a4;
  uVar3 = uRam2c7434a0;
  if ((uint *)(unaff_r7 + 0xf0) == puVar22) goto code_r0x0c389268;
  uVar8 = unaff_r4[1];
  uVar28 = *puVar22;
  puVar21 = puVar22 + 4;
  if (uVar8 != 0) {
    uVar18 = uVar8 - 1;
    if ((uVar8 & uVar18) == 0) {
      uVar23 = uVar28 & uVar18;
LAB_0c389228:
      *(uint *)(unaff_r7 + 0x14) = uVar23;
    }
    else {
      if (uVar8 <= uVar28) {
        uVar23 = uVar28 - uVar8 * (uVar28 / uVar8);
        goto LAB_0c389228;
      }
      *(uint *)(unaff_r7 + 0x14) = uVar28;
    }
    piVar6 = *(int **)(*unaff_r4 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar6 != (int *)0x0) {
      for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        uVar23 = piVar6[1];
        if (uVar28 != uVar23) {
          if ((uVar8 & uVar18) == 0) {
            uVar23 = uVar23 & uVar18;
          }
          else if (uVar8 <= uVar23) {
            uVar23 = uVar23 - uVar8 * (uVar23 / uVar8);
          }
          if (*(uint *)(unaff_r7 + 0x14) != uVar23) break;
        }
        if (uVar28 == piVar6[2]) goto LAB_0c38925c;
      }
    }
  }
  *(uint **)(unaff_r7 + 0xc) = puVar22;
  piVar6 = (int *)func_0x0c4916d8(0x18);
  if (piVar6 + 2 != (int *)0x0) {
    piVar19 = *(int **)(unaff_r7 + 0xc);
    iVar16 = piVar19[1];
    iVar13 = piVar19[2];
    iVar17 = piVar19[3];
    piVar6[2] = *piVar19;
    piVar6[3] = iVar16;
    piVar6[4] = iVar13;
    piVar6[5] = iVar17;
  }
  *piVar6 = 0;
  fVar25 = (float)unaff_r4[4];
  fVar26 = (float)(unaff_r4[3] + 1);
  fVar27 = (float)uVar8 * fVar25;
  piVar6[1] = uVar28;
  if ((fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) || (uVar8 == 0)) {
    if (uVar8 < 3) {
      uVar18 = 0;
    }
    else if ((uVar8 - 1 & uVar8) == 0) {
      uVar18 = 1;
    }
    else {
      uVar18 = 0;
    }
    uVar18 = (uVar18 ^ 1) + uVar8 * 2;
    fVar26 = (float)func_0x0c488238(fVar26 / fVar25);
    uVar8 = (uint)(0.0 < fVar26) * (int)fVar26;
    if (uVar8 < uVar18) {
      uVar8 = uVar18;
    }
    FUN_0c37ee90(0x200d5da0,uVar8);
    uVar8 = unaff_r4[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar28 = uVar8 - 1 & uVar28;
    }
    else {
      if (uVar28 < uVar8) {
        *(uint *)(unaff_r7 + 0x14) = uVar28;
        goto LAB_0c38936e;
      }
      uVar28 = uVar28 - uVar8 * (uVar28 / uVar8);
    }
    *(uint *)(unaff_r7 + 0x14) = uVar28;
  }
LAB_0c38936e:
  iVar16 = *unaff_r4;
  piVar19 = *(int **)(iVar16 + *(int *)(unaff_r7 + 0x14) * 4);
  if (piVar19 == (int *)0x0) {
    iVar13 = unaff_r4[2];
    unaff_r4[2] = (int)piVar6;
    *piVar6 = iVar13;
    *(undefined4 *)(iVar16 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5da8;
    if (*piVar6 != 0) {
      uVar28 = *(uint *)(*piVar6 + 4);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar28 = uVar28 & uVar8 - 1;
      }
      else if (uVar8 <= uVar28) {
        uVar28 = uVar28 - uVar8 * (uVar28 / uVar8);
      }
      *(int **)(*unaff_r4 + uVar28 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar19;
    *piVar19 = (int)piVar6;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  goto LAB_0c38925c;
code_r0x0c389268:
  *(undefined4 *)(unaff_r7 + 0x60) = uRam2c74349c;
  *(undefined4 *)(unaff_r7 + 100) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x68) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x6c) = uVar5;
  uVar5 = uRam2c7434b8;
  uVar4 = uRam2c7434b4;
  uVar3 = uRam2c7434b0;
  *(undefined4 *)(unaff_r7 + 0x70) = uRam2c7434ac;
  *(undefined4 *)(unaff_r7 + 0x74) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x78) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x7c) = uVar5;
  uVar5 = uRam2c7434c8;
  uVar4 = uRam2c7434c4;
  uVar3 = uRam2c7434c0;
  *(undefined4 *)(unaff_r7 + 0x80) = uRam2c7434bc;
  *(undefined4 *)(unaff_r7 + 0x84) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x88) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x8c) = uVar5;
  uVar3 = uRam2c7434d0;
  *(undefined4 *)(unaff_r7 + 0x90) = uRam2c7434cc;
  *(undefined4 *)(unaff_r7 + 0x94) = uVar3;
  if (uRam200d5c28 == 0) {
    pbVar20 = (byte *)(unaff_r7 + 0x60);
  }
  else {
    piVar6 = (int *)func_0x0c34d40c(0x200d5c24);
    iVar16 = 8;
    pbVar20 = (byte *)(unaff_r7 + 0x60);
    while (piVar6 != (int *)0x0) {
      iVar16 = iVar16 + -1;
      if (iVar16 == 0) {
        pbVar20 = (byte *)(unaff_r7 + 0x98);
        break;
      }
      *(byte *)(piVar6 + 2) = *pbVar20;
      piVar6[3] = *(int *)(pbVar20 + 4);
      uVar28 = (uint)*(byte *)(piVar6 + 2);
      piVar19 = (int *)*piVar6;
      piVar6[1] = uVar28;
      if (uRam200d5c28 != 0) {
        uVar8 = uRam200d5c28 - 1;
        if ((uRam200d5c28 & uVar8) == 0) {
          uVar28 = uVar28 & uVar8;
        }
        else if (uRam200d5c28 <= uVar28) {
          uVar28 = uVar28 - uRam200d5c28 * (uVar28 / uRam200d5c28);
        }
        piVar10 = *(int **)(iRam200d5c24 + uVar28 * 4);
        if (piVar10 != (int *)0x0) {
          for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
            uVar18 = piVar10[1];
            if ((uRam200d5c28 & uVar8) == 0) {
              uVar18 = uVar18 & uVar8;
            }
            else if (uRam200d5c28 <= uVar18) {
              uVar18 = uVar18 - uRam200d5c28 * (uVar18 / uRam200d5c28);
            }
            if (uVar28 != uVar18) break;
            if (*(char *)(piVar10 + 2) == (char)piVar6[2]) goto LAB_0c38942e;
          }
        }
      }
      fVar26 = (float)(iRam200d5c30 + 1);
      fVar25 = (float)uRam200d5c28 * fRam200d5c34;
      if ((fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) ||
         (uRam200d5c28 == 0)) {
        if (uRam200d5c28 < 3) {
          uVar28 = 0;
        }
        else if ((uRam200d5c28 - 1 & uRam200d5c28) == 0) {
          uVar28 = 1;
        }
        else {
          uVar28 = 0;
        }
        uVar8 = (uVar28 ^ 1) + uRam200d5c28 * 2;
        fVar26 = (float)func_0x0c488238(fVar26 / fRam200d5c34);
        uVar28 = (uint)(0.0 < fVar26) * (int)fVar26;
        if (uVar28 < uVar8) {
          uVar28 = uVar8;
        }
        FUN_0c38675c(0x200d5c24,uVar28);
      }
      uVar28 = uRam200d5c28;
      uVar8 = piVar6[1];
      uVar23 = uRam200d5c28 - 1;
      uVar18 = uRam200d5c28 & uVar23;
      if (uVar18 == 0) {
        uVar8 = uVar8 & uVar23;
      }
      else if (uRam200d5c28 <= uVar8) {
        uVar8 = uVar8 - uRam200d5c28 * (uVar8 / uRam200d5c28);
      }
      piVar10 = *(int **)(iRam200d5c24 + uVar8 * 4);
      if (piVar10 == (int *)0x0) {
        *piVar6 = (int)piRam200d5c2c;
        piRam200d5c2c = piVar6;
        *(undefined4 *)(iRam200d5c24 + uVar8 * 4) = 0x200d5c2c;
        if (*piVar6 != 0) {
          uVar8 = *(uint *)(*piVar6 + 4);
          if (uVar18 == 0) {
            uVar8 = uVar8 & uVar23;
          }
          else if (uVar28 <= uVar8) {
            uVar8 = uVar8 - uVar28 * (uVar8 / uVar28);
          }
          *(int **)(iRam200d5c24 + uVar8 * 4) = piVar6;
        }
      }
      else {
        *piVar6 = *piVar10;
        *piVar10 = (int)piVar6;
      }
      iRam200d5c30 = iRam200d5c30 + 1;
LAB_0c38942e:
      pbVar20 = pbVar20 + 8;
      piVar6 = piVar19;
    }
    func_0x0c42572c(piVar6);
  }
LAB_0c38958a:
  pbVar9 = pbVar20;
  uVar28 = uRam200d5c28;
  if ((byte *)(unaff_r7 + 0x98) == pbVar9) goto code_r0x0c389596;
  uVar8 = (uint)*pbVar9;
  pbVar20 = pbVar9 + 8;
  if (uRam200d5c28 != 0) {
    uVar18 = uRam200d5c28 - 1;
    uVar23 = uRam200d5c28 & uVar18;
    if (uVar23 == 0) {
      uVar24 = uVar8 & uVar18;
LAB_0c38954c:
      *(uint *)(unaff_r7 + 0x18) = uVar24;
    }
    else {
      if (uRam200d5c28 <= uVar8) {
        uVar24 = uVar8 - uRam200d5c28 * (uVar8 / uRam200d5c28);
        goto LAB_0c38954c;
      }
      *(uint *)(unaff_r7 + 0x18) = uVar8;
    }
    piVar6 = *(int **)(iRam200d5c24 + *(int *)(unaff_r7 + 0x18) * 4);
    if (piVar6 != (int *)0x0) {
      for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        uVar24 = piVar6[1];
        if (uVar8 != uVar24) {
          if (uVar23 == 0) {
            uVar24 = uVar24 & uVar18;
          }
          else if (uVar28 <= uVar24) {
            uVar24 = uVar24 - uVar28 * (uVar24 / uVar28);
          }
          if (*(uint *)(unaff_r7 + 0x18) != uVar24) break;
        }
        if (*(byte *)(piVar6 + 2) == uVar8) goto LAB_0c38958a;
      }
    }
  }
  *(byte **)(unaff_r7 + 0x14) = pbVar9;
  piVar6 = (int *)func_0x0c4916d8(0x10);
  if (piVar6 + 2 != (int *)0x0) {
    iVar16 = (*(int **)(unaff_r7 + 0x14))[1];
    piVar6[2] = **(int **)(unaff_r7 + 0x14);
    piVar6[3] = iVar16;
  }
  *piVar6 = 0;
  fVar26 = fRam200d5c34;
  fVar25 = (float)(iRam200d5c30 + 1);
  fVar27 = (float)uVar28 * fRam200d5c34;
  piVar6[1] = uVar8;
  if ((fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27))) || (uVar28 == 0)) {
    if (uVar28 < 3) {
      uVar18 = 0;
    }
    else if ((uVar28 - 1 & uVar28) == 0) {
      uVar18 = 1;
    }
    else {
      uVar18 = 0;
    }
    uVar18 = (uVar18 ^ 1) + uVar28 * 2;
    fVar26 = (float)func_0x0c488238(fVar25 / fVar26);
    uVar28 = (uint)(0.0 < fVar26) * (int)fVar26;
    if (uVar28 < uVar18) {
      uVar28 = uVar18;
    }
    FUN_0c38675c(0x200d5c24,uVar28);
    uVar28 = uRam200d5c28;
    if ((uRam200d5c28 & uRam200d5c28 - 1) == 0) {
      uVar8 = uRam200d5c28 - 1 & uVar8;
    }
    else {
      if (uVar8 < uRam200d5c28) {
        *(uint *)(unaff_r7 + 0x18) = uVar8;
        goto LAB_0c389728;
      }
      uVar8 = uVar8 - uRam200d5c28 * (uVar8 / uRam200d5c28);
    }
    *(uint *)(unaff_r7 + 0x18) = uVar8;
  }
LAB_0c389728:
  iVar16 = iRam200d5c24;
  piVar19 = *(int **)(iRam200d5c24 + *(int *)(unaff_r7 + 0x18) * 4);
  if (piVar19 == (int *)0x0) {
    piVar19 = piVar6;
    *piVar6 = (int)piRam200d5c2c;
    piRam200d5c2c = piVar19;
    *(undefined4 *)(iVar16 + *(int *)(unaff_r7 + 0x18) * 4) = 0x200d5c2c;
    if (*piVar6 != 0) {
      uVar8 = *(uint *)(*piVar6 + 4);
      if ((uVar28 & uVar28 - 1) == 0) {
        uVar8 = uVar8 & uVar28 - 1;
      }
      else if (uVar28 <= uVar8) {
        uVar8 = uVar8 - uVar28 * (uVar8 / uVar28);
      }
      *(int **)(iRam200d5c24 + uVar8 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar19;
    *piVar19 = (int)piVar6;
  }
  iRam200d5c30 = iRam200d5c30 + 1;
  goto LAB_0c38958a;
code_r0x0c389596:
  func_0x0c0781a8(unaff_r7 + 0x24,0x2c740abf,4);
  func_0x0c07813e(unaff_r7 + 0x60,unaff_r7 + 0x24);
  *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c40c031;
  *(undefined1 *)(unaff_r7 + 0x70) = 2;
  func_0x0c0781a8(unaff_r7 + 0x30,0x2c7a21f2,6);
  func_0x0c07813e(unaff_r7 + 0x74,unaff_r7 + 0x30);
  *(undefined **)(unaff_r7 + 0x80) = &UNK_0c40c037;
  *(undefined1 *)(unaff_r7 + 0x84) = 2;
  func_0x0c0781a8(unaff_r7 + 0x3c,0x2c69a595,5);
  func_0x0c07813e(unaff_r7 + 0x88,unaff_r7 + 0x3c);
  *(undefined **)(unaff_r7 + 0x94) = &UNK_0c40c03d;
  *(undefined1 *)(unaff_r7 + 0x98) = 2;
  func_0x0c0781a8(unaff_r7 + 0x48,0x2c6b772a,6);
  func_0x0c07813e(unaff_r7 + 0x9c,unaff_r7 + 0x48);
  *(undefined **)(unaff_r7 + 0xa8) = &UNK_0c40c043;
  *(undefined1 *)(unaff_r7 + 0xac) = 2;
  func_0x0c0781a8(unaff_r7 + 0x54,0x2c707850,7);
  func_0x0c07813e(unaff_r7 + 0xb0,unaff_r7 + 0x54);
  *(undefined1 *)(unaff_r7 + 0xc0) = 2;
  *(undefined **)(unaff_r7 + 0xbc) = &UNK_0c40c049;
  if (uRam200d5db8 == 0) {
    pbVar20 = (byte *)(unaff_r7 + 0x60);
  }
  else {
    piVar6 = (int *)func_0x0c34d40c(0x200d5db4);
    *(undefined4 *)(unaff_r7 + 0x18) = 6;
    pbVar20 = (byte *)(unaff_r7 + 0x60);
    while (piVar6 != (int *)0x0) {
      iVar16 = *(int *)(unaff_r7 + 0x18) + -1;
      *(int *)(unaff_r7 + 0x18) = iVar16;
      if (iVar16 == 0) {
        pbVar20 = (byte *)(unaff_r7 + 0xc4);
        break;
      }
      pbVar9 = (byte *)(piVar6 + 2);
      func_0x0c477d7a(pbVar9,pbVar20);
      piVar6[5] = *(int *)(pbVar20 + 0xc);
      *(byte *)(piVar6 + 6) = pbVar20[0x10];
      *(int *)(unaff_r7 + 0x14) = *piVar6;
      uVar8 = func_0x0c434d3e(pbVar9);
      piVar6[1] = uVar8;
      uVar28 = uRam200d5db8;
      if (uRam200d5db8 != 0) {
        uVar23 = uRam200d5db8 - 1;
        uVar18 = uRam200d5db8 & uVar23;
        *(uint *)(unaff_r7 + 0xc) = uVar18;
        if (uVar18 == 0) {
          uVar8 = uVar8 & uVar23;
        }
        else if (uVar28 <= uVar8) {
          uVar8 = uVar8 - uVar28 * (uVar8 / uVar28);
        }
        piVar19 = *(int **)(iRam200d5db4 + uVar8 * 4);
        if (piVar19 != (int *)0x0) {
          piVar19 = (int *)*piVar19;
          *(int *)(unaff_r7 + 8) = (int)piVar6 + 9;
          for (; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
            uVar18 = piVar19[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar18 = uVar18 & uVar23;
            }
            else if (uVar28 <= uVar18) {
              uVar18 = uVar18 - uVar28 * (uVar18 / uVar28);
            }
            if (uVar8 != uVar18) break;
            bVar1 = *(byte *)(piVar19 + 2);
            if ((bVar1 & 1) == 0) {
              uVar18 = (uint)(bVar1 >> 1);
            }
            else {
              uVar18 = piVar19[3];
            }
            bVar2 = *pbVar9;
            if ((bVar2 & 1) == 0) {
              uVar24 = (uint)(bVar2 >> 1);
            }
            else {
              uVar24 = piVar6[3];
            }
            if (uVar24 == uVar18) {
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)((int)piVar19 + 9);
              }
              else {
                pcVar7 = (char *)piVar19[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar16 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar16 = piVar6[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar11 = (char *)(iVar16 + -1);
                pcVar14 = pcVar7 + uVar18;
                while( true ) {
                  if (pcVar7 == pcVar14) goto LAB_0c3898a4;
                  pcVar11 = pcVar11 + 1;
                  if (*pcVar7 != *pcVar11) break;
                  pcVar7 = pcVar7 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar23;
                iVar16 = func_0x0c06ee02();
                uVar23 = *(uint *)(unaff_r7 + 4);
                if (iVar16 == 0) goto LAB_0c3898a4;
              }
            }
          }
        }
      }
      fVar26 = (float)(iRam200d5dc0 + 1);
      fVar25 = (float)uVar28 * fRam200d5dc4;
      if ((fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) || (uVar28 == 0)) {
        if (uVar28 < 3) {
          uVar8 = 0;
        }
        else if ((uVar28 - 1 & uVar28) == 0) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        uVar8 = (uVar8 ^ 1) + uVar28 * 2;
        fVar26 = (float)func_0x0c488238(fVar26 / fRam200d5dc4);
        uVar28 = (uint)(0.0 < fVar26) * (int)fVar26;
        if (uVar28 < uVar8) {
          uVar28 = uVar8;
        }
        func_0x0c34ff16(0x200d5db4,uVar28);
      }
      uVar28 = uRam200d5db8;
      uVar8 = piVar6[1];
      uVar23 = uRam200d5db8 - 1;
      uVar18 = uRam200d5db8 & uVar23;
      if (uVar18 == 0) {
        uVar8 = uVar8 & uVar23;
      }
      else if (uRam200d5db8 <= uVar8) {
        uVar8 = uVar8 - uRam200d5db8 * (uVar8 / uRam200d5db8);
      }
      piVar19 = *(int **)(iRam200d5db4 + uVar8 * 4);
      if (piVar19 == (int *)0x0) {
        *piVar6 = (int)piRam200d5dbc;
        piRam200d5dbc = piVar6;
        *(undefined4 *)(iRam200d5db4 + uVar8 * 4) = 0x200d5dbc;
        if (*piVar6 != 0) {
          uVar8 = *(uint *)(*piVar6 + 4);
          if (uVar18 == 0) {
            uVar8 = uVar8 & uVar23;
          }
          else if (uVar28 <= uVar8) {
            uVar8 = uVar8 - uVar28 * (uVar8 / uVar28);
          }
          *(int **)(iRam200d5db4 + uVar8 * 4) = piVar6;
        }
      }
      else {
        *piVar6 = *piVar19;
        *piVar19 = (int)piVar6;
      }
      iRam200d5dc0 = iRam200d5dc0 + 1;
LAB_0c3898a4:
      pbVar20 = pbVar20 + 0x14;
      piVar6 = *(int **)(unaff_r7 + 0x14);
    }
    func_0x0c434d1e(piVar6);
  }
  for (; pbVar20 != (byte *)(unaff_r7 + 0xc4); pbVar20 = pbVar20 + 0x14) {
    uVar8 = func_0x0c434d3e(pbVar20);
    uVar28 = uRam200d5db8;
    if (uRam200d5db8 != 0) {
      uVar23 = uRam200d5db8 - 1;
      uVar18 = uRam200d5db8 & uVar23;
      *(uint *)(unaff_r7 + 0x18) = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar8 & uVar23;
LAB_0c3899b6:
        *(uint *)(unaff_r7 + 0x1c) = uVar18;
      }
      else {
        if (uVar28 <= uVar8) {
          uVar18 = uVar8 - uVar28 * (uVar8 / uVar28);
          goto LAB_0c3899b6;
        }
        *(uint *)(unaff_r7 + 0x1c) = uVar8;
      }
      piVar6 = *(int **)(iRam200d5db4 + *(int *)(unaff_r7 + 0x1c) * 4);
      if (piVar6 != (int *)0x0) {
        for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar18 = piVar6[1];
          if (uVar8 != uVar18) {
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              uVar18 = uVar18 & uVar23;
            }
            else if (uVar28 <= uVar18) {
              uVar18 = uVar18 - uVar28 * (uVar18 / uVar28);
            }
            if (*(uint *)(unaff_r7 + 0x1c) != uVar18) break;
          }
          bVar1 = *(byte *)(piVar6 + 2);
          if ((bVar1 & 1) == 0) {
            uVar18 = (uint)(bVar1 >> 1);
          }
          else {
            uVar18 = piVar6[3];
          }
          bVar2 = *pbVar20;
          if ((bVar2 & 1) == 0) {
            uVar24 = (uint)(bVar2 >> 1);
          }
          else {
            uVar24 = *(uint *)(pbVar20 + 4);
          }
          if (uVar18 == uVar24) {
            if ((bVar1 & 1) == 0) {
              pbVar9 = (byte *)((int)piVar6 + 9);
            }
            else {
              pbVar9 = (byte *)piVar6[4];
            }
            pbVar12 = pbVar20 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar12 = *(byte **)(pbVar20 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar12 = pbVar12 + -1;
              pbVar15 = pbVar9 + uVar18;
              while( true ) {
                if (pbVar9 == pbVar15) goto LAB_0c389a62;
                pbVar12 = pbVar12 + 1;
                if (*pbVar9 != *pbVar12) break;
                pbVar9 = pbVar9 + 1;
              }
            }
            else {
              iVar16 = func_0x0c06ee02();
              if (iVar16 == 0) goto LAB_0c389a62;
            }
          }
        }
      }
    }
    piVar6 = (int *)func_0x0c4916d8(0x1c);
    if (piVar6 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar6 + 2,pbVar20);
    }
    *piVar6 = 0;
    fVar26 = fRam200d5dc4;
    fVar25 = (float)(iRam200d5dc0 + 1);
    fVar27 = (float)uVar28 * fRam200d5dc4;
    piVar6[1] = uVar8;
    if ((fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27))) || (uVar28 == 0)) {
      if (uVar28 < 3) {
        uVar18 = 0;
      }
      else if ((uVar28 - 1 & uVar28) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar28 * 2;
      fVar26 = (float)func_0x0c488238(fVar25 / fVar26);
      uVar28 = (uint)(0.0 < fVar26) * (int)fVar26;
      if (uVar28 < uVar18) {
        uVar28 = uVar18;
      }
      func_0x0c34ff16(0x200d5db4,uVar28);
      uVar28 = uRam200d5db8;
      if ((uRam200d5db8 & uRam200d5db8 - 1) == 0) {
        uVar8 = uRam200d5db8 - 1 & uVar8;
      }
      else {
        if (uVar8 < uRam200d5db8) {
          *(uint *)(unaff_r7 + 0x1c) = uVar8;
          goto LAB_0c389bcc;
        }
        uVar8 = uVar8 - uRam200d5db8 * (uVar8 / uRam200d5db8);
      }
      *(uint *)(unaff_r7 + 0x1c) = uVar8;
    }
LAB_0c389bcc:
    iVar16 = iRam200d5db4;
    piVar19 = *(int **)(iRam200d5db4 + *(int *)(unaff_r7 + 0x1c) * 4);
    if (piVar19 == (int *)0x0) {
      *piVar6 = (int)piRam200d5dbc;
      piRam200d5dbc = piVar6;
      *(undefined4 *)(iVar16 + *(int *)(unaff_r7 + 0x1c) * 4) = 0x200d5dbc;
      if (*piVar6 != 0) {
        uVar8 = *(uint *)(*piVar6 + 4);
        if ((uVar28 & uVar28 - 1) == 0) {
          uVar8 = uVar8 & uVar28 - 1;
        }
        else if (uVar28 <= uVar8) {
          uVar8 = uVar8 - uVar28 * (uVar8 / uVar28);
        }
        *(int **)(iRam200d5db4 + uVar8 * 4) = piVar6;
      }
    }
    else {
      *piVar6 = *piVar19;
      *piVar19 = (int)piVar6;
    }
    iRam200d5dc0 = iRam200d5dc0 + 1;
LAB_0c389a62:
  }
  do {
    pbVar9 = pbVar20;
    pbVar20 = pbVar9 + -0x14;
    func_0x0c0761d8(pbVar20);
  } while (pbVar20 != (byte *)(unaff_r7 + 0x60));
  func_0x0c0761d8(unaff_r7 + 0x54);
  func_0x0c0761d8(unaff_r7 + 0x48);
  func_0x0c0761d8(unaff_r7 + 0x3c);
  func_0x0c0761d8(unaff_r7 + 0x30);
  func_0x0c0761d8(unaff_r7 + 0x24);
  func_0x0c0781a8(unaff_r7 + 0x3c,0x2c73eeab,0x15);
  func_0x0c07813e(pbVar20,unaff_r7 + 0x3c);
  *(undefined **)(pbVar9 + -8) = &UNK_0c411f71;
  pbVar9[-4] = 0;
  func_0x0c0781a8(unaff_r7 + 0x48,0x2c73eec1,0xd);
  func_0x0c07813e(unaff_r7 + 0x74,unaff_r7 + 0x48);
  *(undefined **)(pbVar9 + 0xc) = &UNK_0c4123db;
  pbVar9[0x10] = 0;
  func_0x0c0781a8(unaff_r7 + 0x54,0x2c6a3946,5);
  func_0x0c07813e(unaff_r7 + 0x88,unaff_r7 + 0x54);
  pbVar9[0x24] = 0;
  *(undefined **)(pbVar9 + 0x20) = &UNK_0c40cc21;
  if (uRam200d5cc8 != 0) {
    piVar6 = (int *)func_0x0c34d40c(0x200d5cc4);
    *(undefined4 *)(unaff_r7 + 0x1c) = 4;
    while (piVar6 != (int *)0x0) {
      iVar16 = *(int *)(unaff_r7 + 0x1c) + -1;
      *(int *)(unaff_r7 + 0x1c) = iVar16;
      if (iVar16 == 0) {
        pbVar20 = (byte *)(unaff_r7 + 0x9c);
        break;
      }
      pbVar9 = (byte *)(piVar6 + 2);
      func_0x0c477d7a(pbVar9,pbVar20);
      piVar6[5] = *(int *)(pbVar20 + 0xc);
      *(byte *)(piVar6 + 6) = pbVar20[0x10];
      *(int *)(unaff_r7 + 0x18) = *piVar6;
      uVar8 = func_0x0c434d3e(pbVar9);
      piVar6[1] = uVar8;
      uVar28 = uRam200d5cc8;
      if (uRam200d5cc8 != 0) {
        uVar23 = uRam200d5cc8 - 1;
        uVar18 = uRam200d5cc8 & uVar23;
        *(uint *)(unaff_r7 + 0x14) = uVar18;
        if (uVar18 == 0) {
          uVar8 = uVar8 & uVar23;
        }
        else if (uVar28 <= uVar8) {
          uVar8 = uVar8 - uVar28 * (uVar8 / uVar28);
        }
        piVar19 = *(int **)(iRam200d5cc4 + uVar8 * 4);
        if (piVar19 != (int *)0x0) {
          piVar19 = (int *)*piVar19;
          *(int *)(unaff_r7 + 0xc) = (int)piVar6 + 9;
          for (; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
            uVar18 = piVar19[1];
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              uVar18 = uVar18 & uVar23;
            }
            else if (uVar28 <= uVar18) {
              uVar18 = uVar18 - uVar28 * (uVar18 / uVar28);
            }
            if (uVar8 != uVar18) break;
            bVar1 = *(byte *)(piVar19 + 2);
            if ((bVar1 & 1) == 0) {
              uVar18 = (uint)(bVar1 >> 1);
            }
            else {
              uVar18 = piVar19[3];
            }
            bVar2 = *pbVar9;
            if ((bVar2 & 1) == 0) {
              uVar24 = (uint)(bVar2 >> 1);
            }
            else {
              uVar24 = piVar6[3];
            }
            if (uVar24 == uVar18) {
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)((int)piVar19 + 9);
              }
              else {
                pcVar7 = (char *)piVar19[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar16 = *(int *)(unaff_r7 + 0xc);
              }
              else {
                iVar16 = piVar6[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar11 = (char *)(iVar16 + -1);
                pcVar14 = pcVar7 + uVar18;
                while( true ) {
                  if (pcVar7 == pcVar14) goto LAB_0c389d44;
                  pcVar11 = pcVar11 + 1;
                  if (*pcVar7 != *pcVar11) break;
                  pcVar7 = pcVar7 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 8) = uVar23;
                iVar16 = func_0x0c06ee02();
                uVar23 = *(uint *)(unaff_r7 + 8);
                if (iVar16 == 0) goto LAB_0c389d44;
              }
            }
          }
        }
      }
      fVar26 = (float)(iRam200d5cd0 + 1);
      fVar25 = (float)uVar28 * fRam200d5cd4;
      if ((fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) || (uVar28 == 0)) {
        if (uVar28 < 3) {
          uVar8 = 0;
        }
        else if ((uVar28 - 1 & uVar28) == 0) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        uVar8 = (uVar8 ^ 1) + uVar28 * 2;
        fVar26 = (float)func_0x0c488238(fVar26 / fRam200d5cd4);
        uVar28 = (uint)(0.0 < fVar26) * (int)fVar26;
        if (uVar28 < uVar8) {
          uVar28 = uVar8;
        }
        func_0x0c34ff16(0x200d5cc4,uVar28);
      }
      uVar28 = uRam200d5cc8;
      uVar8 = piVar6[1];
      uVar23 = uRam200d5cc8 - 1;
      uVar18 = uRam200d5cc8 & uVar23;
      if (uVar18 == 0) {
        uVar8 = uVar8 & uVar23;
      }
      else if (uRam200d5cc8 <= uVar8) {
        uVar8 = uVar8 - uRam200d5cc8 * (uVar8 / uRam200d5cc8);
      }
      piVar19 = *(int **)(iRam200d5cc4 + uVar8 * 4);
      if (piVar19 == (int *)0x0) {
        *piVar6 = (int)piRam200d5ccc;
        piRam200d5ccc = piVar6;
        *(undefined4 *)(iRam200d5cc4 + uVar8 * 4) = 0x200d5ccc;
        if (*piVar6 != 0) {
          uVar8 = *(uint *)(*piVar6 + 4);
          if (uVar18 == 0) {
            uVar8 = uVar8 & uVar23;
          }
          else if (uVar28 <= uVar8) {
            uVar8 = uVar8 - uVar28 * (uVar8 / uVar28);
          }
          *(int **)(iRam200d5cc4 + uVar8 * 4) = piVar6;
        }
      }
      else {
        *piVar6 = *piVar19;
        *piVar19 = (int)piVar6;
      }
      iRam200d5cd0 = iRam200d5cd0 + 1;
LAB_0c389d44:
      pbVar20 = pbVar20 + 0x14;
      piVar6 = *(int **)(unaff_r7 + 0x18);
    }
    func_0x0c434d1e(piVar6);
  }
  do {
    if (pbVar20 == (byte *)(unaff_r7 + 0x9c)) {
      func_0x0c0761d8(unaff_r7 + 0x88);
      func_0x0c0761d8(unaff_r7 + 0x74);
      func_0x0c0761d8(unaff_r7 + 0x60);
      func_0x0c0761d8(unaff_r7 + 0x54);
      func_0x0c0761d8(unaff_r7 + 0x48);
      func_0x0c0761d8(unaff_r7 + 0x3c);
      func_0x0c4220e0(0x200d5c60);
      func_0x0c4220e0(0x200d5da0);
      func_0x0c422108(0x200d5db4);
      func_0x0c422108(0x200d5cc4);
      return;
    }
    uVar8 = func_0x0c434d3e(pbVar20);
    uVar28 = uRam200d5cc8;
    if (uRam200d5cc8 != 0) {
      uVar23 = uRam200d5cc8 - 1;
      uVar18 = uRam200d5cc8 & uVar23;
      *(uint *)(unaff_r7 + 0x1c) = uVar18;
      if (uVar18 == 0) {
        uVar18 = uVar8 & uVar23;
LAB_0c389e56:
        *(uint *)(unaff_r7 + 0x10) = uVar18;
      }
      else {
        if (uVar28 <= uVar8) {
          uVar18 = uVar8 - uVar28 * (uVar8 / uVar28);
          goto LAB_0c389e56;
        }
        *(uint *)(unaff_r7 + 0x10) = uVar8;
      }
      piVar6 = *(int **)(iRam200d5cc4 + *(int *)(unaff_r7 + 0x10) * 4);
      if (piVar6 != (int *)0x0) {
        for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
          uVar18 = piVar6[1];
          if (uVar8 != uVar18) {
            if (*(int *)(unaff_r7 + 0x1c) == 0) {
              uVar18 = uVar18 & uVar23;
            }
            else if (uVar28 <= uVar18) {
              uVar18 = uVar18 - uVar28 * (uVar18 / uVar28);
            }
            if (*(uint *)(unaff_r7 + 0x10) != uVar18) break;
          }
          bVar1 = *(byte *)(piVar6 + 2);
          if ((bVar1 & 1) == 0) {
            uVar18 = (uint)(bVar1 >> 1);
          }
          else {
            uVar18 = piVar6[3];
          }
          bVar2 = *pbVar20;
          if ((bVar2 & 1) == 0) {
            uVar24 = (uint)(bVar2 >> 1);
          }
          else {
            uVar24 = *(uint *)(pbVar20 + 4);
          }
          if (uVar18 == uVar24) {
            if ((bVar1 & 1) == 0) {
              pbVar9 = (byte *)((int)piVar6 + 9);
            }
            else {
              pbVar9 = (byte *)piVar6[4];
            }
            pbVar12 = pbVar20 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar12 = *(byte **)(pbVar20 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar12 = pbVar12 + -1;
              pbVar15 = pbVar9 + uVar18;
              while( true ) {
                if (pbVar9 == pbVar15) goto LAB_0c389efa;
                pbVar12 = pbVar12 + 1;
                if (*pbVar9 != *pbVar12) break;
                pbVar9 = pbVar9 + 1;
              }
            }
            else {
              iVar16 = func_0x0c06ee02();
              if (iVar16 == 0) goto LAB_0c389efa;
            }
          }
        }
      }
    }
    piVar6 = (int *)func_0x0c4916d8(0x1c);
    if (piVar6 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar6 + 2,pbVar20);
    }
    *piVar6 = 0;
    fVar26 = fRam200d5cd4;
    fVar25 = (float)(iRam200d5cd0 + 1);
    fVar27 = (float)uVar28 * fRam200d5cd4;
    piVar6[1] = uVar8;
    if ((fVar25 != fVar27 && fVar25 < fVar27 == (NAN(fVar25) || NAN(fVar27))) || (uVar28 == 0)) {
      if (uVar28 < 3) {
        uVar18 = 0;
      }
      else if ((uVar28 - 1 & uVar28) == 0) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      uVar18 = (uVar18 ^ 1) + uVar28 * 2;
      fVar26 = (float)func_0x0c488238(fVar25 / fVar26);
      uVar28 = (uint)(0.0 < fVar26) * (int)fVar26;
      if (uVar28 < uVar18) {
        uVar28 = uVar18;
      }
      func_0x0c34ff16(0x200d5cc4,uVar28);
      uVar28 = uRam200d5cc8;
      if ((uRam200d5cc8 & uRam200d5cc8 - 1) == 0) {
        uVar8 = uRam200d5cc8 - 1 & uVar8;
      }
      else {
        if (uVar8 < uRam200d5cc8) {
          *(uint *)(unaff_r7 + 0x10) = uVar8;
          goto LAB_0c389ff2;
        }
        uVar8 = uVar8 - uRam200d5cc8 * (uVar8 / uRam200d5cc8);
      }
      *(uint *)(unaff_r7 + 0x10) = uVar8;
    }
LAB_0c389ff2:
    iVar16 = iRam200d5cc4;
    piVar19 = *(int **)(iRam200d5cc4 + *(int *)(unaff_r7 + 0x10) * 4);
    if (piVar19 == (int *)0x0) {
      *piVar6 = (int)piRam200d5ccc;
      piRam200d5ccc = piVar6;
      *(undefined4 *)(iVar16 + *(int *)(unaff_r7 + 0x10) * 4) = 0x200d5ccc;
      if (*piVar6 != 0) {
        uVar8 = *(uint *)(*piVar6 + 4);
        if ((uVar28 & uVar28 - 1) == 0) {
          uVar8 = uVar8 & uVar28 - 1;
        }
        else if (uVar28 <= uVar8) {
          uVar8 = uVar8 - uVar28 * (uVar8 / uVar28);
        }
        *(int **)(iRam200d5cc4 + uVar8 * 4) = piVar6;
      }
    }
    else {
      *piVar6 = *piVar19;
      *piVar19 = (int)piVar6;
    }
    iRam200d5cd0 = iRam200d5cd0 + 1;
LAB_0c389efa:
    pbVar20 = pbVar20 + 0x14;
  } while( true );
}


