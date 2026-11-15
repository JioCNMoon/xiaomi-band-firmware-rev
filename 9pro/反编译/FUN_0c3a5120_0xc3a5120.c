//  @ 0xc3a5120  (thumb)

void FUN_0c3a5120(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  char *pcVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  int *unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  int iVar20;
  int unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  uint uVar21;
  uint unaff_r11;
  uint *in_r12;
  uint in_lr;
  uint uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
code_r0x0c3a5120:
  puVar9 = unaff_r10;
  if (param_2 != param_3) {
    unaff_r9 = (int *)*unaff_r9;
    goto LAB_0c3a5102;
  }
  do {
    unaff_r5 = (uint *)unaff_r7[4];
    unaff_r10 = puVar9 + 4;
    if (unaff_r5 == (uint *)0x0) {
LAB_0c3a4fda:
      func_0x0c422c70(unaff_r5);
      break;
    }
    unaff_r8 = unaff_r8 + -1;
    if (unaff_r8 == 0) {
      unaff_r10 = unaff_r7 + 0x22;
      goto LAB_0c3a4fda;
    }
    param_1 = *unaff_r10;
    in_r12 = unaff_r5 + 2;
    unaff_r5[2] = param_1;
    uVar16 = puVar9[6];
    unaff_r5[3] = puVar9[5];
    unaff_r5[4] = uVar16;
    uVar16 = puVar9[7];
    unaff_r5[1] = param_1;
    *(char *)(unaff_r5 + 5) = (char)uVar16;
    unaff_r7[4] = *unaff_r5;
    param_4 = unaff_r4[1];
    if (param_4 != 0) {
      in_lr = param_4 - 1;
      unaff_r7[3] = param_4 & in_lr;
      if ((param_4 & in_lr) == 0) {
        param_1 = param_1 & in_lr;
      }
      else if (param_4 <= param_1) {
        param_1 = param_1 - param_4 * (param_1 / param_4);
      }
      piVar18 = *(int **)(*unaff_r4 + param_1 * 4);
      if (piVar18 != (int *)0x0) {
        unaff_r9 = (int *)*piVar18;
LAB_0c3a5102:
        if (unaff_r9 != (int *)0x0) {
          uVar16 = unaff_r9[1];
          if (unaff_r7[3] == 0) {
            uVar16 = uVar16 & in_lr;
          }
          else if (param_4 <= uVar16) {
            uVar16 = uVar16 - param_4 * (uVar16 / param_4);
          }
          if (param_1 == uVar16) goto code_r0x0c3a5118;
        }
      }
    }
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar23 = (float)param_4 * (float)unaff_r4[4];
    if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (param_4 == 0)) {
      func_0x0c488238(fVar24 / (float)unaff_r4[4]);
      func_0x0c37ee90();
    }
    uVar5 = unaff_r4[1];
    uVar16 = unaff_r5[1];
    uVar17 = uVar5 - 1;
    if ((uVar5 & uVar17) == 0) {
      uVar16 = uVar16 & uVar17;
    }
    else if (uVar5 <= uVar16) {
      uVar16 = uVar16 - uVar5 * (uVar16 / uVar5);
    }
    puVar9 = *(uint **)(*unaff_r4 + uVar16 * 4);
    if (puVar9 == (uint *)0x0) {
      *unaff_r5 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r5;
      *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x200d6104;
      if (*unaff_r5 != 0) {
        uVar16 = *(uint *)(*unaff_r5 + 4);
        if ((uVar5 & uVar17) == 0) {
          uVar16 = uVar16 & uVar17;
        }
        else if (uVar5 <= uVar16) {
          uVar16 = uVar16 - uVar5 * (uVar16 / uVar5);
        }
        *(uint **)(*unaff_r4 + uVar16 * 4) = unaff_r5;
      }
    }
    else {
      *unaff_r5 = *puVar9;
      *puVar9 = (uint)unaff_r5;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar9 = unaff_r10;
  } while( true );
LAB_0c3a4fe0:
  puVar9 = unaff_r10;
  if (unaff_r7 + 0x22 != puVar9) {
    uVar16 = unaff_r4[1];
    uVar5 = *puVar9;
    unaff_r10 = puVar9 + 4;
    if (uVar16 != 0) {
      uVar17 = uVar16 - 1;
      if ((uVar16 & uVar17) == 0) {
        unaff_r6 = uVar5 & uVar17;
      }
      else {
        unaff_r6 = uVar5;
        if (uVar16 <= uVar5) {
          unaff_r6 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
      }
      piVar18 = *(int **)(*unaff_r4 + unaff_r6 * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar21 = piVar18[1];
          if (uVar5 != uVar21) {
            if ((uVar16 & uVar17) == 0) {
              uVar21 = uVar21 & uVar17;
            }
            else if (uVar16 <= uVar21) {
              uVar21 = uVar21 - uVar16 * (uVar21 / uVar16);
            }
            if (unaff_r6 != uVar21) break;
          }
          if (uVar5 == piVar18[2]) goto LAB_0c3a4fe0;
        }
      }
    }
    unaff_r7[4] = (uint)puVar9;
    piVar18 = (int *)func_0x0c4916d8(0x18);
    if (piVar18 + 2 != (int *)0x0) {
      piVar10 = (int *)unaff_r7[4];
      iVar20 = piVar10[1];
      iVar11 = piVar10[2];
      iVar15 = piVar10[3];
      piVar18[2] = *piVar10;
      piVar18[3] = iVar20;
      piVar18[4] = iVar11;
      piVar18[5] = iVar15;
    }
    *piVar18 = 0;
    fVar23 = (float)unaff_r4[4];
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar25 = (float)uVar16 * fVar23;
    piVar18[1] = uVar5;
    if ((fVar24 != fVar25 && fVar24 < fVar25 == (NAN(fVar24) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar24 = (float)func_0x0c488238(fVar24 / fVar23);
      uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c37ee90(0x200d60fc,uVar16);
      uVar16 = unaff_r4[1];
      if ((uVar16 & uVar16 - 1) == 0) {
        unaff_r6 = uVar5 & uVar16 - 1;
      }
      else {
        unaff_r6 = uVar5;
        if (uVar16 <= uVar5) {
          unaff_r6 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
      }
    }
    iVar20 = *unaff_r4;
    piVar10 = *(int **)(iVar20 + unaff_r6 * 4);
    if (piVar10 == (int *)0x0) {
      iVar11 = unaff_r4[2];
      unaff_r4[2] = (int)piVar18;
      *piVar18 = iVar11;
      *(undefined4 *)(iVar20 + unaff_r6 * 4) = 0x200d6104;
      if (*piVar18 != 0) {
        uVar5 = *(uint *)(*piVar18 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar5 = uVar5 & uVar16 - 1;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(int **)(*unaff_r4 + uVar5 * 4) = piVar18;
      }
    }
    else {
      *piVar18 = *piVar10;
      *piVar10 = (int)piVar18;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    goto LAB_0c3a4fe0;
  }
  unaff_r7[10] = 0x271b;
  unaff_r7[0xb] = (uint)&UNK_0c41e335;
  unaff_r7[6] = 0x2769;
  unaff_r7[0xc] = (uint)&UNK_0c41eb15;
  unaff_r7[0xe] = 0x273d;
  unaff_r7[0xf] = (uint)&UNK_0c41e151;
  unaff_r7[7] = 0xc42157d;
  unaff_r7[0x10] = 0xc41f7f3;
  unaff_r7[0x12] = 0x276a;
  unaff_r7[0x13] = (uint)&UNK_0c41e0d1;
  unaff_r7[8] = 0xc41f7e5;
  unaff_r7[0x14] = (uint)&UNK_0c41dca9;
  unaff_r7[0x16] = 0x2742;
  unaff_r7[0x17] = (uint)&UNK_0c41e0fb;
  unaff_r7[0x18] = (uint)&UNK_0c41dcbd;
  unaff_r7[0x1a] = 0x273b;
  *(undefined1 *)(unaff_r7 + 9) = 2;
  unaff_r7[0x1b] = 0xc421569;
  *(undefined1 *)(unaff_r7 + 0xd) = 2;
  unaff_r7[0x1c] = (uint)&UNK_0c41eb6d;
  unaff_r7[0x1e] = 0x2729;
  *(undefined1 *)(unaff_r7 + 0x11) = 2;
  unaff_r7[0x1f] = 0xc41f515;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  unaff_r7[0x20] = (uint)&UNK_0c41dcd5;
  unaff_r7[0x22] = 0x2716;
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x23] = 0xc41f589;
  *(undefined1 *)(unaff_r7 + 0x1d) = 2;
  *(undefined1 *)(unaff_r7 + 0x21) = 2;
  unaff_r7[0x24] = (uint)&UNK_0c41e119;
  *(undefined1 *)(unaff_r7 + 0x25) = 2;
  if (uRam200d62bc == 0) {
    puVar9 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d62b8);
    iVar20 = 9;
    puVar9 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      iVar20 = iVar20 + -1;
      if (iVar20 == 0) {
        puVar9 = unaff_r7 + 0x26;
        break;
      }
      uVar5 = *puVar9;
      puVar3[2] = uVar5;
      uVar16 = puVar9[2];
      puVar3[3] = puVar9[1];
      puVar3[4] = uVar16;
      uVar16 = puVar9[3];
      puVar3[1] = uVar5;
      *(char *)(puVar3 + 5) = (char)uVar16;
      unaff_r7[4] = *puVar3;
      if (uRam200d62bc != 0) {
        uVar16 = uRam200d62bc - 1;
        if ((uRam200d62bc & uVar16) == 0) {
          uVar5 = uVar5 & uVar16;
        }
        else if (uRam200d62bc <= uVar5) {
          uVar5 = uVar5 - uRam200d62bc * (uVar5 / uRam200d62bc);
        }
        piVar18 = *(int **)(iRam200d62b8 + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if ((uRam200d62bc & uVar16) == 0) {
              uVar17 = uVar17 & uVar16;
            }
            else if (uRam200d62bc <= uVar17) {
              uVar17 = uVar17 - uRam200d62bc * (uVar17 / uRam200d62bc);
            }
            if (uVar5 != uVar17) break;
            if (piVar18[2] == puVar3[2]) goto LAB_0c3a5456;
          }
        }
      }
      fVar24 = (float)(iRam200d62c4 + 1);
      fVar23 = (float)uRam200d62bc * fRam200d62c8;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) ||
         (uRam200d62bc == 0)) {
        if (uRam200d62bc < 3) {
          uVar16 = 0;
        }
        else if ((uRam200d62bc - 1 & uRam200d62bc) == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        uVar5 = (uVar16 ^ 1) + uRam200d62bc * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d62c8);
        uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar16 < uVar5) {
          uVar16 = uVar5;
        }
        func_0x0c37ee90(0x200d62b8,uVar16);
      }
      uVar16 = uRam200d62bc;
      uVar5 = puVar3[1];
      uVar21 = uRam200d62bc - 1;
      uVar17 = uRam200d62bc & uVar21;
      if (uVar17 == 0) {
        uVar5 = uVar5 & uVar21;
      }
      else if (uRam200d62bc <= uVar5) {
        uVar5 = uVar5 - uRam200d62bc * (uVar5 / uRam200d62bc);
      }
      puVar19 = *(uint **)(iRam200d62b8 + uVar5 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d62c0;
        puRam200d62c0 = puVar3;
        *(undefined4 *)(iRam200d62b8 + uVar5 * 4) = 0x200d62c0;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if (uVar17 == 0) {
            uVar5 = uVar5 & uVar21;
          }
          else if (uVar16 <= uVar5) {
            uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
          }
          *(uint **)(iRam200d62b8 + uVar5 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d62c4 = iRam200d62c4 + 1;
LAB_0c3a5456:
      puVar9 = puVar9 + 4;
      puVar3 = (uint *)unaff_r7[4];
    }
    func_0x0c422c70(puVar3);
  }
LAB_0c3a5590:
  puVar3 = puVar9;
  uVar16 = uRam200d62bc;
  if (unaff_r7 + 0x26 != puVar3) {
    uVar5 = *puVar3;
    puVar9 = puVar3 + 4;
    if (uRam200d62bc != 0) {
      uVar17 = uRam200d62bc - 1;
      if ((uRam200d62bc & uVar17) == 0) {
        unaff_r11 = uVar5 & uVar17;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d62bc <= uVar5) {
          unaff_r11 = uVar5 - uRam200d62bc * (uVar5 / uRam200d62bc);
        }
      }
      piVar18 = *(int **)(iRam200d62b8 + unaff_r11 * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar21 = piVar18[1];
          if (uVar5 != uVar21) {
            if ((uRam200d62bc & uVar17) == 0) {
              uVar21 = uVar21 & uVar17;
            }
            else if (uRam200d62bc <= uVar21) {
              uVar21 = uVar21 - uRam200d62bc * (uVar21 / uRam200d62bc);
            }
            if (unaff_r11 != uVar21) break;
          }
          if (uVar5 == piVar18[2]) goto LAB_0c3a5590;
        }
      }
    }
    unaff_r7[4] = (uint)puVar3;
    puVar19 = (uint *)func_0x0c4916d8(0x18);
    if (puVar19 + 2 != (uint *)0x0) {
      puVar12 = (uint *)unaff_r7[4];
      uVar17 = puVar12[1];
      uVar21 = puVar12[2];
      uVar22 = puVar12[3];
      puVar19[2] = *puVar12;
      puVar19[3] = uVar17;
      puVar19[4] = uVar21;
      puVar19[5] = uVar22;
    }
    *puVar19 = 0;
    fVar24 = fRam200d62c8;
    fVar23 = (float)(iRam200d62c4 + 1);
    fVar25 = (float)uVar16 * fRam200d62c8;
    puVar19[1] = uVar5;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c37ee90(0x200d62b8,uVar16);
      uVar16 = uRam200d62bc;
      if ((uRam200d62bc & uRam200d62bc - 1) == 0) {
        unaff_r11 = uVar5 & uRam200d62bc - 1;
      }
      else {
        unaff_r11 = uVar5;
        if (uRam200d62bc <= uVar5) {
          unaff_r11 = uVar5 - uRam200d62bc * (uVar5 / uRam200d62bc);
        }
      }
    }
    iVar20 = iRam200d62b8;
    puVar12 = *(uint **)(iRam200d62b8 + unaff_r11 * 4);
    if (puVar12 == (uint *)0x0) {
      puVar12 = puVar19;
      *puVar19 = (uint)puRam200d62c0;
      puRam200d62c0 = puVar12;
      *(undefined4 *)(iVar20 + unaff_r11 * 4) = 0x200d62c0;
      if (*puVar19 != 0) {
        uVar5 = *(uint *)(*puVar19 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar5 = uVar5 & uVar16 - 1;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(uint **)(iRam200d62b8 + uVar5 * 4) = puVar19;
      }
    }
    else {
      *puVar19 = *puVar12;
      *puVar12 = (uint)puVar19;
    }
    iRam200d62c4 = iRam200d62c4 + 1;
    goto LAB_0c3a5590;
  }
  func_0x0c0781a8(unaff_r7 + 6,0x2c6a3946,5);
  unaff_r7[9] = (uint)&UNK_0c41dd01;
  *(undefined1 *)(unaff_r7 + 10) = 2;
  func_0x0c0781a8(unaff_r7 + 0xb,0x2c6c9144,6);
  unaff_r7[0xe] = (uint)&UNK_0c41dd07;
  *(undefined1 *)(unaff_r7 + 0xf) = 2;
  func_0x0c0781a8(unaff_r7 + 0x10,0x2c746489,0x11);
  unaff_r7[0x13] = (uint)&UNK_0c41dd0d;
  *(undefined1 *)(unaff_r7 + 0x14) = 2;
  func_0x0c0781a8(unaff_r7 + 0x15,0x2c74649b,0x11);
  *(undefined1 *)(unaff_r7 + 0x19) = 2;
  unaff_r7[0x18] = (uint)&UNK_0c41dd13;
  if (uRam200d6370 == 0) {
    puVar9 = unaff_r7 + 6;
  }
  else {
    puVar3 = (uint *)func_0x0c34d40c(0x200d636c);
    unaff_r7[4] = 5;
    puVar9 = unaff_r7 + 6;
    while (puVar3 != (uint *)0x0) {
      uVar16 = unaff_r7[4];
      unaff_r7[4] = uVar16 - 1;
      if (uVar16 - 1 == 0) {
        puVar9 = unaff_r7 + 0x1a;
        break;
      }
      puVar19 = puVar3 + 2;
      func_0x0c477d7a(puVar19,puVar9);
      puVar3[5] = puVar9[3];
      *(byte *)(puVar3 + 6) = (byte)puVar9[4];
      unaff_r7[3] = *puVar3;
      uVar5 = func_0x0c434d3e(puVar19);
      puVar3[1] = uVar5;
      uVar16 = uRam200d6370;
      if (uRam200d6370 != 0) {
        uVar21 = uRam200d6370 - 1;
        uVar17 = uRam200d6370 & uVar21;
        unaff_r7[2] = uVar17;
        if (uVar17 == 0) {
          uVar5 = uVar5 & uVar21;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        piVar18 = *(int **)(iRam200d636c + uVar5 * 4);
        if (piVar18 != (int *)0x0) {
          piVar18 = (int *)*piVar18;
          unaff_r7[1] = (int)puVar3 + 9;
          for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            uVar17 = piVar18[1];
            if (unaff_r7[2] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
            }
            if (uVar5 != uVar17) break;
            bVar2 = *(byte *)(piVar18 + 2);
            if ((bVar2 & 1) == 0) {
              uVar17 = (uint)(bVar2 >> 1);
            }
            else {
              uVar17 = piVar18[3];
            }
            bVar1 = (byte)*puVar19;
            if ((bVar1 & 1) == 0) {
              uVar22 = (uint)(bVar1 >> 1);
            }
            else {
              uVar22 = puVar3[3];
            }
            if (uVar22 == uVar17) {
              if ((bVar2 & 1) == 0) {
                pcVar4 = (char *)((int)piVar18 + 9);
              }
              else {
                pcVar4 = (char *)piVar18[4];
              }
              if ((bVar1 & 1) == 0) {
                uVar22 = unaff_r7[1];
              }
              else {
                uVar22 = puVar3[4];
              }
              if ((bVar2 & 1) == 0) {
                pcVar7 = (char *)(uVar22 - 1);
                pcVar13 = pcVar4 + uVar17;
                while( true ) {
                  if (pcVar4 == pcVar13) goto LAB_0c3a5848;
                  pcVar7 = pcVar7 + 1;
                  if (*pcVar4 != *pcVar7) break;
                  pcVar4 = pcVar4 + 1;
                }
              }
              else {
                *unaff_r7 = uVar21;
                iVar20 = func_0x0c06ee02();
                uVar21 = *unaff_r7;
                if (iVar20 == 0) goto LAB_0c3a5848;
              }
            }
          }
        }
      }
      fVar24 = (float)(iRam200d6378 + 1);
      fVar23 = (float)uVar16 * fRam200d637c;
      if ((fVar24 != fVar23 && fVar24 < fVar23 == (NAN(fVar24) || NAN(fVar23))) || (uVar16 == 0)) {
        if (uVar16 < 3) {
          uVar5 = 0;
        }
        else if ((uVar16 - 1 & uVar16) == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = 0;
        }
        uVar5 = (uVar5 ^ 1) + uVar16 * 2;
        fVar24 = (float)func_0x0c488238(fVar24 / fRam200d637c);
        uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
        if (uVar16 < uVar5) {
          uVar16 = uVar5;
        }
        func_0x0c34ff16(0x200d636c,uVar16);
      }
      uVar16 = uRam200d6370;
      uVar5 = puVar3[1];
      uVar21 = uRam200d6370 - 1;
      uVar17 = uRam200d6370 & uVar21;
      if (uVar17 == 0) {
        uVar5 = uVar5 & uVar21;
      }
      else if (uRam200d6370 <= uVar5) {
        uVar5 = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
      }
      puVar19 = *(uint **)(iRam200d636c + uVar5 * 4);
      if (puVar19 == (uint *)0x0) {
        *puVar3 = (uint)puRam200d6374;
        puRam200d6374 = puVar3;
        *(undefined4 *)(iRam200d636c + uVar5 * 4) = 0x200d6374;
        if (*puVar3 != 0) {
          uVar5 = *(uint *)(*puVar3 + 4);
          if (uVar17 == 0) {
            uVar5 = uVar5 & uVar21;
          }
          else if (uVar16 <= uVar5) {
            uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
          }
          *(uint **)(iRam200d636c + uVar5 * 4) = puVar3;
        }
      }
      else {
        *puVar3 = *puVar19;
        *puVar19 = (uint)puVar3;
      }
      iRam200d6378 = iRam200d6378 + 1;
LAB_0c3a5848:
      puVar9 = puVar9 + 5;
      puVar3 = (uint *)unaff_r7[3];
    }
    func_0x0c434d1e(puVar3);
  }
  do {
    if (puVar9 == unaff_r7 + 0x1a) {
      do {
        puVar9 = puVar9 + -5;
        func_0x0c0761d8(puVar9);
      } while (puVar9 != unaff_r7 + 6);
      func_0x0c07813e(puVar9,0x200d6094);
      func_0x0c380c06(puVar9,0x200d60fc,0x200d5980);
      func_0x0c0761d8(puVar9);
      func_0x0c07813e(puVar9,0x200d6094);
      func_0x0c380c06(puVar9,0x200d62b8,0x200d5980);
      func_0x0c0761d8(puVar9);
      func_0x0c07813e(puVar9,0x200d6094);
      func_0x0c380ec0(puVar9,0x200d636c,0x200d59a0);
      func_0x0c0761d8(puVar9);
      return;
    }
    uVar5 = func_0x0c434d3e(puVar9);
    uVar16 = uRam200d6370;
    if (uRam200d6370 != 0) {
      uVar21 = uRam200d6370 - 1;
      uVar17 = uRam200d6370 & uVar21;
      unaff_r7[4] = uVar17;
      if (uVar17 == 0) {
        uVar17 = uVar5 & uVar21;
LAB_0c3a595a:
        unaff_r7[5] = uVar17;
      }
      else {
        if (uVar16 <= uVar5) {
          uVar17 = uVar5 - uVar16 * (uVar5 / uVar16);
          goto LAB_0c3a595a;
        }
        unaff_r7[5] = uVar5;
      }
      piVar18 = *(int **)(iRam200d636c + unaff_r7[5] * 4);
      if (piVar18 != (int *)0x0) {
        for (piVar18 = (int *)*piVar18; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar17 = piVar18[1];
          if (uVar5 != uVar17) {
            if (unaff_r7[4] == 0) {
              uVar17 = uVar17 & uVar21;
            }
            else if (uVar16 <= uVar17) {
              uVar17 = uVar17 - uVar16 * (uVar17 / uVar16);
            }
            if (unaff_r7[5] != uVar17) break;
          }
          bVar2 = *(byte *)(piVar18 + 2);
          if ((bVar2 & 1) == 0) {
            uVar17 = (uint)(bVar2 >> 1);
          }
          else {
            uVar17 = piVar18[3];
          }
          bVar1 = (byte)*puVar9;
          if ((bVar1 & 1) == 0) {
            uVar22 = (uint)(bVar1 >> 1);
          }
          else {
            uVar22 = puVar9[1];
          }
          if (uVar17 == uVar22) {
            if ((bVar2 & 1) == 0) {
              pbVar6 = (byte *)((int)piVar18 + 9);
            }
            else {
              pbVar6 = (byte *)piVar18[4];
            }
            pbVar8 = (byte *)((int)puVar9 + 1);
            if ((bVar1 & 1) != 0) {
              pbVar8 = (byte *)puVar9[2];
            }
            if ((bVar2 & 1) == 0) {
              pbVar8 = pbVar8 + -1;
              pbVar14 = pbVar6 + uVar17;
              while( true ) {
                if (pbVar6 == pbVar14) goto LAB_0c3a5a08;
                pbVar8 = pbVar8 + 1;
                if (*pbVar6 != *pbVar8) break;
                pbVar6 = pbVar6 + 1;
              }
            }
            else {
              iVar20 = func_0x0c06ee02();
              if (iVar20 == 0) goto LAB_0c3a5a08;
            }
          }
        }
      }
    }
    puVar3 = (uint *)func_0x0c4916d8(0x1c);
    if (puVar3 + 2 != (uint *)0x0) {
      func_0x0c47257c(puVar3 + 2,puVar9);
    }
    *puVar3 = 0;
    fVar24 = fRam200d637c;
    fVar23 = (float)(iRam200d6378 + 1);
    fVar25 = (float)uVar16 * fRam200d637c;
    puVar3[1] = uVar5;
    if ((fVar23 != fVar25 && fVar23 < fVar25 == (NAN(fVar23) || NAN(fVar25))) || (uVar16 == 0)) {
      if (uVar16 < 3) {
        uVar17 = 0;
      }
      else if ((uVar16 - 1 & uVar16) == 0) {
        uVar17 = 1;
      }
      else {
        uVar17 = 0;
      }
      uVar17 = (uVar17 ^ 1) + uVar16 * 2;
      fVar24 = (float)func_0x0c488238(fVar23 / fVar24);
      uVar16 = (uint)(0.0 < fVar24) * (int)fVar24;
      if (uVar16 < uVar17) {
        uVar16 = uVar17;
      }
      func_0x0c34ff16(0x200d636c,uVar16);
      uVar16 = uRam200d6370;
      if ((uRam200d6370 & uRam200d6370 - 1) == 0) {
        uVar5 = uRam200d6370 - 1 & uVar5;
      }
      else {
        if (uVar5 < uRam200d6370) {
          unaff_r7[5] = uVar5;
          goto LAB_0c3a5b0e;
        }
        uVar5 = uVar5 - uRam200d6370 * (uVar5 / uRam200d6370);
      }
      unaff_r7[5] = uVar5;
    }
LAB_0c3a5b0e:
    iVar20 = iRam200d636c;
    puVar19 = *(uint **)(iRam200d636c + unaff_r7[5] * 4);
    if (puVar19 == (uint *)0x0) {
      *puVar3 = (uint)puRam200d6374;
      puRam200d6374 = puVar3;
      *(undefined4 *)(iVar20 + unaff_r7[5] * 4) = 0x200d6374;
      if (*puVar3 != 0) {
        uVar5 = *(uint *)(*puVar3 + 4);
        if ((uVar16 & uVar16 - 1) == 0) {
          uVar5 = uVar5 & uVar16 - 1;
        }
        else if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(uint **)(iRam200d636c + uVar5 * 4) = puVar3;
      }
    }
    else {
      *puVar3 = *puVar19;
      *puVar19 = (uint)puVar3;
    }
    iRam200d6378 = iRam200d6378 + 1;
LAB_0c3a5a08:
    puVar9 = puVar9 + 5;
  } while( true );
code_r0x0c3a5118:
  param_2 = unaff_r9[2];
  param_3 = *in_r12;
  goto code_r0x0c3a5120;
}


