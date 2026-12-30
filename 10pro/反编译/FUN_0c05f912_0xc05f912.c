// FUN_0c05f912 @ 0xc05f912  (thumb)

int FUN_0c05f912(void)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  short *psVar13;
  undefined2 *puVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int unaff_r5;
  uint uVar25;
  int iVar26;
  int unaff_r6;
  int iVar27;
  short *psVar28;
  int iVar29;
  int unaff_r10;
  bool bVar30;
  bool bVar31;
  uint in_stack_00000050;
  uint in_stack_00000054;
  uint uStack00000058;
  int in_stack_0000005c;
  uint in_stack_00000060;
  int *in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  uint uStack00000084;
  int in_stack_00000088;
  uint uStack00000090;
  uint uStack00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  undefined4 in_stack_000000a4;
  int in_stack_000000ac;
  uint uStack000000b0;
  int in_stack_000000b8;
  short in_stack_000000d4;
  undefined4 in_stack_0000010c;
  int in_stack_000001c4;
  
  if (in_stack_00000060 == 0) {
    if (unaff_r5 + 0xf < in_stack_00000088) {
      iVar27 = FUN_0c053410();
      if (iVar27 == 0) {
        uStack00000090 = in_stack_00000060;
        unaff_r5 = *(int *)(unaff_r6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r6 + 0x1c)));
        iVar27 = 0;
        uStack00000094 = uStack00000090;
      }
      else {
        uVar3 = FUN_0c0535ac();
        iVar27 = FUN_0c053838();
        iVar27 = (0x10 << (uVar3 & 0xff)) + iVar27 + -1;
        sVar2 = FUN_0c053838();
        unaff_r5 = *(int *)(unaff_r6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r6 + 0x1c)));
        if (unaff_r5 + 1 < in_stack_00000088) {
          uStack00000090 = FUN_0c0534e4();
          unaff_r5 = *(int *)(unaff_r6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r6 + 0x1c)));
        }
        else {
          uStack00000090 = in_stack_00000060;
        }
        uStack00000094 = (uint)(short)((sVar2 + 1) * 0xc00);
      }
    }
    else {
      uStack00000090 = in_stack_00000060;
      uStack00000094 = in_stack_00000060;
      iVar27 = 0;
    }
  }
  else {
    iVar27 = 0;
    uStack00000090 = 0;
    uStack00000094 = 0;
  }
  if (in_stack_00000050 == 0) {
    uStack00000084 = in_stack_00000050;
LAB_0c060380:
    if (unaff_r5 + 2 < in_stack_00000088) {
      FUN_0c053410();
    }
  }
  else {
    if (unaff_r5 + 2 < in_stack_00000088) {
      uStack00000084 = FUN_0c053410();
      unaff_r5 = *(int *)(unaff_r6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r6 + 0x1c)));
      goto LAB_0c060380;
    }
    uStack00000084 = 0;
  }
  FUN_0c05a440(in_stack_00000080,in_stack_00000060,in_stack_00000054,in_stack_0000005c);
  uVar7 = -in_stack_000001c4 & 3;
  iVar21 = in_stack_000001c4 + in_stack_0000007c + uVar7;
  iVar15 = *(int *)(unaff_r6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r6 + 0x1c)));
  uVar3 = *(int *)(unaff_r6 + 4) * 8;
  if (uStack00000084 == 0) {
    iVar8 = 4;
    iVar29 = 4;
    if (in_stack_00000050 != 0) goto LAB_0c05f9a0;
LAB_0c060368:
    if ((int)in_stack_00000054 <= (int)in_stack_00000060) goto LAB_0c05faa2;
    uStack00000058 = in_stack_00000050;
    uVar25 = uVar3;
LAB_0c05f9bc:
    if (uStack00000084 == 0) {
      iVar29 = 5;
    }
    else {
      iVar29 = 4;
    }
    uVar4 = iVar8 + iVar15;
    uVar3 = 0;
    iVar8 = in_stack_000001c4 + uVar7 + (in_stack_00000060 + 0x3fffffff) * 4;
    uVar22 = 0;
    iVar23 = in_stack_00000060 + 1;
    while( true ) {
      if (uVar25 < uVar4) {
        *(uint *)(iVar8 + 4) = uVar3;
      }
      else {
        uVar4 = FUN_0c053410();
        uVar12 = *(undefined4 *)(unaff_r6 + 0x1c);
        uVar3 = uVar3 ^ uVar4;
        iVar15 = *(int *)(unaff_r6 + 0x14);
        *(uint *)(iVar8 + 4) = uVar3;
        uVar22 = uVar22 | uVar3;
        iVar15 = iVar15 - (0x20 - LZCOUNT(uVar12));
      }
      iVar8 = iVar8 + 4;
      if ((int)in_stack_00000054 <= iVar23) break;
      uVar4 = iVar29 + iVar15;
      iVar23 = iVar23 + 1;
    }
    if (uStack00000058 == 0) {
LAB_0c05fa58:
      iVar15 = 0;
    }
    else {
LAB_0c05fa38:
      iVar15 = in_stack_00000050 * 8 + 0x3c07e818 + uStack00000084 * 4;
      if (*(char *)(iVar15 + uVar22) == *(char *)(iVar15 + uVar22 + 2)) goto LAB_0c05fa58;
      iVar15 = FUN_0c053410();
    }
    if ((int)in_stack_00000060 < (int)in_stack_00000054) {
      piVar16 = (int *)(in_stack_000001c4 + uVar7 + (in_stack_00000060 + 0x3fffffff) * 4);
      uVar3 = in_stack_00000060;
      do {
        piVar16 = piVar16 + 1;
        uVar3 = uVar3 + 1;
        *piVar16 = (int)*(char *)(in_stack_00000050 * 8 + 0x3c07e818 +
                                  (iVar15 + uStack00000084 * 2) * 2 + *piVar16);
      } while (in_stack_00000054 != uVar3);
    }
    iVar15 = *(int *)(unaff_r6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r6 + 0x1c)));
  }
  else {
    iVar8 = 2;
    iVar29 = 2;
    if (in_stack_00000050 == 0) goto LAB_0c060368;
LAB_0c05f9a0:
    iVar8 = iVar29;
    uVar22 = iVar15 + 1 + iVar8;
    uStack00000058 = (uint)(uVar22 <= uVar3);
    uVar25 = uVar3 - uStack00000058;
    if ((int)in_stack_00000060 < (int)in_stack_00000054) goto LAB_0c05f9bc;
    if (uVar22 <= uVar3) {
      uVar22 = 0;
      goto LAB_0c05fa38;
    }
  }
LAB_0c05faa2:
  if (iVar15 + 3 < in_stack_00000088) {
    FUN_0c0534e4();
  }
  uVar3 = -iVar21 & 3;
  iVar23 = in_stack_0000007c + uVar3 + iVar21;
  FUN_0c059a08(in_stack_00000080,iVar21 + uVar3,in_stack_00000050,in_stack_0000006c);
  uVar25 = -iVar23 & 3;
  iVar8 = iVar23 + in_stack_0000007c + uVar25;
  iVar29 = FUN_0c058774();
  iVar23 = iVar23 + uVar25;
  iVar26 = in_stack_00000088 * 8;
  iVar15 = iVar26;
  if ((int)in_stack_00000060 < (int)in_stack_00000054) {
    psVar28 = (short *)((int)in_stack_00000064 + in_stack_00000060 * 2);
    uStack00000058 = 6;
    piVar16 = (int *)(iVar21 + uVar3 + in_stack_00000060 * 4);
    uVar22 = in_stack_00000060;
    in_stack_00000064 = (int *)(iVar23 + in_stack_00000060 * 4);
LAB_0c05fb14:
    psVar13 = psVar28 + 1;
    sVar2 = *psVar28;
    psVar28 = psVar28 + 1;
    iVar9 = in_stack_0000006c * ((int)*psVar13 - (int)sVar2) << (in_stack_00000050 & 0xff);
    iVar21 = iVar9;
    if (iVar9 < 0x30) {
      iVar21 = 0x30;
    }
    if (iVar21 + iVar9 * -8 < 0 == SBORROW4(iVar21,iVar9 * 8)) {
      iVar21 = iVar9 * 8;
    }
    if ((int)(iVar29 + uStack00000058 * 8) < iVar15) {
      iVar9 = 0;
      do {
        if (*piVar16 <= iVar9) break;
        iVar5 = FUN_0c053410();
        iVar29 = FUN_0c058774();
        if (iVar5 == 0) break;
        iVar15 = iVar15 - iVar21;
        iVar9 = iVar9 + iVar21;
      } while (iVar29 + 8 < iVar15);
      *in_stack_00000064 = iVar9;
      if (0 < iVar9) {
        if ((int)uStack00000058 < 3) {
          uStack00000058 = 3;
        }
        uStack00000058 = uStack00000058 + -1;
      }
      uVar22 = uVar22 + 1;
      if (in_stack_00000054 != uVar22) goto code_r0x0c05fb9a;
    }
    else {
      *in_stack_00000064 = 0;
      uVar4 = uVar22 + 1;
      if (in_stack_00000054 != uVar4) {
        in_stack_000001c4 = in_stack_000001c4 + uVar7 + in_stack_00000070 * 8 + uVar3 + uVar25;
        iVar21 = in_stack_00000054 - uVar4;
        if ((int)in_stack_00000054 <= (int)uVar4) {
          iVar21 = 1;
        }
        iVar9 = (int)((in_stack_000001c4 + uVar4 * 4) * 0x20000000) >> 0x1f;
        iVar24 = -iVar9;
        iVar5 = uVar4 * 4;
        if (((in_stack_00000054 - 1) - uVar4 < 6) || ((int)in_stack_00000054 <= (int)uVar4))
        goto LAB_0c060a24;
        uVar3 = uVar4;
        if (iVar24 != 0) {
          *(undefined4 *)(iVar23 + iVar5) = 0;
          uVar3 = uVar22 + 2;
        }
        uVar7 = iVar21 + iVar9;
        uVar25 = 0;
        puVar10 = (undefined4 *)(in_stack_000001c4 + (iVar24 + uVar4) * 4);
        do {
          uVar25 = uVar25 + 1;
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10 = puVar10 + 2;
        } while (uVar7 >> 1 != uVar25);
        uVar4 = uVar3 + (uVar7 & 0xfffffffe);
        if ((uVar7 & 0xfffffffe) != uVar7) {
          iVar5 = uVar4 * 4;
LAB_0c060a24:
          *(undefined4 *)(iVar23 + uVar4 * 4) = 0;
          if ((int)(uVar4 + 1) < (int)in_stack_00000054) {
            iVar5 = iVar5 + iVar23;
            *(undefined4 *)(iVar5 + 4) = 0;
            if ((((int)(uVar4 + 2) < (int)in_stack_00000054) &&
                (*(undefined4 *)(iVar5 + 8) = 0, (int)(uVar4 + 3) < (int)in_stack_00000054)) &&
               (*(undefined4 *)(iVar5 + 0xc) = 0, (int)(uVar4 + 4) < (int)in_stack_00000054)) {
              *(undefined4 *)(iVar5 + 0x10) = 0;
              if ((int)(uVar4 + 5) < (int)in_stack_00000054) {
                *(undefined4 *)(iVar5 + 0x14) = 0;
              }
            }
          }
        }
      }
    }
  }
  iVar8 = in_stack_0000007c + (-iVar8 & 3U) + iVar8;
  if (iVar29 + 0x2f < iVar15) {
    FUN_0c0534e4();
  }
  iVar15 = FUN_0c058774();
  iVar15 = (iVar26 + -1) - iVar15;
  uStack000000b0 = uStack00000084;
  if (uStack00000084 != 0) {
    if (((int)in_stack_00000050 < 2) ||
       ((int)(iVar15 + (in_stack_00000050 + 2) * -8) < 0 !=
        SBORROW4(iVar15,(in_stack_00000050 + 2) * 8))) {
      uStack000000b0 = 0;
    }
    else {
      uStack000000b0 = 8;
    }
  }
  iVar15 = 0;
  iVar8 = in_stack_0000007c + (-iVar8 & 3U) + iVar8;
  iVar8 = in_stack_0000007c + (-iVar8 & 3U) + iVar8;
  FUN_0c0538a4(in_stack_00000080,in_stack_00000060,in_stack_00000054,iVar23);
  FUN_0c05a5bc(in_stack_00000080,in_stack_00000060,in_stack_00000054,in_stack_0000005c);
  do {
    iVar21 = iVar15 * 4;
    iVar15 = iVar15 + 1;
    func_0x0c0c7898(*(int *)(&stack0x000000f4 + iVar21),
                    *(int *)(&stack0x000000f4 + iVar21) + in_stack_00000078 * 4,
                    (in_stack_000000ac + in_stack_00000074 / 2) * 4);
  } while (iVar15 < in_stack_00000068);
  uVar7 = in_stack_00000070 * in_stack_0000006c;
  uVar3 = iVar8 + uVar7;
  iVar15 = (uVar3 & 1) + uVar3;
  iVar21 = in_stack_0000005c + in_stack_0000007c;
  iVar29 = in_stack_0000005c + in_stack_0000007c * 2;
  FUN_0c05d7d8(0,in_stack_00000080,in_stack_00000060,in_stack_00000054);
  if (uStack000000b0 == 0) {
    FUN_0c05a624(in_stack_00000080,in_stack_00000060,in_stack_00000054,in_stack_0000005c);
  }
  else {
    iVar23 = FUN_0c053838();
    FUN_0c05a624(in_stack_00000080,in_stack_00000060,in_stack_00000054,in_stack_0000005c);
    if (iVar23 != 0) {
      FUN_0c05c6ec(in_stack_00000080,iVar15,iVar8,in_stack_00000050);
    }
  }
  if ((in_stack_000000b8 != 0) && (0 < (int)uVar7)) {
    if (uVar7 - 1 < 3) {
      uVar3 = 0;
    }
    else {
      puVar17 = (undefined4 *)
                (unaff_r10 +
                (in_stack_0000009c + (in_stack_00000098 + in_stack_00000068) * 4 + 0x16) * 4);
      puVar10 = puVar17;
      do {
        puVar19 = puVar10 + 1;
        *puVar10 = 0x90009000;
        puVar10 = puVar19;
      } while (puVar19 != puVar17 + (uVar7 >> 1));
      uVar3 = uVar7 & 0xfffffffe;
      if ((uVar7 & 1) == 0) goto LAB_0c05fdd4;
    }
    *(undefined2 *)(in_stack_0000005c + uVar3 * 2) = 0x9000;
    if (uVar7 - (uVar3 + 1) != 0 && (int)(uVar3 + 1) <= (int)uVar7) {
      iVar8 = uVar3 * 2 + in_stack_0000005c;
      *(undefined2 *)(iVar8 + 2) = 0x9000;
      if (uVar7 - (uVar3 + 2) != 0 && (int)(uVar3 + 2) <= (int)uVar7) {
        *(undefined2 *)(iVar8 + 4) = 0x9000;
      }
    }
  }
LAB_0c05fdd4:
  FUN_0c05f138(in_stack_00000080,iVar15,&stack0x000000fc,in_stack_0000005c);
  iVar15 = 0;
  do {
    while( true ) {
      iVar23 = *(int *)(unaff_r10 + 0x3c);
      iVar8 = *(int *)(unaff_r10 + 0x40);
      if (iVar23 < 0xf) {
        iVar23 = 0xf;
      }
      if (iVar8 < 0xf) {
        iVar8 = 0xf;
      }
      *(int *)(unaff_r10 + 0x3c) = iVar23;
      *(int *)(unaff_r10 + 0x40) = iVar8;
      FUN_0c05966c(*(undefined4 *)(&stack0x000000fc + iVar15 * 4));
      if (in_stack_00000050 == 0) break;
      iVar8 = *(int *)(&stack0x000000fc + iVar15 * 4) + *(int *)(in_stack_00000080 + 0x24) * 4;
      iVar15 = iVar15 + 1;
      FUN_0c05966c(iVar8,iVar8,*(undefined4 *)(unaff_r10 + 0x3c),iVar27);
      if (in_stack_00000068 <= iVar15) goto LAB_0c05fec2;
    }
    iVar15 = iVar15 + 1;
  } while (iVar15 < in_stack_00000068);
LAB_0c05fec2:
  *(undefined4 *)(unaff_r10 + 0x40) = *(undefined4 *)(unaff_r10 + 0x3c);
  *(undefined2 *)(unaff_r10 + 0x46) = *(undefined2 *)(unaff_r10 + 0x44);
  *(int *)(unaff_r10 + 0x3c) = iVar27;
  *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(unaff_r10 + 0x48);
  *(short *)(unaff_r10 + 0x44) = (short)uStack00000094;
  *(uint *)(unaff_r10 + 0x48) = uStack00000090;
  if (in_stack_00000050 != 0) {
    *(int *)(unaff_r10 + 0x40) = iVar27;
    *(short *)(unaff_r10 + 0x46) = (short)uStack00000094;
    *(uint *)(unaff_r10 + 0x4c) = uStack00000090;
  }
  if (in_stack_0000006c == 1) {
    func_0x0c0c79b0(in_stack_0000005c + in_stack_00000070 * 2,in_stack_0000005c,
                    in_stack_00000070 << 1);
  }
  if (uStack00000084 == 0) {
    func_0x0c0c79b0(iVar29,iVar21,in_stack_0000007c);
    func_0x0c0c79b0(iVar21,in_stack_0000005c,in_stack_0000007c);
    if (9 < *(int *)(unaff_r10 + 0x34)) {
      in_stack_000000d4 = 0x400;
    }
    if (0 < in_stack_00000070) {
      psVar28 = (short *)(iVar29 + in_stack_0000007c + -2);
      psVar13 = (short *)(in_stack_0000005c + -2);
      do {
        psVar28 = psVar28 + 1;
        psVar13 = psVar13 + 1;
        iVar27 = (int)*psVar28 + (int)in_stack_000000d4;
        if ((int)*psVar13 <= (int)*psVar28 + (int)in_stack_000000d4) {
          iVar27 = (int)*psVar13;
        }
        *psVar28 = (short)iVar27;
      } while (psVar13 != (short *)(in_stack_0000007c + -2 + in_stack_0000005c));
    }
  }
  else if (0 < in_stack_00000070) {
    psVar13 = (short *)(iVar21 + -2);
    psVar28 = (short *)(in_stack_0000005c + -2);
    do {
      psVar28 = psVar28 + 1;
      psVar13 = psVar13 + 1;
      sVar2 = *psVar28;
      if (*psVar13 <= *psVar28) {
        sVar2 = *psVar13;
      }
      *psVar13 = sVar2;
    } while (psVar28 != (short *)(in_stack_0000007c + -2 + in_stack_0000005c));
  }
  if (0 < (int)in_stack_00000060) {
    bVar1 = false;
    iVar27 = 0;
    goto LAB_0c05ff48;
  }
  if (in_stack_00000070 <= (int)in_stack_00000054) {
LAB_0c0600d8:
    *(undefined4 *)(unaff_r10 + 0x28) = *(undefined4 *)(unaff_r6 + 0x1c);
    FUN_0c05f450(&stack0x000000fc,in_stack_000000a4,in_stack_00000078,in_stack_00000068);
    uVar12 = *(undefined4 *)(unaff_r6 + 0x1c);
    iVar27 = *(int *)(unaff_r6 + 0x14);
    *(undefined4 *)(unaff_r10 + 0x34) = 0;
    if (iVar27 - (0x20 - LZCOUNT(uVar12)) <= in_stack_00000088) {
      if (*(int *)(unaff_r6 + 0x2c) != 0) {
        *(undefined4 *)(unaff_r10 + 0x2c) = 1;
      }
      return in_stack_000000a0 / *(int *)(unaff_r10 + 0x10);
    }
    return -3;
  }
  bVar1 = false;
  iVar27 = 0;
  do {
    uVar7 = in_stack_00000070 - in_stack_00000054;
    uVar3 = (uint)(9 < uVar7 - 1);
    iVar8 = in_stack_00000054 + iVar27;
    iVar15 = iVar8 + (in_stack_00000070 + (in_stack_00000098 + in_stack_00000068) * 4 +
                     in_stack_0000009c) * 2;
    if (in_stack_00000070 <= (int)in_stack_00000054) {
      uVar3 = 0;
    }
    iVar23 = (in_stack_0000009c + (in_stack_00000098 + in_stack_00000068) * 4) * 2;
    iVar9 = iVar23 + 0x2d + iVar8;
    iVar26 = (iVar15 + 0x2c) * 2;
    if (iVar26 + iVar9 * -2 == 0) {
      uVar3 = 0;
    }
    uVar25 = in_stack_0000007c + iVar15 * 2 + iVar9 * -2 + 0x58;
    if (uVar25 != 0) {
      uVar25 = 1;
    }
    if (((uVar25 & uVar3) == 0) || (in_stack_0000007c == -2)) {
      puVar6 = (undefined2 *)(in_stack_0000005c + iVar8 * 2);
      puVar11 = (undefined2 *)(iVar29 + iVar8 * 2);
      puVar14 = (undefined2 *)(iVar21 + iVar8 * 2);
      uVar3 = in_stack_00000054;
      do {
        uVar3 = uVar3 + 1;
        *puVar6 = 0;
        *puVar11 = 0x9000;
        *puVar14 = 0x9000;
        puVar6 = puVar6 + 1;
        puVar11 = puVar11 + 1;
        puVar14 = puVar14 + 1;
      } while ((int)uVar3 < in_stack_00000070);
    }
    else {
      uVar3 = 0;
      if (in_stack_00000070 <= (int)in_stack_00000054) {
        uVar7 = 1;
      }
      puVar10 = (undefined4 *)(iVar15 * 2 + in_stack_0000007c + 0x58 + unaff_r10);
      puVar17 = (undefined4 *)(unaff_r10 + (iVar23 + 0x2c + iVar8) * 2);
      puVar19 = (undefined4 *)(iVar26 + unaff_r10);
      do {
        uVar3 = uVar3 + 1;
        *puVar17 = 0;
        *puVar10 = 0x90009000;
        *puVar19 = 0x90009000;
        puVar10 = puVar10 + 1;
        puVar17 = puVar17 + 1;
        puVar19 = puVar19 + 1;
      } while (uVar3 != uVar7 >> 1);
      if ((uVar7 & 0xfffffffe) != uVar7) {
        iVar27 = iVar27 + in_stack_00000054 + (uVar7 & 0xfffffffe);
        *(undefined2 *)(in_stack_0000005c + iVar27 * 2) = 0;
        *(undefined2 *)(iVar29 + iVar27 * 2) = 0x9000;
        *(undefined2 *)(iVar21 + iVar27 * 2) = 0x9000;
      }
    }
    do {
      if (bVar1) goto LAB_0c0600d8;
      bVar1 = true;
      iVar27 = in_stack_00000070;
      if ((int)in_stack_00000060 < 1) {
        if (in_stack_00000070 <= (int)in_stack_00000054) goto LAB_0c0600d8;
        break;
      }
LAB_0c05ff48:
      iVar8 = iVar27 + (in_stack_00000070 + (in_stack_00000098 + in_stack_00000068) * 4 +
                       in_stack_0000009c) * 2;
      iVar23 = (in_stack_0000009c + (in_stack_00000098 + in_stack_00000068) * 4) * 2;
      iVar15 = iVar23 + 0x2d + iVar27;
      uVar3 = iVar15 * 2;
      uVar7 = in_stack_0000007c + iVar8 * 2 + iVar15 * -2 + 0x58;
      iVar15 = (iVar8 + 0x2c) * 2;
      if (uVar7 != 0) {
        uVar7 = 1;
      }
      bVar31 = SBORROW4(uVar3,iVar15);
      iVar26 = uVar3 + (iVar8 + 0x2c) * -2;
      bVar30 = iVar26 != 0;
      if (bVar30) {
        bVar31 = SBORROW4(in_stack_00000060,10);
        iVar26 = in_stack_00000060 - 10;
      }
      if ((bVar30 && in_stack_00000060 != 10) && iVar26 < 0 == bVar31) {
        uVar3 = 1;
      }
      if ((!bVar30 || in_stack_00000060 == 10) || iVar26 < 0 != bVar31) {
        uVar3 = 0;
      }
      if (((uVar7 & uVar3) == 0) || (in_stack_0000007c == -2)) {
        iVar8 = 0;
        iVar15 = iVar27 + 0x7fffffff;
        puVar6 = (undefined2 *)(in_stack_0000005c + iVar15 * 2);
        puVar11 = (undefined2 *)(iVar29 + iVar15 * 2);
        puVar14 = (undefined2 *)(iVar21 + iVar15 * 2);
        do {
          iVar8 = iVar8 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = 0;
          puVar11 = puVar11 + 1;
          *puVar11 = 0x9000;
          puVar14 = puVar14 + 1;
          *puVar14 = 0x9000;
        } while (iVar8 < (int)in_stack_00000060);
      }
      else {
        uVar3 = in_stack_00000060;
        if ((int)in_stack_00000060 < 1) {
          uVar3 = 1;
        }
        puVar18 = (undefined4 *)(iVar15 + unaff_r10);
        puVar10 = (undefined4 *)(iVar8 * 2 + in_stack_0000007c + 0x58 + unaff_r10);
        puVar17 = (undefined4 *)(unaff_r10 + (iVar23 + 0x2c + iVar27) * 2);
        puVar19 = puVar18;
        do {
          *puVar17 = 0;
          *puVar10 = 0x90009000;
          puVar20 = puVar19 + 1;
          *puVar19 = 0x90009000;
          puVar10 = puVar10 + 1;
          puVar17 = puVar17 + 1;
          puVar19 = puVar20;
        } while (puVar20 != puVar18 + (uVar3 >> 1));
        if ((uVar3 & 1) != 0) {
          iVar15 = (uVar3 & 0xfffffffe) + iVar27;
          *(undefined2 *)(in_stack_0000005c + iVar15 * 2) = 0;
          *(undefined2 *)(iVar29 + iVar15 * 2) = 0x9000;
          *(undefined2 *)(iVar21 + iVar15 * 2) = 0x9000;
        }
      }
    } while (in_stack_00000070 <= (int)in_stack_00000054);
  } while( true );
code_r0x0c05fb9a:
  piVar16 = piVar16 + 1;
  in_stack_00000064 = in_stack_00000064 + 1;
  goto LAB_0c05fb14;
}


