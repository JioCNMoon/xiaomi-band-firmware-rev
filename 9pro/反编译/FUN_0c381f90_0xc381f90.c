//  @ 0xc381f90  (thumb)

void FUN_0c381f90(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *unaff_r4;
  int *unaff_r5;
  byte *pbVar16;
  uint *puVar17;
  uint *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  uint uVar18;
  int *unaff_r11;
  int *in_r12;
  uint in_lr;
  uint uVar19;
  undefined1 in_ZR;
  undefined1 in_CY;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  
code_r0x0c381f90:
  if (!(bool)in_CY || (bool)in_ZR) {
    param_3 = param_3 - param_4 * (param_3 / param_4);
  }
LAB_0c381f62:
  if (param_1 != param_3) goto LAB_0c381f9a;
  puVar17 = unaff_r6;
  if (unaff_r9[2] != *in_r12) {
    unaff_r9 = (int *)*unaff_r9;
    goto LAB_0c381f50;
  }
  do {
    unaff_r5 = unaff_r11;
    unaff_r6 = puVar17 + 4;
    if (unaff_r5 == (int *)0x0) {
LAB_0c381f02:
      func_0x0c422c70(unaff_r5);
      break;
    }
    unaff_r8 = unaff_r8 + -1;
    if (unaff_r8 == 0) {
      unaff_r6 = (uint *)(unaff_r7 + 0x68);
      goto LAB_0c381f02;
    }
    param_1 = *unaff_r6;
    unaff_r11 = (int *)*unaff_r5;
    unaff_r5[2] = param_1;
    uVar23 = puVar17[6];
    unaff_r5[3] = puVar17[5];
    unaff_r5[4] = uVar23;
    uVar23 = puVar17[7];
    unaff_r5[1] = param_1;
    *(char *)(unaff_r5 + 5) = (char)uVar23;
    param_4 = unaff_r4[1];
    in_r12 = unaff_r5 + 2;
    if (param_4 != 0) {
      in_lr = param_4 - 1;
      *(uint *)(unaff_r7 + 0x10) = param_4 & in_lr;
      if ((param_4 & in_lr) == 0) {
        param_1 = param_1 & in_lr;
      }
      else if (param_4 <= param_1) {
        param_1 = param_1 - param_4 * (param_1 / param_4);
      }
      piVar3 = *(int **)(*unaff_r4 + param_1 * 4);
      if (piVar3 != (int *)0x0) {
        unaff_r9 = (int *)*piVar3;
LAB_0c381f50:
        if (unaff_r9 != (int *)0x0) goto code_r0x0c381f56;
      }
    }
LAB_0c381f9a:
    fVar21 = (float)(unaff_r4[3] + 1);
    fVar20 = (float)param_4 * (float)unaff_r4[4];
    if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (param_4 == 0)) {
      func_0x0c488238(fVar21 / (float)unaff_r4[4]);
      FUN_0c37ee90();
    }
    uVar5 = unaff_r4[1];
    uVar23 = unaff_r5[1];
    uVar14 = uVar5 - 1;
    if ((uVar5 & uVar14) == 0) {
      uVar23 = uVar23 & uVar14;
    }
    else if (uVar5 <= uVar23) {
      uVar23 = uVar23 - uVar5 * (uVar23 / uVar5);
    }
    piVar3 = *(int **)(*unaff_r4 + uVar23 * 4);
    if (piVar3 == (int *)0x0) {
      *unaff_r5 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r5;
      *(undefined4 *)(*unaff_r4 + uVar23 * 4) = 0x200d5b58;
      if (*unaff_r5 != 0) {
        uVar23 = *(uint *)(*unaff_r5 + 4);
        if ((uVar5 & uVar14) == 0) {
          uVar23 = uVar23 & uVar14;
        }
        else if (uVar5 <= uVar23) {
          uVar23 = uVar23 - uVar5 * (uVar23 / uVar5);
        }
        *(int **)(*unaff_r4 + uVar23 * 4) = unaff_r5;
      }
    }
    else {
      *unaff_r5 = *piVar3;
      *piVar3 = (int)unaff_r5;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar17 = unaff_r6;
  } while( true );
LAB_0c3820f2:
  puVar17 = unaff_r6;
  if ((uint *)(unaff_r7 + 0x68) != puVar17) {
    uVar23 = unaff_r4[1];
    uVar5 = *puVar17;
    unaff_r6 = puVar17 + 4;
    if (uVar23 != 0) {
      uVar14 = uVar23 - 1;
      if ((uVar23 & uVar14) == 0) {
        unaff_r10 = uVar5 & uVar14;
      }
      else {
        unaff_r10 = uVar5;
        if (uVar23 <= uVar5) {
          unaff_r10 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
      }
      piVar3 = *(int **)(*unaff_r4 + unaff_r10 * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar18 = piVar3[1];
          if (uVar5 != uVar18) {
            if ((uVar23 & uVar14) == 0) {
              uVar18 = uVar18 & uVar14;
            }
            else if (uVar23 <= uVar18) {
              uVar18 = uVar18 - uVar23 * (uVar18 / uVar23);
            }
            if (unaff_r10 != uVar18) break;
          }
          if (uVar5 == piVar3[2]) goto LAB_0c3820f2;
        }
      }
    }
    *(uint **)(unaff_r7 + 0x10) = puVar17;
    piVar3 = (int *)func_0x0c4916d8(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      piVar15 = *(int **)(unaff_r7 + 0x10);
      iVar12 = piVar15[1];
      iVar9 = piVar15[2];
      iVar13 = piVar15[3];
      piVar3[2] = *piVar15;
      piVar3[3] = iVar12;
      piVar3[4] = iVar9;
      piVar3[5] = iVar13;
    }
    *piVar3 = 0;
    fVar20 = (float)unaff_r4[4];
    fVar21 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)uVar23 * fVar20;
    piVar3[1] = uVar5;
    if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar14 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar21 / fVar20);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar14) {
        uVar23 = uVar14;
      }
      FUN_0c37ee90(0x200d5b50,uVar23);
      uVar23 = unaff_r4[1];
      if ((uVar23 & uVar23 - 1) == 0) {
        unaff_r10 = uVar5 & uVar23 - 1;
      }
      else {
        unaff_r10 = uVar5;
        if (uVar23 <= uVar5) {
          unaff_r10 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
      }
    }
    iVar12 = *unaff_r4;
    piVar15 = *(int **)(iVar12 + unaff_r10 * 4);
    if (piVar15 == (int *)0x0) {
      iVar9 = unaff_r4[2];
      unaff_r4[2] = (int)piVar3;
      *piVar3 = iVar9;
      *(undefined4 *)(iVar12 + unaff_r10 * 4) = 0x200d5b58;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(*unaff_r4 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar15;
      *piVar15 = (int)piVar3;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c3820f2;
  }
  func_0x0c0781a8(unaff_r7 + 0x18,0x2c7464d3,5);
  *(undefined1 *)(unaff_r7 + 0x28) = 2;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c3fcbc5;
  if (uRam200d5bcc == 0) {
    pbVar16 = (byte *)(unaff_r7 + 0x18);
  }
  else {
    piVar3 = (int *)func_0x0c34d40c(0x200d5bc8);
    iVar12 = 2;
    pbVar16 = (byte *)(unaff_r7 + 0x18);
    while (piVar3 != (int *)0x0) {
      if (iVar12 == 1) {
        pbVar16 = (byte *)(unaff_r7 + 0x2c);
        break;
      }
      pbVar6 = (byte *)(piVar3 + 2);
      func_0x0c477d7a(pbVar6,pbVar16);
      piVar3[5] = *(int *)(pbVar16 + 0xc);
      *(byte *)(piVar3 + 6) = pbVar16[0x10];
      *(int *)(unaff_r7 + 0x10) = *piVar3;
      uVar5 = func_0x0c434d3e(pbVar6);
      piVar3[1] = uVar5;
      uVar23 = uRam200d5bcc;
      if (uRam200d5bcc != 0) {
        uVar18 = uRam200d5bcc - 1;
        uVar14 = uRam200d5bcc & uVar18;
        *(uint *)(unaff_r7 + 0xc) = uVar14;
        if (uVar14 == 0) {
          uVar5 = uVar5 & uVar18;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        piVar15 = *(int **)(iRam200d5bc8 + uVar5 * 4);
        if (piVar15 != (int *)0x0) {
          piVar15 = (int *)*piVar15;
          *(int *)(unaff_r7 + 8) = (int)piVar3 + 9;
          for (; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            uVar14 = piVar15[1];
            if (*(int *)(unaff_r7 + 0xc) == 0) {
              uVar14 = uVar14 & uVar18;
            }
            else if (uVar23 <= uVar14) {
              uVar14 = uVar14 - uVar23 * (uVar14 / uVar23);
            }
            if (uVar5 != uVar14) break;
            bVar1 = *(byte *)(piVar15 + 2);
            if ((bVar1 & 1) == 0) {
              uVar14 = (uint)(bVar1 >> 1);
            }
            else {
              uVar14 = piVar15[3];
            }
            bVar2 = *pbVar6;
            if ((bVar2 & 1) == 0) {
              uVar19 = (uint)(bVar2 >> 1);
            }
            else {
              uVar19 = piVar3[3];
            }
            if (uVar19 == uVar14) {
              if ((bVar1 & 1) == 0) {
                pcVar4 = (char *)((int)piVar15 + 9);
              }
              else {
                pcVar4 = (char *)piVar15[4];
              }
              if ((bVar2 & 1) == 0) {
                iVar12 = *(int *)(unaff_r7 + 8);
              }
              else {
                iVar12 = piVar3[4];
              }
              if ((bVar1 & 1) == 0) {
                pcVar7 = (char *)(iVar12 + -1);
                pcVar10 = pcVar4 + uVar14;
                while( true ) {
                  if (pcVar4 == pcVar10) goto LAB_0c382338;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *(uint *)(unaff_r7 + 4) = uVar18;
                iVar12 = func_0x0c06ee02();
                uVar18 = *(uint *)(unaff_r7 + 4);
                if (iVar12 == 0) goto LAB_0c382338;
              }
            }
          }
        }
      }
      fVar21 = (float)(iRam200d5bd4 + 1);
      fVar20 = (float)uVar23 * fRam200d5bd8;
      if ((fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) || (uVar23 == 0)) {
        if (uVar23 < 3) {
          uVar5 = 0;
        }
        else if ((uVar23 - 1 & uVar23) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar23 * 2;
        fVar21 = (float)func_0x0c488238(fVar21 / fRam200d5bd8);
        uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
        if (uVar23 < uVar5) {
          uVar23 = uVar5;
        }
        func_0x0c34ff16(0x200d5bc8,uVar23);
      }
      uVar23 = uRam200d5bcc;
      uVar5 = piVar3[1];
      uVar18 = uRam200d5bcc - 1;
      uVar14 = uRam200d5bcc & uVar18;
      if (uVar14 == 0) {
        uVar5 = uVar5 & uVar18;
      }
      else if (uRam200d5bcc <= uVar5) {
        uVar5 = uVar5 - uRam200d5bcc * (uVar5 / uRam200d5bcc);
      }
      piVar15 = *(int **)(iRam200d5bc8 + uVar5 * 4);
      if (piVar15 == (int *)0x0) {
        *piVar3 = (int)piRam200d5bd0;
        piRam200d5bd0 = piVar3;
        *(undefined4 *)(iRam200d5bc8 + uVar5 * 4) = 0x200d5bd0;
        if (*piVar3 != 0) {
          uVar5 = *(uint *)(*piVar3 + 4);
          if (uVar14 == 0) {
            uVar5 = uVar5 & uVar18;
          }
          else if (uVar23 <= uVar5) {
            uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
          }
          *(int **)(iRam200d5bc8 + uVar5 * 4) = piVar3;
        }
      }
      else {
        *piVar3 = *piVar15;
        *piVar15 = (int)piVar3;
      }
      iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c382338:
      iVar12 = 1;
      pbVar16 = pbVar16 + 0x14;
      piVar3 = *(int **)(unaff_r7 + 0x10);
    }
    func_0x0c434d1e(piVar3);
  }
  do {
    if (pbVar16 == (byte *)(unaff_r7 + 0x2c)) {
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c07813e(unaff_r7 + 0x18,0x200d5ac4);
      FUN_0c380c06(unaff_r7 + 0x18,0x200d5b50,0x200d5980);
      func_0x0c0761d8(unaff_r7 + 0x18);
      func_0x0c07813e(unaff_r7 + 0x18,0x200d5ac4);
      FUN_0c380ec0(unaff_r7 + 0x18,0x200d5bc8,0x200d59a0);
      func_0x0c0761d8(unaff_r7 + 0x18);
      return;
    }
    uVar5 = func_0x0c434d3e(pbVar16);
    uVar23 = uRam200d5bcc;
    if (uRam200d5bcc != 0) {
      uVar18 = uRam200d5bcc - 1;
      uVar14 = uRam200d5bcc & uVar18;
      *(uint *)(unaff_r7 + 0x10) = uVar14;
      if (uVar14 == 0) {
        uVar14 = uVar5 & uVar18;
LAB_0c38245c:
        *(uint *)(unaff_r7 + 0x14) = uVar14;
      }
      else {
        if (uVar23 <= uVar5) {
          uVar14 = uVar5 - uVar23 * (uVar5 / uVar23);
          goto LAB_0c38245c;
        }
        *(uint *)(unaff_r7 + 0x14) = uVar5;
      }
      piVar3 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
      if (piVar3 != (int *)0x0) {
        for (piVar3 = (int *)*piVar3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          uVar14 = piVar3[1];
          if (uVar5 != uVar14) {
            if (*(int *)(unaff_r7 + 0x10) == 0) {
              uVar14 = uVar14 & uVar18;
            }
            else if (uVar23 <= uVar14) {
              uVar14 = uVar14 - uVar23 * (uVar14 / uVar23);
            }
            if (*(uint *)(unaff_r7 + 0x14) != uVar14) break;
          }
          bVar1 = *(byte *)(piVar3 + 2);
          if ((bVar1 & 1) == 0) {
            uVar14 = (uint)(bVar1 >> 1);
          }
          else {
            uVar14 = piVar3[3];
          }
          bVar2 = *pbVar16;
          if ((bVar2 & 1) == 0) {
            uVar19 = (uint)(bVar2 >> 1);
          }
          else {
            uVar19 = *(uint *)(pbVar16 + 4);
          }
          if (uVar14 == uVar19) {
            if ((bVar1 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar3 + 9);
            }
            else {
              pbVar6 = (byte *)piVar3[4];
            }
            pbVar8 = pbVar16 + 1;
            if ((bVar2 & 1) != 0) {
              pbVar8 = *(byte **)(pbVar16 + 8);
            }
            if ((bVar1 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar11 = pbVar6 + uVar14;
              while( true ) {
                if (pbVar6 == pbVar11) goto LAB_0c3824fe;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar12 = func_0x0c06ee02();
              if (iVar12 == 0) goto LAB_0c3824fe;
            }
          }
        }
      }
    }
    piVar3 = (int *)func_0x0c4916d8(0x1c);
    if (piVar3 + 2 != (int *)0x0) {
      func_0x0c47257c(piVar3 + 2,pbVar16);
    }
    *piVar3 = 0;
    fVar21 = fRam200d5bd8;
    fVar20 = (float)(iRam200d5bd4 + 1);
    fVar22 = (float)uVar23 * fRam200d5bd8;
    piVar3[1] = uVar5;
    if ((fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22))) || (uVar23 == 0)) {
      if (uVar23 < 3) {
        uVar14 = 0;
      }
      else if ((uVar23 - 1 & uVar23) == 0) {
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
      }
      uVar14 = (uVar14 ^ 1) + uVar23 * 2;
      fVar21 = (float)func_0x0c488238(fVar20 / fVar21);
      uVar23 = (uint)(0.0 < fVar21) * (int)fVar21;
      if (uVar23 < uVar14) {
        uVar23 = uVar14;
      }
      func_0x0c34ff16(0x200d5bc8,uVar23);
      uVar23 = uRam200d5bcc;
      if ((uRam200d5bcc & uRam200d5bcc - 1) == 0) {
        uVar5 = uRam200d5bcc - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d5bcc) {
          *(uint *)(unaff_r7 + 0x14) = uVar5;
          goto LAB_0c3825f0;
        }
        uVar5 = uVar5 - uRam200d5bcc * (uVar5 / uRam200d5bcc);
      }
      *(uint *)(unaff_r7 + 0x14) = uVar5;
    }
LAB_0c3825f0:
    iVar12 = iRam200d5bc8;
    piVar15 = *(int **)(iRam200d5bc8 + *(int *)(unaff_r7 + 0x14) * 4);
    if (piVar15 == (int *)0x0) {
      *piVar3 = (int)piRam200d5bd0;
      piRam200d5bd0 = piVar3;
      *(undefined4 *)(iVar12 + *(int *)(unaff_r7 + 0x14) * 4) = 0x200d5bd0;
      if (*piVar3 != 0) {
        uVar5 = *(uint *)(*piVar3 + 4);
        if ((uVar23 & uVar23 - 1) == 0) {
          uVar5 = uVar5 & uVar23 - 1;
        }
        else if (uVar23 <= uVar5) {
          uVar5 = uVar5 - uVar23 * (uVar5 / uVar23);
        }
        *(int **)(iRam200d5bc8 + uVar5 * 4) = piVar3;
      }
    }
    else {
      *piVar3 = *piVar15;
      *piVar15 = (int)piVar3;
    }
    iRam200d5bd4 = iRam200d5bd4 + 1;
LAB_0c3824fe:
    pbVar16 = pbVar16 + 0x14;
  } while( true );
code_r0x0c381f56:
  param_3 = unaff_r9[1];
  if (*(int *)(unaff_r7 + 0x10) != 0) goto LAB_0c381f8c;
  param_3 = param_3 & in_lr;
  goto LAB_0c381f62;
LAB_0c381f8c:
  in_CY = param_3 <= param_4;
  in_ZR = param_4 == param_3;
  goto code_r0x0c381f90;
}


