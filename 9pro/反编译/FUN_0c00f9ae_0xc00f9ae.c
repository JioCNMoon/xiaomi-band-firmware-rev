// FUN_0c00f9ae @ 0xc00f9ae  (thumb)

int FUN_0c00f9ae(void)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  byte bVar13;
  int iVar14;
  undefined4 uVar15;
  char cVar16;
  byte bVar17;
  byte bVar18;
  undefined2 uVar19;
  int iVar20;
  uint uVar21;
  short *psVar22;
  int *piVar24;
  int iVar25;
  int iVar26;
  short *psVar27;
  undefined4 uVar28;
  byte bVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  char cVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int unaff_r8;
  int iVar38;
  int unaff_r10;
  int iVar39;
  int iVar40;
  int iVar41;
  bool bVar42;
  int in_stack_0000002c;
  int in_stack_00000030;
  byte *in_stack_00000034;
  int in_stack_00000038;
  int iStack0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  int iStack00000048;
  int iStack0000004c;
  int iStack00000050;
  int iStack00000054;
  int iStack00000058;
  int iStack0000005c;
  uint uStack00000068;
  int iStack0000006c;
  int iStack00000078;
  int iStack0000007c;
  int iStack00000080;
  short sStack0000008c;
  uint in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int in_stack_000000a8;
  int in_stack_000000c0;
  uint in_stack_000000c8;
  int in_stack_00000140;
  undefined4 in_stack_00000144;
  undefined4 in_stack_00000160;
  short *psVar23;
  
  miwear_algo_service();
  *(undefined4 *)(unaff_r10 + 0x8c) = 0xffffffff;
  if ((*(int *)(unaff_r10 + 0x70) == 2) && (*(int *)(unaff_r10 + 0x78) != 1)) {
    sVar6 = FUN_0c00f760(in_stack_00000030);
    iVar20 = *(int *)(unaff_r10 + 0xa4);
    iVar41 = *(int *)(unaff_r10 + 0x90);
    sVar7 = sVar6;
    if (iVar20 == -1000) goto LAB_0c00fba0;
LAB_0c00f9d6:
    sVar6 = sVar7;
    if (iVar20 == -1) {
      iVar20 = (iVar41 * in_stack_0000002c * 8) / unaff_r8;
    }
  }
  else {
    iVar20 = *(int *)(unaff_r10 + 0xa4);
    sVar6 = 0;
    iVar41 = *(int *)(unaff_r10 + 0x90);
    sVar7 = 0;
    if (iVar20 != -1000) goto LAB_0c00f9d6;
LAB_0c00fba0:
    iVar20 = *(int *)(unaff_r10 + 0x70) * iVar41 + (iVar41 * 0x3c) / unaff_r8;
  }
  iVar9 = *(int *)(unaff_r10 + 0x94);
  iVar39 = iVar41 / unaff_r8;
  *(int *)(unaff_r10 + 0xa0) = iVar20;
  if (iVar9 == 0) {
    iVar37 = (iVar41 * 0xc) / unaff_r8;
    iVar20 = iVar20 * 0xc;
    if (iVar20 < 0) {
      iVar20 = iVar20 + 7;
    }
    iVar14 = (iVar37 / 2 + (iVar20 >> 3)) / iVar37;
    if (in_stack_0000002c <= iVar14) {
      iVar14 = in_stack_0000002c;
    }
    iVar37 = iVar14 * iVar37;
    if (iVar14 < 1) {
      iVar14 = 1;
    }
    iVar20 = (iVar37 * 8) / 0xc;
    *(int *)(unaff_r10 + 0xa0) = iVar20;
    in_stack_0000002c = iVar14;
  }
  if (((in_stack_0000002c < 3) || (iVar20 + iVar39 * -0x18 < 0 != SBORROW4(iVar20,iVar39 * 0x18)))
     || ((iVar39 < 0x32 && ((iVar39 * in_stack_0000002c < 300 || (iVar20 < 0x960)))))) {
    iVar41 = *(int *)(unaff_r10 + 0xf4);
    iVar20 = *(int *)(unaff_r10 + 0xe4);
    if (iVar41 == 0) {
      iVar41 = 0x44d;
    }
    if (iVar20 == 0) {
      if (iVar39 < 0x65) {
        if (0x10 < iVar39) {
          bVar29 = 0;
          bVar18 = 0;
          goto LAB_0c010caa;
        }
        if (in_stack_00000140 != 1) {
LAB_0c010788:
          if (iVar39 == 10) {
            bVar29 = 5;
            iVar39 = 0x32;
            bVar18 = 3;
            goto LAB_0c010caa;
          }
        }
LAB_0c010790:
        if (0x44e < iVar41) {
          iVar41 = 0x44f;
        }
        bVar18 = iVar39 < 0xd;
        iVar20 = 1000;
        bVar29 = 0;
        if (iVar39 == 0xc) {
          iVar39 = 0x19;
        }
        else {
          iVar39 = 0x10;
        }
        iVar9 = *(int *)(unaff_r10 + 0xc4);
        goto LAB_0c00fa64;
      }
LAB_0c00fa40:
      bVar18 = 0;
      bVar29 = 0;
      bVar17 = 0;
      if (iVar41 == 0x44e) {
LAB_0c010f22:
        bVar29 = bVar17;
        iVar41 = 0x44d;
      }
      bVar17 = 0x4e;
      if (399 < iVar39) {
        bVar17 = 0;
      }
      iVar9 = *(int *)(unaff_r10 + 0xc4);
      if (iVar39 < 400) {
        iVar20 = 0x3ea;
        goto LAB_0c00fa64;
      }
LAB_0c010b4c:
      bVar17 = bVar17 | (byte)((iVar41 - 0x44eU & ~((int)(iVar41 - 0x44eU) >> 0x1f)) << 5) | 0x80;
    }
    else {
      if (100 < iVar39) goto LAB_0c00fa40;
      if (iVar39 == 0x19) {
        if (iVar20 != 1000) {
          bVar18 = 1;
          iVar39 = 0x32;
LAB_0c010f7c:
          bVar29 = 0;
          goto LAB_0c00fb52;
        }
        bVar29 = 0;
        bVar18 = 0;
LAB_0c010caa:
        if (0x44e < iVar41) {
          iVar41 = 0x44f;
        }
        iVar20 = 1000;
      }
      else {
        if (0x10 < iVar39) {
          bVar18 = 0;
          bVar29 = 0;
          if (iVar20 != 1000) goto LAB_0c010f7c;
          goto LAB_0c010caa;
        }
        if (in_stack_00000140 == 1) goto LAB_0c010790;
        if (iVar20 == 1000) goto LAB_0c010788;
        bVar18 = 3;
        bVar29 = (byte)(0x32 / iVar39);
        iVar39 = 0x32;
LAB_0c00fb52:
        if (iVar20 == 0x3ea) {
          bVar17 = bVar29;
          if (iVar41 == 0x44e) goto LAB_0c010f22;
        }
        else if (iVar20 == 0x3e9) {
          if (iVar41 < 0x450) {
            iVar41 = 0x450;
          }
          iVar9 = *(int *)(unaff_r10 + 0xc4);
          goto LAB_0c00fa64;
        }
      }
      iVar9 = *(int *)(unaff_r10 + 0xc4);
LAB_0c00fa64:
      cVar34 = '\0';
      do {
        cVar16 = cVar34;
        iVar39 = iVar39 * 2;
        cVar34 = cVar16 + '\x01';
      } while (iVar39 < 400);
      if (iVar20 == 1000) {
        bVar17 = (cVar16 + -1) * '\b' | ((char)iVar41 + -0x4d) * ' ';
      }
      else {
        if (iVar20 == 0x3ea) {
          bVar17 = (cVar16 + '\x01') * '\b';
          goto LAB_0c010b4c;
        }
        bVar17 = (cVar16 + -1) * '\b' | (char)iVar41 * '\x10' | 0x60;
      }
    }
    if (iVar9 == 2) {
      bVar13 = 4;
    }
    else {
      bVar13 = 0;
    }
    *in_stack_00000034 = bVar17 | bVar18 | bVar13;
    if (bVar18 < 2) {
      if (in_stack_0000002c < 1) {
        in_stack_0000002c = 1;
      }
      iVar41 = 1;
    }
    else {
      if (in_stack_0000002c < 2) {
        in_stack_0000002c = 2;
      }
      iVar41 = 2;
      if (bVar18 == 3) {
        in_stack_00000034[1] = bVar29;
      }
    }
    iVar9 = *(int *)(unaff_r10 + 0x94);
    goto joined_r0x0c010758;
  }
  iStack00000058 = iVar39 * in_stack_0000002c;
  iVar38 = *(int *)(unaff_r10 + 0x70);
  iVar25 = iVar39 + -0x32;
  iVar14 = iVar20 - iVar25 * (iVar38 * 0x28 + 0x14);
  iVar26 = *(int *)(unaff_r10 + 0x2c);
  iVar40 = *(int *)(unaff_r10 + 0x28);
  uStack00000068 = iStack00000058 * 8;
  iVar37 = iVar14;
  if (iVar9 == 0) {
    iVar37 = iVar14 - iVar14 / 0xc;
  }
  iVar30 = iVar40 * 0xc + 0x14;
  iVar35 = iVar26 + 0x5a;
  if (*(int *)(unaff_r10 + 0x7c) == 0xbb9) {
    iStack0000005c = 0x7f;
    iVar31 = *(int *)(unaff_r10 + 0x78);
    iVar36 = *(int *)(unaff_r10 + 0x6c);
    if (iVar31 == -1000) goto LAB_0c010c4e;
LAB_0c00fc64:
    if (iVar38 == 2) {
      iVar14 = iVar20 - iVar25 * (iVar31 * 0x28 + 0x14);
      *(int *)(unaff_r10 + 0xc4) = iVar31;
    }
    else {
LAB_0c00fc6c:
      *(int *)(unaff_r10 + 0xc4) = iVar38;
      iVar31 = iVar38;
    }
  }
  else {
    if (*(int *)(unaff_r10 + 0x7c) == 0xbba) {
      iVar36 = *(int *)(unaff_r10 + 0x6c);
      iStack0000005c = 0;
    }
    else if (*(int *)(unaff_r10 + 0x8c) < 0) {
      iVar36 = *(int *)(unaff_r10 + 0x6c);
      if (iVar36 == 0x800) {
        iStack0000005c = 0x73;
      }
      else {
        iStack0000005c = 0x30;
      }
    }
    else {
      iStack0000005c = *(int *)(unaff_r10 + 0x8c) * 0x147 >> 8;
      iVar36 = *(int *)(unaff_r10 + 0x6c);
      if ((iVar36 == 0x801) && (0x72 < iStack0000005c)) {
        iStack0000005c = 0x73;
      }
    }
    iVar31 = *(int *)(unaff_r10 + 0x78);
    if (iVar31 != -1000) goto LAB_0c00fc64;
LAB_0c010c4e:
    if (iVar38 != 2) goto LAB_0c00fc6c;
    iVar37 = (iVar35 * iVar37) / 100;
    iVar14 = 23000;
    if (*(int *)(unaff_r10 + 0xc4) != 2) {
      iVar14 = 25000;
    }
    if (iVar14 < iVar37 - (iVar37 * iVar40) / iVar30) {
      iVar37 = 100;
      iVar31 = 2;
    }
    else {
      iVar37 = 0x3c;
      iVar31 = 1;
    }
    *(int *)(unaff_r10 + 0xc4) = iVar31;
    iVar14 = iVar20 - iVar37 * iVar25;
  }
  if (iVar9 == 0) {
    iStack0000004c = iVar14 - iVar14 / 0xc;
    if (iVar36 != 0x803) goto LAB_0c00fc92;
LAB_0c010a6e:
    iVar37 = *(int *)(unaff_r10 + 0xe8);
    *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
  }
  else {
    iStack0000004c = iVar14;
    if (iVar36 == 0x803) goto LAB_0c010a6e;
LAB_0c00fc92:
    iVar32 = *(int *)(unaff_r10 + 0x88);
    if (iVar32 == -1000) {
      iStack00000050 =
           (int)((ulonglong)((longlong)(short)(0x7fff - sVar6) * 16000) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)sVar6 * 16000) >> 0x10) * 2;
      iVar37 = *(int *)(unaff_r10 + 0xe8);
      iStack00000050 =
           iStack00000050 +
           (iStack0000005c * iStack0000005c *
            (((int)((ulonglong)((longlong)(short)(0x7fff - sVar6) * 64000) >> 0x10) * 2 +
             (int)((ulonglong)((longlong)sVar6 * 36000) >> 0x10) * 2) - iStack00000050) >> 0xe);
      if (iVar36 == 0x800) {
        iStack00000050 = iStack00000050 + 8000;
      }
      if (iVar37 == 0x3ea) {
        iStack00000050 = iStack00000050 + -4000;
      }
      else if (0 < iVar37) {
        iStack00000050 = iStack00000050 + 4000;
      }
      iVar36 = (iVar35 * iStack0000004c) / 100;
      uVar8 = 0x3ea;
      if (iVar36 - (iVar36 * iVar40) / iVar30 < iStack00000050) {
        uVar8 = 1000;
      }
      *(undefined4 *)(unaff_r10 + 0xe4) = uVar8;
      if (*(int *)(unaff_r10 + 0x30) != 0) {
        iVar32 = 0x80 - iStack0000005c;
        iVar36 = iVar32 >> 4;
        if (iVar36 < iVar40) {
          iVar32 = 1000;
        }
        if (iVar36 < iVar40) {
          *(int *)(unaff_r10 + 0xe4) = iVar32;
        }
      }
      *(int *)(unaff_r10 + 0x38) = *(int *)(unaff_r10 + 0xb8);
      if (*(int *)(unaff_r10 + 0xb8) != 0) {
        iVar36 = iStack0000005c;
        if (100 < iStack0000005c) {
          iVar36 = 1000;
        }
        if (100 < iStack0000005c) {
          *(int *)(unaff_r10 + 0xe4) = iVar36;
        }
      }
      iVar36 = 6000;
      if (0x32 < iVar39) {
        iVar36 = 9000;
      }
      if (in_stack_0000002c < (unaff_r8 * iVar36) / (iVar41 << 3)) {
        *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
        goto LAB_0c00fcc4;
      }
      iVar32 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar37 = *(int *)(unaff_r10 + 0xe8);
      *(int *)(unaff_r10 + 0xe4) = iVar32;
    }
    if ((iVar32 != 0x3ea) && (unaff_r8 < iVar41 / 100)) {
      *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
    }
  }
LAB_0c00fcc4:
  if (*(int *)(unaff_r10 + 0xb0) == 0) {
    iStack00000050 = 0;
    iStack0000004c = iStack00000050;
    iStack0000006c = iStack00000050;
    if (iVar37 < 1) {
      iVar36 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar36 = *(int *)(unaff_r10 + 0xe4);
      if (iVar36 == 0x3ea) goto LAB_0c0112b6;
      if (iVar37 == 0x3ea) {
        iStack0000006c = 1;
        iStack0000004c = 1;
      }
    }
  }
  else {
    *(undefined4 *)(unaff_r10 + 0xe4) = 0x3ea;
    if (iVar37 < 1) {
LAB_0c00fcde:
      iStack0000004c = 0;
      iStack00000050 = 0;
      iStack0000006c = 0;
      iVar36 = 0x3ea;
    }
    else {
LAB_0c0112b6:
      iVar36 = iVar37;
      if (iVar37 == 0x3ea) {
        iStack0000004c = 0;
        iStack00000050 = 0;
        iStack0000006c = 0;
      }
      else {
        if (unaff_r8 < iVar41 / 100) goto LAB_0c00fcde;
        *(int *)(unaff_r10 + 0xe4) = iVar37;
        iStack00000050 = 1;
        iStack0000006c = 0;
        iStack0000004c = 1;
      }
    }
  }
  iVar32 = in_stack_00000038 + unaff_r10;
  if (((iVar31 == 1) && (*(int *)(unaff_r10 + 0xec) == 2)) && (*(int *)(unaff_r10 + 0x44) == 0)) {
    if (iVar36 != 0x3ea) {
      uVar8 = 0;
      if (iVar37 != 0x3ea) {
        *(undefined4 *)(unaff_r10 + 0xc4) = 2;
        iVar14 = iVar20 + iVar25 * -100;
        uVar8 = 1;
      }
      goto LAB_0c00fcf4;
    }
    if (iVar9 == 0) goto LAB_0c00fcfa;
    iStack0000003c = (iVar14 * iVar35) / 100;
LAB_0c010f46:
    if (iVar26 < 5) {
      iStack0000003c = (iStack0000003c * 9) / 10;
    }
    bVar5 = false;
    in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
LAB_0c010a82:
    if (iVar38 == 2) {
      bVar42 = *(int *)(unaff_r10 + 0x78) != 1;
      piVar12 = (int *)0x3c0263b4;
      if (bVar42) {
        piVar12 = (int *)0x3c026480;
      }
      piVar24 = (int *)0x3c0264a0;
      if (!bVar42) {
        piVar24 = (int *)0x3c0263d4;
      }
    }
    else {
      piVar12 = (int *)0x3c0263b4;
      piVar24 = (int *)0x3c0263d4;
    }
    iStack0000005c = iStack0000005c * iStack0000005c;
    iVar25 = *piVar12 + (iStack0000005c * (*piVar24 - *piVar12) >> 0xe);
    iVar14 = piVar12[1] + (iStack0000005c * (piVar24[1] - piVar12[1]) >> 0xe);
    iVar40 = piVar12[2] + (iStack0000005c * (piVar24[2] - piVar12[2]) >> 0xe);
    iVar37 = piVar12[3] + (iStack0000005c * (piVar24[3] - piVar12[3]) >> 0xe);
    iVar38 = piVar12[4] + (iStack0000005c * (piVar24[4] - piVar12[4]) >> 0xe);
    iVar9 = piVar12[5] + (iStack0000005c * (piVar24[5] - piVar12[5]) >> 0xe);
    iVar26 = piVar12[6] + (iStack0000005c * (piVar24[6] - piVar12[6]) >> 0xe);
    iVar20 = piVar12[7] + (iStack0000005c * (piVar24[7] - piVar12[7]) >> 0xe);
    if (in_stack_00000038 == 0) {
      iVar30 = *(int *)(unaff_r10 + 0xf8);
      if (0x450 < iVar30) {
        iVar20 = -iVar20;
      }
      if (iStack0000003c < iVar20 + iVar26) {
        if (0x44f < iVar30) {
          iVar9 = -iVar9;
        }
        if (iStack0000003c < iVar9 + iVar38) {
          if (0x44e < iVar30) {
            iVar37 = -iVar37;
          }
          if (iStack0000003c < iVar37 + iVar40) {
            if (0x44d < iVar30) {
              iVar14 = -iVar14;
            }
            if (iVar25 + iVar14 <= iStack0000003c) {
              iVar20 = 0x44e;
              goto LAB_0c010b40;
            }
            iVar20 = 0x44d;
            *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
            *(undefined4 *)(unaff_r10 + 0xf8) = 0x44d;
          }
          else {
            iVar20 = 0x44f;
            *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
            *(undefined4 *)(unaff_r10 + 0xf8) = 0x44f;
          }
          goto LAB_0c00fd6a;
        }
        iVar20 = 0x450;
      }
      else {
        iVar20 = 0x451;
      }
      *(int *)(unaff_r10 + 0xf4) = iVar20;
      *(int *)(unaff_r10 + 0xf8) = iVar20;
      if ((iVar36 != 0x3ea) && (*(int *)(unaff_r10 + 0x58) == 0)) {
        iVar20 = 0x44f;
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
      }
    }
    else {
      if (iStack0000003c < iVar26) {
        if (iStack0000003c < iVar38) {
          if (iStack0000003c < iVar40) {
            iVar20 = 0x44e;
            if (iStack0000003c < iVar25) {
              iVar20 = 0x44d;
            }
          }
          else {
            iVar20 = 0x44f;
          }
        }
        else {
          iVar20 = 0x450;
        }
      }
      else {
        iVar20 = 0x451;
      }
LAB_0c010b40:
      *(int *)(unaff_r10 + 0xf4) = iVar20;
      *(int *)(unaff_r10 + 0xf8) = iVar20;
    }
  }
  else {
    uVar8 = 0;
LAB_0c00fcf4:
    *(undefined4 *)(unaff_r10 + 0x44) = uVar8;
    if (iVar9 == 0) {
LAB_0c00fcfa:
      iVar14 = iVar14 - iVar14 / 0xc;
    }
    iStack0000003c = (iVar14 * iVar35) / 100;
    if (iVar36 - 1000U < 2) {
      if (iVar26 < 2) {
        iStack0000003c = (iStack0000003c * 4) / 5;
      }
      iStack0000003c = iStack0000003c - (iStack0000003c * iVar40) / (iVar40 * 6 + 10);
    }
    else {
      if (iVar36 == 0x3ea) goto LAB_0c010f46;
      iStack0000003c = iStack0000003c - (iStack0000003c * iVar40) / iVar30;
    }
    if (iVar37 == 0x3ea) {
      FUN_0c0286a0(iVar32,*(undefined4 *)(unaff_r10 + 0xb4),&stack0x000000ac);
      iVar36 = *(int *)(unaff_r10 + 0xe4);
      bVar5 = true;
      if (iVar36 == 0x3ea) {
        in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
        iVar38 = *(int *)(unaff_r10 + 0x70);
        iVar41 = *(int *)(unaff_r10 + 0x90);
        goto LAB_0c010a82;
      }
      iVar41 = *(int *)(unaff_r10 + 0x90);
    }
    else {
      bVar5 = false;
    }
    in_stack_00000038 = *(int *)(unaff_r10 + 0x100);
    if ((in_stack_00000038 != 0) || (*(int *)(unaff_r10 + 0x54) != 0)) {
      iVar38 = *(int *)(unaff_r10 + 0x70);
      goto LAB_0c010a82;
    }
    iVar20 = *(int *)(unaff_r10 + 0xf4);
  }
LAB_0c00fd6a:
  if (*(int *)(unaff_r10 + 0x84) < iVar20) {
    *(int *)(unaff_r10 + 0xf4) = *(int *)(unaff_r10 + 0x84);
  }
  if (*(int *)(unaff_r10 + 0x80) != -1000) {
    *(int *)(unaff_r10 + 0xf4) = *(int *)(unaff_r10 + 0x80);
  }
  if ((iVar36 == 0x3ea) || (14999 < (int)uStack00000068)) {
    if (iVar41 < 0x5dc1) {
      iVar20 = *(int *)(unaff_r10 + 0xf4);
      if (iVar20 < 0x451) {
        if (iVar41 < 0x3e81) {
          if (iVar20 != 0x450) goto LAB_0c00fdba;
          goto LAB_0c010a10;
        }
      }
      else {
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x450;
        if (iVar41 < 0x3e81) {
LAB_0c010a10:
          *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
          if (iVar41 < 0x2ee1) goto LAB_0c010a22;
        }
      }
    }
  }
  else {
    iVar20 = 0x44f;
    if (*(int *)(unaff_r10 + 0xf4) < 0x450) {
      iVar20 = *(int *)(unaff_r10 + 0xf4);
    }
    *(int *)(unaff_r10 + 0xf4) = iVar20;
    if ((iVar41 < 0x5dc1) && (iVar41 < 0x3e81)) {
LAB_0c00fdba:
      if (iVar41 < 0x2ee1) {
        if (iVar20 == 0x44f) {
LAB_0c010a22:
          *(undefined4 *)(unaff_r10 + 0xf4) = 0x44e;
          if (8000 < iVar41) goto LAB_0c00fddc;
        }
        else if ((8000 < iVar41) || (iVar20 != 0x44e)) goto LAB_0c00fddc;
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
      }
    }
  }
LAB_0c00fddc:
  uVar21 = *(uint *)(unaff_r10 + 0x30);
  if ((uVar21 != 0) && (uVar21 = *(uint *)(unaff_r10 + 0x28), uVar21 != 0)) {
    if (iVar36 == 0x3ea) {
      uVar21 = 0;
    }
    else {
      uVar10 = uVar21;
      if (0x18 < (int)uVar21) {
        uVar10 = 0x19;
      }
      iVar41 = *(int *)(unaff_r10 + 0x34);
      iVar9 = *(int *)(unaff_r10 + 0xf4);
      iVar20 = 0x7d - uVar10;
      if (iVar41 == 1) {
        iVar41 = iVar9;
        if (5 < (int)uVar21) {
          while (iStack0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar20 * (*(int *)(iVar41 * 8 + 0x3c024124) -
                                  *(int *)(iVar41 * 8 + 0x3c024128))) * 0x28f) >> 0x10)) {
            if (iVar41 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar41 + -1;
            iVar41 = iVar41 + -1;
          }
          goto LAB_0c00fe64;
        }
        uVar21 = (uint)((int)((ulonglong)
                              ((longlong)
                               (iVar20 * (*(int *)((iVar9 + -0x44d) * 8 + 0x3c02638c) -
                                         *(int *)(((iVar9 + -0x44d) * 2 + 1) * 4 + 0x3c02638c))) *
                              0x28f) >> 0x10) < iStack0000003c);
      }
      else if ((int)uVar21 < 6) {
        if (iVar41 == 0) {
          iVar41 = *(int *)((iVar9 + -0x44d) * 8 + 0x3c02638c) +
                   *(int *)(((iVar9 + -0x44d) * 2 + 1) * 4 + 0x3c02638c);
        }
        else {
          iVar41 = *(int *)((iVar9 + -0x44d) * 8 + 0x3c02638c);
        }
        uVar21 = (uint)((int)((ulonglong)((longlong)(iVar20 * iVar41) * 0x28f) >> 0x10) <
                       iStack0000003c);
      }
      else {
        iVar37 = iVar9;
        if (iVar41 == 0) {
          while (iStack0000003c <=
                 (int)((ulonglong)
                       ((longlong)
                        (iVar20 * (*(int *)(iVar37 * 8 + 0x3c024124) +
                                  *(int *)(iVar37 * 8 + 0x3c024128))) * 0x28f) >> 0x10)) {
            if (iVar37 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar37 + -1;
            iVar37 = iVar37 + -1;
          }
        }
        else {
          while (iStack0000003c <=
                 (int)((ulonglong)((longlong)(iVar20 * *(int *)(iVar37 * 8 + 0x3c024124)) * 0x28f)
                      >> 0x10)) {
            if (iVar37 < 0x44e) goto LAB_0c011566;
            *(int *)(unaff_r10 + 0xf4) = iVar37 + -1;
            iVar37 = iVar37 + -1;
          }
        }
LAB_0c00fe64:
        uVar21 = 1;
      }
    }
  }
LAB_0c00fe66:
  *(uint *)(unaff_r10 + 0x34) = uVar21;
  miwear_algo_service();
  iVar20 = *(int *)(unaff_r10 + 0xe4);
  if (iVar20 == 0x3ea) {
    iStack00000048 = *(int *)(unaff_r10 + 0xf4);
    if (iStack00000048 == 0x44e) {
      *(undefined4 *)(unaff_r10 + 0xf4) = 0x44f;
      if (*(int *)(unaff_r10 + 0xb0) != 0) {
LAB_0c0107e8:
        *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
LAB_0c0107f0:
        iStack00000048 = 0x44d;
        goto LAB_0c0107f6;
      }
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      iVar41 = (int)((ulonglong)((longlong)iStack00000054 * 0x51eb851f) >> 0x20);
      iVar9 = iStack00000054 / 0x32;
      if ((iVar9 < unaff_r8) || (iVar41 = (iStack00000054 * 3) / 0x32, iVar41 < unaff_r8))
      goto LAB_0c0108a8;
      iStack00000048 = 0x44f;
    }
    else {
      if (*(int *)(unaff_r10 + 0xb0) != 0) goto LAB_0c0107e8;
LAB_0c0107f6:
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      iVar41 = iStack00000054 >> 0x1f;
      iVar9 = iStack00000054 / 0x32;
      if (iVar9 < unaff_r8) goto LAB_0c0108a8;
LAB_0c01080e:
      iVar37 = iStack00000054 * 3;
      iVar14 = iVar37 / 0x32;
      if (iVar14 < unaff_r8) {
        if (iVar20 != 1000) goto LAB_0c0108a8;
        goto LAB_0c010886;
      }
    }
    if (*(int *)(unaff_r10 + 0xfc) == 0) {
      if (iVar20 != 0x3ea) goto LAB_0c010d18;
      iStack00000080 = in_stack_0000002c;
      iStack0000007c = *(int *)(unaff_r10 + 0xa0);
      iStack0000004c = 0;
      iStack00000078 = 0;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      if (iVar20 != 0x3ea) {
        iStack0000006c = 1;
        bVar5 = true;
        goto LAB_0c00ff02;
      }
      iStack0000004c = 0;
      iStack00000080 = in_stack_0000002c;
      iStack0000007c = *(int *)(unaff_r10 + 0xa0);
      iStack0000006c = 1;
      iStack00000078 = 0;
      bVar5 = true;
    }
  }
  else {
    if (*(int *)(unaff_r10 + 0xb0) == 0) {
      iStack00000048 = *(int *)(unaff_r10 + 0xf4);
      if (iVar20 != 1000) {
        if (iVar20 == 0x3e9) {
          if (0x44f < iStack00000048) goto LAB_0c0107f6;
          goto LAB_0c01127e;
        }
LAB_0c00feae:
        iStack00000054 = *(int *)(unaff_r10 + 0x90);
        iVar41 = iStack00000054 >> 0x1f;
        iVar9 = iStack00000054 / 0x32;
        if (iVar9 < unaff_r8) {
          if (iVar20 != 1000) goto LAB_0c0108a8;
          goto LAB_0c00fed2;
        }
        goto LAB_0c01080e;
      }
      if (iStack00000048 < 0x450) goto LAB_0c00feae;
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      *(undefined4 *)(unaff_r10 + 0xe4) = 0x3e9;
      iVar41 = (int)((ulonglong)((longlong)iStack00000054 * 0x51eb851f) >> 0x20);
      iVar9 = iStack00000054 / 0x32;
      if ((iVar9 < unaff_r8) ||
         (iVar41 = iStack00000054 * 3 >> 0x1f, (iStack00000054 * 3) / 0x32 < unaff_r8))
      goto LAB_0c0108a8;
      if (*(int *)(unaff_r10 + 0xfc) == 0) goto LAB_0c010d18;
LAB_0c00fef8:
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000006c = 1;
      bVar5 = true;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0xf4) = 0x44d;
      if (iVar20 == 1000) {
        iStack00000048 = 0x44d;
        goto LAB_0c00feae;
      }
      if (iVar20 != 0x3e9) goto LAB_0c0107f0;
      iStack00000048 = 0x44d;
LAB_0c01127e:
      *(undefined4 *)(unaff_r10 + 0xe4) = 1000;
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      iVar41 = iStack00000054 >> 0x1f;
      iVar9 = iStack00000054 / 0x32;
LAB_0c00fed2:
      iVar37 = iStack00000054 * 3;
      iVar14 = iVar37 / 0x32;
      if (iVar14 < unaff_r8) {
LAB_0c010886:
        if ((iStack00000054 << 1) / 0x19 == unaff_r8) {
          iVar9 = (iStack00000054 / 0x19 + (iStack00000054 >> 0x1f)) - iVar41;
        }
        else {
          iVar41 = iVar37 * 0x51eb851f;
          if (iVar37 / 0x19 == unaff_r8) {
            iVar9 = iVar14;
          }
        }
LAB_0c0108a8:
        iVar20 = unaff_r8 / iVar9;
        if (iVar20 == 2) {
          iVar39 = 3;
        }
        else {
          iVar39 = iVar20 << 1;
        }
        if (((*(int *)(unaff_r10 + 0x94) == 0) && (*(int *)(unaff_r10 + 0xa4) != -1)) &&
           (iVar9 = (*(int *)(unaff_r10 + 0xa0) * 3) / ((iStack00000054 * 0x18) / (iVar20 * iVar9)),
           iVar9 <= in_stack_00000140)) {
          in_stack_00000140 = iVar9;
        }
        iVar9 = (in_stack_00000140 - iVar39) / iVar20;
        if (0x4fa < iVar9) {
          iVar9 = 0x4fb;
        }
        iVar39 = iVar9 * iVar20 + iVar20 + in_stack_00000044;
        iVar39 = iVar39 + (300U - iVar39 & 299);
        FUN_0c00ed40(iVar39,iVar41);
        uVar28 = *(undefined4 *)(unaff_r10 + 0x88);
        iVar41 = *(int *)(unaff_r10 + 0x44);
        *(undefined4 *)(unaff_r10 + 0x88) = *(undefined4 *)(unaff_r10 + 0xe4);
        uVar8 = *(undefined4 *)(unaff_r10 + 0x80);
        *(undefined4 *)(unaff_r10 + 0x80) = *(undefined4 *)(unaff_r10 + 0xf4);
        uVar15 = *(undefined4 *)(unaff_r10 + 0x78);
        *(undefined4 *)(unaff_r10 + 0x78) = *(undefined4 *)(unaff_r10 + 0xc4);
        if (iVar41 == 0) {
          *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
        }
        else {
          *(undefined4 *)(unaff_r10 + 0x78) = 1;
        }
        if (0 < iVar20) {
          iVar37 = iVar20 + -1;
          if (iStack00000050 == 0) {
            iVar14 = 0;
            do {
              *(undefined4 *)(unaff_r10 + 0x44) = 0;
              *(uint *)(unaff_r10 + 0x898) = (uint)(iVar14 < iVar37);
              iVar25 = FUN_0c00f938();
              iVar14 = iVar14 + 1;
              if (iVar25 < 0) {
                return -3;
              }
              iVar25 = gh3x2x_calcu_fifowtm(iVar39,in_stack_00000044);
              in_stack_00000044 = in_stack_00000044 + iVar9 + 1;
              if (iVar25 < 0) {
                return -3;
              }
            } while (iVar20 != iVar14);
          }
          else {
            iVar14 = 0;
            do {
              *(undefined4 *)(unaff_r10 + 0x44) = 0;
              iVar25 = iVar37;
              if (iVar14 == iVar37) {
                iVar25 = 0x3ea;
              }
              if (iVar14 == iVar37) {
                *(int *)(unaff_r10 + 0x88) = iVar25;
              }
              *(uint *)(unaff_r10 + 0x898) = (uint)(iVar14 < iVar37);
              iVar25 = FUN_0c00f938();
              iVar14 = iVar14 + 1;
              if (iVar25 < 0) {
                return -3;
              }
              iVar25 = gh3x2x_calcu_fifowtm(iVar39,in_stack_00000044);
              in_stack_00000044 = in_stack_00000044 + iVar9 + 1;
              if (iVar25 < 0) {
                return -3;
              }
            } while (iVar20 != iVar14);
          }
        }
        iVar20 = FUN_0c00edd4(iVar39,0,iVar20,in_stack_00000034);
        if (iVar20 < 0) {
          return -3;
        }
        *(undefined4 *)(unaff_r10 + 0x88) = uVar28;
        *(undefined4 *)(unaff_r10 + 0x80) = uVar8;
        *(undefined4 *)(unaff_r10 + 0x78) = uVar15;
        *(int *)(unaff_r10 + 0x44) = iVar41;
        return iVar20;
      }
      if (*(int *)(unaff_r10 + 0xfc) != 0) goto LAB_0c00fef8;
LAB_0c010d18:
      if (iStack0000004c == 0) {
        iStack00000078 = iStack0000004c;
        iStack0000007c = *(int *)(unaff_r10 + 0xa0);
        iStack00000080 = in_stack_0000002c;
        goto LAB_0c00ff7a;
      }
    }
LAB_0c00ff02:
    iVar41 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
    iStack0000007c = *(int *)(unaff_r10 + 0xa0);
    iVar20 = ((in_stack_0000002c * 4 - iVar41) * 0x1e0) / (48000 / iVar39 + 0xf0) + iVar41;
    if (iVar20 < 0) {
      iVar20 = iVar20 + 7;
    }
    iVar41 = ((iVar41 * (200 - iVar39) + iStack0000007c) * 3) / 0xc80;
    iStack00000078 = iVar20 >> 3;
    if (iVar41 <= iVar20 >> 3) {
      iStack00000078 = iVar41;
    }
    if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < iStack00000078) {
      iStack0000004c = iStack00000078;
      if (iStack00000078 != 0) {
        iStack0000004c = 1;
      }
      if (0x100 < iStack00000078) {
        iStack00000078 = 0x101;
      }
      iStack00000080 = in_stack_0000002c - iStack00000078;
    }
    else {
      iStack00000078 = 0;
      iStack00000080 = in_stack_0000002c;
      iStack0000004c = 0;
    }
  }
LAB_0c00ff7a:
  pbVar11 = in_stack_00000034 + 1;
  iVar9 = in_stack_0000002c + -1;
  FUN_0c01c160(&stack0x000000ac,pbVar11,iVar9);
  iVar41 = *(int *)(unaff_r10 + 0x70);
  iVar37 = in_stack_00000040 + unaff_r8;
  uVar21 = in_stack_00000044 + (in_stack_00000044 & 1) + iVar41 * iVar37 * 2;
  iVar20 = in_stack_00000044 + (in_stack_00000044 & 1);
  func_0x0c034bec(iVar20,unaff_r10 +
                         (iVar41 * (*(int *)(unaff_r10 + 0xac) - in_stack_00000040) + 0x8c) * 2,
                  in_stack_00000040 * iVar41 * 2);
  if (*(int *)(unaff_r10 + 0xe4) == 0x3ea) {
    iVar41 = FUN_0c02c55c(0x3c);
    iVar41 = iVar41 << 8;
  }
  else {
    iVar41 = *(int *)(iVar32 + 8);
  }
  iVar41 = (int)((uint6)((int6)(iVar41 - *(int *)(unaff_r10 + 0xcc)) * 0x3d7 +
                        (int6)*(int *)(unaff_r10 + 0xcc) * 0x10000) >> 0x10);
  *(int *)(unaff_r10 + 0xcc) = iVar41;
  sVar7 = brainpoolP256r1(iVar41 >> 8);
  if (*(int *)(unaff_r10 + 0x6c) == 0x800) {
    iVar14 = (sVar7 * 0x9a7) / (*(int *)(unaff_r10 + 0x90) / 1000);
    in_stack_000000a0 = iVar14 * -0x1d7 + 0x10000000;
    in_stack_000000a4 = (iVar14 * 0x1d7 + -0x10000000) * 2;
    iVar41 = in_stack_000000a0 >> 6;
    lVar3 = (longlong)iVar41 *
            (longlong)
            (int)(((uint)((longlong)iVar14 * (longlong)iVar14) >> 0x10) +
                  (int)((ulonglong)((longlong)iVar14 * (longlong)iVar14) >> 0x20) * 0x10000 +
                 -0x800000);
    in_stack_00000098 = ((uint)lVar3 >> 0x10) + (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    in_stack_0000009c =
         ((uint)((longlong)iVar41 * (longlong)iVar41) >> 0x10) +
         (int)((ulonglong)((longlong)iVar41 * (longlong)iVar41) >> 0x20) * 0x10000;
    in_stack_000000a8 = in_stack_000000a0;
    if (*(int *)(unaff_r10 + 0x70) == 1) {
      sensor_accel_uncal(in_stack_00000030,&stack0x000000a0,&stack0x00000098,unaff_r10 + 0xd4);
    }
    else {
      FUN_0c026b90();
    }
  }
  else {
    iVar41 = *(int *)(unaff_r10 + 0x70);
    uVar10 = 0x1f - LZCOUNT(*(int *)(unaff_r10 + 0x90) / 9);
    if (0 < iVar41) {
      iVar26 = iVar20 + in_stack_00000040 * iVar41 * 2;
      iVar25 = (1 << (uVar10 & 0xff)) >> 1;
      iVar38 = 0;
      iVar14 = unaff_r10;
      do {
        iVar40 = 0;
        iVar30 = 0;
        do {
          while( true ) {
            iVar35 = *(short *)(in_stack_00000030 + iVar40) * 0x4000 - *(int *)(iVar14 + 0xd4);
            iVar31 = iVar35 - *(int *)(iVar14 + 0xd8);
            *(int *)(iVar14 + 0xd4) = (iVar25 + iVar35 >> (uVar10 & 0xff)) + *(int *)(iVar14 + 0xd4)
            ;
            iVar36 = iVar31 + 0x2000;
            *(int *)(iVar14 + 0xd8) = (iVar25 + iVar31 >> (uVar10 & 0xff)) + *(int *)(iVar14 + 0xd8)
            ;
            iVar35 = iVar36 >> 0xe;
            if (iVar36 < 0x20000000) break;
            iVar30 = iVar30 + 1;
            *(undefined2 *)(iVar26 + iVar40) = 0x7fff;
            iVar40 = iVar40 + iVar41 * 2;
            if (unaff_r8 == iVar30) goto LAB_0c0100b8;
          }
          if (iVar35 < -0x7fff) {
            uVar19 = 0x8001;
          }
          else {
            uVar19 = (undefined2)iVar35;
          }
          iVar30 = iVar30 + 1;
          *(undefined2 *)(iVar26 + iVar40) = uVar19;
          iVar40 = iVar40 + iVar41 * 2;
        } while (unaff_r8 != iVar30);
LAB_0c0100b8:
        iVar38 = iVar38 + 1;
        iVar26 = iVar26 + 2;
        in_stack_00000030 = in_stack_00000030 + 2;
        iVar14 = iVar14 + 8;
      } while (iVar41 != iVar38);
    }
  }
  iVar41 = *(int *)(unaff_r10 + 0xe4);
  if (iVar41 == 0x3ea) {
    iVar14 = 0x7fff;
  }
  else {
    iVar14 = (iStack0000007c * unaff_r8) / (iStack00000054 << 3);
    if (iStack00000080 <= iVar14) {
      iVar14 = iStack00000080;
    }
    iVar14 = iVar39 * (iVar14 + -1);
    iStack0000007c = iVar14 * 8;
    if (iVar41 == 0x3e9) {
      iStack00000054 = *(int *)(unaff_r10 + 0x90);
      in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
      iStack0000007c =
           FUN_0c00f2e0(iStack0000007c,iStack00000048,unaff_r8 * 0x32 - iStack00000054 == 0,
                        in_stack_00000038);
      iVar25 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = iStack0000007c;
      if (iVar25 != 0) goto LAB_0c01012a;
      uVar10 = iStack0000007c + iVar14 * -8;
      uVar33 = (int)(uVar10 * 0x10000) >> 0x1a;
      if (0x1d < ((uVar33 & 0xffff) + 0xf & 0xffff)) goto LAB_0c0111a0;
      sVar7 = (short)(((int)(((uVar10 & 0xffff) + (uVar33 & 0xffff) * -0x400) * 0x100000) >> 0x14)
                     << 4);
      iVar14 = (int)(short)((short)((int)sVar7 *
                                    (int)(short)((short)((int)sVar7 *
                                                         (int)(short)((short)(sVar7 * 0x27dc >> 0xf)
                                                                     + 0x39e3) >> 0xf) + 0x5914) >>
                                   0xf) + 0x3fff);
      if ((int)(-uVar33 - 2) < 1) {
        iVar14 = iVar14 << (uVar33 + 2 & 0xff);
      }
      else {
        iVar14 = iVar14 >> (-uVar33 - 2 & 0xff);
      }
      iVar14 = (int)(short)(0x7fff - (short)(iVar14 >> 1));
LAB_0c0111a4:
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    else {
      iVar25 = *(int *)(unaff_r10 + 0x104);
      *(int *)(unaff_r10 + 0x24) = iStack0000007c;
      if (iVar25 == 0) {
        iStack00000054 = *(int *)(unaff_r10 + 0x90);
        iVar14 = 0x7fff;
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
      }
      else {
        iStack00000054 = *(int *)(unaff_r10 + 0x90);
        in_stack_00000038 = *(int *)(unaff_r10 + 0x94);
LAB_0c01012a:
        if ((in_stack_00000038 == 0) || (*(int *)(unaff_r10 + 0xb0) != 0)) {
LAB_0c0111a0:
          iVar14 = 0x7fff;
          goto LAB_0c0111a4;
        }
        iVar14 = *(int *)(unaff_r10 + 0xf4);
        if (iVar14 == 0x44d) {
          sStack0000008c = 8000;
          iStack00000080 = 0xd;
        }
        else {
          iStack00000080 = iVar14;
          if (iVar14 != 0x44e) {
            iStack00000080 = 0x11;
          }
          sStack0000008c = 12000;
          if (iVar14 != 0x44e) {
            sStack0000008c = 16000;
          }
          else {
            iStack00000080 = 0xf;
          }
        }
        in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
        if (in_stack_00000030 < 1) {
          sVar7 = 0xcd;
        }
        else {
          iVar26 = 0;
          psVar27 = (short *)(iVar25 + iStack00000080 * 2);
          iVar25 = 0;
          do {
            psVar22 = psVar27 + -iStack00000080;
            do {
              while( true ) {
                psVar23 = psVar22 + 1;
                iVar38 = (int)*psVar22;
                psVar22 = psVar23;
                if (-0x800 < iVar38) break;
                iVar25 = iVar25 + -0x800;
                if (psVar27 == psVar23) goto LAB_0c0101d2;
              }
              iVar40 = iVar38;
              if (0x1ff < iVar38) {
                iVar40 = 0x200;
              }
              if (0 < iVar38) {
                iVar40 = iVar40 >> 1;
              }
              iVar25 = iVar25 + iVar40;
            } while (psVar27 != psVar23);
LAB_0c0101d2:
            iVar26 = iVar26 + 0x15;
            psVar27 = psVar27 + 0x15;
          } while (iVar26 != in_stack_00000030 * 0x15);
          sVar7 = (short)(iVar25 / iStack00000080) * (short)in_stack_00000030 + 0xcd;
        }
        iVar26 = (int)sStack0000008c * (int)sVar7 + 0x200 >> 10;
        iVar25 = (iStack0000007c * -2) / 3;
        if (iVar25 < iVar26) {
          iVar25 = iVar26;
        }
        if (iVar14 - 0x450U < 2) {
          iVar14 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = (iVar25 * 3) / 5 + iStack0000007c;
        }
        else {
          iVar14 = 0x7fff;
          *(int *)(unaff_r10 + 0x24) = iVar25 + iStack0000007c;
        }
      }
    }
    *(int *)(unaff_r10 + 8) = in_stack_00000030;
    *(undefined4 *)(unaff_r10 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc4);
    *(int *)(unaff_r10 + 0x20) = (unaff_r8 * 1000) / iStack00000054;
    if (iStack00000048 == 0x44d) {
      *(undefined4 *)(unaff_r10 + 0x1c) = 8000;
    }
    else {
      if (iStack00000048 == 0x44e) {
        uVar8 = 12000;
      }
      else {
        uVar8 = 16000;
      }
      *(undefined4 *)(unaff_r10 + 0x1c) = uVar8;
    }
    if (iVar41 == 0x3e9) {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 16000;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x14) = 16000;
      *(undefined4 *)(unaff_r10 + 0x18) = 8000;
      if (iVar41 == 1000) {
        if (0x32 < iVar39) {
          uStack00000068 = (uint)(iStack00000058 * 0x10) / 3;
        }
        if ((int)uStack00000068 < 8000) {
          iVar26 = *(int *)(unaff_r10 + 0x1c);
          *(undefined4 *)(unaff_r10 + 0x14) = 12000;
          iVar25 = 12000;
          if (iVar26 < 0x2ee1) {
            iVar25 = iVar26;
          }
          *(int *)(unaff_r10 + 0x1c) = iVar25;
          if ((int)uStack00000068 < 7000) {
            if (7999 < iVar26) {
              iVar26 = 8000;
            }
            *(int *)(unaff_r10 + 0x1c) = iVar26;
            *(undefined4 *)(unaff_r10 + 0x14) = 8000;
          }
        }
      }
    }
    *(uint *)(unaff_r10 + 0x3c) = (uint)(in_stack_00000038 == 0);
    iVar25 = iVar9 * 8;
    *(int *)(unaff_r10 + 0x40) = iVar25;
    if ((iStack0000004c == 0) || (iStack00000078 < 2)) {
      if (in_stack_00000038 == 0) {
        if (iVar41 == 0x3e9) goto LAB_0c011096;
      }
      else if (iVar41 == 0x3e9) goto LAB_0c0114d0;
    }
    else {
      iVar25 = iVar25 - (iStack00000078 * 8 + 1);
      *(int *)(unaff_r10 + 0x40) = iVar25;
      if (iVar41 == 0x3e9) {
        iVar25 = iVar25 + -0x14;
        *(int *)(unaff_r10 + 0x40) = iVar25;
        if (in_stack_00000038 == 0) {
LAB_0c011096:
          iVar26 = (*(int *)(unaff_r10 + 0x24) * unaff_r8) / iStack00000054;
          if (iVar26 <= iVar25) {
            iVar25 = iVar26;
          }
          *(int *)(unaff_r10 + 0x40) = iVar25;
        }
        else {
LAB_0c0114d0:
          iVar25 = FUN_0c00f2e0((iStack00000054 * iVar25) / unaff_r8,iStack00000048,
                                unaff_r8 * 0x32 - iStack00000054 == 0,in_stack_00000038);
          *(int *)(unaff_r10 + 0x40) = (iVar25 * unaff_r8) / iStack00000054;
        }
      }
    }
    if (bVar5) {
      in_stack_000000a0 = 0;
      in_stack_00000030 =
           in_stack_00000030 *
           ((*(int *)(unaff_r10 + 0xac) - *(int *)(unaff_r10 + 0x74)) - iStack00000054 / 400);
      iVar26 = unaff_r10 + 0x118;
      iVar25 = iVar26 + in_stack_00000030 * 2;
      FUN_0c00f1c0(iVar25,iVar25,0,0x7fff);
      func_0x0c034bd4(iVar26,0,in_stack_00000030 * 2);
      FUN_0c02874c(iVar32,unaff_r10 + 8,iVar26,*(undefined4 *)(unaff_r10 + 0xac));
      in_stack_00000030 = *(int *)(unaff_r10 + 0x70);
    }
    iVar25 = FUN_0c02874c(iVar32,unaff_r10 + 8,iVar20 + in_stack_00000040 * in_stack_00000030 * 2);
    if (iVar25 != 0) {
      return -3;
    }
    iVar25 = *(int *)(unaff_r10 + 0xe4);
    if (iVar25 == 1000) {
      iVar26 = *(int *)(unaff_r10 + 0x50);
      if (iVar26 == 8000) {
        iStack00000048 = 0x44d;
      }
      else if (iVar26 == 12000) {
        iStack00000048 = 0x44e;
      }
      else if (iVar26 == 16000) {
        iStack00000048 = 0x44f;
      }
    }
    if ((*(int *)(unaff_r10 + 0x60) == 0) || (*(int *)(unaff_r10 + 0x898) != 0)) {
      *(undefined4 *)(unaff_r10 + 0x48) = 0;
      if (in_stack_00000098 == 0) goto LAB_0c01101e;
    }
    else {
      *(undefined4 *)(unaff_r10 + 0x48) = 1;
      if (in_stack_00000098 == 0) {
LAB_0c01101e:
        *(undefined4 *)(unaff_r10 + 0x89c) = 0;
        iVar41 = 0;
        for (iVar20 = *(int *)(unaff_r10 + 0x90) / unaff_r8; iVar20 < 400; iVar20 = iVar20 * 2) {
          iVar41 = iVar41 + 1;
        }
        if (iVar25 == 1000) {
          bVar18 = ((char)iStack00000048 + -0x4d) * ' ' | ((char)iVar41 + -2) * '\b';
        }
        else if (iVar25 == 0x3ea) {
          bVar18 = (byte)(iVar41 << 3) |
                   (byte)((iStack00000048 - 0x44eU & ~((int)(iStack00000048 - 0x44eU) >> 0x1f)) << 5
                         ) | 0x80;
        }
        else {
          bVar18 = ((char)iVar41 + -2) * '\b' | (char)iStack00000048 * '\x10' | 0x60;
        }
        if (*(int *)(unaff_r10 + 0xc4) == 2) {
          bVar18 = bVar18 | 4;
        }
        *in_stack_00000034 = bVar18;
        return 1;
      }
      iVar25 = *(int *)(unaff_r10 + 0xc4) * 0x28 + 0x14;
      iVar26 = ((in_stack_0000002c * 4 - iVar25) * 0x1e0) / (48000 / iVar39 + 0xf0) + iVar25;
      if (iVar26 < 0) {
        iVar26 = iVar26 + 7;
      }
      iVar39 = ((iVar25 * (200 - iVar39) + *(int *)(unaff_r10 + 0xa0)) * 3) / 0xc80;
      iStack00000078 = iVar26 >> 3;
      if (iVar39 <= iVar26 >> 3) {
        iStack00000078 = iVar39;
      }
      if (*(int *)(unaff_r10 + 0xc4) * 8 + 4 < iStack00000078) {
        iStack0000004c = iStack00000078;
        if (iStack00000078 != 0) {
          iStack0000004c = 1;
        }
        if (0x100 < iStack00000078) {
          iStack00000078 = 0x101;
        }
      }
      else {
        iStack0000004c = 0;
        iStack00000078 = 0;
      }
      *(undefined4 *)(unaff_r10 + 0xfc) = 1;
      iStack0000006c = 0;
    }
  }
  miwear_algo_service();
  miwear_algo_service();
  miwear_algo_service();
  if (*(int *)(unaff_r10 + 0xe4) == 1000) {
    iVar38 = *(int *)(unaff_r10 + 0x70);
  }
  else {
    miwear_algo_service();
    miwear_algo_service();
    iVar39 = *(int *)(unaff_r10 + 0xe4);
    if (iVar39 == 0x3e9) {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        iVar39 = *(int *)(unaff_r10 + 0xe4);
        goto LAB_0c01112e;
      }
      iVar38 = *(int *)(unaff_r10 + 0x70);
      iVar25 = *(int *)(unaff_r10 + 0x90);
      iVar26 = iVar38 * iVar25;
    }
    else {
      if (*(int *)(unaff_r10 + 0x94) != 0) {
        miwear_algo_service();
        miwear_algo_service();
        miwear_algo_service();
        iVar39 = *(int *)(unaff_r10 + 0xe4);
      }
LAB_0c01112e:
      iVar38 = *(int *)(unaff_r10 + 0x70);
      iVar25 = *(int *)(unaff_r10 + 0x90);
      iVar26 = iVar25 * iVar38;
      if (iVar39 == 1000) goto LAB_0c010468;
    }
    in_stack_00000030 = (uVar21 & 1) + uVar21;
    if ((*(int *)(unaff_r10 + 0xe8) != iVar39) && (0 < *(int *)(unaff_r10 + 0xe8))) {
      func_0x0c034bec(in_stack_00000030,
                      unaff_r10 +
                      (iVar38 * ((*(int *)(unaff_r10 + 0xac) - in_stack_00000040) - iVar25 / 400) +
                      0x8c) * 2,iVar26 / 400 << 1);
      iVar38 = *(int *)(unaff_r10 + 0x70);
    }
  }
LAB_0c010468:
  iVar39 = *(int *)(unaff_r10 + 0xac);
  if (iVar38 * (iVar39 - iVar37) < 1) {
    func_0x0c034bec(unaff_r10 + 0x118,iVar20 + iVar38 * (iVar37 - iVar39) * 2,iVar38 * iVar39 * 2);
  }
  else {
    iVar39 = iVar38 * ((iVar39 - unaff_r8) - in_stack_00000040) * 2;
    func_0x0c034bdc(unaff_r10 + 0x118,unaff_r10 + (iVar38 * unaff_r8 + 0x8c) * 2,iVar39);
    func_0x0c034bec(iVar39 + 0x118 + unaff_r10,iVar20,iVar38 * iVar37 * 2);
  }
  if ((*(short *)(unaff_r10 + 0xd0) != 0x7fff) || (iVar14 != 0x7fff)) {
    FUN_0c00f1c0(iVar20,iVar20,(int)*(short *)(unaff_r10 + 0xd0),iVar14);
  }
  iVar39 = *(int *)(unaff_r10 + 0xe4);
  *(short *)(unaff_r10 + 0xd0) = (short)iVar14;
  if (iVar39 == 0x3e9) {
    if (*(int *)(unaff_r10 + 0xc4) == 1) {
      if (iStack0000003c < 24000) {
        iStack0000003c = 24000;
      }
      iVar37 = (iStack0000003c + -24000) * 2;
      if (0x3fff < iVar37) {
        iVar37 = 0x4000;
      }
      *(int *)(unaff_r10 + 0x5c) = iVar37;
      if (*(int *)(unaff_r10 + 0x104) == 0) goto LAB_0c011720;
    }
    else if ((*(int *)(unaff_r10 + 0x104) == 0) && (*(int *)(unaff_r10 + 0x70) == 2))
    goto LAB_0c01172a;
    iVar20 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c01131a:
    iVar20 = iVar20 + 0x25;
    if (iVar20 != iVar9 * 8 && iVar20 + iVar9 * -8 < 0 == SBORROW4(iVar20,iVar9 * 8)) {
      iVar20 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000004c = 0;
      goto LAB_0c01199e;
    }
    FUN_0c01c36c(&stack0x000000ac,iStack0000004c,0xc);
LAB_0c010560:
    if (iStack0000004c == 0) {
      iVar39 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c01056c;
    }
    FUN_0c01c36c(&stack0x000000ac,iStack0000006c,1);
    iVar39 = *(int *)(unaff_r10 + 0xe4);
    if (iVar39 == 0x3e9) {
      iVar20 = iVar9 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (iStack00000078 <= iVar20) {
        iVar20 = iStack00000078;
      }
      if (iVar20 < 2) {
        iVar20 = 2;
      }
      FUN_0c01c4f8(&stack0x000000ac,iVar20 + -2,0x100);
      iVar39 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar20 = iVar9 - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (iStack00000078 <= iVar20) {
        iVar20 = iStack00000078;
      }
      if (iVar20 < 2) {
        iVar20 = 2;
      }
    }
LAB_0c010576:
    if ((iVar39 == 0x3ea) || (iVar39 != 1000)) goto LAB_0c01199e;
    iVar41 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    bes_nand_markbad(&stack0x000000ac);
    iVar39 = iVar41;
  }
  else {
    if (iStack0000003c < 24000) {
      iStack0000003c = 24000;
    }
    iVar37 = (iStack0000003c + -24000) * 2;
    if (0x3fff < iVar37) {
      iVar37 = 0x4000;
    }
    *(int *)(unaff_r10 + 0x5c) = iVar37;
    if (*(int *)(unaff_r10 + 0x104) == 0) {
LAB_0c011720:
      if (*(int *)(unaff_r10 + 0x70) == 2) {
LAB_0c01172a:
        sVar7 = *(short *)(unaff_r10 + 200);
        iVar37 = *(int *)(unaff_r10 + 0x5c);
        if (sVar7 < 0x4000) {
LAB_0c011c64:
          sVar6 = sVar7 * -2 + 0x7fff;
        }
        else {
          if (0x3fff < iVar37) goto LAB_0c010524;
          if (sVar7 == 0x4000) {
            iVar41 = 0;
          }
          sVar6 = (short)iVar41;
          if (sVar7 != 0x4000) goto LAB_0c011c64;
        }
        if ((short)iVar37 == 0x4000) {
          sVar7 = 0;
        }
        else {
          sVar7 = 0x7fff - (short)(iVar37 << 1);
        }
        iVar39 = 48000 / *(int *)(unaff_r10 + 0x90);
        psVar27 = *(short **)(in_stack_00000094 + 0x34);
        iVar41 = *(int *)(in_stack_00000094 + 4) / iVar39;
        if (iVar41 < 1) {
          iVar41 = 0;
          goto LAB_0c0117ec;
        }
        iVar37 = 0;
        do {
          sVar1 = *(short *)(iVar20 + iVar37 * 4);
          sVar2 = *(short *)(iVar20 + 2 + iVar37 * 4);
          sVar4 = (short)((int)*psVar27 * (int)*psVar27 >> 0xf);
          sVar4 = (short)((uint)((int)(short)((int)(short)(0x7fff - sVar4) * (int)sVar6 +
                                              (int)sVar4 * (int)sVar7 >> 0xf) *
                                 (int)(short)((int)sVar1 - (int)sVar2 >> 1) * 2) >> 0x10);
          *(short *)(iVar20 + iVar37 * 4) = sVar1 - sVar4;
          *(short *)(iVar20 + 2 + iVar37 * 4) = sVar4 + sVar2;
          iVar37 = iVar37 + 1;
          psVar27 = psVar27 + iVar39;
        } while (iVar41 != iVar37);
        for (; iVar41 < unaff_r8; iVar41 = iVar41 + 1) {
LAB_0c0117ec:
          sVar6 = *(short *)(iVar20 + iVar41 * 4);
          sVar1 = *(short *)(iVar20 + 2 + iVar41 * 4);
          sVar2 = (short)((uint)((int)sVar7 * (int)(short)((int)sVar6 - (int)sVar1 >> 1) * 2) >>
                         0x10);
          *(short *)(iVar20 + iVar41 * 4) = sVar6 - sVar2;
          *(short *)(iVar20 + 2 + iVar41 * 4) = sVar2 + sVar1;
        }
        iVar39 = *(int *)(unaff_r10 + 0xe4);
        *(short *)(unaff_r10 + 200) = (short)*(undefined4 *)(unaff_r10 + 0x5c);
      }
    }
LAB_0c010524:
    if (iVar39 != 0x3ea) {
      iVar20 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      if (iVar39 == 0x3e9) goto LAB_0c01131a;
      iVar20 = iVar20 + 0x11;
      if (iVar20 == iVar9 * 8 || iVar20 + iVar9 * -8 < 0 != SBORROW4(iVar20,iVar9 * 8))
      goto LAB_0c010560;
LAB_0c01056c:
      iVar20 = 0;
      *(undefined4 *)(unaff_r10 + 0xfc) = 0;
      iStack0000004c = 0;
      goto LAB_0c010576;
    }
    iVar20 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    iStack0000004c = 0;
LAB_0c01199e:
    iVar39 = iVar9 - iVar20;
    FUN_0c01c6b4(&stack0x000000ac,iVar39);
    iVar41 = 0;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    in_stack_000000a4 = *(int *)(unaff_r10 + 0x68);
    in_stack_000000a0 = *(int *)(unaff_r10 + 100);
    miwear_algo_service();
  }
  else {
    miwear_algo_service();
  }
  if (iStack0000004c == 0) {
    miwear_algo_service();
    iVar37 = *(int *)(unaff_r10 + 0xe4);
    if (iVar37 != 1000) goto LAB_0c0105e6;
    iVar37 = *(int *)(unaff_r10 + 0xc4);
    iVar39 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar39 < 400) {
      iVar25 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar14 = 1000;
      goto LAB_0c0106c6;
    }
    bVar18 = 0xf0;
    iVar25 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c01142c:
    bVar18 = bVar18 | ((char)iStack00000048 + -0x4d) * ' ';
  }
  else {
    if (iStack0000006c != 0) {
      cVar34 = '\0';
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar37 = miwear_inject();
      if (iVar37 < 0) {
        return -3;
      }
      miwear_algo_service();
      miwear_algo_service();
      miwear_algo_service();
      iVar37 = *(int *)(unaff_r10 + 0xe4);
      if (iVar37 != 1000) {
LAB_0c0105e6:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar37) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          miwear_algo_service();
          miwear_inject();
          miwear_algo_service();
        }
        iVar25 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar25 == iVar39 * 8 || iVar25 + iVar39 * -8 < 0 != SBORROW4(iVar25,iVar39 * 8)) {
          if (iStack0000004c == 0) {
            miwear_algo_service();
            iVar41 = miwear_inject();
            if (iVar41 < 0) {
              return -3;
            }
            goto LAB_0c01194a;
          }
          if (iStack0000006c == 0) {
            miwear_algo_service();
            iVar41 = miwear_inject();
            if (iVar41 < 0) {
              return -3;
            }
            goto LAB_0c011878;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            miwear_algo_service();
          }
          miwear_algo_service();
          iVar41 = miwear_inject();
          if (iVar41 < 0) {
            return -3;
          }
          iVar14 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar14 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c034bdc(pbVar11 + iVar41,pbVar11 + iVar39,iVar20);
            iVar14 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar25 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((iStack0000004c != 0) && (iStack0000006c == 0)) goto LAB_0c011878;
          iVar14 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c0106b2;
      }
      iVar39 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar37 = *(int *)(unaff_r10 + 0xc4);
      iVar25 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar14 = 1000;
      if (iVar39 < 400) goto LAB_0c0106c6;
LAB_0c011426:
      bVar18 = (cVar34 + -2) * '\b';
      goto LAB_0c01142c;
    }
    miwear_algo_service();
    iVar37 = *(int *)(unaff_r10 + 0xe4);
    if (iVar37 != 1000) goto LAB_0c0105e6;
LAB_0c011878:
    miwear_algo_service();
    miwear_algo_service();
    miwear_algo_service();
    miwear_algo_service();
    miwear_algo_service();
    if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
      FUN_0c01c6b4(&stack0x000000ac,iVar41);
    }
    miwear_inject();
    iVar39 = miwear_inject();
    if (iVar39 < 0) {
      return -3;
    }
    miwear_algo_service();
LAB_0c01194a:
    iVar14 = *(int *)(unaff_r10 + 0xe4);
    iVar25 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c0106b2:
    iVar37 = *(int *)(unaff_r10 + 0xc4);
    iVar39 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar39 < 400) {
LAB_0c0106c6:
      iVar26 = 0;
      do {
        iVar39 = iVar39 * 2;
        iVar26 = iVar26 + 1;
      } while (iVar39 < 400);
    }
    else {
      iVar26 = 0;
    }
    cVar34 = (char)iVar26;
    if (iVar14 == 1000) goto LAB_0c011426;
    if (iVar14 == 0x3ea) {
      bVar18 = (byte)(iVar26 << 3) |
               (byte)((iStack00000048 - 0x44eU & ~((int)(iStack00000048 - 0x44eU) >> 0x1f)) << 5) |
               0x80;
    }
    else {
      bVar18 = (cVar34 + -2) * '\b' | (char)iStack00000048 * '\x10' | 0x60;
    }
  }
  if (iVar37 == 2) {
    bVar18 = bVar18 | 4;
  }
  *in_stack_00000034 = bVar18;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
  if (iStack00000050 == 0) {
    uVar8 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar8 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar8;
  *(int *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (iVar25 == iVar9 * 8 || iVar25 + iVar9 * -8 < 0 != SBORROW4(iVar25,iVar9 * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (iStack0000004c == 0)) && (2 < iVar41)) {
      pbVar11 = in_stack_00000034 + iVar41 + 1;
      do {
        pbVar11 = pbVar11 + -1;
        if (*pbVar11 != 0) break;
        iVar41 = iVar41 + -1;
      } while (iVar41 != 2);
    }
  }
  else {
    iVar41 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar9 = *(int *)(unaff_r10 + 0x94);
  iVar41 = iVar20 + 1 + iVar41;
joined_r0x0c010758:
  if (iVar9 != 0) {
    return iVar41;
  }
  iVar20 = Gh3x2xDemoInterruptProcess(in_stack_00000034,iVar41,in_stack_0000002c);
  if (iVar20 != 0) {
    return -3;
  }
  return in_stack_0000002c;
LAB_0c011566:
  uVar21 = 0;
  *(int *)(unaff_r10 + 0xf4) = iVar9;
  goto LAB_0c00fe66;
}


