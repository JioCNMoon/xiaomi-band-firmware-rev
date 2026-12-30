// FUN_0c04e4ec @ 0xc04e4ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c04e4ec(int *param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  char cVar17;
  byte bVar18;
  byte bVar19;
  undefined2 uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  short *psVar26;
  int *piVar28;
  int iVar29;
  int iVar30;
  short *psVar31;
  byte bVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  char cVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined4 in_stack_00000020;
  int iStack_114;
  int iStack_110;
  int iStack_108;
  int iStack_104;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  uint uStack_d8;
  int iStack_d4;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  short sStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [20];
  int iStack_80;
  uint uStack_78;
  short *psVar27;
  
  iVar37 = 0x4fc;
  if (param_5 < 0x4fd) {
    iVar37 = param_5;
  }
  uVar21 = param_1[0x2f];
  uStack_b0 = 0;
  param_1[0x227] = 0;
  if ((param_3 < 1) || (param_5 < 1)) {
    return -1;
  }
  if ((param_5 == 1) && (param_1[0x24] == param_3 * 10)) {
    return -2;
  }
  iVar8 = param_1[1];
  iVar14 = *param_1 + (int)param_1;
  if (param_1[0x1b] == 0x803) {
    iVar22 = 0;
  }
  else {
    iVar22 = param_1[0x1d];
  }
  iVar23 = param_1[0x2a];
  FUN_0c058394(iVar14,0x271f);
  param_1[0x23] = -1;
  if ((param_1[0x1c] == 2) && (param_1[0x1e] != 1)) {
    sVar6 = FUN_0c04e314(param_2,param_3,param_1[0x24],param_1 + 0x42);
    iVar24 = param_1[0x29];
    iVar43 = param_1[0x24];
    sVar7 = sVar6;
    if (iVar24 == -1000) goto LAB_0c04e754;
LAB_0c04e58a:
    sVar6 = sVar7;
    if (iVar24 == -1) {
      iVar24 = (iVar43 * iVar37 * 8) / param_3;
    }
  }
  else {
    iVar24 = param_1[0x29];
    sVar6 = 0;
    iVar43 = param_1[0x24];
    sVar7 = 0;
    if (iVar24 != -1000) goto LAB_0c04e58a;
LAB_0c04e754:
    iVar24 = param_1[0x1c] * iVar43 + (iVar43 * 0x3c) / param_3;
  }
  iVar9 = param_1[0x25];
  iVar41 = iVar43 / param_3;
  param_1[0x28] = iVar24;
  iStack_114 = iVar37;
  if (iVar9 == 0) {
    iVar15 = (iVar43 * 0xc) / param_3;
    iVar24 = iVar24 * 0xc;
    if (iVar24 < 0) {
      iVar24 = iVar24 + 7;
    }
    iStack_114 = (iVar15 / 2 + (iVar24 >> 3)) / iVar15;
    if (iVar37 <= iStack_114) {
      iStack_114 = iVar37;
    }
    iVar15 = iStack_114 * iVar15;
    if (iStack_114 < 1) {
      iStack_114 = 1;
    }
    iVar24 = (iVar15 * 8) / 0xc;
    param_1[0x28] = iVar24;
  }
  if (((iStack_114 < 3) || (iVar24 + iVar41 * -0x18 < 0 != SBORROW4(iVar24,iVar41 * 0x18))) ||
     ((iVar41 < 0x32 && ((iVar41 * iStack_114 < 300 || (iVar24 < 0x960)))))) {
    iVar8 = param_1[0x3d];
    iVar37 = param_1[0x39];
    if (iVar8 == 0) {
      iVar8 = 0x44d;
    }
    if (iVar37 == 0) {
      if (iVar41 < 0x65) {
        if (0x10 < iVar41) {
          bVar32 = 0;
          bVar19 = 0;
          goto LAB_0c04f85e;
        }
        if (param_5 != 1) {
LAB_0c04f33c:
          if (iVar41 == 10) {
            bVar32 = 5;
            iVar41 = 0x32;
            bVar19 = 3;
            goto LAB_0c04f85e;
          }
        }
LAB_0c04f344:
        if (0x44e < iVar8) {
          iVar8 = 0x44f;
        }
        bVar19 = iVar41 < 0xd;
        iVar37 = 1000;
        bVar32 = 0;
        if (iVar41 == 0xc) {
          iVar41 = 0x19;
        }
        else {
          iVar41 = 0x10;
        }
        iVar14 = param_1[0x31];
        goto LAB_0c04e618;
      }
LAB_0c04e5f4:
      bVar19 = 0;
      bVar32 = 0;
      bVar18 = 0;
      if (iVar8 == 0x44e) {
LAB_0c04fad6:
        bVar32 = bVar18;
        iVar8 = 0x44d;
      }
      bVar18 = 0x4e;
      if (399 < iVar41) {
        bVar18 = 0;
      }
      iVar14 = param_1[0x31];
      if (iVar41 < 400) {
        iVar37 = 0x3ea;
        goto LAB_0c04e618;
      }
LAB_0c04f700:
      bVar18 = bVar18 | (byte)((iVar8 - 0x44eU & ~((int)(iVar8 - 0x44eU) >> 0x1f)) << 5) | 0x80;
    }
    else {
      if (100 < iVar41) goto LAB_0c04e5f4;
      if (iVar41 == 0x19) {
        if (iVar37 != 1000) {
          bVar19 = 1;
          iVar41 = 0x32;
LAB_0c04fb30:
          bVar32 = 0;
          goto LAB_0c04e706;
        }
        bVar32 = 0;
        bVar19 = 0;
LAB_0c04f85e:
        if (0x44e < iVar8) {
          iVar8 = 0x44f;
        }
        iVar37 = 1000;
      }
      else {
        if (0x10 < iVar41) {
          bVar19 = 0;
          bVar32 = 0;
          if (iVar37 != 1000) goto LAB_0c04fb30;
          goto LAB_0c04f85e;
        }
        if (param_5 == 1) goto LAB_0c04f344;
        if (iVar37 == 1000) goto LAB_0c04f33c;
        bVar19 = 3;
        bVar32 = (byte)(0x32 / iVar41);
        iVar41 = 0x32;
LAB_0c04e706:
        if (iVar37 == 0x3ea) {
          bVar18 = bVar32;
          if (iVar8 == 0x44e) goto LAB_0c04fad6;
        }
        else if (iVar37 == 0x3e9) {
          if (iVar8 < 0x450) {
            iVar8 = 0x450;
          }
          iVar14 = param_1[0x31];
          goto LAB_0c04e618;
        }
      }
      iVar14 = param_1[0x31];
LAB_0c04e618:
      cVar36 = '\0';
      do {
        cVar17 = cVar36;
        iVar41 = iVar41 * 2;
        cVar36 = cVar17 + '\x01';
      } while (iVar41 < 400);
      if (iVar37 == 1000) {
        bVar18 = (cVar17 + -1) * '\b' | ((char)iVar8 + -0x4d) * ' ';
      }
      else {
        if (iVar37 == 0x3ea) {
          bVar18 = (cVar17 + '\x01') * '\b';
          goto LAB_0c04f700;
        }
        bVar18 = (cVar17 + -1) * '\b' | (char)iVar8 * '\x10' | 0x60;
      }
    }
    if (iVar14 == 2) {
      bVar13 = 4;
    }
    else {
      bVar13 = 0;
    }
    *param_4 = bVar18 | bVar19 | bVar13;
    if (bVar19 < 2) {
      if (iStack_114 < 1) {
        iStack_114 = 1;
      }
      iVar37 = 1;
    }
    else {
      if (iStack_114 < 2) {
        iStack_114 = 2;
      }
      iVar37 = 2;
      if (bVar19 == 3) {
        param_4[1] = bVar32;
      }
    }
    iVar8 = param_1[0x25];
    goto joined_r0x0c04e67c;
  }
  iStack_e8 = iVar41 * iStack_114;
  iVar40 = param_1[0x1c];
  iVar29 = iVar41 + -0x32;
  iVar15 = iVar24 - iVar29 * (iVar40 * 0x28 + 0x14);
  iVar30 = param_1[0xb];
  iVar42 = param_1[10];
  uStack_d8 = iStack_e8 * 8;
  iVar37 = iVar15;
  if (iVar9 == 0) {
    iVar37 = iVar15 - iVar15 / 0xc;
  }
  iVar33 = iVar42 * 0xc + 0x14;
  iVar38 = iVar30 + 0x5a;
  if (param_1[0x1f] == 0xbb9) {
    iStack_e4 = 0x7f;
    iVar34 = param_1[0x1e];
    iVar39 = param_1[0x1b];
    if (iVar34 == -1000) goto FUN_0c04f802;
LAB_0c04e818:
    if (iVar40 == 2) {
      iVar15 = iVar24 - iVar29 * (iVar34 * 0x28 + 0x14);
      param_1[0x31] = iVar34;
    }
    else {
LAB_0c04e820:
      param_1[0x31] = iVar40;
      iVar34 = iVar40;
    }
  }
  else {
    if (param_1[0x1f] == 0xbba) {
      iVar39 = param_1[0x1b];
      iStack_e4 = 0;
    }
    else if (param_1[0x23] < 0) {
      iVar39 = param_1[0x1b];
      if (iVar39 == 0x800) {
        iStack_e4 = 0x73;
      }
      else {
        iStack_e4 = 0x30;
      }
    }
    else {
      iStack_e4 = param_1[0x23] * 0x147 >> 8;
      iVar39 = param_1[0x1b];
      if ((iVar39 == 0x801) && (0x72 < iStack_e4)) {
        iStack_e4 = 0x73;
      }
    }
    iVar34 = param_1[0x1e];
    if (iVar34 != -1000) goto LAB_0c04e818;
FUN_0c04f802:
    if (iVar40 != 2) goto LAB_0c04e820;
    iVar37 = (iVar38 * iVar37) / 100;
    iVar15 = 23000;
    if (param_1[0x31] != 2) {
      iVar15 = 25000;
    }
    if (iVar15 < iVar37 - (iVar37 * iVar42) / iVar33) {
      iVar37 = 100;
      iVar34 = 2;
    }
    else {
      iVar37 = 0x3c;
      iVar34 = 1;
    }
    param_1[0x31] = iVar34;
    iVar15 = iVar24 - iVar37 * iVar29;
  }
  if (iVar9 == 0) {
    iStack_f4 = iVar15 - iVar15 / 0xc;
    if (iVar39 != 0x803) goto LAB_0c04e846;
LAB_0c04f622:
    iVar37 = param_1[0x3a];
    param_1[0x39] = 0x3ea;
  }
  else {
    iStack_f4 = iVar15;
    if (iVar39 == 0x803) goto LAB_0c04f622;
LAB_0c04e846:
    iVar35 = param_1[0x22];
    if (iVar35 == -1000) {
      iStack_f0 = (int)((ulonglong)((longlong)(short)(0x7fff - sVar6) * 16000) >> 0x10) * 2 +
                  (int)((ulonglong)((longlong)sVar6 * 16000) >> 0x10) * 2;
      iVar37 = param_1[0x3a];
      iStack_f0 = iStack_f0 +
                  (iStack_e4 * iStack_e4 *
                   (((int)((ulonglong)((longlong)(short)(0x7fff - sVar6) * 64000) >> 0x10) * 2 +
                    (int)((ulonglong)((longlong)sVar6 * 36000) >> 0x10) * 2) - iStack_f0) >> 0xe);
      if (iVar39 == 0x800) {
        iStack_f0 = iStack_f0 + 8000;
      }
      if (iVar37 == 0x3ea) {
        iStack_f0 = iStack_f0 + -4000;
      }
      else if (0 < iVar37) {
        iStack_f0 = iStack_f0 + 4000;
      }
      iVar39 = (iVar38 * iStack_f4) / 100;
      iVar35 = 0x3ea;
      if (iVar39 - (iVar39 * iVar42) / iVar33 < iStack_f0) {
        iVar35 = 1000;
      }
      param_1[0x39] = iVar35;
      if (param_1[0xc] != 0) {
        iVar35 = 0x80 - iStack_e4;
        iVar39 = iVar35 >> 4;
        if (iVar39 < iVar42) {
          iVar35 = 1000;
        }
        if (iVar39 < iVar42) {
          param_1[0x39] = iVar35;
        }
      }
      param_1[0xe] = param_1[0x2e];
      if (param_1[0x2e] != 0) {
        iVar39 = iStack_e4;
        if (100 < iStack_e4) {
          iVar39 = 1000;
        }
        if (100 < iStack_e4) {
          param_1[0x39] = iVar39;
        }
      }
      iVar39 = 6000;
      if (0x32 < iVar41) {
        iVar39 = 9000;
      }
      if (iStack_114 < (param_3 * iVar39) / (iVar43 << 3)) {
        param_1[0x39] = 0x3ea;
        goto LAB_0c04e878;
      }
      iVar35 = param_1[0x39];
    }
    else {
      iVar37 = param_1[0x3a];
      param_1[0x39] = iVar35;
    }
    if ((iVar35 != 0x3ea) && (param_3 < iVar43 / 100)) {
      param_1[0x39] = 0x3ea;
    }
  }
LAB_0c04e878:
  if (param_1[0x2c] == 0) {
    iStack_f0 = 0;
    iStack_f4 = iStack_f0;
    iStack_d4 = iStack_f0;
    if (iVar37 < 1) {
      iVar39 = param_1[0x39];
    }
    else {
      iVar39 = param_1[0x39];
      if (iVar39 == 0x3ea) goto LAB_0c04fe6a;
      if (iVar37 == 0x3ea) {
        iStack_d4 = 1;
        iStack_f4 = 1;
      }
    }
  }
  else {
    param_1[0x39] = 0x3ea;
    if (iVar37 < 1) {
LAB_0c04e892:
      iStack_f4 = 0;
      iStack_f0 = 0;
      iStack_d4 = 0;
      iVar39 = 0x3ea;
    }
    else {
LAB_0c04fe6a:
      iVar39 = iVar37;
      if (iVar37 == 0x3ea) {
        iStack_f4 = 0;
        iStack_f0 = 0;
        iStack_d4 = 0;
      }
      else {
        if (param_3 < iVar43 / 100) goto LAB_0c04e892;
        param_1[0x39] = iVar37;
        iStack_f0 = 1;
        iStack_d4 = 0;
        iStack_f4 = 1;
      }
    }
  }
  iVar8 = iVar8 + (int)param_1;
  if (((iVar34 == 1) && (param_1[0x3b] == 2)) && (param_1[0x11] == 0)) {
    if (iVar39 != 0x3ea) {
      iVar34 = 0;
      if (iVar37 != 0x3ea) {
        param_1[0x31] = 2;
        iVar15 = iVar24 + iVar29 * -100;
        iVar34 = 1;
      }
      goto LAB_0c04e8a8;
    }
    if (iVar9 == 0) goto LAB_0c04e8ae;
    iStack_104 = (iVar15 * iVar38) / 100;
LAB_0c04fafa:
    if (iVar30 < 5) {
      iStack_104 = (iStack_104 * 9) / 10;
    }
    bVar5 = false;
    iStack_108 = param_1[0x40];
LAB_0c04f636:
    if (iVar40 == 2) {
      piVar12 = (int *)0x3c07ac74;
      if (param_1[0x1e] != 1) {
        piVar12 = (int *)0x3c07ad40;
      }
      piVar28 = (int *)0x3c07ad60;
      if (param_1[0x1e] == 1) {
        piVar28 = (int *)0x3c07ac94;
      }
    }
    else {
      piVar12 = (int *)0x3c07ac74;
      piVar28 = (int *)0x3c07ac94;
    }
    iStack_e4 = iStack_e4 * iStack_e4;
    iVar29 = *piVar12 + (iStack_e4 * (*piVar28 - *piVar12) >> 0xe);
    iVar15 = piVar12[1] + (iStack_e4 * (piVar28[1] - piVar12[1]) >> 0xe);
    iVar42 = piVar12[2] + (iStack_e4 * (piVar28[2] - piVar12[2]) >> 0xe);
    iVar9 = piVar12[3] + (iStack_e4 * (piVar28[3] - piVar12[3]) >> 0xe);
    iVar40 = piVar12[4] + (iStack_e4 * (piVar28[4] - piVar12[4]) >> 0xe);
    iVar24 = piVar12[5] + (iStack_e4 * (piVar28[5] - piVar12[5]) >> 0xe);
    iVar30 = piVar12[6] + (iStack_e4 * (piVar28[6] - piVar12[6]) >> 0xe);
    iVar37 = piVar12[7] + (iStack_e4 * (piVar28[7] - piVar12[7]) >> 0xe);
    if (iStack_108 == 0) {
      iVar33 = param_1[0x3e];
      if (0x450 < iVar33) {
        iVar37 = -iVar37;
      }
      if (iStack_104 < iVar37 + iVar30) {
        if (0x44f < iVar33) {
          iVar24 = -iVar24;
        }
        if (iStack_104 < iVar24 + iVar40) {
          if (0x44e < iVar33) {
            iVar9 = -iVar9;
          }
          if (iStack_104 < iVar9 + iVar42) {
            if (0x44d < iVar33) {
              iVar15 = -iVar15;
            }
            if (iVar29 + iVar15 <= iStack_104) {
              iVar37 = 0x44e;
              goto LAB_0c04f6f4;
            }
            iVar37 = 0x44d;
            param_1[0x3d] = 0x44d;
            param_1[0x3e] = 0x44d;
          }
          else {
            iVar37 = 0x44f;
            param_1[0x3d] = 0x44f;
            param_1[0x3e] = 0x44f;
          }
          goto LAB_0c04e91e;
        }
        iVar37 = 0x450;
      }
      else {
        iVar37 = 0x451;
      }
      param_1[0x3d] = iVar37;
      param_1[0x3e] = iVar37;
      if ((iVar39 != 0x3ea) && (param_1[0x16] == 0)) {
        iVar37 = 0x44f;
        param_1[0x3d] = 0x44f;
      }
    }
    else {
      if (iStack_104 < iVar30) {
        if (iStack_104 < iVar40) {
          if (iStack_104 < iVar42) {
            iVar37 = 0x44e;
            if (iStack_104 < iVar29) {
              iVar37 = 0x44d;
            }
          }
          else {
            iVar37 = 0x44f;
          }
        }
        else {
          iVar37 = 0x450;
        }
      }
      else {
        iVar37 = 0x451;
      }
LAB_0c04f6f4:
      param_1[0x3d] = iVar37;
      param_1[0x3e] = iVar37;
    }
  }
  else {
    iVar34 = 0;
LAB_0c04e8a8:
    param_1[0x11] = iVar34;
    if (iVar9 == 0) {
LAB_0c04e8ae:
      iVar15 = iVar15 - iVar15 / 0xc;
    }
    iStack_104 = (iVar15 * iVar38) / 100;
    if (iVar39 - 1000U < 2) {
      if (iVar30 < 2) {
        iStack_104 = (iStack_104 * 4) / 5;
      }
      iStack_104 = iStack_104 - (iStack_104 * iVar42) / (iVar42 * 6 + 10);
    }
    else {
      if (iVar39 == 0x3ea) goto LAB_0c04fafa;
      iStack_104 = iStack_104 - (iStack_104 * iVar42) / iVar33;
    }
    if (iVar37 == 0x3ea) {
      CyK(iVar8,param_1[0x2d],auStack_94);
      iVar39 = param_1[0x39];
      bVar5 = true;
      if (iVar39 == 0x3ea) {
        iStack_108 = param_1[0x40];
        iVar40 = param_1[0x1c];
        iVar43 = param_1[0x24];
        goto LAB_0c04f636;
      }
      iVar43 = param_1[0x24];
    }
    else {
      bVar5 = false;
    }
    iStack_108 = param_1[0x40];
    if ((iStack_108 != 0) || (param_1[0x15] != 0)) {
      iVar40 = param_1[0x1c];
      goto LAB_0c04f636;
    }
    iVar37 = param_1[0x3d];
  }
LAB_0c04e91e:
  if (param_1[0x21] < iVar37) {
    param_1[0x3d] = param_1[0x21];
  }
  if (param_1[0x20] != -1000) {
    param_1[0x3d] = param_1[0x20];
  }
  if ((iVar39 == 0x3ea) || (14999 < (int)uStack_d8)) {
    if (iVar43 < 0x5dc1) {
      iVar37 = param_1[0x3d];
      if (iVar37 < 0x451) {
        if (iVar43 < 0x3e81) {
          if (iVar37 != 0x450) goto LAB_0c04e96e;
          goto LAB_0c04f5c4;
        }
      }
      else {
        param_1[0x3d] = 0x450;
        if (iVar43 < 0x3e81) {
LAB_0c04f5c4:
          param_1[0x3d] = 0x44f;
          if (iVar43 < 0x2ee1) goto LAB_0c04f5d6;
        }
      }
    }
  }
  else {
    iVar37 = 0x44f;
    if (param_1[0x3d] < 0x450) {
      iVar37 = param_1[0x3d];
    }
    param_1[0x3d] = iVar37;
    if ((iVar43 < 0x5dc1) && (iVar43 < 0x3e81)) {
LAB_0c04e96e:
      if (iVar43 < 0x2ee1) {
        if (iVar37 == 0x44f) {
LAB_0c04f5d6:
          param_1[0x3d] = 0x44e;
          if (8000 < iVar43) goto LAB_0c04e990;
        }
        else if ((8000 < iVar43) || (iVar37 != 0x44e)) goto LAB_0c04e990;
        param_1[0x3d] = 0x44d;
      }
    }
  }
LAB_0c04e990:
  uVar25 = param_1[0xc];
  if ((uVar25 != 0) && (uVar25 = param_1[10], uVar25 != 0)) {
    if (iVar39 == 0x3ea) {
      uVar25 = 0;
    }
    else {
      uVar10 = uVar25;
      if (0x18 < (int)uVar25) {
        uVar10 = 0x19;
      }
      iVar24 = param_1[0xd];
      iVar43 = param_1[0x3d];
      iVar37 = 0x7d - uVar10;
      if (iVar24 == 1) {
        iVar24 = iVar43;
        if (5 < (int)uVar25) {
          while (iStack_104 <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar37 * (*(int *)(iVar24 * 8 + 0x3c0789e4) -
                                  *(int *)(iVar24 * 8 + 0x3c0789e8))) * 0x28f) >> 0x10)) {
            if (iVar24 < 0x44e) goto LAB_0c05011a;
            param_1[0x3d] = iVar24 + -1;
            iVar24 = iVar24 + -1;
          }
          goto LAB_0c04ea18;
        }
        uVar25 = (uint)((int)((ulonglong)
                              ((longlong)
                               (iVar37 * (*(int *)((iVar43 + -0x44d) * 8 + 0x3c07ac4c) -
                                         *(int *)(((iVar43 + -0x44d) * 2 + 1) * 4 + 0x3c07ac4c))) *
                              0x28f) >> 0x10) < iStack_104);
      }
      else if ((int)uVar25 < 6) {
        if (iVar24 == 0) {
          iVar24 = *(int *)((iVar43 + -0x44d) * 8 + 0x3c07ac4c) +
                   *(int *)(((iVar43 + -0x44d) * 2 + 1) * 4 + 0x3c07ac4c);
        }
        else {
          iVar24 = *(int *)((iVar43 + -0x44d) * 8 + 0x3c07ac4c);
        }
        uVar25 = (uint)((int)((ulonglong)((longlong)(iVar37 * iVar24) * 0x28f) >> 0x10) < iStack_104
                       );
      }
      else {
        iVar9 = iVar43;
        if (iVar24 == 0) {
          while (iStack_104 <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar37 * (*(int *)(iVar9 * 8 + 0x3c0789e4) +
                                  *(int *)(iVar9 * 8 + 0x3c0789e8))) * 0x28f) >> 0x10)) {
            if (iVar9 < 0x44e) goto LAB_0c05011a;
            param_1[0x3d] = iVar9 + -1;
            iVar9 = iVar9 + -1;
          }
        }
        else {
          while (iStack_104 <=
                 (int)((ulonglong)((longlong)(iVar37 * *(int *)(iVar9 * 8 + 0x3c0789e4)) * 0x28f) >>
                      0x10)) {
            if (iVar9 < 0x44e) goto LAB_0c05011a;
            param_1[0x3d] = iVar9 + -1;
            iVar9 = iVar9 + -1;
          }
        }
LAB_0c04ea18:
        uVar25 = 1;
      }
    }
  }
LAB_0c04ea1a:
  param_1[0xd] = uVar25;
  if (param_6 <= iVar23) {
    iVar23 = param_6;
  }
  FUN_0c058394(iVar14,0xfc4,iVar23);
  iVar37 = param_1[0x39];
  if (iVar37 == 0x3ea) {
    iStack_f8 = param_1[0x3d];
    if (iStack_f8 == 0x44e) {
      param_1[0x3d] = 0x44f;
      if (param_1[0x2c] != 0) {
LAB_0c04f39c:
        param_1[0x3d] = 0x44d;
LAB_0c04f3a4:
        iStack_f8 = 0x44d;
        goto LAB_0c04f3aa;
      }
      iStack_ec = param_1[0x24];
      iVar24 = (int)((ulonglong)((longlong)iStack_ec * 0x51eb851f) >> 0x20);
      iVar43 = iStack_ec / 0x32;
      if ((iVar43 < param_3) || (iVar24 = (iStack_ec * 3) / 0x32, iVar24 < param_3))
      goto LAB_0c04f45c;
      iStack_f8 = 0x44f;
    }
    else {
      if (param_1[0x2c] != 0) goto LAB_0c04f39c;
LAB_0c04f3aa:
      iStack_ec = param_1[0x24];
      iVar24 = iStack_ec >> 0x1f;
      iVar43 = iStack_ec / 0x32;
      if (iVar43 < param_3) goto LAB_0c04f45c;
LAB_0c04f3c2:
      iVar9 = iStack_ec * 3;
      iVar15 = iVar9 / 0x32;
      if (iVar15 < param_3) {
        if (iVar37 != 1000) goto LAB_0c04f45c;
        goto LAB_0c04f43a;
      }
    }
    if (param_1[0x3f] == 0) {
      if (iVar37 != 0x3ea) goto LAB_0c04f8cc;
      iStack_c0 = iStack_114;
      iStack_c4 = param_1[0x28];
      iStack_f4 = 0;
      iStack_c8 = 0;
    }
    else {
      param_1[0x3f] = 0;
      if (iVar37 != 0x3ea) {
        iStack_d4 = 1;
        bVar5 = true;
        goto LAB_0c04eab6;
      }
      iStack_f4 = 0;
      iStack_c0 = iStack_114;
      iStack_c4 = param_1[0x28];
      iStack_d4 = 1;
      iStack_c8 = 0;
      bVar5 = true;
    }
  }
  else {
    if (param_1[0x2c] == 0) {
      iStack_f8 = param_1[0x3d];
      if (iVar37 != 1000) {
        if (iVar37 == 0x3e9) {
          if (0x44f < iStack_f8) goto LAB_0c04f3aa;
          goto LAB_0c04fe32;
        }
LAB_0c04ea62:
        iStack_ec = param_1[0x24];
        iVar24 = iStack_ec >> 0x1f;
        iVar43 = iStack_ec / 0x32;
        if (iVar43 < param_3) {
          if (iVar37 != 1000) goto LAB_0c04f45c;
          goto LAB_0c04ea86;
        }
        goto LAB_0c04f3c2;
      }
      if (iStack_f8 < 0x450) goto LAB_0c04ea62;
      iStack_ec = param_1[0x24];
      param_1[0x39] = 0x3e9;
      iVar24 = (int)((ulonglong)((longlong)iStack_ec * 0x51eb851f) >> 0x20);
      iVar43 = iStack_ec / 0x32;
      if ((iVar43 < param_3) || (iVar24 = iStack_ec * 3 >> 0x1f, (iStack_ec * 3) / 0x32 < param_3))
      goto LAB_0c04f45c;
      if (param_1[0x3f] == 0) goto LAB_0c04f8cc;
LAB_0c04eaac:
      param_1[0x3f] = 0;
      iStack_d4 = 1;
      bVar5 = true;
    }
    else {
      param_1[0x3d] = 0x44d;
      if (iVar37 == 1000) {
        iStack_f8 = 0x44d;
        goto LAB_0c04ea62;
      }
      if (iVar37 != 0x3e9) goto LAB_0c04f3a4;
      iStack_f8 = 0x44d;
LAB_0c04fe32:
      param_1[0x39] = 1000;
      iStack_ec = param_1[0x24];
      iVar24 = iStack_ec >> 0x1f;
      iVar43 = iStack_ec / 0x32;
LAB_0c04ea86:
      iVar9 = iStack_ec * 3;
      iVar15 = iVar9 / 0x32;
      if (iVar15 < param_3) {
LAB_0c04f43a:
        if ((iStack_ec << 1) / 0x19 == param_3) {
          iVar43 = (iStack_ec / 0x19 + (iStack_ec >> 0x1f)) - iVar24;
        }
        else {
          iVar24 = iVar9 * 0x51eb851f;
          if (iVar9 / 0x19 == param_3) {
            iVar43 = iVar15;
          }
        }
LAB_0c04f45c:
        param_3 = param_3 / iVar43;
        if (param_3 == 2) {
          iVar37 = 3;
        }
        else {
          iVar37 = param_3 << 1;
        }
        if (((param_1[0x25] == 0) && (param_1[0x29] != -1)) &&
           (iVar8 = (param_1[0x28] * 3) / ((iStack_ec * 0x18) / (param_3 * iVar43)),
           iVar8 <= param_5)) {
          param_5 = iVar8;
        }
        iVar37 = (param_5 - iVar37) / param_3;
        if (0x4fa < iVar37) {
          iVar37 = 0x4fb;
        }
        iVar9 = iVar37 + 1;
        iVar41 = iVar37 * param_3 + param_3 + uVar21;
        iVar41 = iVar41 + (300U - iVar41 & 299);
        FUN_0c04d8f4(iVar41,iVar24);
        iVar22 = param_1[0x22];
        iVar37 = param_1[0x11];
        param_1[0x22] = param_1[0x39];
        iVar8 = param_1[0x20];
        param_1[0x20] = param_1[0x3d];
        iVar14 = param_1[0x1e];
        param_1[0x1e] = param_1[0x31];
        if (iVar37 == 0) {
          param_1[0x3b] = param_1[0x31];
        }
        else {
          param_1[0x1e] = 1;
        }
        if (0 < param_3) {
          iVar24 = param_3 + -1;
          if (iStack_f0 == 0) {
            iVar15 = 0;
            do {
              param_1[0x11] = 0;
              param_1[0x226] = (uint)(iVar15 < iVar24);
              iVar29 = FUN_0c04e4ec(param_1,param_2 + iVar15 * iVar43 * param_1[0x1c] * 2,iVar43,
                                    uVar21,iVar9,iVar23,0,0,0,0,0,0,in_stack_00000020);
              iVar15 = iVar15 + 1;
              if (iVar29 < 0) {
                return -3;
              }
              iVar29 = FSc(iVar41,uVar21);
              uVar21 = uVar21 + iVar9;
              if (iVar29 < 0) {
                return -3;
              }
            } while (param_3 != iVar15);
          }
          else {
            iVar15 = 0;
            do {
              param_1[0x11] = 0;
              iVar29 = iVar24;
              if (iVar15 == iVar24) {
                iVar29 = 0x3ea;
              }
              if (iVar15 == iVar24) {
                param_1[0x22] = iVar29;
              }
              param_1[0x226] = (uint)(iVar15 < iVar24);
              iVar29 = FUN_0c04e4ec(param_1,param_2 + iVar15 * iVar43 * param_1[0x1c] * 2,iVar43,
                                    uVar21,iVar9,iVar23,0,0,0,0,0,0,in_stack_00000020);
              iVar15 = iVar15 + 1;
              if (iVar29 < 0) {
                return -3;
              }
              iVar29 = FSc(iVar41,uVar21);
              uVar21 = uVar21 + iVar9;
              if (iVar29 < 0) {
                return -3;
              }
            } while (param_3 != iVar15);
          }
        }
        iVar23 = FUN_0c04d988(iVar41,0,param_3,param_4,param_5,0,param_1[0x25] == 0);
        if (iVar23 < 0) {
          return -3;
        }
        param_1[0x22] = iVar22;
        param_1[0x20] = iVar8;
        param_1[0x1e] = iVar14;
        param_1[0x11] = iVar37;
        return iVar23;
      }
      if (param_1[0x3f] != 0) goto LAB_0c04eaac;
LAB_0c04f8cc:
      if (iStack_f4 == 0) {
        iStack_c8 = iStack_f4;
        iStack_c4 = param_1[0x28];
        iStack_c0 = iStack_114;
        goto LAB_0c04eb2e;
      }
    }
LAB_0c04eab6:
    iVar23 = param_1[0x31] * 0x28 + 0x14;
    iStack_c4 = param_1[0x28];
    iVar37 = ((iStack_114 * 4 - iVar23) * 0x1e0) / (48000 / iVar41 + 0xf0) + iVar23;
    if (iVar37 < 0) {
      iVar37 = iVar37 + 7;
    }
    iVar23 = ((iVar23 * (200 - iVar41) + iStack_c4) * 3) / 0xc80;
    iStack_c8 = iVar37 >> 3;
    if (iVar23 <= iVar37 >> 3) {
      iStack_c8 = iVar23;
    }
    if (param_1[0x31] * 8 + 4 < iStack_c8) {
      iStack_f4 = iStack_c8;
      if (iStack_c8 != 0) {
        iStack_f4 = 1;
      }
      if (0x100 < iStack_c8) {
        iStack_c8 = 0x101;
      }
      iStack_c0 = iStack_114 - iStack_c8;
    }
    else {
      iStack_c8 = 0;
      iStack_c0 = iStack_114;
      iStack_f4 = 0;
    }
  }
LAB_0c04eb2e:
  pbVar11 = param_4 + 1;
  iVar24 = iStack_114 + -1;
  FUN_0c05acfc(auStack_94,pbVar11,iVar24);
  iVar37 = param_1[0x1c];
  iVar43 = iVar22 + param_3;
  uVar25 = uVar21 + (uVar21 & 1) + iVar37 * iVar43 * 2;
  iVar23 = uVar21 + (uVar21 & 1);
  func_0x0c0c79b0(iVar23,(int)param_1 + (iVar37 * (param_1[0x2b] - iVar22) + 0x8c) * 2,
                  iVar22 * iVar37 * 2);
  if (param_1[0x39] == 0x3ea) {
    iVar37 = FUN_0c06b0f8(0x3c);
    iVar37 = iVar37 << 8;
  }
  else {
    iVar37 = *(int *)(iVar8 + 8);
  }
  iVar37 = (int)((uint6)((int6)(iVar37 - param_1[0x33]) * 0x3d7 + (int6)param_1[0x33] * 0x10000) >>
                0x10);
  param_1[0x33] = iVar37;
  sVar7 = FUN_0c06a714(iVar37 >> 8);
  if (param_1[0x1b] == 0x800) {
    iVar9 = (sVar7 * 0x9a7) / (param_1[0x24] / 1000);
    iStack_a0 = iVar9 * -0x1d7 + 0x10000000;
    iStack_9c = (iVar9 * 0x1d7 + -0x10000000) * 2;
    iVar37 = iStack_a0 >> 6;
    lVar3 = (longlong)iVar37 *
            (longlong)
            (int)(((uint)((longlong)iVar9 * (longlong)iVar9) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar9 * (longlong)iVar9) >> 0x20) * 0x10000 +
                 -0x800000);
    iStack_a8 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    iStack_a4 = ((uint)((longlong)iVar37 * (longlong)iVar37) >> 0x10) +
                (int)((ulonglong)((longlong)iVar37 * (longlong)iVar37) >> 0x20) * 0x10000;
    iStack_98 = iStack_a0;
    if (param_1[0x1c] == 1) {
      FUN_0c06565c(param_2,&iStack_a0,&iStack_a8,param_1 + 0x35,iVar23 + iVar22 * param_1[0x1c] * 2,
                   param_3);
    }
    else {
      FUN_0c06572c();
    }
  }
  else {
    iVar37 = param_1[0x1c];
    uVar21 = 0x1f - LZCOUNT(param_1[0x24] / 9);
    if (0 < iVar37) {
      iVar15 = iVar23 + iVar22 * iVar37 * 2;
      iVar9 = (1 << (uVar21 & 0xff)) >> 1;
      iVar29 = 0;
      piVar12 = param_1;
      do {
        iVar30 = 0;
        iVar40 = 0;
        do {
          while( true ) {
            iVar42 = *(short *)(param_2 + iVar30) * 0x4000 - piVar12[0x35];
            iVar33 = iVar42 - piVar12[0x36];
            piVar12[0x35] = (iVar9 + iVar42 >> (uVar21 & 0xff)) + piVar12[0x35];
            iVar38 = iVar33 + 0x2000;
            piVar12[0x36] = (iVar9 + iVar33 >> (uVar21 & 0xff)) + piVar12[0x36];
            iVar42 = iVar38 >> 0xe;
            if (iVar38 < 0x20000000) break;
            iVar40 = iVar40 + 1;
            *(undefined2 *)(iVar15 + iVar30) = 0x7fff;
            iVar30 = iVar30 + iVar37 * 2;
            if (param_3 == iVar40) goto LAB_0c04ec6c;
          }
          if (iVar42 < -0x7fff) {
            uVar20 = 0x8001;
          }
          else {
            uVar20 = (undefined2)iVar42;
          }
          iVar40 = iVar40 + 1;
          *(undefined2 *)(iVar15 + iVar30) = uVar20;
          iVar30 = iVar30 + iVar37 * 2;
        } while (param_3 != iVar40);
LAB_0c04ec6c:
        iVar29 = iVar29 + 1;
        iVar15 = iVar15 + 2;
        param_2 = param_2 + 2;
        piVar12 = piVar12 + 2;
      } while (iVar37 != iVar29);
    }
  }
  iVar37 = param_1[0x39];
  if (iVar37 == 0x3ea) {
    iVar9 = 0x7fff;
  }
  else {
    iVar9 = (iStack_c4 * param_3) / (iStack_ec << 3);
    if (iStack_c0 <= iVar9) {
      iVar9 = iStack_c0;
    }
    iVar9 = iVar41 * (iVar9 + -1);
    iStack_c4 = iVar9 * 8;
    if (iVar37 == 0x3e9) {
      iStack_ec = param_1[0x24];
      iStack_108 = param_1[0x25];
      iStack_c4 = isExtensible(iStack_c4,iStack_f8,param_3 * 0x32 - iStack_ec == 0,iStack_108,
                               param_1[0xd]);
      iVar15 = param_1[0x41];
      param_1[9] = iStack_c4;
      if (iVar15 != 0) goto LAB_0c04ecde;
      uVar21 = iStack_c4 + iVar9 * -8;
      uVar10 = (int)(uVar21 * 0x10000) >> 0x1a;
      if (0x1d < ((uVar10 & 0xffff) + 0xf & 0xffff)) goto LAB_0c04fd54;
      sVar7 = (short)(((int)(((uVar21 & 0xffff) + (uVar10 & 0xffff) * -0x400) * 0x100000) >> 0x14)
                     << 4);
      iVar9 = (int)(short)((short)((int)sVar7 *
                                   (int)(short)((short)((int)sVar7 *
                                                        (int)(short)((short)(sVar7 * 0x27dc >> 0xf)
                                                                    + 0x39e3) >> 0xf) + 0x5914) >>
                                  0xf) + 0x3fff);
      if ((int)(-uVar10 - 2) < 1) {
        iVar9 = iVar9 << (uVar10 + 2 & 0xff);
      }
      else {
        iVar9 = iVar9 >> (-uVar10 - 2 & 0xff);
      }
      iVar9 = (int)(short)(0x7fff - (short)(iVar9 >> 1));
LAB_0c04fd58:
      iStack_110 = param_1[0x1c];
    }
    else {
      iVar15 = param_1[0x41];
      param_1[9] = iStack_c4;
      if (iVar15 == 0) {
        iStack_ec = param_1[0x24];
        iVar9 = 0x7fff;
        iStack_110 = param_1[0x1c];
        iStack_108 = param_1[0x25];
      }
      else {
        iStack_ec = param_1[0x24];
        iStack_108 = param_1[0x25];
LAB_0c04ecde:
        if ((iStack_108 == 0) || (param_1[0x2c] != 0)) {
LAB_0c04fd54:
          iVar9 = 0x7fff;
          goto LAB_0c04fd58;
        }
        iVar9 = param_1[0x3d];
        if (iVar9 == 0x44d) {
          sStack_b4 = 8000;
          iStack_c0 = 0xd;
        }
        else {
          iStack_c0 = iVar9;
          if (iVar9 != 0x44e) {
            iStack_c0 = 0x11;
          }
          sStack_b4 = 12000;
          if (iVar9 != 0x44e) {
            sStack_b4 = 16000;
          }
          else {
            iStack_c0 = 0xf;
          }
        }
        iStack_110 = param_1[0x1c];
        if (iStack_110 < 1) {
          sVar7 = 0xcd;
        }
        else {
          iVar29 = 0;
          psVar31 = (short *)(iVar15 + iStack_c0 * 2);
          iVar15 = 0;
          do {
            psVar26 = psVar31 + -iStack_c0;
            do {
              while( true ) {
                psVar27 = psVar26 + 1;
                iVar30 = (int)*psVar26;
                psVar26 = psVar27;
                if (-0x800 < iVar30) break;
                iVar15 = iVar15 + -0x800;
                if (psVar31 == psVar27) goto LAB_0c04ed86;
              }
              iVar40 = iVar30;
              if (0x1ff < iVar30) {
                iVar40 = 0x200;
              }
              if (0 < iVar30) {
                iVar40 = iVar40 >> 1;
              }
              iVar15 = iVar15 + iVar40;
            } while (psVar31 != psVar27);
LAB_0c04ed86:
            iVar29 = iVar29 + 0x15;
            psVar31 = psVar31 + 0x15;
          } while (iVar29 != iStack_110 * 0x15);
          sVar7 = (short)(iVar15 / iStack_c0) * (short)iStack_110 + 0xcd;
        }
        iVar29 = (int)sStack_b4 * (int)sVar7 + 0x200 >> 10;
        iVar15 = (iStack_c4 * -2) / 3;
        if (iVar15 < iVar29) {
          iVar15 = iVar29;
        }
        if (iVar9 - 0x450U < 2) {
          iVar9 = 0x7fff;
          param_1[9] = (iVar15 * 3) / 5 + iStack_c4;
        }
        else {
          iVar9 = 0x7fff;
          param_1[9] = iVar15 + iStack_c4;
        }
      }
    }
    param_1[2] = iStack_110;
    param_1[3] = param_1[0x31];
    param_1[8] = (param_3 * 1000) / iStack_ec;
    if (iStack_f8 == 0x44d) {
      param_1[7] = 8000;
    }
    else {
      if (iStack_f8 == 0x44e) {
        iVar15 = 12000;
      }
      else {
        iVar15 = 16000;
      }
      param_1[7] = iVar15;
    }
    if (iVar37 == 0x3e9) {
      param_1[5] = 16000;
      param_1[6] = 16000;
    }
    else {
      param_1[5] = 16000;
      param_1[6] = 8000;
      if (iVar37 == 1000) {
        if (0x32 < iVar41) {
          uStack_d8 = (uint)((ulonglong)_FUN_0c04f10c * (ulonglong)(uint)(iStack_e8 * 0x10) >> 0x21)
          ;
        }
        if ((int)uStack_d8 < 8000) {
          iVar29 = param_1[7];
          param_1[5] = 12000;
          iVar15 = 12000;
          if (iVar29 < 0x2ee1) {
            iVar15 = iVar29;
          }
          param_1[7] = iVar15;
          if ((int)uStack_d8 < 7000) {
            if (7999 < iVar29) {
              iVar29 = 8000;
            }
            param_1[7] = iVar29;
            param_1[5] = 8000;
          }
        }
      }
    }
    param_1[0xf] = (uint)(iStack_108 == 0);
    iVar15 = iVar24 * 8;
    param_1[0x10] = iVar15;
    if ((iStack_f4 == 0) || (iStack_c8 < 2)) {
      if (iStack_108 == 0) {
        if (iVar37 == 0x3e9) goto LAB_0c04fc4a;
      }
      else if (iVar37 == 0x3e9) goto LAB_0c050084;
    }
    else {
      iVar15 = iVar15 - (iStack_c8 * 8 + 1);
      param_1[0x10] = iVar15;
      if (iVar37 == 0x3e9) {
        iVar15 = iVar15 + -0x14;
        param_1[0x10] = iVar15;
        if (iStack_108 == 0) {
LAB_0c04fc4a:
          iVar29 = (param_1[9] * param_3) / iStack_ec;
          if (iVar29 <= iVar15) {
            iVar15 = iVar29;
          }
          param_1[0x10] = iVar15;
        }
        else {
LAB_0c050084:
          iVar15 = isExtensible((iStack_ec * iVar15) / param_3,iStack_f8,
                                param_3 * 0x32 - iStack_ec == 0,iStack_108,param_1[0xd]);
          param_1[0x10] = (iVar15 * param_3) / iStack_ec;
        }
      }
    }
    if (bVar5) {
      iVar30 = iStack_ec >> 0x1f;
      iVar15 = iStack_ec / 400 + iVar30;
      iStack_a0 = 0;
      iVar40 = iStack_110 * ((param_1[0x2b] - param_1[0x1d]) + (iVar30 - iVar15));
      piVar12 = param_1 + 0x46;
      iVar29 = (int)piVar12 + iVar40 * 2;
      FUN_0c04dd74(iVar29,iVar29,0,0x7fff,*(undefined4 *)(iStack_ac + 4),iVar15 - iVar30,iStack_110,
                   *(undefined4 *)(iStack_ac + 0x34),iStack_ec);
      func_0x0c0c7e28(piVar12,0,iVar40 * 2);
      FUN_0c0672e8(iVar8,param_1 + 2,piVar12,param_1[0x2b],0,&iStack_a0,1,uVar25);
      iStack_110 = param_1[0x1c];
    }
    iVar8 = FUN_0c0672e8(iVar8,param_1 + 2,iVar23 + iVar22 * iStack_110 * 2,param_3,auStack_94,
                         &iStack_a8,0,uVar25);
    if (iVar8 != 0) {
      return -3;
    }
    iVar8 = param_1[0x39];
    if (iVar8 == 1000) {
      iVar15 = param_1[0x14];
      if (iVar15 == 8000) {
        iStack_f8 = 0x44d;
      }
      else if (iVar15 == 12000) {
        iStack_f8 = 0x44e;
      }
      else if (iVar15 == 16000) {
        iStack_f8 = 0x44f;
      }
    }
    if ((param_1[0x18] == 0) || (param_1[0x226] != 0)) {
      param_1[0x12] = 0;
      if (iStack_a8 == 0) goto LAB_0c04fbd2;
    }
    else {
      param_1[0x12] = 1;
      if (iStack_a8 == 0) {
LAB_0c04fbd2:
        param_1[0x227] = 0;
        iVar37 = 0;
        for (param_3 = param_1[0x24] / param_3; param_3 < 400; param_3 = param_3 * 2) {
          iVar37 = iVar37 + 1;
        }
        if (iVar8 == 1000) {
          bVar19 = ((char)iStack_f8 + -0x4d) * ' ' | ((char)iVar37 + -2) * '\b';
        }
        else if (iVar8 == 0x3ea) {
          bVar19 = (byte)(iVar37 << 3) |
                   (byte)((iStack_f8 - 0x44eU & ~((int)(iStack_f8 - 0x44eU) >> 0x1f)) << 5) | 0x80;
        }
        else {
          bVar19 = ((char)iVar37 + -2) * '\b' | (char)iStack_f8 * '\x10' | 0x60;
        }
        if (param_1[0x31] == 2) {
          bVar19 = bVar19 | 4;
        }
        *param_4 = bVar19;
        return 1;
      }
      iVar8 = param_1[0x31] * 0x28 + 0x14;
      iVar15 = ((iStack_114 * 4 - iVar8) * 0x1e0) / (48000 / iVar41 + 0xf0) + iVar8;
      if (iVar15 < 0) {
        iVar15 = iVar15 + 7;
      }
      iVar8 = ((iVar8 * (200 - iVar41) + param_1[0x28]) * 3) / 0xc80;
      iStack_c8 = iVar15 >> 3;
      if (iVar8 <= iVar15 >> 3) {
        iStack_c8 = iVar8;
      }
      if (param_1[0x31] * 8 + 4 < iStack_c8) {
        iStack_f4 = iStack_c8;
        if (iStack_c8 != 0) {
          iStack_f4 = 1;
        }
        if (0x100 < iStack_c8) {
          iStack_c8 = 0x101;
        }
      }
      else {
        iStack_f4 = 0;
        iStack_c8 = 0;
      }
      param_1[0x3f] = 1;
      iStack_d4 = 0;
    }
  }
  if (iStack_f8 < 0x450) {
    if (iStack_f8 < 0x44e) {
      if (iStack_f8 != 0x44d) goto LAB_0c04fbbe;
      uVar16 = 0xd;
    }
    else {
      uVar16 = 0x11;
    }
  }
  else if (iStack_f8 == 0x450) {
    uVar16 = 0x13;
  }
  else {
LAB_0c04fbbe:
    uVar16 = 0x15;
  }
  FUN_0c058394(iVar14,0x271c,uVar16);
  FUN_0c058394(iVar14,0x2718,param_1[0x31]);
  FUN_0c058394(iVar14,0xfa2,0xffffffff);
  if (param_1[0x39] == 1000) {
    iVar29 = param_1[0x1c];
    iStack_110 = uVar25 + (uVar25 & 1);
    iVar30 = (uVar25 & 1) + ((iVar29 * param_1[0x24]) / 400) * 2 + uVar25;
  }
  else {
    FUN_0c058394(iVar14,0xfa6,0);
    FUN_0c058394(iVar14,0x2712);
    iVar8 = param_1[0x39];
    if (iVar8 == 0x3e9) {
      if (param_1[0x25] != 0) {
        FUN_0c058394(iVar14,0xfa2,param_1[0x28] - param_1[9]);
        FUN_0c058394(iVar14,0xfb4,0);
        iVar8 = param_1[0x39];
        goto LAB_0c04fce2;
      }
      iVar29 = param_1[0x1c];
      iVar15 = param_1[0x24];
      iVar41 = (iVar29 * iVar15) / 400;
      iStack_110 = uVar25 + (uVar25 & 1);
      iVar30 = (uVar25 & 1) + iVar41 * 2 + uVar25;
    }
    else {
      if (param_1[0x25] != 0) {
        FUN_0c058394(iVar14,0xfa6,1);
        FUN_0c058394(iVar14,0xfb4,param_1[0x26]);
        FUN_0c058394(iVar14,0xfa2,param_1[0x28]);
        iVar8 = param_1[0x39];
      }
LAB_0c04fce2:
      iVar29 = param_1[0x1c];
      iVar15 = param_1[0x24];
      iVar41 = (iVar15 * iVar29) / 400;
      iStack_110 = (uVar25 & 1) + uVar25;
      iVar30 = (uVar25 & 1) + iVar41 * 2 + uVar25;
      if (iVar8 == 1000) goto LAB_0c04f01c;
    }
    if ((param_1[0x3a] != iVar8) && (0 < param_1[0x3a])) {
      func_0x0c0c79b0(iStack_110,
                      (int)param_1 + (iVar29 * ((param_1[0x2b] - iVar22) - iVar15 / 400) + 0x8c) * 2
                      ,iVar41 << 1);
      iVar29 = param_1[0x1c];
    }
  }
LAB_0c04f01c:
  iVar8 = param_1[0x2b];
  if (iVar29 * (iVar8 - iVar43) < 1) {
    func_0x0c0c79b0(param_1 + 0x46,iVar23 + iVar29 * (iVar43 - iVar8) * 2,iVar29 * iVar8 * 2);
  }
  else {
    iVar8 = iVar29 * ((iVar8 - param_3) - iVar22) * 2;
    func_0x0c0c7898(param_1 + 0x46,(int)param_1 + (iVar29 * param_3 + 0x8c) * 2,iVar8);
    func_0x0c0c79b0(iVar8 + 0x118 + (int)param_1,iVar23,iVar29 * iVar43 * 2);
  }
  if (((short)param_1[0x34] != 0x7fff) || (iVar9 != 0x7fff)) {
    FUN_0c04dd74(iVar23,iVar23,(int)(short)param_1[0x34],iVar9,*(undefined4 *)(iStack_ac + 4),
                 param_3,param_1[0x1c],*(undefined4 *)(iStack_ac + 0x34),param_1[0x24]);
  }
  iVar8 = param_1[0x39];
  *(short *)(param_1 + 0x34) = (short)iVar9;
  if (iVar8 == 0x3e9) {
    if (param_1[0x31] == 1) {
      if (iStack_104 < 24000) {
        iStack_104 = 24000;
      }
      iVar22 = (iStack_104 + -24000) * 2;
      if (0x3fff < iVar22) {
        iVar22 = 0x4000;
      }
      param_1[0x17] = iVar22;
      if (param_1[0x41] == 0) goto LAB_0c0502d4;
    }
    else if ((param_1[0x41] == 0) && (param_1[0x1c] == 2)) goto LAB_0c0502de;
    iVar37 = iStack_80 - (0x20 - LZCOUNT(uStack_78));
LAB_0c04fece:
    iVar37 = iVar37 + 0x25;
    if (iVar37 != iVar24 * 8 && iVar37 + iVar24 * -8 < 0 == SBORROW4(iVar37,iVar24 * 8)) {
      iVar22 = 0;
      uVar16 = 0x11;
      param_1[0x3f] = 0;
      iStack_f4 = 0;
      goto LAB_0c050552;
    }
    Hkc(auStack_94,iStack_f4,0xc);
LAB_0c04f114:
    if (iStack_f4 == 0) {
      iVar8 = param_1[0x39];
      goto LAB_0c04f120;
    }
    Hkc(auStack_94,iStack_d4,1);
    iVar8 = param_1[0x39];
    if (iVar8 == 0x3e9) {
      iVar22 = iVar24 - (LZCOUNT(uStack_78) + iStack_80 + -0xe >> 3);
      if (iStack_c8 <= iVar22) {
        iVar22 = iStack_c8;
      }
      if (iVar22 < 2) {
        iVar22 = 2;
      }
      FUN_0c05b094(auStack_94,iVar22 + -2,0x100);
      iVar8 = param_1[0x39];
    }
    else {
      iVar22 = iVar24 - (LZCOUNT(uStack_78) + iStack_80 + -0x19 >> 3);
      if (iStack_c8 <= iVar22) {
        iVar22 = iStack_c8;
      }
      if (iVar22 < 2) {
        iVar22 = 2;
      }
    }
LAB_0c04f12a:
    if (iVar8 == 0x3ea) {
      uVar16 = 0;
      goto LAB_0c050552;
    }
    if (iVar8 != 1000) {
      uVar16 = 0x11;
      goto LAB_0c050552;
    }
    uVar16 = 0x11;
    iVar37 = LZCOUNT(uStack_78) + iStack_80 + -0x19 >> 3;
    FUN_0c05b26c(auStack_94);
    iVar8 = iVar37;
  }
  else {
    if (iStack_104 < 24000) {
      iStack_104 = 24000;
    }
    iVar22 = (iStack_104 + -24000) * 2;
    if (0x3fff < iVar22) {
      iVar22 = 0x4000;
    }
    param_1[0x17] = iVar22;
    if (param_1[0x41] == 0) {
LAB_0c0502d4:
      if (param_1[0x1c] == 2) {
LAB_0c0502de:
        sVar7 = (short)param_1[0x32];
        iVar22 = param_1[0x17];
        if (sVar7 < 0x4000) {
LAB_0c050818:
          sVar6 = sVar7 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar22) goto LAB_0c04f0d8;
          if (sVar7 == 0x4000) {
            iVar37 = 0;
          }
          sVar6 = (short)iVar37;
          if (sVar7 != 0x4000) goto LAB_0c050818;
        }
        if ((short)iVar22 == 0x4000) {
          sVar7 = 0;
        }
        else {
          sVar7 = 0x7fff - (short)(iVar22 << 1);
        }
        iVar8 = param_1[0x24];
        psVar31 = *(short **)(iStack_ac + 0x34);
        iVar37 = *(int *)(iStack_ac + 4) / (48000 / iVar8);
        if (iVar37 < 1) {
          iVar37 = 0;
          goto LAB_0c0503a0;
        }
        iVar22 = 0;
        do {
          sVar1 = *(short *)(iVar23 + iVar22 * 4);
          sVar2 = *(short *)(iVar23 + 2 + iVar22 * 4);
          sVar4 = (short)((int)*psVar31 * (int)*psVar31 >> 0xf);
          sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar6 +
                                              (int)sVar4 * (int)sVar7 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(iVar23 + iVar22 * 4) = sVar1 - sVar4;
          *(short *)(iVar23 + 2 + iVar22 * 4) = sVar4 + sVar2;
          iVar22 = iVar22 + 1;
          psVar31 = psVar31 + 48000 / iVar8;
        } while (iVar37 != iVar22);
        for (; iVar37 < param_3; iVar37 = iVar37 + 1) {
LAB_0c0503a0:
          sVar6 = *(short *)(iVar23 + iVar37 * 4);
          sVar1 = *(short *)(iVar23 + 2 + iVar37 * 4);
          sVar2 = (short)((uint)((int)sVar7 * (int)(short)((int)sVar6 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(iVar23 + iVar37 * 4) = sVar6 - sVar2;
          *(short *)(iVar23 + 2 + iVar37 * 4) = sVar2 + sVar1;
        }
        iVar8 = param_1[0x39];
        *(short *)(param_1 + 0x32) = (short)param_1[0x17];
      }
    }
LAB_0c04f0d8:
    if (iVar8 != 0x3ea) {
      iVar37 = iStack_80 - (0x20 - LZCOUNT(uStack_78));
      if (iVar8 == 0x3e9) goto LAB_0c04fece;
      iVar37 = iVar37 + 0x11;
      if (iVar37 == iVar24 * 8 || iVar37 + iVar24 * -8 < 0 != SBORROW4(iVar37,iVar24 * 8))
      goto LAB_0c04f114;
LAB_0c04f120:
      iVar22 = 0;
      param_1[0x3f] = 0;
      iStack_f4 = 0;
      goto LAB_0c04f12a;
    }
    uVar16 = 0;
    iVar22 = 0;
    param_1[0x3f] = 0;
    iStack_f4 = 0;
LAB_0c050552:
    iVar8 = iVar24 - iVar22;
    app_demonstrate_data_init(auStack_94,iVar8);
    iVar37 = 0;
  }
  if (param_1[0x39] == 0x3e9) {
    iStack_9c = param_1[0x1a];
    iStack_a0 = param_1[0x19];
    FUN_0c058394(iVar14,0x272c,&iStack_a0);
  }
  else {
    FUN_0c058394(iVar14,0x272c,0);
  }
  if (iStack_f4 == 0) {
    FUN_0c058394(iVar14,0x271a,uVar16);
    iVar43 = param_1[0x39];
    if (iVar43 != 1000) goto LAB_0c04f19a;
    iVar14 = param_1[0x31];
    iVar8 = param_1[0x24] / param_3;
    if (iVar8 < 400) {
      iVar43 = iStack_80 - (0x20 - LZCOUNT(uStack_78));
      iVar23 = 1000;
      goto LAB_0c04f27a;
    }
    bVar19 = 0xf0;
    iVar43 = iStack_80 - (0x20 - LZCOUNT(uStack_78));
LAB_0c04ffe0:
    bVar19 = bVar19 | ((char)iStack_f8 + -0x4d) * ' ';
  }
  else {
    if (iStack_d4 != 0) {
      cVar36 = '\0';
      FUN_0c058394(iVar14,0x271a,0);
      FUN_0c058394(iVar14,0xfa6,0);
      FUN_0c058394(iVar14,0xfa2,0xffffffff);
      iVar43 = FUN_0c054b80(iVar14,iVar23,param_1[0x24] / 200,pbVar11 + iVar8,iVar22,0,iVar30);
      if (iVar43 < 0) {
        return -3;
      }
      FUN_0c058394(iVar14,0xfbf,&uStack_b0);
      FUN_0c058394(iVar14,0xfbc);
      FUN_0c058394(iVar14,0x271a,uVar16);
      iVar43 = param_1[0x39];
      if (iVar43 != 1000) {
LAB_0c04f19a:
        if ((param_1[0x3a] != iVar43) && (0 < param_1[0x3a])) {
          FUN_0c058394(iVar14,0xfbc);
          FUN_0c054b80(iVar14,iStack_110,param_1[0x24] / 400,&iStack_a0,2,0,iVar30);
          FUN_0c058394(iVar14,0x2712,0);
        }
        iVar43 = iStack_80 - (0x20 - LZCOUNT(uStack_78));
        if (iVar43 == iVar8 * 8 || iVar43 + iVar8 * -8 < 0 != SBORROW4(iVar43,iVar8 * 8)) {
          if (iStack_f4 == 0) {
            FUN_0c058394(iVar14,0xfa6,param_1[0x25]);
            iVar37 = FUN_0c054b80(iVar14,iVar23,param_3,0,iVar8,auStack_94,iVar30);
            if (iVar37 < 0) {
              return -3;
            }
            goto LAB_0c0504fe;
          }
          if (iStack_d4 == 0) {
            FUN_0c058394(iVar14,0xfa6,param_1[0x25]);
            iVar37 = FUN_0c054b80(iVar14,iVar23,param_3,0,iVar8,auStack_94,iVar30);
            if (iVar37 < 0) {
              return -3;
            }
            goto LAB_0c05042c;
          }
          iVar37 = param_1[0x25];
          if ((param_1[0x39] == 0x3e9) && (iVar37 != 0)) {
            FUN_0c058394(iVar14,0xfa2,param_1[0x28] - param_1[9]);
            iVar37 = param_1[0x25];
          }
          FUN_0c058394(iVar14,0xfa6,iVar37);
          iVar37 = FUN_0c054b80(iVar14,iVar23,param_3,0,iVar8,auStack_94,iVar30);
          if (iVar37 < 0) {
            return -3;
          }
          iVar23 = param_1[0x39];
          if ((iVar23 == 0x3e9) && (param_1[0x25] != 0)) {
            func_0x0c0c7898(pbVar11 + iVar37,pbVar11 + iVar8,iVar22);
            iVar23 = param_1[0x39];
          }
          iVar43 = iStack_80 - (0x20 - LZCOUNT(uStack_78));
        }
        else {
          if ((iStack_f4 != 0) && (iStack_d4 == 0)) goto LAB_0c05042c;
          iVar23 = param_1[0x39];
        }
        goto LAB_0c04f266;
      }
      iVar8 = param_1[0x24] / param_3;
      iVar14 = param_1[0x31];
      iVar43 = iStack_80 - (0x20 - LZCOUNT(uStack_78));
      iVar23 = 1000;
      if (iVar8 < 400) goto LAB_0c04f27a;
LAB_0c04ffda:
      bVar19 = (cVar36 + -2) * '\b';
      goto LAB_0c04ffe0;
    }
    FUN_0c058394(iVar14,0x271a,uVar16);
    iVar43 = param_1[0x39];
    if (iVar43 != 1000) goto LAB_0c04f19a;
LAB_0c05042c:
    iVar43 = param_1[0x24] / 200;
    iVar9 = param_1[0x24] / 400;
    FUN_0c058394(iVar14,0xfbc);
    FUN_0c058394(iVar14,0x271a,0);
    FUN_0c058394(iVar14,0x2712,0);
    FUN_0c058394(iVar14,0xfa6,0);
    FUN_0c058394(iVar14,0xfa2,0xffffffff);
    iStack_110 = iVar8;
    if (param_1[0x39] == 0x3e9) {
      app_demonstrate_data_init(auStack_94,iVar37);
      iStack_110 = iVar37;
    }
    iVar8 = param_3 - iVar43;
    FUN_0c054b80(iVar14,iVar23 + param_1[0x1c] * (iVar8 - iVar9) * 2,iVar9,&iStack_a0,2,0,iVar30);
    iVar8 = FUN_0c054b80(iVar14,iVar23 + iVar8 * param_1[0x1c] * 2,iVar43,pbVar11 + iStack_110,
                         iVar22,0,iVar30);
    if (iVar8 < 0) {
      return -3;
    }
    FUN_0c058394(iVar14,0xfbf,&uStack_b0);
LAB_0c0504fe:
    iVar23 = param_1[0x39];
    iVar43 = iStack_80 - (0x20 - LZCOUNT(uStack_78));
LAB_0c04f266:
    iVar14 = param_1[0x31];
    iVar8 = param_1[0x24] / param_3;
    if (iVar8 < 400) {
LAB_0c04f27a:
      iVar9 = 0;
      do {
        iVar8 = iVar8 * 2;
        iVar9 = iVar9 + 1;
      } while (iVar8 < 400);
    }
    else {
      iVar9 = 0;
    }
    cVar36 = (char)iVar9;
    if (iVar23 == 1000) goto LAB_0c04ffda;
    if (iVar23 == 0x3ea) {
      bVar19 = (byte)(iVar9 << 3) |
               (byte)((iStack_f8 - 0x44eU & ~((int)(iStack_f8 - 0x44eU) >> 0x1f)) << 5) | 0x80;
    }
    else {
      bVar19 = (cVar36 + -2) * '\b' | (char)iStack_f8 * '\x10' | 0x60;
    }
  }
  if (iVar14 == 2) {
    bVar19 = bVar19 | 4;
  }
  *param_4 = bVar19;
  param_1[0x227] = uStack_b0 ^ uStack_78;
  if (iStack_f0 == 0) {
    iVar8 = param_1[0x39];
  }
  else {
    iVar8 = 0x3ea;
  }
  param_1[0x3a] = iVar8;
  param_1[0x3c] = param_3;
  param_1[0x3b] = param_1[0x31];
  param_1[0x40] = 0;
  if (iVar43 == iVar24 * 8 || iVar43 + iVar24 * -8 < 0 != SBORROW4(iVar43,iVar24 * 8)) {
    if (((param_1[0x39] == 1000) && (iStack_f4 == 0)) && (2 < iVar37)) {
      pbVar11 = param_4 + iVar37 + 1;
      do {
        pbVar11 = pbVar11 + -1;
        if (*pbVar11 != 0) break;
        iVar37 = iVar37 + -1;
      } while (iVar37 != 2);
    }
  }
  else {
    iVar37 = 1;
    param_4[1] = 0;
    param_1[0x227] = 0;
  }
  iVar8 = param_1[0x25];
  iVar37 = iVar22 + 1 + iVar37;
joined_r0x0c04e67c:
  if (iVar8 != 0) {
    return iVar37;
  }
  iVar37 = FUN_0c04dcb0(param_4,iVar37,iStack_114);
  if (iVar37 != 0) {
    return -3;
  }
  return iStack_114;
LAB_0c05011a:
  uVar25 = 0;
  param_1[0x3d] = iVar43;
  goto LAB_0c04ea1a;
}


