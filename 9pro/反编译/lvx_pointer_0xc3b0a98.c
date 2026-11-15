// lvx_pointer @ 0xc3b0a98  (thumb)

void lvx_pointer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *unaff_r5;
  uint *puVar12;
  int unaff_r7;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  *(undefined1 *)(unaff_r7 + 0x54) = param_4;
  *(undefined1 *)(unaff_r7 + 100) = param_4;
  *(undefined4 *)(unaff_r7 + 0x6c) = param_3;
  *(undefined1 *)(unaff_r7 + 0x74) = param_4;
  iVar9 = unaff_r5[1];
  *(undefined **)(unaff_r7 + 0x70) = &UNK_0c427475;
  if (iVar9 == 0) {
    puVar12 = (uint *)(unaff_r7 + 0x28);
  }
  else {
    piVar2 = (int *)func_0x0c34d40c();
    iVar9 = 6;
    puVar12 = (uint *)(unaff_r7 + 0x28);
    while (piVar2 != (int *)0x0) {
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) {
        puVar12 = (uint *)(unaff_r7 + 0x78);
        break;
      }
      uVar13 = *puVar12;
      piVar4 = (int *)*piVar2;
      piVar2[2] = uVar13;
      uVar6 = puVar12[2];
      piVar2[3] = puVar12[1];
      piVar2[4] = uVar6;
      uVar6 = puVar12[3];
      piVar2[1] = uVar13;
      *(char *)(piVar2 + 5) = (char)uVar6;
      uVar6 = unaff_r5[1];
      if (uVar6 != 0) {
        uVar7 = uVar6 - 1;
        if ((uVar6 & uVar7) == 0) {
          uVar13 = uVar13 & uVar7;
        }
        else if (uVar6 <= uVar13) {
          uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
        }
        piVar5 = *(int **)(*unaff_r5 + uVar13 * 4);
        if (piVar5 != (int *)0x0) {
          for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            uVar16 = piVar5[1];
            if ((uVar6 & uVar7) == 0) {
              uVar16 = uVar16 & uVar7;
            }
            else if (uVar6 <= uVar16) {
              uVar16 = uVar16 - uVar6 * (uVar16 / uVar6);
            }
            if (uVar13 != uVar16) break;
            if (piVar5[2] == piVar2[2]) goto LAB_0c3b0c64;
          }
        }
      }
      fVar17 = (float)(unaff_r5[3] + 1);
      fVar18 = (float)uVar6 * (float)unaff_r5[4];
      if ((fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))) || (uVar6 == 0)) {
        func_0x0c488238(fVar17 / (float)unaff_r5[4]);
        func_0x0c37ee90();
      }
      uVar13 = unaff_r5[1];
      uVar6 = piVar2[1];
      uVar7 = uVar13 - 1;
      if ((uVar13 & uVar7) == 0) {
        uVar6 = uVar6 & uVar7;
      }
      else if (uVar13 <= uVar6) {
        uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
      }
      piVar5 = *(int **)(*unaff_r5 + uVar6 * 4);
      if (piVar5 == (int *)0x0) {
        *piVar2 = unaff_r5[2];
        unaff_r5[2] = (int)piVar2;
        *(undefined4 *)(*unaff_r5 + uVar6 * 4) = 0x200d6118;
        if (*piVar2 != 0) {
          uVar6 = *(uint *)(*piVar2 + 4);
          if ((uVar13 & uVar7) == 0) {
            uVar6 = uVar6 & uVar7;
          }
          else if (uVar13 <= uVar6) {
            uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
          }
          *(int **)(*unaff_r5 + uVar6 * 4) = piVar2;
        }
      }
      else {
        *piVar2 = *piVar5;
        *piVar5 = (int)piVar2;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c3b0c64:
      puVar12 = puVar12 + 4;
      piVar2 = piVar4;
    }
    func_0x0c422c70(piVar2);
  }
LAB_0c3b0dd8:
  puVar15 = puVar12;
  uVar6 = uRam200d6114;
  if ((uint *)(unaff_r7 + 0x78) == puVar15) goto code_r0x0c3b0de4;
  uVar13 = *puVar15;
  puVar12 = puVar15 + 4;
  if (uRam200d6114 != 0) {
    uVar7 = uRam200d6114 - 1;
    uVar16 = uRam200d6114 & uVar7;
    if (uVar16 == 0) {
      uVar10 = uVar13 & uVar7;
LAB_0c3b0d9e:
      *(uint *)(unaff_r7 + 0x10) = uVar10;
    }
    else {
      if (uRam200d6114 <= uVar13) {
        uVar10 = uVar13 - uRam200d6114 * (uVar13 / uRam200d6114);
        goto LAB_0c3b0d9e;
      }
      *(uint *)(unaff_r7 + 0x10) = uVar13;
    }
    piVar2 = *(int **)(iRam200d6110 + *(int *)(unaff_r7 + 0x10) * 4);
    if (piVar2 != (int *)0x0) {
      for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        uVar10 = piVar2[1];
        if (uVar13 != uVar10) {
          if (uVar16 == 0) {
            uVar10 = uVar10 & uVar7;
          }
          else if (uVar6 <= uVar10) {
            uVar10 = uVar10 - uVar6 * (uVar10 / uVar6);
          }
          if (*(uint *)(unaff_r7 + 0x10) != uVar10) break;
        }
        if (uVar13 == piVar2[2]) goto LAB_0c3b0dd8;
      }
    }
  }
  piVar2 = (int *)func_0x0c4916d8(0x18);
  if ((uint *)(piVar2 + 2) != (uint *)0x0) {
    uVar7 = puVar15[1];
    uVar16 = puVar15[2];
    uVar10 = puVar15[3];
    piVar2[2] = *puVar15;
    piVar2[3] = uVar7;
    piVar2[4] = uVar16;
    piVar2[5] = uVar10;
  }
  *piVar2 = 0;
  fVar17 = fRam200d6120;
  fVar18 = (float)(iRam200d611c + 1);
  fVar19 = (float)uVar6 * fRam200d6120;
  piVar2[1] = uVar13;
  if ((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) || (uVar6 == 0)) {
    if (uVar6 < 3) {
      uVar7 = 0;
    }
    else if ((uVar6 - 1 & uVar6) == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    uVar7 = (uVar7 ^ 1) + uVar6 * 2;
    fVar17 = (float)func_0x0c488238(fVar18 / fVar17);
    uVar6 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (uVar6 < uVar7) {
      uVar6 = uVar7;
    }
    func_0x0c37ee90(0x200d6110,uVar6);
    uVar6 = uRam200d6114;
    if ((uRam200d6114 & uRam200d6114 - 1) == 0) {
      uVar13 = uRam200d6114 - 1 & uVar13;
    }
    else {
      if (uVar13 < uRam200d6114) {
        *(uint *)(unaff_r7 + 0x10) = uVar13;
        goto LAB_0c3b0f6c;
      }
      uVar13 = uVar13 - uRam200d6114 * (uVar13 / uRam200d6114);
    }
    *(uint *)(unaff_r7 + 0x10) = uVar13;
  }
LAB_0c3b0f6c:
  iVar9 = iRam200d6110;
  piVar4 = *(int **)(iRam200d6110 + *(int *)(unaff_r7 + 0x10) * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = piVar2;
    *piVar2 = (int)piRam200d6118;
    piRam200d6118 = piVar4;
    *(undefined4 *)(iVar9 + *(int *)(unaff_r7 + 0x10) * 4) = 0x200d6118;
    if (*piVar2 != 0) {
      uVar13 = *(uint *)(*piVar2 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar13 = uVar13 & uVar6 - 1;
      }
      else if (uVar6 <= uVar13) {
        uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
      }
      *(int **)(iRam200d6110 + uVar13 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar4;
    *piVar4 = (int)piVar2;
  }
  iRam200d611c = iRam200d611c + 1;
  goto LAB_0c3b0dd8;
code_r0x0c3b0de4:
  func_0x0c07813e(unaff_r7 + 0x28,0x200d6470);
  func_0x0c380c06(unaff_r7 + 0x28,0x200d62cc,0x200d5980);
  func_0x0c0761d8(unaff_r7 + 0x28);
  func_0x0c07813e(unaff_r7 + 0x28,0x200d6470);
  func_0x0c380c06(unaff_r7 + 0x28,0x200d6110,0x200d5980);
  func_0x0c0761d8(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x38) = 0x21;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x99;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0xc41f619;
  *(undefined **)(unaff_r7 + 0x40) = &UNK_0c4269fd;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0xc4200e9;
  *(undefined4 *)(unaff_r7 + 0x58) = 0x3e;
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0c426a45;
  *(undefined1 *)(unaff_r7 + 0x34) = 2;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0xc41f715;
  *(undefined1 *)(unaff_r7 + 0x44) = 2;
  *(undefined **)(unaff_r7 + 0x60) = &UNK_0c41e21d;
  *(undefined4 *)(unaff_r7 + 0x68) = 0x3f;
  *(undefined4 *)(unaff_r7 + 0x48) = 0x3d;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0xc41f691;
  *(undefined4 *)(unaff_r7 + 0x4c) = 0xc41f643;
  *(undefined **)(unaff_r7 + 0x70) = &UNK_0c41dc45;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c41dc11;
  *(undefined4 *)(unaff_r7 + 0x78) = 0x40;
  *(undefined1 *)(unaff_r7 + 0x54) = 0x12;
  *(undefined1 *)(unaff_r7 + 100) = 0x12;
  *(undefined1 *)(unaff_r7 + 0x74) = 0x12;
  *(undefined4 *)(unaff_r7 + 0x7c) = 0xc4214e1;
  *(undefined1 *)(unaff_r7 + 0x84) = 0x12;
  uVar6 = uRam200d5e40;
  *(undefined **)(unaff_r7 + 0x80) = &UNK_0c41dc25;
  if (uVar6 == 0) {
    puVar12 = (uint *)(unaff_r7 + 0x28);
  }
  else {
    piVar2 = (int *)func_0x0c34d40c(0x200d5e3c);
    iVar9 = 7;
    puVar12 = (uint *)(unaff_r7 + 0x28);
    while (piVar2 != (int *)0x0) {
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) {
        puVar12 = (uint *)(unaff_r7 + 0x88);
        break;
      }
      uVar13 = *puVar12;
      piVar4 = (int *)*piVar2;
      piVar2[2] = uVar13;
      uVar6 = puVar12[2];
      piVar2[3] = puVar12[1];
      piVar2[4] = uVar6;
      uVar6 = puVar12[3];
      piVar2[1] = uVar13;
      *(char *)(piVar2 + 5) = (char)uVar6;
      if (uRam200d5e40 != 0) {
        uVar6 = uRam200d5e40 - 1;
        if ((uRam200d5e40 & uVar6) == 0) {
          uVar13 = uVar13 & uVar6;
        }
        else if (uRam200d5e40 <= uVar13) {
          uVar13 = uVar13 - uRam200d5e40 * (uVar13 / uRam200d5e40);
        }
        piVar5 = *(int **)(iRam200d5e3c + uVar13 * 4);
        if (piVar5 != (int *)0x0) {
          for (piVar5 = (int *)*piVar5; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
            uVar7 = piVar5[1];
            if ((uRam200d5e40 & uVar6) == 0) {
              uVar7 = uVar7 & uVar6;
            }
            else if (uRam200d5e40 <= uVar7) {
              uVar7 = uVar7 - uRam200d5e40 * (uVar7 / uRam200d5e40);
            }
            if (uVar13 != uVar7) break;
            if (piVar5[2] == piVar2[2]) goto LAB_0c3b1084;
          }
        }
      }
      fVar17 = (float)(iRam200d5e48 + 1);
      fVar18 = (float)uRam200d5e40 * fRam200d5e4c;
      if ((fVar17 != fVar18 && fVar17 < fVar18 == (NAN(fVar17) || NAN(fVar18))) ||
         (uRam200d5e40 == 0)) {
        if (uRam200d5e40 < 3) {
          uVar6 = 0;
        }
        else if ((uRam200d5e40 - 1 & uRam200d5e40) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
        uVar13 = (uVar6 ^ 1) + uRam200d5e40 * 2;
        fVar17 = (float)func_0x0c488238(fVar17 / fRam200d5e4c);
        uVar6 = (uint)(0.0 < fVar17) * (int)fVar17;
        if (uVar6 < uVar13) {
          uVar6 = uVar13;
        }
        func_0x0c37ee90(0x200d5e3c,uVar6);
      }
      uVar6 = uRam200d5e40;
      uVar13 = piVar2[1];
      uVar16 = uRam200d5e40 - 1;
      uVar7 = uRam200d5e40 & uVar16;
      if (uVar7 == 0) {
        uVar13 = uVar13 & uVar16;
      }
      else if (uRam200d5e40 <= uVar13) {
        uVar13 = uVar13 - uRam200d5e40 * (uVar13 / uRam200d5e40);
      }
      piVar5 = *(int **)(iRam200d5e3c + uVar13 * 4);
      if (piVar5 == (int *)0x0) {
        *piVar2 = (int)piRam200d5e44;
        piRam200d5e44 = piVar2;
        *(undefined4 *)(iRam200d5e3c + uVar13 * 4) = 0x200d5e44;
        if (*piVar2 != 0) {
          uVar13 = *(uint *)(*piVar2 + 4);
          if (uVar7 == 0) {
            uVar13 = uVar13 & uVar16;
          }
          else if (uVar6 <= uVar13) {
            uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
          }
          *(int **)(iRam200d5e3c + uVar13 * 4) = piVar2;
        }
      }
      else {
        *piVar2 = *piVar5;
        *piVar5 = (int)piVar2;
      }
      iRam200d5e48 = iRam200d5e48 + 1;
LAB_0c3b1084:
      puVar12 = puVar12 + 4;
      piVar2 = piVar4;
    }
    func_0x0c422c70(piVar2);
  }
LAB_0c3b11ce:
  puVar15 = puVar12;
  uVar6 = uRam200d5e40;
  if ((uint *)(unaff_r7 + 0x88) == puVar15) goto code_r0x0c3b11da;
  uVar13 = *puVar15;
  puVar12 = puVar15 + 4;
  if (uRam200d5e40 != 0) {
    uVar7 = uRam200d5e40 - 1;
    uVar16 = uRam200d5e40 & uVar7;
    if (uVar16 == 0) {
      uVar10 = uVar13 & uVar7;
LAB_0c3b1192:
      *(uint *)(unaff_r7 + 4) = uVar10;
    }
    else {
      if (uRam200d5e40 <= uVar13) {
        uVar10 = uVar13 - uRam200d5e40 * (uVar13 / uRam200d5e40);
        goto LAB_0c3b1192;
      }
      *(uint *)(unaff_r7 + 4) = uVar13;
    }
    piVar2 = *(int **)(iRam200d5e3c + *(int *)(unaff_r7 + 4) * 4);
    if (piVar2 != (int *)0x0) {
      for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        uVar10 = piVar2[1];
        if (uVar13 != uVar10) {
          if (uVar16 == 0) {
            uVar10 = uVar10 & uVar7;
          }
          else if (uVar6 <= uVar10) {
            uVar10 = uVar10 - uVar6 * (uVar10 / uVar6);
          }
          if (*(uint *)(unaff_r7 + 4) != uVar10) break;
        }
        if (uVar13 == piVar2[2]) goto LAB_0c3b11ce;
      }
    }
  }
  piVar2 = (int *)func_0x0c4916d8(0x18);
  if ((uint *)(piVar2 + 2) != (uint *)0x0) {
    uVar7 = puVar15[1];
    uVar16 = puVar15[2];
    uVar10 = puVar15[3];
    piVar2[2] = *puVar15;
    piVar2[3] = uVar7;
    piVar2[4] = uVar16;
    piVar2[5] = uVar10;
  }
  *piVar2 = 0;
  fVar17 = fRam200d5e4c;
  fVar18 = (float)(iRam200d5e48 + 1);
  fVar19 = (float)uVar6 * fRam200d5e4c;
  piVar2[1] = uVar13;
  if ((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) || (uVar6 == 0)) {
    if (uVar6 < 3) {
      uVar7 = 0;
    }
    else if ((uVar6 - 1 & uVar6) == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    uVar7 = (uVar7 ^ 1) + uVar6 * 2;
    fVar17 = (float)func_0x0c488238(fVar18 / fVar17);
    uVar6 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (uVar6 < uVar7) {
      uVar6 = uVar7;
    }
    func_0x0c37ee90(0x200d5e3c,uVar6);
    uVar6 = uRam200d5e40;
    if ((uRam200d5e40 & uRam200d5e40 - 1) == 0) {
      uVar13 = uRam200d5e40 - 1 & uVar13;
    }
    else {
      if (uVar13 < uRam200d5e40) {
        *(uint *)(unaff_r7 + 4) = uVar13;
        goto LAB_0c3b1388;
      }
      uVar13 = uVar13 - uRam200d5e40 * (uVar13 / uRam200d5e40);
    }
    *(uint *)(unaff_r7 + 4) = uVar13;
  }
LAB_0c3b1388:
  iVar9 = iRam200d5e3c;
  piVar4 = *(int **)(iRam200d5e3c + *(int *)(unaff_r7 + 4) * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = piVar2;
    *piVar2 = (int)piRam200d5e44;
    piRam200d5e44 = piVar4;
    *(undefined4 *)(iVar9 + *(int *)(unaff_r7 + 4) * 4) = 0x200d5e44;
    if (*piVar2 != 0) {
      uVar13 = *(uint *)(*piVar2 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar13 = uVar13 & uVar6 - 1;
      }
      else if (uVar6 <= uVar13) {
        uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
      }
      *(int **)(iRam200d5e3c + uVar13 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar4;
    *piVar4 = (int)piVar2;
  }
  iRam200d5e48 = iRam200d5e48 + 1;
  goto LAB_0c3b11ce;
code_r0x0c3b11da:
  *(undefined **)(unaff_r7 + 0x2c) = &UNK_0c41e095;
  *(undefined **)(unaff_r7 + 0x30) = &UNK_0c41dc65;
  *(undefined1 *)(unaff_r7 + 0x34) = 0x12;
  uVar6 = uRam200d62a8;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x276a;
  if (uVar6 == 0) {
    puVar12 = (uint *)(unaff_r7 + 0x28);
  }
  else {
    piVar2 = (int *)func_0x0c34d40c(0x200d62a4);
    if (piVar2 == (int *)0x0) {
      puVar12 = (uint *)(unaff_r7 + 0x28);
      iVar9 = 0;
    }
    else {
      piVar2[2] = 0x276a;
      iVar9 = *(int *)(unaff_r7 + 0x30);
      piVar2[3] = *(int *)(unaff_r7 + 0x2c);
      piVar2[4] = iVar9;
      uVar1 = *(undefined1 *)(unaff_r7 + 0x34);
      piVar2[1] = 0x276a;
      *(undefined1 *)(piVar2 + 5) = uVar1;
      uVar6 = 0x276a;
      iVar9 = *piVar2;
      if (uRam200d62a8 != 0) {
        uVar13 = uRam200d62a8 - 1;
        if ((uRam200d62a8 & uVar13) == 0) {
          uVar6 = uVar13 & 0x276a;
        }
        else if (uRam200d62a8 < 0x276b) {
          uVar6 = 0x276a - uRam200d62a8 * (0x276a / uRam200d62a8);
        }
        piVar4 = *(int **)(iRam200d62a4 + uVar6 * 4);
        if (piVar4 != (int *)0x0) {
          for (piVar4 = (int *)*piVar4; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            uVar7 = piVar4[1];
            if ((uRam200d62a8 & uVar13) == 0) {
              uVar7 = uVar7 & uVar13;
            }
            else if (uRam200d62a8 <= uVar7) {
              uVar7 = uVar7 - uRam200d62a8 * (uVar7 / uRam200d62a8);
            }
            if (uVar6 != uVar7) break;
            if (piVar2[2] == piVar4[2]) goto LAB_0c3b1418;
          }
        }
      }
      if (((int)((uint)((float)uRam200d62a8 * fRam200d62b4 < (float)(iRam200d62b0 + 1)) << 0x1f) < 0
          ) || (uRam200d62a8 == 0)) {
        if (uRam200d62a8 < 3) {
          uVar6 = 0;
        }
        else {
          uVar6 = (uint)((uRam200d62a8 - 1 & uRam200d62a8) == 0);
        }
        uVar13 = (uVar6 ^ 1) + uRam200d62a8 * 2;
        fVar17 = (float)func_0x0c488238((float)(iRam200d62b0 + 1) / fRam200d62b4);
        uVar6 = (uint)(0.0 < fVar17) * (int)fVar17;
        if (uVar6 < uVar13) {
          uVar6 = uVar13;
        }
        func_0x0c37ee90(0x200d62a4,uVar6);
      }
      uVar6 = uRam200d62a8;
      uVar7 = piVar2[1];
      uVar13 = uRam200d62a8 - 1;
      uVar16 = uRam200d62a8 & uVar13;
      if (uVar16 == 0) {
        uVar7 = uVar7 & uVar13;
      }
      else if (uRam200d62a8 <= uVar7) {
        uVar7 = uVar7 - uRam200d62a8 * (uVar7 / uRam200d62a8);
      }
      piVar4 = *(int **)(iRam200d62a4 + uVar7 * 4);
      if (piVar4 == (int *)0x0) {
        *piVar2 = (int)piRam200d62ac;
        piRam200d62ac = piVar2;
        *(undefined4 *)(iRam200d62a4 + uVar7 * 4) = 0x200d62ac;
        if (*piVar2 != 0) {
          uVar7 = *(uint *)(*piVar2 + 4);
          if (uVar16 == 0) {
            uVar7 = uVar7 & uVar13;
          }
          else if (uVar6 <= uVar7) {
            uVar7 = uVar7 - uVar6 * (uVar7 / uVar6);
          }
          *(int **)(iRam200d62a4 + uVar7 * 4) = piVar2;
        }
      }
      else {
        *piVar2 = *piVar4;
        *piVar4 = (int)piVar2;
      }
      iRam200d62b0 = iRam200d62b0 + 1;
LAB_0c3b1418:
      puVar12 = (uint *)(unaff_r7 + 0x38);
    }
    func_0x0c422c70(iVar9);
  }
  puVar15 = (uint *)(unaff_r7 + 0x38);
LAB_0c3b150a:
  puVar14 = puVar12;
  uVar6 = uRam200d62a8;
  if (puVar15 == puVar14) {
    func_0x0c0781a8(unaff_r7 + 0x28,0x2c746484,4);
    *(undefined1 *)(unaff_r7 + 0x34) = 0;
    func_0x0c0781a8(puVar15,0x2c749382,9);
    *(undefined1 *)(unaff_r7 + 0x44) = 1;
    func_0x0c0781a8(unaff_r7 + 0x48,0x2c74938c,0xc);
    *(undefined1 *)(unaff_r7 + 0x54) = 2;
    FUN_0c3a2bb0(0x200d61c8,unaff_r7 + 0x28,unaff_r7 + 0x58);
    func_0x0c0761d8(unaff_r7 + 0x48);
    func_0x0c0761d8(puVar15);
    func_0x0c0761d8(unaff_r7 + 0x28);
    uVar3 = func_0x0c4916d8(0x18);
    func_0x0c468d28();
    uRam200d619c = uVar3;
    flex_direction();
    FUN_0c392aa0();
    return;
  }
  uVar13 = *puVar14;
  puVar12 = puVar14 + 4;
  if (uRam200d62a8 != 0) {
    uVar7 = uRam200d62a8 - 1;
    uVar16 = uRam200d62a8 & uVar7;
    if (uVar16 == 0) {
      uVar10 = uVar13 & uVar7;
LAB_0c3b14d6:
      *(uint *)(unaff_r7 + 8) = uVar10;
    }
    else {
      if (uRam200d62a8 <= uVar13) {
        uVar10 = uVar13 - uRam200d62a8 * (uVar13 / uRam200d62a8);
        goto LAB_0c3b14d6;
      }
      *(uint *)(unaff_r7 + 8) = uVar13;
    }
    piVar2 = *(int **)(iRam200d62a4 + *(int *)(unaff_r7 + 8) * 4);
    if (piVar2 != (int *)0x0) {
      for (piVar2 = (int *)*piVar2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        uVar10 = piVar2[1];
        if (uVar13 != uVar10) {
          if (uVar16 == 0) {
            uVar10 = uVar10 & uVar7;
          }
          else if (uVar6 <= uVar10) {
            uVar10 = uVar10 - uVar6 * (uVar10 / uVar6);
          }
          if (*(uint *)(unaff_r7 + 8) != uVar10) break;
        }
        if (uVar13 == piVar2[2]) goto LAB_0c3b150a;
      }
    }
  }
  *(uint **)(unaff_r7 + 0x14) = puVar14;
  piVar2 = (int *)func_0x0c4916d8(0x18);
  if (piVar2 + 2 != (int *)0x0) {
    piVar4 = *(int **)(unaff_r7 + 0x14);
    iVar9 = piVar4[1];
    iVar8 = piVar4[2];
    iVar11 = piVar4[3];
    piVar2[2] = *piVar4;
    piVar2[3] = iVar9;
    piVar2[4] = iVar8;
    piVar2[5] = iVar11;
  }
  *piVar2 = 0;
  fVar17 = fRam200d62b4;
  fVar18 = (float)(iRam200d62b0 + 1);
  fVar19 = (float)uVar6 * fRam200d62b4;
  piVar2[1] = uVar13;
  if ((fVar18 != fVar19 && fVar18 < fVar19 == (NAN(fVar18) || NAN(fVar19))) || (uVar6 == 0)) {
    if (uVar6 < 3) {
      uVar7 = 0;
    }
    else if ((uVar6 - 1 & uVar6) == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    uVar7 = (uVar7 ^ 1) + uVar6 * 2;
    fVar17 = (float)func_0x0c488238(fVar18 / fVar17);
    uVar6 = (uint)(0.0 < fVar17) * (int)fVar17;
    if (uVar6 < uVar7) {
      uVar6 = uVar7;
    }
    func_0x0c37ee90(0x200d62a4,uVar6);
    uVar6 = uRam200d62a8;
    if ((uRam200d62a8 & uRam200d62a8 - 1) == 0) {
      uVar13 = uRam200d62a8 - 1 & uVar13;
    }
    else {
      if (uVar13 < uRam200d62a8) {
        *(uint *)(unaff_r7 + 8) = uVar13;
        goto LAB_0c3b163e;
      }
      uVar13 = uVar13 - uRam200d62a8 * (uVar13 / uRam200d62a8);
    }
    *(uint *)(unaff_r7 + 8) = uVar13;
  }
LAB_0c3b163e:
  iVar9 = iRam200d62a4;
  piVar4 = *(int **)(iRam200d62a4 + *(int *)(unaff_r7 + 8) * 4);
  if (piVar4 == (int *)0x0) {
    *piVar2 = (int)piRam200d62ac;
    piRam200d62ac = piVar2;
    *(undefined4 *)(iVar9 + *(int *)(unaff_r7 + 8) * 4) = 0x200d62ac;
    if (*piVar2 != 0) {
      uVar13 = *(uint *)(*piVar2 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar13 = uVar13 & uVar6 - 1;
      }
      else if (uVar6 <= uVar13) {
        uVar13 = uVar13 - uVar6 * (uVar13 / uVar6);
      }
      *(int **)(iRam200d62a4 + uVar13 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar4;
    *piVar4 = (int)piVar2;
  }
  iRam200d62b0 = iRam200d62b0 + 1;
  goto LAB_0c3b150a;
}


