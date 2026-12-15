// FUN_0c11f104 @ 0xc11f104  (thumb)

int FUN_0c11f104(void)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  undefined4 *puVar11;
  short *psVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined8 *puVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  int iVar22;
  undefined4 *puVar23;
  int *piVar24;
  undefined4 *puVar25;
  short *psVar26;
  short *psVar27;
  int in_r3;
  int iVar28;
  short sVar29;
  int iVar30;
  uint uVar31;
  uint *puVar32;
  uint uVar33;
  char *pcVar34;
  undefined4 *puVar35;
  short sVar36;
  uint uVar37;
  int iVar38;
  undefined2 *puVar39;
  short *psVar40;
  undefined2 *puVar41;
  short unaff_r7;
  int iVar42;
  int iVar43;
  int iVar44;
  int unaff_r8;
  undefined2 *puVar45;
  int unaff_r9;
  uint uVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  char in_ZR;
  bool bVar50;
  bool bVar51;
  uint unaff_s18;
  int *piStack00000054;
  int in_stack_00000058;
  uint in_stack_0000005c;
  uint in_stack_00000060;
  uint in_stack_00000064;
  uint in_stack_00000068;
  int in_stack_0000006c;
  uint uStack00000070;
  uint in_stack_00000074;
  int iStack00000078;
  short *psStack0000007c;
  int in_stack_00000080;
  uint in_stack_00000084;
  int in_stack_00000088;
  int in_stack_0000008c;
  undefined4 in_stack_00000090;
  undefined4 *puStack00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  undefined4 *in_stack_000000a8;
  int in_stack_000000ac;
  int in_stack_000000b0;
  uint uStack000000b4;
  int iStack000000b8;
  int in_stack_000000bc;
  int in_stack_000000c0;
  int in_stack_000000c8;
  uint in_stack_000000cc;
  int in_stack_000000d8;
  int in_stack_000000dc;
  int in_stack_000000e0;
  int in_stack_000000e4;
  uint in_stack_000000e8;
  int in_stack_000000ec;
  uint in_stack_000000f0;
  int in_stack_000000f4;
  int in_stack_000000f8;
  int iStack000000fc;
  int in_stack_00000100;
  int in_stack_00000104;
  int in_stack_0000010c;
  int in_stack_00000110;
  int in_stack_00000114;
  int in_stack_00000118;
  int in_stack_0000011c;
  undefined4 in_stack_0000012c;
  uint in_stack_00000130;
  int in_stack_00000134;
  undefined2 in_stack_00000138;
  int iStack00000144;
  int in_stack_00000148;
  int in_stack_00000154;
  int in_stack_00000160;
  int in_stack_0000016c;
  short in_stack_00000170;
  short in_stack_00000174;
  int in_stack_00000178;
  
  in_r3 = unaff_r8 + in_r3;
  if (in_ZR == '\0') {
    *(short *)(in_stack_000000f8 + in_r3 * 2) = *(short *)(in_stack_000000f8 + in_r3 * 2) + unaff_r7
    ;
    iVar28 = in_r3 * 2;
    if ((((in_r3 + 1 < (int)in_stack_000000cc) &&
         (*(short *)(in_stack_000000f8 + iVar28 + 2) =
               *(short *)(in_stack_000000f8 + iVar28 + 2) + unaff_r7,
         in_r3 + 2 < (int)in_stack_000000cc)) &&
        (*(short *)(in_stack_000000f8 + iVar28 + 4) =
              *(short *)(in_stack_000000f8 + iVar28 + 4) + unaff_r7,
        in_r3 + 3 < (int)in_stack_000000cc)) &&
       ((*(short *)(in_stack_000000f8 + iVar28 + 6) =
              *(short *)(in_stack_000000f8 + iVar28 + 6) + unaff_r7,
        in_r3 + 4 < (int)in_stack_000000cc &&
        (*(short *)(in_stack_000000f8 + iVar28 + 8) =
              *(short *)(in_stack_000000f8 + iVar28 + 8) + unaff_r7,
        in_r3 + 5 < (int)in_stack_000000cc)))) {
      *(short *)(in_stack_000000f8 + iVar28 + 10) =
           unaff_r7 + *(short *)(in_stack_000000f8 + iVar28 + 10);
    }
  }
  uStack000000b4 = in_stack_00000114;
  iStack000000b8 = 1;
  iStack00000144 = 0xccd;
  puStack00000094 = (undefined4 *)0x1;
  if (LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)) + *(int *)(unaff_r9 + 0x14) + -0x1e <
      in_stack_000000ac) {
    FUN_0c121d8c();
  }
  iVar47 = in_stack_00000080 * in_stack_00000064;
  uVar3 = in_stack_000000f0 & 1;
  iVar13 = in_stack_000000f0 + uVar3;
  iVar30 = uVar3 + iVar47 * 2 + in_stack_000000f0;
  FUN_0c12324c(in_stack_00000088);
  uVar14 = -iVar30 & 3;
  iVar15 = iVar30 + uVar14;
  iVar16 = in_stack_00000068 * 4;
  iVar28 = iVar47 * 2;
  uVar37 = uVar14 + in_stack_00000068 * 4 + iVar30;
  if (in_stack_000000e0 < (int)(in_stack_00000064 * 0xf)) {
    if (in_stack_00000060 != 0) goto LAB_0c11d64c;
LAB_0c11c928:
    if (0 < (int)in_stack_0000005c) {
      iVar22 = in_stack_000000b0 + iVar28 + in_stack_0000011c + uVar3 + uVar14;
      iVar6 = (in_stack_0000009c + iVar22) * 0x20000000;
      if (in_stack_000000e8 < 6) {
        iVar30 = 0;
      }
      else {
        if (iVar6 < 0) {
          *(undefined4 **)(iVar30 + uVar14) = puStack00000094;
        }
        uVar7 = in_stack_0000005c + (iVar6 >> 0x1f);
        puVar23 = (undefined4 *)(iVar22 + (iVar6 >> 0x1f) * -4 + in_stack_0000009c);
        uVar17 = 0;
        do {
          uVar17 = uVar17 + 1;
          *puVar23 = puStack00000094;
          puVar23[1] = puStack00000094;
          puVar23 = puVar23 + 2;
        } while (uVar17 != uVar7 >> 1);
        iVar30 = (uVar7 & 0xfffffffe) + (uint)(iVar6 < 0);
        if ((uVar7 & 0xfffffffe) == uVar7) goto LAB_0c11c9c0;
      }
      *(undefined4 **)(iVar15 + iVar30 * 4) = puStack00000094;
      if (iVar30 + 1 < (int)in_stack_0000005c) {
        iVar6 = iVar30 * 4 + iVar15;
        *(undefined4 **)(iVar6 + 4) = puStack00000094;
        if (((iVar30 + 2 < (int)in_stack_0000005c) &&
            (*(undefined4 **)(iVar6 + 8) = puStack00000094, iVar30 + 3 < (int)in_stack_0000005c)) &&
           ((*(undefined4 **)(iVar6 + 0xc) = puStack00000094, iVar30 + 4 < (int)in_stack_0000005c &&
            (*(undefined4 **)(iVar6 + 0x10) = puStack00000094, iVar30 + 5 < (int)in_stack_0000005c))
           )) {
          *(undefined4 **)(iVar6 + 0x14) = puStack00000094;
        }
      }
    }
LAB_0c11c9c0:
    puVar23 = (undefined4 *)0x0;
  }
  else if (in_stack_00000060 == 0) {
    if ((*(int *)(in_stack_00000058 + 0x18) < 2) || (*(int *)(in_stack_00000058 + 0x40) != 0))
    goto LAB_0c11c928;
    puVar23 = (undefined4 *)FUN_0c11b438(in_stack_00000088);
    if ((int)unaff_s18 < (int)in_stack_0000005c) {
      iVar30 = unaff_s18 + 0x3fffffff;
      iVar6 = iVar30 * 4 + 4;
      uVar7 = in_stack_0000009c +
              iVar30 * 4 + iVar28 + in_stack_000000b0 + in_stack_0000011c + uVar3 + uVar14;
      iVar22 = in_stack_000000b0 + iVar28 + in_stack_0000011c + uVar3 + uVar14 + in_stack_0000009c;
      puVar11 = (undefined4 *)(iVar6 + iVar22);
      puVar35 = (undefined4 *)(iVar15 + iVar30 * 4);
      puVar25 = puVar35;
      if ((in_stack_000000e8 - unaff_s18 < 0xc ||
           uVar7 < iVar22 + in_stack_0000005c * 4 &&
           puVar11 < (undefined4 *)
                     (iVar28 + iVar6 + in_stack_000000b0 + in_stack_0000011c + uVar3 + uVar14 +
                     in_stack_0000009c)) || (((uVar7 | (uint)puVar11) & 7) != 0)) {
        do {
          unaff_s18 = unaff_s18 + 1;
          puVar25[1] = *puVar35;
          puVar25 = puVar25 + 1;
        } while (in_stack_0000005c != unaff_s18);
      }
      else {
        uVar17 = in_stack_0000005c - unaff_s18;
        uVar8 = *(undefined4 *)(iVar15 + iVar30 * 4);
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
          *puVar11 = uVar8;
          puVar11[1] = uVar8;
          puVar11 = puVar11 + 2;
        } while (uVar7 != uVar17 >> 1);
        if ((uVar17 & 0xfffffffe) != uVar17) {
          *(undefined4 *)(iVar15 + (unaff_s18 + (uVar17 & 0xfffffffe)) * 4) =
               *(undefined4 *)(iVar15 + iVar30 * 4);
        }
      }
    }
  }
  else {
LAB_0c11d64c:
    if (in_stack_000000ec == 0) {
      if (0xe < in_stack_000000e0) goto LAB_0c11c928;
      puVar23 = puStack00000094;
      if (0 < (int)in_stack_0000005c) {
        iVar48 = in_stack_000000b0 + iVar28 + in_stack_0000011c + uVar3 + uVar14;
        iVar22 = (in_stack_0000009c + iVar48) * 0x20000000;
        iVar6 = iVar22 >> 0x1f;
        if (5 < in_stack_000000e8) {
          if (iVar22 < 0) {
            *(undefined4 *)(iVar30 + uVar14) = 0;
            in_stack_000000ec = 1;
          }
          uVar17 = in_stack_0000005c + iVar6;
          uVar7 = 0;
          puVar25 = (undefined4 *)(iVar48 + iVar6 * -4 + in_stack_0000009c);
          do {
            uVar7 = uVar7 + 1;
            *puVar25 = 0;
            puVar25[1] = 0;
            puVar25 = puVar25 + 2;
          } while (uVar7 != uVar17 >> 1);
          in_stack_000000ec = in_stack_000000ec + (uVar17 & 0xfffffffe);
          if ((uVar17 & 0xfffffffe) == uVar17) goto LAB_0c11c9c4;
        }
        *(undefined4 *)(iVar15 + in_stack_000000ec * 4) = 0;
        if (in_stack_000000ec + 1 < (int)in_stack_0000005c) {
          iVar30 = in_stack_000000ec * 4 + iVar15;
          *(undefined4 *)(iVar30 + 4) = 0;
          if (((in_stack_000000ec + 2 < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar30 + 8) = 0, in_stack_000000ec + 3 < (int)in_stack_0000005c)) &&
             ((*(undefined4 *)(iVar30 + 0xc) = 0, in_stack_000000ec + 4 < (int)in_stack_0000005c &&
              (*(undefined4 *)(iVar30 + 0x10) = 0, in_stack_000000ec + 5 < (int)in_stack_0000005c)))
             ) {
            *(undefined4 *)(iVar30 + 0x14) = 0;
          }
        }
      }
    }
    else if ((int)in_stack_0000005c < 1) {
      puVar23 = (undefined4 *)0x0;
    }
    else {
      iVar48 = in_stack_000000b0 + iVar28 + in_stack_0000011c + uVar3 + uVar14;
      iVar22 = (in_stack_0000009c + iVar48) * 0x20000000;
      iVar6 = iVar22 >> 0x1f;
      if (in_stack_000000e8 < 6) {
        in_stack_000000ec = 0;
LAB_0c11d6b6:
        *(undefined4 *)(iVar15 + in_stack_000000ec * 4) = 1;
        if (in_stack_000000ec + 1 < (int)in_stack_0000005c) {
          iVar30 = in_stack_000000ec * 4 + iVar15;
          *(undefined4 *)(iVar30 + 4) = 1;
          if (((in_stack_000000ec + 2 < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar30 + 8) = 1, in_stack_000000ec + 3 < (int)in_stack_0000005c)) &&
             (*(undefined4 *)(iVar30 + 0xc) = 1, in_stack_000000ec + 4 < (int)in_stack_0000005c)) {
            *(undefined4 *)(iVar30 + 0x10) = 1;
            if (in_stack_000000ec + 5 < (int)in_stack_0000005c) {
              *(undefined4 *)(iVar30 + 0x14) = 1;
            }
          }
        }
      }
      else {
        if (iVar22 < 0) {
          *(undefined4 *)(iVar30 + uVar14) = 1;
        }
        else {
          in_stack_000000ec = 0;
        }
        uVar7 = in_stack_0000005c + iVar6;
        uVar17 = 0;
        puVar23 = (undefined4 *)(iVar48 + iVar6 * -4 + in_stack_0000009c);
        do {
          uVar17 = uVar17 + 1;
          *puVar23 = 1;
          puVar23[1] = 1;
          puVar23 = puVar23 + 2;
        } while (uVar17 != uVar7 >> 1);
        in_stack_000000ec = in_stack_000000ec + (uVar7 & 0xfffffffe);
        if ((uVar7 & 0xfffffffe) != uVar7) goto LAB_0c11d6b6;
      }
      puVar23 = (undefined4 *)0x0;
    }
  }
LAB_0c11c9c4:
  uVar7 = uVar37 & 1;
  iVar30 = uVar37 + in_stack_000000b0 + uVar7;
  iVar6 = in_stack_00000060 * 2;
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    iVar49 = 0;
    iVar22 = in_stack_0000010c;
    iVar48 = iVar6;
    do {
      psVar4 = (short *)(in_stack_000000a0 + iVar48);
      uVar17 = in_stack_00000060;
      psVar40 = (short *)((int)in_stack_000000a8 + iVar48);
      do {
        if (((int)*psVar4 - (int)*psVar40) + 0x7ffU < 0xfff) {
          *psVar4 = *psVar4 - (short)(*(short *)(iVar22 + uVar17 * 2) * 0x2000 >> 0xf);
        }
        uVar17 = uVar17 + 1;
        psVar4 = psVar4 + 1;
        psVar40 = psVar40 + 1;
      } while (in_stack_0000005c != uVar17);
      iVar49 = iVar49 + 1;
      iVar22 = iVar22 + in_stack_0000008c;
      iVar48 = iVar48 + in_stack_0000008c;
    } while (iVar49 < (int)in_stack_00000064);
  }
  FUN_0c120d88(in_stack_00000088,in_stack_00000060,in_stack_0000005c);
  iVar22 = *(int *)(unaff_r9 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)));
  uVar17 = *(int *)(unaff_r9 + 4) * 8;
  if (puStack00000094 == (undefined4 *)0x0) {
    iVar48 = 4;
    iVar49 = 4;
    if (in_stack_00000074 == 0) goto LAB_0c11d542;
LAB_0c11cade:
    iVar48 = iVar49;
    uVar31 = iVar48 + iVar22 + 1;
    piStack00000054 = (int *)(uint)(uVar31 <= uVar17);
    uVar33 = uVar17 - (int)piStack00000054;
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) goto LAB_0c11caf8;
    if (uVar17 < uVar31) goto LAB_0c11cbe0;
    uVar17 = 0;
LAB_0c11cb6e:
    iVar22 = in_stack_00000074 * 8 + 0x3c085d58 + (int)puStack00000094 * 4;
    if (*(char *)(iVar22 + uVar17) == *(char *)(iVar22 + uVar17 + 2)) {
LAB_0c11d52e:
      puVar23 = (undefined4 *)0x0;
    }
    else {
      FUN_0c121d8c(unaff_r9,puVar23,1);
    }
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      piVar24 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
      uVar17 = in_stack_00000060;
      do {
        piVar24 = piVar24 + 1;
        uVar17 = uVar17 + 1;
        *piVar24 = (int)*(char *)(in_stack_00000074 * 8 + 0x3c085d58 +
                                  (int)((int)puVar23 + (int)puStack00000094 * 2) * 2 + *piVar24);
      } while (in_stack_0000005c != uVar17);
    }
    iVar22 = *(int *)(unaff_r9 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)));
  }
  else {
    iVar48 = 2;
    iVar49 = 2;
    if (in_stack_00000074 != 0) goto LAB_0c11cade;
LAB_0c11d542:
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      piStack00000054 = (int *)in_stack_00000074;
      uVar33 = uVar17;
LAB_0c11caf8:
      iVar49 = 5 - (int)puStack00000094;
      puVar32 = (uint *)(iVar15 + in_stack_00000060 * 4);
      uVar17 = 0;
      uVar31 = 0;
      uVar46 = in_stack_00000060;
      while( true ) {
        if (uVar33 < (uint)(iVar48 + iVar22)) {
          *puVar32 = uVar31;
        }
        else {
          FUN_0c121d8c(unaff_r9,uVar31 ^ *puVar32);
          uVar31 = *puVar32;
          uVar17 = uVar17 | uVar31;
          iVar22 = *(int *)(unaff_r9 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)));
        }
        if ((int)in_stack_0000005c <= (int)(uVar46 + 1)) break;
        puVar32 = puVar32 + 1;
        uVar46 = uVar46 + 1;
        iVar48 = iVar49;
      }
      if (piStack00000054 != (int *)0x0) goto LAB_0c11cb6e;
      goto LAB_0c11d52e;
    }
  }
LAB_0c11cbe0:
  if (iVar22 + 3 < in_stack_000000ac) {
    if (*(int *)(in_stack_00000058 + 0x40) == 0) {
      if (in_stack_00000060 == 0) {
        if (uStack000000b4 == 0) {
          iVar15 = *(int *)(in_stack_00000058 + 0x18);
          if (2 < iVar15) {
            if ((int)(in_stack_000000c8 + (in_stack_00000134 + in_stack_00000064) * -2) < 0 !=
                SBORROW4(in_stack_000000c8,(in_stack_00000134 + in_stack_00000064) * 2))
            goto LAB_0c11db60;
            uVar8 = FUN_0c1238b4(in_stack_00000088,iVar13,in_stack_00000058 + 0x58,
                                 *(undefined4 *)(in_stack_00000058 + 0x50));
            *(undefined4 *)(in_stack_00000058 + 0x50) = uVar8;
            goto LAB_0c11cbfa;
          }
        }
        else {
          iVar15 = *(int *)(in_stack_00000058 + 0x18);
        }
        if (iVar15 == 0) goto LAB_0c11e226;
LAB_0c11db60:
        uVar8 = 2;
        *(undefined4 *)(in_stack_00000058 + 0x50) = 2;
      }
      else if (*(int *)(in_stack_00000058 + 0x18) == 0) {
LAB_0c11e226:
        *(undefined4 *)(in_stack_00000058 + 0x50) = 0;
        uVar8 = 0;
      }
      else {
        if (puStack00000094 != (undefined4 *)0x0) goto LAB_0c11db60;
        uVar8 = 3;
        *(undefined4 *)(in_stack_00000058 + 0x50) = 3;
      }
    }
    else {
      uVar8 = 2;
      *(undefined4 *)(in_stack_00000058 + 0x50) = 2;
      *(undefined4 *)(in_stack_00000058 + 100) = 0;
    }
LAB_0c11cbfa:
    FUN_0c121e44(unaff_r9,uVar8,0x3c0846d0,5);
  }
  uVar31 = -iVar30 & 3;
  uVar33 = iVar30 + iVar16 + uVar31;
  uVar46 = uVar33 & 1;
  uVar17 = in_stack_000000b0 + uVar46 + uVar33;
  iVar22 = uVar17 + (uVar17 & 1);
  iVar15 = iVar30 + uVar31;
  iVar42 = *(int *)(in_stack_00000058 + 0x2c);
  uVar8 = *(undefined4 *)(in_stack_00000058 + 0x3c);
  iVar43 = *(int *)(in_stack_00000058 + 0x34);
  iVar48 = *(int *)(in_stack_00000058 + 0x40);
  iVar49 = *(int *)(in_stack_00000088 + 0x30);
  func_0x0c196144(iVar15,0,iVar16);
  if (0 < (int)in_stack_0000005c) {
    psVar4 = (short *)(iVar49 + -2);
    psVar40 = (short *)(iVar22 + -2);
    pcVar34 = (char *)0x3c085ed0;
    do {
      sVar2 = (short)(pcVar34 + 1) + -0x5ecc;
      psVar4 = psVar4 + 1;
      psVar40 = psVar40 + 1;
      *psVar40 = *psVar4 * 0x40 + sVar2 * sVar2 * 6 + (9 - (short)uVar8) * 0x400 + 0x200 +
                 *pcVar34 * -0x40;
      pcVar34 = pcVar34 + 1;
    } while ((short *)(iVar49 + in_stack_000000bc + -2) != psVar4);
  }
  iVar38 = 0;
  iVar49 = -0x7f9a;
  psVar4 = (short *)(in_stack_000000a0 + -2);
  do {
    if (0 < (int)in_stack_0000005c) {
      psVar40 = (short *)(iVar22 + -2);
      psVar12 = psVar4;
      do {
        psVar40 = psVar40 + 1;
        psVar12 = psVar12 + 1;
        iVar44 = (int)*psVar12 - (int)*psVar40;
        if ((int)*psVar12 - (int)*psVar40 < iVar49) {
          iVar44 = iVar49;
        }
        iVar49 = (int)(short)iVar44;
      } while ((short *)(iVar22 + in_stack_00000084) != psVar40);
    }
    iVar38 = iVar38 + 1;
    psVar4 = (short *)((int)psVar4 + in_stack_0000008c);
  } while (iVar38 < (int)in_stack_00000064);
  if (0x32 < in_stack_000000e0) {
    if ((in_stack_00000074 == 0) || (iVar48 != 0)) {
LAB_0c11cd0c:
      iStack000000fc = 0;
      goto LAB_0c11cd10;
    }
    psVar4 = (short *)(uVar33 + uVar46);
    psVar12 = (short *)(in_stack_000000bc + -6 + (int)psVar4);
    uStack00000070 = in_stack_000000f8 + in_stack_000000bc;
    piStack00000054 = (int *)(in_stack_000000f8 + 2);
    uVar17 = 0;
    iStack00000078 = 0;
    in_stack_00000114 = 0;
    psVar40 = psVar4;
    do {
      *psVar40 = *(short *)((int)piStack00000054 + -2);
      if (1 < (int)in_stack_0000005c) {
        uVar9 = 1;
        sVar2 = *(short *)(in_stack_0000011c + (in_stack_000000b0 + iVar47) * 2 + uVar3 + uVar14 +
                           uVar7 + uVar31 + in_stack_00000068 * 8 + uVar46 + iStack00000078 * 2 +
                          in_stack_0000009c);
        psVar26 = (short *)((int)piStack00000054 + -2);
        psVar5 = psVar40;
        do {
          iVar38 = (int)psVar26[1];
          iVar48 = sVar2 + 0x600;
          if (iVar38 <= sVar2 + 0x600) {
            iVar48 = iVar38;
          }
          sVar2 = (short)iVar48;
          if (*psVar26 + 0x200 < iVar38) {
            uVar17 = uVar9;
          }
          uVar9 = uVar9 + 1;
          psVar5 = psVar5 + 1;
          *psVar5 = sVar2;
          psVar26 = psVar26 + 1;
        } while (in_stack_0000005c != uVar9);
      }
      if (uVar17 != 0) {
        psVar26 = (short *)(in_stack_000000f8 + (iStack00000078 + uVar17) * 2);
        psVar5 = psVar40 + uVar17;
        do {
          sVar2 = *psVar5;
          psVar5 = psVar5 + -1;
          iVar48 = sVar2 + 0x800;
          if ((int)*psVar5 <= sVar2 + 0x800) {
            iVar48 = (int)*psVar5;
          }
          psVar26 = psVar26 + -1;
          if (*psVar26 <= iVar48) {
            iVar48 = (int)*psVar26;
          }
          *psVar5 = (short)iVar48;
        } while (psVar40 != psVar5);
      }
      if (2 < (int)(in_stack_0000005c - 2)) {
        psVar5 = psVar40 + 1;
        psVar26 = (short *)piStack00000054;
        do {
          while( true ) {
            sVar21 = psVar26[-1];
            sVar2 = psVar26[1];
            sVar20 = *psVar26;
            psVar5 = psVar5 + 1;
            sVar36 = sVar21;
            if (sVar21 <= sVar20) {
              sVar36 = sVar20;
              sVar20 = sVar21;
            }
            sVar21 = psVar26[2];
            sVar19 = psVar26[3];
            sVar29 = sVar19;
            if (sVar21 <= sVar19) {
              sVar29 = sVar21;
              sVar21 = sVar19;
            }
            sVar19 = sVar21;
            if (sVar29 < sVar20) {
              sVar29 = sVar20;
              sVar19 = sVar36;
              sVar36 = sVar21;
            }
            if (sVar2 <= sVar36) break;
            sVar21 = sVar19;
            if (sVar29 <= sVar36) goto LAB_0c11e2f6;
            sVar19 = sVar29;
            if (sVar2 <= sVar29) {
              sVar19 = sVar2;
            }
LAB_0c11de14:
            iVar48 = sVar19 + -0x400;
            if (iVar48 < *psVar5) goto LAB_0c11e308;
LAB_0c11de1e:
            *psVar5 = (short)iVar48;
            psVar26 = psVar26 + 1;
            if (psVar12 == psVar5) goto LAB_0c11de24;
          }
          sVar21 = sVar29;
          if (sVar29 <= sVar2) {
            if (sVar2 <= sVar19) {
              sVar19 = sVar2;
            }
            goto LAB_0c11de14;
          }
LAB_0c11e2f6:
          if (sVar36 <= sVar21) {
            sVar21 = sVar36;
          }
          iVar48 = sVar21 + -0x400;
          if (*psVar5 <= iVar48) goto LAB_0c11de1e;
LAB_0c11e308:
          psVar26 = psVar26 + 1;
        } while (psVar12 != psVar5);
      }
LAB_0c11de24:
      sVar21 = *(short *)((int)piStack00000054 + -2);
      sVar2 = *(short *)piStack00000054;
      sVar20 = sVar21;
      if (sVar21 <= sVar2) {
        sVar20 = sVar2;
        sVar2 = sVar21;
      }
      sVar21 = *(short *)((int)piStack00000054 + 2);
      if ((sVar21 <= sVar20) && (sVar20 = sVar21, sVar21 < sVar2)) {
        sVar20 = sVar2;
      }
      sVar20 = sVar20 + -0x400;
      sVar2 = *psVar40;
      if (*psVar40 < sVar20) {
        sVar2 = sVar20;
      }
      *psVar40 = sVar2;
      if (sVar20 < psVar40[1]) {
        sVar20 = psVar40[1];
      }
      psVar40[1] = sVar20;
      sVar2 = *(short *)(uStack00000070 + -6);
      sVar21 = *(short *)(uStack00000070 + -4);
      sVar20 = sVar2;
      if (sVar2 <= sVar21) {
        sVar20 = sVar21;
        sVar21 = sVar2;
      }
      sVar2 = *(short *)(uStack00000070 + -2);
      if ((sVar2 <= sVar20) && (sVar20 = sVar2, sVar2 < sVar21)) {
        sVar20 = sVar21;
      }
      sVar20 = sVar20 + -0x400;
      sVar2 = *(short *)((int)psVar40 + in_stack_000000bc + -4);
      if (sVar2 < sVar20) {
        sVar2 = sVar20;
      }
      *(short *)((int)psVar40 + in_stack_000000bc + -4) = sVar2;
      if (sVar20 < *(short *)((int)psVar40 + in_stack_00000084)) {
        sVar20 = *(short *)((int)psVar40 + in_stack_00000084);
      }
      *(short *)((int)psVar40 + in_stack_00000084) = sVar20;
      if (0 < (int)in_stack_0000005c) {
        psVar26 = psVar40 + -1;
        psVar5 = (short *)(iVar22 + -2);
        do {
          psVar5 = psVar5 + 1;
          psVar26 = psVar26 + 1;
          sVar2 = *psVar5;
          if (*psVar5 < *psVar26) {
            sVar2 = *psVar26;
          }
          *psVar26 = sVar2;
        } while ((short *)(iVar22 + in_stack_00000084) != psVar5);
      }
      uStack00000070 = uStack00000070 + in_stack_0000008c;
      piStack00000054 = (int *)((int)piStack00000054 + in_stack_0000008c);
      psVar40 = (short *)((int)psVar40 + in_stack_0000008c);
      psVar12 = (short *)((int)psVar12 + in_stack_0000008c);
      iStack00000078 = iStack00000078 + in_stack_00000068;
      in_stack_00000114 = in_stack_00000114 + 1;
    } while (in_stack_00000114 < (int)in_stack_00000064);
    if (in_stack_00000064 == 2) {
      if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
        psVar40 = psVar4 + in_stack_00000060 + 0x7fffffff;
        psVar12 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
        psVar5 = psVar4 + in_stack_00000068 + in_stack_00000060;
        uVar17 = in_stack_00000060;
        psVar26 = (short *)(in_stack_000000a0 + (in_stack_00000068 + in_stack_00000060) * 2);
        do {
          psVar40 = psVar40 + 1;
          uVar17 = uVar17 + 1;
          iVar47 = (int)*psVar5;
          if (iVar47 < *psVar40 + -0xfff) {
            iVar47 = (int)(short)(*psVar40 + -0x1000);
          }
          *psVar5 = (short)iVar47;
          iVar22 = (int)*psVar40;
          if (iVar22 < iVar47 + -0xfff) {
            iVar22 = (int)(short)((short)iVar47 + -0x1000);
          }
          *psVar40 = (short)iVar22;
          psVar12 = psVar12 + 1;
          uVar46 = *psVar12 - iVar22 & ~(*psVar12 - iVar22 >> 0x1f);
          if (-1 < (int)*psVar26 - (int)*psVar5) {
            uVar46 = uVar46 + ((int)*psVar26 - (int)*psVar5);
          }
          *psVar40 = (short)((int)uVar46 >> 1);
          psVar5 = psVar5 + 1;
          psVar26 = psVar26 + 1;
        } while (in_stack_0000005c != uVar17);
        goto LAB_0c11df42;
      }
    }
    else if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      psVar40 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
      puVar10 = (ushort *)(psVar4 + in_stack_00000060 + 0x7fffffff);
      uVar17 = in_stack_00000060;
      do {
        psVar40 = psVar40 + 1;
        puVar10 = puVar10 + 1;
        uVar17 = uVar17 + 1;
        *puVar10 = (ushort)((int)*psVar40 - (int)(short)*puVar10) &
                   ~(ushort)((int)*psVar40 - (int)(short)*puVar10 >> 0x1f);
      } while (in_stack_0000005c != uVar17);
LAB_0c11df42:
      psVar40 = (short *)(in_stack_00000154 + (in_stack_00000060 + 0x7fffffff) * 2);
      psVar12 = psVar4 + in_stack_00000060 + 0x7fffffff;
      uVar17 = in_stack_00000060;
      do {
        psVar40 = psVar40 + 1;
        psVar12 = psVar12 + 1;
        uVar17 = uVar17 + 1;
        sVar2 = *psVar40;
        if (*psVar40 < *psVar12) {
          sVar2 = *psVar12;
        }
        *psVar12 = sVar2;
      } while ((int)uVar17 < (int)in_stack_0000005c);
    }
    if (((iVar42 == 0) || (iVar43 != 0)) && (puStack00000094 == (undefined4 *)0x0)) {
      if ((int)in_stack_0000005c <= (int)in_stack_00000060) goto LAB_0c11cd0c;
      psVar40 = psVar4 + in_stack_00000060 + 0x7fffffff;
      uVar17 = in_stack_00000060;
      do {
        psVar40 = psVar40 + 1;
        uVar17 = uVar17 + 1;
        *psVar40 = *psVar40 >> 1;
      } while (in_stack_0000005c != uVar17);
    }
    else if ((int)in_stack_0000005c <= (int)in_stack_00000060) goto LAB_0c11cd0c;
    iVar47 = in_stack_00000060 + 0x7fffffff;
    uVar17 = in_stack_00000060;
    if ((int)in_stack_00000060 < 8) {
      uVar46 = in_stack_000000e8;
      if (6 < (int)in_stack_000000e8) {
        uVar46 = 7;
      }
      psVar40 = psVar4 + iVar47;
      do {
        psVar40 = psVar40 + 1;
        uVar17 = uVar17 + 1;
        *psVar40 = *psVar40 << 1;
      } while ((int)uVar17 <= (int)uVar46);
      if ((int)uVar17 < (int)in_stack_0000005c) goto LAB_0c11dfb0;
    }
    else {
LAB_0c11dfb0:
      psVar40 = psVar4 + uVar17;
      do {
        uVar46 = uVar17 + 1;
        if (0xb < (int)uVar17) {
          *psVar40 = *psVar40 >> 1;
        }
        psVar40 = psVar40 + 1;
        uVar17 = uVar46;
      } while ((int)uVar46 < (int)in_stack_0000005c);
    }
    uVar46 = (uint)(in_stack_000000e0 << 1) / 3;
    uVar17 = in_stack_00000060;
    if (iVar42 == 0) {
      psVar4 = psVar4 + iVar47;
      piVar24 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
      iVar22 = 0;
      psVar40 = (short *)(in_stack_000000d8 + iVar47 * 2);
      do {
        psVar4 = psVar4 + 1;
        iVar47 = (int)*psVar4;
        if (0xfff < iVar47) {
          iVar47 = 0x1000;
        }
        *psVar4 = (short)iVar47;
        iVar48 = iVar47 >> 10;
        iVar42 = in_stack_00000064 * ((int)psVar40[2] - (int)psVar40[1]) <<
                 (in_stack_00000074 & 0xff);
        if (iVar42 < 6) {
          iStack000000fc = iVar48 * iVar42 * 8;
        }
        else {
          iVar48 = iVar47 >> 7;
          if (iVar42 < 0x31) {
            iVar48 = (iVar47 * iVar42) / 6 >> 10;
            iStack000000fc = iVar48 * 0x30;
          }
          else {
            iStack000000fc = iVar48 * iVar42 * 8;
            if (iStack000000fc < 0) {
              iStack000000fc = iStack000000fc + 7;
            }
            iStack000000fc = iStack000000fc >> 3;
          }
        }
        iStack000000fc = iStack000000fc + iVar22;
        uVar9 = uVar17 + 1;
        if ((int)uVar46 < iStack000000fc >> 6) goto LAB_0c11eb7c;
        piVar24 = piVar24 + 1;
        *piVar24 = iVar48;
        uVar17 = uVar9;
        iVar22 = iStack000000fc;
        psVar40 = psVar40 + 1;
      } while ((int)uVar9 < (int)in_stack_0000005c);
    }
    else if (puStack00000094 == (undefined4 *)0x0) {
      if (iVar43 == 0) {
        psVar4 = psVar4 + iVar47;
        piVar24 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
        iStack000000fc = 0;
        psVar40 = (short *)(in_stack_000000d8 + iVar47 * 2);
        do {
          psVar4 = psVar4 + 1;
          iVar47 = (int)*psVar4;
          if (0xfff < iVar47) {
            iVar47 = 0x1000;
          }
          *psVar4 = (short)iVar47;
          iVar22 = iVar47 >> 10;
          iVar48 = in_stack_00000064 * ((int)psVar40[2] - (int)psVar40[1]) <<
                   (in_stack_00000074 & 0xff);
          if (iVar48 < 6) {
            iVar47 = iVar22 * iVar48 * 8;
          }
          else {
            iVar22 = iVar47 >> 7;
            if (iVar48 < 0x31) {
              iVar22 = (iVar48 * iVar47) / 6 >> 10;
              iVar47 = iVar22 * 0x30;
            }
            else {
              iVar47 = iVar22 * iVar48 * 8;
              if (iVar47 < 0) {
                iVar47 = iVar47 + 7;
              }
              iVar47 = iVar47 >> 3;
            }
          }
          uVar17 = uVar17 + 1;
          piVar24 = piVar24 + 1;
          *piVar24 = iVar22;
          iStack000000fc = iStack000000fc + iVar47;
          psVar40 = psVar40 + 1;
        } while ((int)uVar17 < (int)in_stack_0000005c);
      }
      else {
        psVar4 = psVar4 + iVar47;
        piStack00000054 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
        iVar22 = 0;
        psVar40 = (short *)(in_stack_000000d8 + iVar47 * 2);
        do {
          psVar4 = psVar4 + 1;
          iVar47 = (int)*psVar4;
          if (0xfff < iVar47) {
            iVar47 = 0x1000;
          }
          *psVar4 = (short)iVar47;
          iVar42 = in_stack_00000064 * ((int)psVar40[2] - (int)psVar40[1]) <<
                   (in_stack_00000074 & 0xff);
          iVar48 = iVar47 >> 10;
          if (iVar42 < 6) {
            iStack000000fc = iVar48 * iVar42 * 8;
          }
          else {
            iVar48 = iVar47 >> 7;
            if (iVar42 < 0x31) {
              iVar48 = (iVar47 * iVar42) / 6 >> 10;
              iStack000000fc = iVar48 * 0x30;
            }
            else {
              iStack000000fc = iVar48 * iVar42 * 8;
              if (iStack000000fc < 0) {
                iStack000000fc = iStack000000fc + 7;
              }
              iStack000000fc = iStack000000fc >> 3;
            }
          }
          iStack000000fc = iStack000000fc + iVar22;
          uVar9 = uVar17 + 1;
          if ((int)uVar46 < iStack000000fc >> 6) goto LAB_0c11eb7c;
          piStack00000054 = piStack00000054 + 1;
          *piStack00000054 = iVar48;
          iVar22 = iStack000000fc;
          uVar17 = uVar9;
          psVar40 = psVar40 + 1;
        } while ((int)uVar9 < (int)in_stack_0000005c);
      }
    }
    else {
      psVar4 = psVar4 + iVar47;
      psVar40 = (short *)(in_stack_000000d8 + iVar47 * 2 + 2);
      if (iVar43 == 0) {
        piVar24 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
        iStack000000fc = 0;
        do {
          psVar4 = psVar4 + 1;
          iVar47 = (int)*psVar4;
          if (0xfff < iVar47) {
            iVar47 = 0x1000;
          }
          *psVar4 = (short)iVar47;
          iVar22 = iVar47 >> 10;
          iVar48 = in_stack_00000064 * ((int)psVar40[1] - (int)*psVar40) <<
                   (in_stack_00000074 & 0xff);
          psVar40 = psVar40 + 1;
          if (iVar48 < 6) {
            iVar47 = iVar22 * iVar48 * 8;
          }
          else {
            iVar22 = iVar47 >> 7;
            if (iVar48 < 0x31) {
              iVar22 = (iVar48 * iVar47) / 6 >> 10;
              iVar47 = iVar22 * 0x30;
            }
            else {
              iVar47 = iVar22 * iVar48 * 8;
              if (iVar47 < 0) {
                iVar47 = iVar47 + 7;
              }
              iVar47 = iVar47 >> 3;
            }
          }
          uVar17 = uVar17 + 1;
          piVar24 = piVar24 + 1;
          *piVar24 = iVar22;
          iStack000000fc = iStack000000fc + iVar47;
        } while ((int)uVar17 < (int)in_stack_0000005c);
      }
      else {
        iStack000000fc = 0;
        piVar24 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
        do {
          psVar4 = psVar4 + 1;
          iVar47 = (int)*psVar4;
          if (0xfff < iVar47) {
            iVar47 = 0x1000;
          }
          *psVar4 = (short)iVar47;
          iVar22 = iVar47 >> 10;
          iVar48 = in_stack_00000064 * ((int)psVar40[1] - (int)*psVar40) <<
                   (in_stack_00000074 & 0xff);
          psVar40 = psVar40 + 1;
          if (iVar48 < 6) {
            iVar47 = iVar22 * iVar48 * 8;
          }
          else {
            iVar22 = iVar47 >> 7;
            if (iVar48 < 0x31) {
              iVar22 = (iVar48 * iVar47) / 6 >> 10;
              iVar47 = iVar22 * 0x30;
            }
            else {
              iVar47 = iVar22 * iVar48 * 8;
              if (iVar47 < 0) {
                iVar47 = iVar47 + 7;
              }
              iVar47 = iVar47 >> 3;
            }
          }
          uVar17 = uVar17 + 1;
          piVar24 = piVar24 + 1;
          *piVar24 = iVar22;
          iStack000000fc = iStack000000fc + iVar47;
        } while ((int)uVar17 < (int)in_stack_0000005c);
      }
    }
    goto LAB_0c11cd10;
  }
  iStack000000fc = *(int *)(in_stack_00000058 + 0x40);
  if (iStack000000fc != 0) {
    if (in_stack_000000e0 < 0x1b) {
      in_stack_000000e0 = in_stack_000000e0 / 3;
      iStack000000fc = 0;
    }
    else {
      iStack000000fc = 0;
      in_stack_000000e0 = 8;
    }
    goto LAB_0c11cd18;
  }
LAB_0c11cd1e:
  iVar47 = uVar33 + (-uVar33 & 3);
  FUN_0c12088c(in_stack_00000088,iVar47,in_stack_00000074,in_stack_00000064);
  iVar30 = FUN_0c11f5f8(unaff_r9);
  in_stack_000000ac = in_stack_000000ac * 8;
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    in_stack_00000084 = in_stack_00000060;
    psStack0000007c = (short *)(in_stack_000000d8 + iVar6);
    uStack00000070 = 6;
    iVar22 = 0;
    piStack00000054 = (int *)(iVar15 + in_stack_00000060 * 4);
    piVar24 = (int *)(iVar47 + in_stack_00000060 * 4);
LAB_0c11cd78:
    sVar2 = *psStack0000007c;
    psVar4 = psStack0000007c + 1;
    psStack0000007c = psStack0000007c + 1;
    iVar48 = in_stack_00000064 * ((int)*psVar4 - (int)sVar2) << (in_stack_00000074 & 0xff);
    iVar47 = iVar48;
    if (iVar48 < 0x30) {
      iVar47 = 0x30;
    }
    iVar42 = in_stack_000000ac - iVar22;
    if (iVar47 + iVar48 * -8 < 0 == SBORROW4(iVar47,iVar48 * 8)) {
      iVar47 = iVar48 * 8;
    }
    if ((int)(iVar30 + uStack00000070 * 8) < iVar42) {
      iVar38 = 0;
      iVar44 = 0;
      iVar48 = uStack00000070;
      iVar43 = in_stack_000000ac - (iVar47 + iVar22);
      do {
        iVar42 = iVar43;
        if (*piVar24 <= iVar44) {
LAB_0c11ce02:
          iVar42 = in_stack_000000ac - iVar22;
          if (iVar38 == 0) goto LAB_0c11ce0c;
          break;
        }
        iVar43 = *piStack00000054;
        FUN_0c121d8c(unaff_r9,iVar38 < iVar43,iVar48);
        iVar30 = FUN_0c11f5f8(unaff_r9);
        if (iVar43 <= iVar38) goto LAB_0c11ce02;
        iVar48 = 1;
        iVar44 = iVar44 + iVar47;
        iVar22 = iVar22 + iVar47;
        iVar38 = iVar38 + 1;
        iVar43 = iVar42 - iVar47;
      } while (iVar30 + 8 < iVar47 + (iVar42 - iVar47));
      if ((int)uStack00000070 < 3) {
        uStack00000070 = 3;
      }
      uStack00000070 = uStack00000070 + -1;
LAB_0c11ce0c:
      *piStack00000054 = iVar44;
      in_stack_00000084 = in_stack_00000084 + 1;
      if (in_stack_0000005c != in_stack_00000084) goto code_r0x0c11ce1c;
    }
    else {
      *piStack00000054 = 0;
      uVar17 = in_stack_00000084 + 1;
      if (in_stack_0000005c != uVar17) {
        iVar28 = iVar28 + in_stack_000000b0 * 2 + in_stack_0000011c + uVar3 + uVar14;
        iVar47 = in_stack_0000005c - uVar17;
        if ((int)in_stack_0000005c <= (int)uVar17) {
          iVar47 = 1;
        }
        iVar48 = (int)((uVar7 + iVar28 + uVar31 + (in_stack_00000068 + uVar17) * 4 +
                       in_stack_0000009c) * 0x20000000) >> 0x1f;
        iVar43 = -iVar48;
        if ((5 < in_stack_000000e8 - uVar17) && ((int)uVar17 < (int)in_stack_0000005c)) {
          uVar3 = uVar17;
          if (iVar43 != 0) {
            *(undefined4 *)(iVar15 + uVar17 * 4) = 0;
            uVar3 = in_stack_00000084 + 2;
          }
          uVar14 = iVar47 + iVar48;
          uVar33 = 0;
          puVar18 = (undefined8 *)
                    (in_stack_0000009c + iVar28 + iVar16 + uVar7 + uVar31 + (uVar17 + iVar43) * 4);
          do {
            uVar33 = uVar33 + 1;
            *puVar18 = 0;
            puVar18 = puVar18 + 1;
          } while (uVar33 != uVar14 >> 1);
          uVar17 = uVar3 + (uVar14 & 0xfffffffe);
          if ((uVar14 & 0xfffffffe) == uVar14) goto LAB_0c11ce4c;
        }
        *(undefined4 *)(iVar15 + uVar17 * 4) = 0;
        if ((int)(uVar17 + 1) < (int)in_stack_0000005c) {
          iVar28 = uVar17 * 4 + iVar15;
          *(undefined4 *)(iVar28 + 4) = 0;
          if ((((int)(uVar17 + 2) < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar28 + 8) = 0, (int)(uVar17 + 3) < (int)in_stack_0000005c)) &&
             ((*(undefined4 *)(iVar28 + 0xc) = 0, (int)(uVar17 + 4) < (int)in_stack_0000005c &&
              (*(undefined4 *)(iVar28 + 0x10) = 0, (int)(uVar17 + 5) < (int)in_stack_0000005c)))) {
            *(undefined4 *)(iVar28 + 0x14) = 0;
          }
        }
      }
    }
    goto LAB_0c11ce4c;
  }
  iVar22 = 0;
  iVar42 = in_stack_000000ac;
LAB_0c11ce4c:
  if (in_stack_00000064 == 2) {
    if (in_stack_00000074 != 0) {
      psVar4 = *(short **)(in_stack_00000088 + 0x18);
      psVar40 = psVar4 + 0xd;
      do {
        sVar2 = *psVar4;
        psVar4 = psVar4 + 1;
        iVar28 = (int)sVar2 << (in_stack_00000074 & 0xff);
        iVar16 = (int)*psVar4 << (in_stack_00000074 & 0xff);
        if (iVar28 < iVar16) {
          do {
            iVar28 = iVar28 + 1;
          } while (iVar28 != iVar16);
        }
      } while (psVar4 != psVar40);
    }
    uVar3 = FUN_0c1230a4((int)(short)(in_stack_00000148 / 1000),0x3c084624,0x3c0845f8,0x15);
    if ((int)uVar3 < (int)in_stack_00000060) {
      uVar3 = in_stack_00000060;
    }
    if ((int)in_stack_0000005c <= (int)uVar3) {
      uVar3 = in_stack_0000005c;
    }
    *(uint *)(in_stack_00000058 + 0xe0) = uVar3;
  }
  if (iVar30 + 0x2f < iVar42) {
    if (((int)in_stack_00000060 < 1) && (*(int *)(in_stack_00000058 + 0x40) == 0)) {
      if (in_stack_00000148 < 64000) {
        sVar2 = 0x400;
      }
      else if (in_stack_00000148 < 80000) {
        sVar2 = ((short)(in_stack_00000148 + -64000 >> 10) + 0x40) * 0x10;
      }
      else {
        sVar2 = 0x500;
      }
      if (in_stack_00000064 == 2) {
        sVar21 = 0;
        psVar40 = *(short **)(in_stack_00000088 + 0x18);
        psVar4 = psVar40;
        do {
          sVar20 = *psVar4;
          psVar4 = psVar4 + 1;
          iVar16 = (int)*psVar4 - (int)sVar20 << (in_stack_00000074 & 0xff);
          iVar28 = (int)sVar20 << (in_stack_00000074 & 0xff);
          if (iVar16 < 1) {
            sVar20 = 0;
          }
          else {
            psVar26 = (short *)((iVar28 + in_stack_00000080) * 2 + iVar13);
            psVar12 = (short *)(iVar28 * 2 + -2 + iVar13);
            iVar28 = 0;
            psVar5 = psVar26;
            do {
              psVar27 = psVar5 + 1;
              psVar12 = psVar12 + 1;
              iVar28 = (int)*psVar12 * (int)*psVar5 + iVar28;
              psVar5 = psVar27;
            } while (psVar27 != psVar26 + iVar16);
            sVar20 = (short)(iVar28 >> 0x12);
          }
          sVar21 = sVar21 + sVar20;
        } while (psVar4 != psVar40 + 8);
        uVar3 = ((int)sVar21 << 0xd) >> 0x10;
        if ((int)uVar3 < 0) {
          uVar3 = -uVar3;
        }
        sVar21 = (short)uVar3;
        if (0x3ff < (uVar3 & 0xffff)) {
          sVar21 = 0x400;
        }
        uVar3 = (uint)sVar21;
        if (8 < *(int *)(in_stack_00000058 + 0xe0)) {
          do {
            sVar20 = *psVar4;
            psVar4 = psVar4 + 1;
            iVar16 = (int)*psVar4 - (int)sVar20 << (in_stack_00000074 & 0xff);
            iVar28 = (int)sVar20 << (in_stack_00000074 & 0xff);
            if (iVar16 < 1) {
              uVar14 = 0;
            }
            else {
              psVar26 = (short *)((iVar28 + in_stack_00000080) * 2 + iVar13);
              psVar12 = (short *)(iVar28 * 2 + -2 + iVar13);
              iVar28 = 0;
              psVar5 = psVar26;
              do {
                psVar27 = psVar5 + 1;
                psVar12 = psVar12 + 1;
                iVar28 = (int)*psVar12 * (int)*psVar5 + iVar28;
                psVar5 = psVar27;
              } while (psVar27 != psVar26 + iVar16);
              uVar14 = iVar28 >> 0x12;
              if ((int)uVar14 < 0) {
                uVar14 = -uVar14;
              }
              uVar14 = uVar14 & 0xffff;
            }
            if ((int)uVar14 <= (int)uVar3) {
              uVar3 = uVar14;
            }
            uVar3 = (uint)(short)uVar3;
          } while (psVar4 != psVar40 + *(int *)(in_stack_00000058 + 0xe0));
        }
        uVar1 = (ushort)((int)uVar3 >> 0x1f);
        sVar20 = ((ushort)uVar3 ^ uVar1) - uVar1;
        iVar28 = 0x100419 - (int)sVar21 * (int)sVar21;
        if (iVar28 == 0) {
          iVar28 = -0x7fff;
        }
        else {
          iVar13 = LZCOUNT(iVar28);
          uVar3 = 0x1fU - iVar13 & 0xffff;
          if (uVar3 < 0x10) {
            sVar21 = (short)(iVar28 << (0xf - uVar3 & 0xff));
          }
          else {
            sVar21 = (short)(iVar28 >> (0x10U - iVar13 & 0xff));
          }
          sVar21 = sVar21 + 0x4000;
          iVar28 = (int)(short)(((short)((short)((int)sVar21 *
                                                 (int)(short)((short)((int)sVar21 *
                                                                      (int)(short)((short)((int)
                                                  sVar21 * (int)(short)((short)(sVar21 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                4) + (0x12 - (short)iVar13) * 0x400);
        }
        iVar13 = 0x100419 - (int)sVar20 * (int)sVar20;
        iVar16 = iVar28 >> 1;
        if (iVar13 != 0) {
          iVar30 = LZCOUNT(iVar13);
          uVar3 = 0x1fU - iVar30 & 0xffff;
          if (uVar3 < 0x10) {
            sVar21 = (short)(iVar13 << (0xf - uVar3 & 0xff));
          }
          else {
            sVar21 = (short)(iVar13 >> (0x10U - iVar30 & 0xff));
          }
          sVar21 = sVar21 + 0x4000;
          if (iVar16 <= (short)(((short)((short)((int)sVar21 *
                                                 (int)(short)((short)((int)sVar21 *
                                                                      (int)(short)((short)((int)
                                                  sVar21 * (int)(short)((short)(sVar21 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                4) + (0x12 - (short)iVar30) * 0x400)) {
            iVar13 = 0x100419 - (int)sVar20 * (int)sVar20;
            if (iVar13 == 0) {
              iVar16 = -0x7fff;
            }
            else {
              iVar16 = LZCOUNT(iVar13);
              uVar3 = 0x1fU - iVar16 & 0xffff;
              if (uVar3 < 0x10) {
                sVar21 = (short)(iVar13 << (0xf - uVar3 & 0xff));
              }
              else {
                sVar21 = (short)(iVar13 >> (0x10U - iVar16 & 0xff));
              }
              sVar21 = sVar21 + 0x4000;
              iVar16 = (int)(short)(((short)((short)((int)sVar21 *
                                                     (int)(short)((short)((int)sVar21 *
                                                                          (int)(short)((short)((int)
                                                  sVar21 * (int)(short)((short)(sVar21 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                    4) + (0x12 - (short)iVar16) * 0x400);
            }
          }
        }
        iVar28 = (short)(iVar28 + -0x17fe >> 2) * 0x6000;
        sVar21 = (short)(iVar28 >> 0xf);
        if (iVar28 < -0x2000000) {
          sVar21 = -0x400;
        }
        sVar2 = sVar2 + sVar21;
        iVar28 = -(iVar16 + -0x17fe >> 3);
        iVar13 = *(short *)(in_stack_00000058 + 0xdc) + 0x40;
        if (iVar13 <= iVar28) {
          iVar28 = iVar13;
        }
        *(short *)(in_stack_00000058 + 0xdc) = (short)iVar28;
      }
      iVar13 = 0;
      iVar28 = 0;
      do {
        if (0 < (int)in_stack_000000e8) {
          iVar16 = *(int *)(in_stack_00000088 + 8) * iVar13;
          psVar4 = (short *)(in_stack_000000a0 + iVar16 * 2);
          do {
            psVar40 = psVar4 + 1;
            iVar28 = (int)*psVar4 *
                     ((int)psVar40 - (in_stack_000000a0 + in_stack_0000005c + iVar16 * 2)) + iVar28;
            psVar4 = psVar40;
          } while (psVar40 != (short *)(in_stack_000000a0 + (in_stack_000000e8 + iVar16) * 2));
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)in_stack_00000064);
      iVar28 = iVar28 / (int)(in_stack_000000e8 * in_stack_00000064) + 0x400 >> 2;
      if (iVar28 < -0xc05) {
        sVar21 = -0x200;
      }
      else if (iVar28 < 0xc06) {
        sVar21 = (short)(iVar28 / 6);
      }
      else {
        sVar21 = 0x200;
      }
      uVar3 = (short)((sVar2 - ((short)(in_stack_00000178 >> 2) + (short)(iStack00000144 >> 6) * 2))
                     - sVar21) + 0x80 >> 8;
      if (9 < (int)uVar3) {
        uVar3 = 10;
      }
      uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    }
    else {
      uVar3 = 5;
      *(undefined2 *)(in_stack_00000058 + 0xdc) = 0;
    }
    FUN_0c121e44(unaff_r9,uVar3,0x3c0846e0,7);
    iVar30 = FUN_0c11f5f8(unaff_r9);
  }
  if (0 < in_stack_000000e4) {
    uVar3 = *(int *)(in_stack_00000088 + 0x1c) - in_stack_00000074;
    iVar28 = 0x4fb >> (in_stack_00000130 & 0xff);
    if (in_stack_00000098 <= iVar28) {
      iVar28 = in_stack_00000098;
    }
    if (in_stack_00000060 == 0) {
      iVar16 = in_stack_000000e4 + in_stack_00000160 * -8;
      iVar13 = *(int *)(in_stack_00000058 + 0x34);
      if (iVar13 != 0) {
        iVar16 = iVar16 + (*(int *)(in_stack_00000058 + 0xd0) >> (uVar3 & 0xff));
      }
      iVar48 = *(int *)(in_stack_00000088 + 0x18);
      iVar47 = *(int *)(in_stack_00000058 + 0x5c);
      if (*(int *)(in_stack_00000058 + 0x5c) == 0) {
        iVar47 = *(int *)(in_stack_00000088 + 8);
      }
      piStack00000054 = (int *)((int)*(short *)(iVar48 + iVar47 * 2) << (in_stack_00000074 & 0xff));
      iVar42 = iVar16;
      if (in_stack_00000064 == 2) {
        iVar43 = *(int *)(in_stack_00000058 + 0xe0);
        iVar42 = (int)piStack00000054;
        if (iVar43 < iVar47) {
          iVar47 = iVar43;
          iVar42 = (int)*(short *)(iVar48 + iVar43 * 2) << (in_stack_00000074 & 0xff);
        }
        piStack00000054 = (int *)((int)piStack00000054 + iVar42);
        sVar2 = *(short *)(in_stack_00000058 + 0xdc);
        if (0xff < sVar2) {
          sVar2 = 0x100;
        }
        sVar21 = (short)((int)*(short *)(iVar48 + iVar47 * 2) << (in_stack_00000074 & 0xff)) -
                 (short)iVar47;
        iVar47 = (int)((ulonglong)
                       ((longlong)iVar16 *
                       (longlong)(short)((sVar21 * 0x6666) / (int)(short)piStack00000054)) >> 0x10);
        iVar42 = iVar47 * 2;
        iVar43 = (int)(short)(sVar2 + -0x1a) * (int)(short)(sVar21 * 8) >> 8;
        if (iVar42 - iVar43 == 0 || iVar42 < iVar43) {
          iVar47 = iVar47 * -2;
        }
        else {
          iVar47 = -iVar43;
        }
        iVar42 = iVar16 + iVar47;
      }
      iVar42 = (iStack000000fc - (0x13 << (in_stack_00000074 & 0xff))) + iVar42;
      iVar42 = iVar42 + (int)((ulonglong)
                              ((longlong)iVar42 * (longlong)(short)((short)iStack00000144 + -0x2d1))
                             >> 0x10) * 4;
      iVar47 = iVar42;
      if ((*(int *)(in_stack_00000058 + 0xe4) != 0) && (*(int *)(in_stack_00000058 + 0x40) == 0)) {
        iVar43 = iVar42 + ((int)in_stack_00000170 * (int)(short)((int)piStack00000054 << 3) >> 10);
        if (iVar42 < 0) {
          iVar42 = iVar42 + 3;
        }
        iVar47 = iVar42 >> 2;
        if (iVar42 >> 2 < iVar43) {
          iVar47 = iVar43;
        }
      }
      iVar48 = (int)(short)((short)in_stack_00000064 *
                            (short)((int)*(short *)(iVar48 + (*(int *)(in_stack_00000088 + 8) +
                                                             0x7ffffffe) * 2) <<
                                   (in_stack_00000074 & 0xff)) * 8) * (int)(short)iVar49 >> 10;
      if (iVar48 < iVar47 >> 2) {
        iVar48 = iVar47 >> 2;
      }
      if (iVar48 <= iVar47) {
        iVar47 = iVar48;
      }
      if (*(int *)(in_stack_00000058 + 0xe4) == 0) {
        if (iVar13 != 0) {
          iVar47 = iVar16 + (int)((ulonglong)((longlong)(iVar47 - iVar16) * 0x55c3) >> 0x10) * 2;
        }
        if (iStack00000144 < 0xccd) {
          in_stack_00000148 = 96000 - in_stack_00000148;
          if (31999 < in_stack_00000148) {
            in_stack_00000148 = 32000;
          }
          iVar47 = iVar47 + (int)((ulonglong)
                                  ((longlong)iVar47 *
                                  (longlong)
                                  (short)((int)in_stack_00000174 *
                                          (int)(short)((short)((ushort)in_stack_00000148 &
                                                              ~(ushort)(in_stack_00000148 >> 0x1f))
                                                       * 0xd01 >> 0xf) >> 10)) >> 0x10) * 2;
        }
      }
      else if ((*(int *)(in_stack_00000058 + 0x40) != 0) && (iVar13 != 0)) {
        iVar47 = iVar16 + (int)((ulonglong)((longlong)(iVar47 - iVar16) * 0x55c3) >> 0x10) * 2;
      }
      iVar16 = iVar16 * 2;
      if (iVar47 < iVar16) {
        iVar16 = iVar47;
      }
      iVar47 = (iVar30 + iVar22 + 0x3f >> 6) + 2;
      if (in_stack_00000110 == 0) goto LAB_0c11d9e0;
LAB_0c11cf9e:
      iVar47 = 0x80;
      iVar16 = *(int *)(in_stack_00000058 + 0xd4);
      iVar30 = 0;
      in_stack_00000098 = 2;
      if (0x3c9 < iVar16) goto LAB_0c11da08;
LAB_0c11cfb6:
      *(int *)(in_stack_00000058 + 0xd4) = iVar16 + 1;
      sVar2 = FUN_0c121afc((iVar16 + 0x15) * 0x10000);
      iVar13 = *(int *)(in_stack_00000058 + 0x34);
    }
    else {
      uVar14 = in_stack_000000e4 + (in_stack_00000064 * 9 + 4) * -8;
      uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
      iVar13 = *(int *)(in_stack_00000058 + 0x34);
      if (iVar13 == 0) {
        iVar16 = *(int *)(in_stack_00000058 + 0xb4);
        if (99 < iVar16) goto LAB_0c11e0b0;
LAB_0c11d990:
        uVar14 = uVar14 + (0x60 >> (in_stack_00000130 & 0xff));
      }
      else {
        uVar14 = uVar14 + (*(int *)(in_stack_00000058 + 0xd0) >> (uVar3 & 0xff));
        iVar16 = *(int *)(in_stack_00000058 + 0xb4);
        if (iVar16 < 100) goto LAB_0c11d990;
LAB_0c11e0b0:
        if (iVar16 != 100) {
          uVar14 = uVar14 - (0x90 >> (in_stack_00000130 & 0xff));
        }
      }
      iVar16 = uVar14 + ((short)((short)iStack00000144 + -0x1000) * 400 >> 0xe);
      if ((0x2ccd < iStack00000144) && (iVar16 < 400)) {
        iVar16 = 400;
      }
      iVar48 = (iVar30 + iVar22 + 0x3f >> 6) + 2;
      iVar47 = in_stack_0000016c + iVar22 + 0x167 >> 6;
      if (iVar47 < iVar48) {
        iVar47 = iVar48;
      }
      if (in_stack_00000110 != 0) goto LAB_0c11cf9e;
LAB_0c11d9e0:
      in_stack_00000098 = iVar30 + iVar16 + 0x20 >> 6;
      if (in_stack_00000098 < iVar47) {
        in_stack_00000098 = iVar47;
      }
      if (iVar28 <= in_stack_00000098) {
        in_stack_00000098 = iVar28;
      }
      iVar30 = (iVar30 + iVar16) - in_stack_000000e4;
      iVar47 = in_stack_00000098 << 6;
      iVar16 = *(int *)(in_stack_00000058 + 0xd4);
      if (iVar16 < 0x3ca) goto LAB_0c11cfb6;
LAB_0c11da08:
      sVar2 = 0x21;
    }
    if (iVar13 != 0) {
      iVar13 = *(int *)(in_stack_00000058 + 0xcc) +
               (int)((ulonglong)
                     ((longlong)
                      (((iVar30 << (uVar3 & 0xff)) - *(int *)(in_stack_00000058 + 0xd0)) -
                      *(int *)(in_stack_00000058 + 0xcc)) * (longlong)sVar2) >> 0x10) * 2;
      *(int *)(in_stack_00000058 + 0xcc) = iVar13;
      *(int *)(in_stack_00000058 + 0xd0) = -iVar13;
      iVar13 = (iVar47 - in_stack_000000e4) + *(int *)(in_stack_00000058 + 200);
      *(int *)(in_stack_00000058 + 200) = iVar13;
      if (iVar13 < 0) {
        if (in_stack_00000110 == 0) {
          in_stack_00000098 = in_stack_00000098 + (-iVar13 >> 6);
        }
        *(undefined4 *)(in_stack_00000058 + 200) = 0;
      }
    }
    if (iVar28 <= in_stack_00000098) {
      in_stack_00000098 = iVar28;
    }
    FUN_0c1220d4(unaff_r9,in_stack_00000098);
  }
  uVar3 = FUN_0c11f5f8(unaff_r9);
  iVar28 = ~uVar3 + in_stack_00000098 * 0x40;
  if (puStack00000094 == (undefined4 *)0x0) {
    bVar51 = false;
  }
  else if (((int)in_stack_00000074 < 2) ||
          ((int)(iVar28 + (in_stack_00000074 + 2) * -8) < 0 !=
           SBORROW4(iVar28,(in_stack_00000074 + 2) * 8))) {
    bVar51 = false;
  }
  else {
    bVar51 = true;
  }
  iVar28 = FUN_0c11a724(in_stack_00000088,in_stack_00000060,in_stack_0000005c,iVar15);
  iVar13 = *(int *)(in_stack_00000058 + 0x5c);
  if (iVar13 != 0) {
    iVar15 = iVar13 + -1;
    if (iVar13 + -1 < iVar28) {
      iVar15 = iVar28;
    }
    iVar28 = iVar15;
    if (iVar13 + 1 <= iVar15) {
      iVar28 = iVar13 + 1;
    }
  }
  *(int *)(in_stack_00000058 + 0x5c) = iVar28;
  FUN_0c121110(in_stack_00000088,in_stack_00000060,in_stack_0000005c,in_stack_000000a8);
  FUN_0c12465c(1,in_stack_00000088,in_stack_00000060,in_stack_0000005c);
  if (bVar51) {
    FUN_0c121fd8(unaff_r9,*(int *)(in_stack_00000058 + 0x74) < 2,1);
  }
  FUN_0c1211cc(in_stack_00000088,in_stack_00000060,in_stack_0000005c,in_stack_000000a8);
  func_0x0c196144(in_stack_0000010c,0,in_stack_000000c0);
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    iVar13 = 0;
    iVar28 = iVar6;
    do {
      psVar4 = (short *)(uVar37 + uVar7 + iVar28);
      psVar40 = (short *)(in_stack_0000010c + iVar28);
      uVar3 = in_stack_00000060;
      do {
        sVar2 = *psVar4;
        uVar3 = uVar3 + 1;
        if (0x3fff < sVar2) {
          sVar2 = 0x4000;
        }
        if (sVar2 < -0x4000) {
          sVar2 = -0x4000;
        }
        *psVar40 = sVar2;
        psVar4 = psVar4 + 1;
        psVar40 = psVar40 + 1;
      } while (in_stack_0000005c != uVar3);
      iVar13 = iVar13 + 1;
      iVar28 = iVar28 + in_stack_0000008c;
    } while (iVar13 < (int)in_stack_00000064);
  }
  if ((in_stack_00000110 != 0) && (0 < (int)in_stack_000000cc)) {
    if (in_stack_000000cc - 1 < 3) {
      uVar3 = 0;
    }
    else {
      puVar25 = (undefined4 *)(in_stack_00000058 + (in_stack_00000118 + 0x3b) * 4);
      puVar23 = puVar25;
      do {
        puVar11 = puVar23 + 1;
        *puVar23 = 0x90009000;
        puVar23 = puVar11;
      } while (puVar11 != puVar25 + (in_stack_000000cc >> 1));
      uVar3 = in_stack_000000cc & 0xfffffffe;
      if (-1 < (int)(in_stack_000000cc << 0x1f)) goto LAB_0c11d26a;
    }
    *(undefined2 *)((int)in_stack_000000a8 + uVar3 * 2) = 0x9000;
    if (((int)(uVar3 + 1) < (int)in_stack_000000cc) &&
       (*(undefined2 *)((int)in_stack_000000a8 + uVar3 * 2 + 2) = 0x9000,
       (int)(uVar3 + 2) < (int)in_stack_000000cc)) {
      *(undefined2 *)((int)in_stack_000000a8 + uVar3 * 2 + 4) = 0x9000;
    }
  }
LAB_0c11d26a:
  *(undefined4 *)(in_stack_00000058 + 0x68) = in_stack_0000012c;
  *(undefined4 *)(in_stack_00000058 + 0x70) = in_stack_00000090;
  *(undefined2 *)(in_stack_00000058 + 0x6c) = in_stack_00000138;
  if ((in_stack_0000006c == 2) && (in_stack_00000064 == 1)) {
    func_0x0c196304((int)in_stack_000000a8 + in_stack_0000008c,in_stack_000000a8);
  }
  if (puStack00000094 == (undefined4 *)0x0) {
    func_0x0c196304(in_stack_000000f4,in_stack_00000104,in_stack_000000c0);
    func_0x0c196304(in_stack_00000104,in_stack_000000a8,in_stack_000000c0);
  }
  else if (0 < in_stack_000000dc) {
    psVar4 = (short *)((int)in_stack_000000a8 + -2);
    psVar40 = (short *)(in_stack_00000104 + -2);
    do {
      psVar4 = psVar4 + 1;
      psVar40 = psVar40 + 1;
      sVar2 = *psVar4;
      if (*psVar40 <= *psVar4) {
        sVar2 = *psVar40;
      }
      *psVar40 = sVar2;
    } while (psVar4 != (short *)(in_stack_000000c0 + -2 + (int)in_stack_000000a8));
  }
  iVar6 = iVar6 - in_stack_000000bc;
  uStack000000b4 = in_stack_00000068 - in_stack_0000005c;
  iVar28 = in_stack_000000dc + in_stack_00000118 * 2;
  iVar30 = 0;
  iVar16 = in_stack_000000c0 + iVar28 * 2;
  iVar28 = in_stack_000000c0 + in_stack_00000058 + iVar28 * 2 + 0xec;
  iVar13 = in_stack_00000100 + in_stack_00000058 + 0xec;
  in_stack_00000100 = in_stack_00000100 + 0xee;
  in_stack_00000074 = -2;
  uVar14 = in_stack_00000060 - 1;
  uVar3 = uStack000000b4 - 1;
  iVar15 = 0;
  uStack00000070 = (in_stack_0000005c + 0x76 + in_stack_000000dc + in_stack_00000118 * 2) * 2;
  in_stack_00000064 = (in_stack_000000dc + 0x76 + in_stack_00000118 * 2) * 2;
  iStack00000078 = 0;
  do {
    if (0 < (int)in_stack_00000060) {
      uVar37 = in_stack_00000100 + iVar30;
      bVar51 = in_stack_00000064 <= uVar37;
      bVar50 = uVar37 != in_stack_00000064;
      if (bVar50) {
        bVar51 = 8 < uVar14;
      }
      if (bVar51 && (bVar50 && uVar14 != 9)) {
        uVar37 = 1;
      }
      if (!bVar51 || (!bVar50 || uVar14 == 9)) {
        uVar37 = 0;
      }
      if (in_stack_00000064 - (iVar16 + iVar30) == 0xee) {
        uVar37 = 0;
      }
      else {
        uVar37 = uVar37 & 1;
      }
      if ((uVar37 == 0) || (iVar16 - in_stack_00000100 == -0xec)) {
        puStack00000094 = (undefined4 *)((int)in_stack_000000a8 + iVar30);
        puVar41 = (undefined2 *)(in_stack_000000f4 + in_stack_00000074);
        puVar39 = (undefined2 *)(in_stack_00000074 + in_stack_00000104);
        puVar23 = puStack00000094;
        do {
          puVar25 = (undefined4 *)((int)puVar23 + 2);
          *(undefined2 *)puVar23 = 0;
          puVar41 = puVar41 + 1;
          *puVar41 = 0x9000;
          puVar39 = puVar39 + 1;
          *puVar39 = 0x9000;
          puVar23 = puVar25;
        } while ((undefined4 *)((int)in_stack_000000a8 + in_stack_000000bc + iVar6) != puVar25);
      }
      else {
        puStack00000094 = (undefined4 *)(iVar13 + iVar30);
        puVar23 = (undefined4 *)(in_stack_00000058 + in_stack_00000064);
        puVar25 = puStack00000094;
        puVar11 = (undefined4 *)(iVar28 + iVar30);
        do {
          *puVar25 = 0;
          *puVar11 = 0x90009000;
          puVar35 = puVar23 + 1;
          *puVar23 = 0x90009000;
          puVar23 = puVar35;
          puVar25 = puVar25 + 1;
          puVar11 = puVar11 + 1;
        } while (puVar35 !=
                 (undefined4 *)(in_stack_00000058 + in_stack_00000064) + (in_stack_00000060 >> 1));
        if ((in_stack_00000060 & 0xfffffffe) != in_stack_00000060) {
          iVar47 = iVar15 + (in_stack_00000060 & 0xfffffffe);
          *(undefined2 *)((int)in_stack_000000a8 + iVar47 * 2) = 0;
          *(undefined2 *)(in_stack_000000f4 + iVar47 * 2) = 0x9000;
          *(undefined2 *)(in_stack_00000104 + iVar47 * 2) = 0x9000;
        }
      }
    }
    if ((int)in_stack_0000005c < (int)in_stack_00000068) {
      uVar37 = in_stack_00000100 + in_stack_000000bc;
      bVar51 = uStack00000070 <= uVar37;
      bVar50 = uVar37 != uStack00000070;
      if (bVar50) {
        bVar51 = 8 < uVar3;
      }
      if (bVar51 && (bVar50 && uVar3 != 9)) {
        uVar37 = 1;
      }
      if (!bVar51 || (!bVar50 || uVar3 == 9)) {
        uVar37 = 0;
      }
      if (uStack00000070 - (iVar16 + in_stack_000000bc) == 0xee) {
        uVar37 = 0;
      }
      else {
        uVar37 = uVar37 & 1;
      }
      puStack00000094 = in_stack_000000a8;
      if ((uVar37 == 0) || (iVar16 - in_stack_00000100 == -0xec)) {
        uVar37 = in_stack_0000005c;
        puVar41 = (undefined2 *)(in_stack_00000104 + in_stack_000000bc);
        puVar39 = (undefined2 *)(in_stack_000000f4 + in_stack_000000bc);
        puVar45 = (undefined2 *)((int)in_stack_000000a8 + in_stack_000000bc);
        do {
          uVar37 = uVar37 + 1;
          *puVar45 = 0;
          *puVar39 = 0x9000;
          *puVar41 = 0x9000;
          puVar41 = puVar41 + 1;
          puVar39 = puVar39 + 1;
          puVar45 = puVar45 + 1;
        } while (in_stack_00000068 != uVar37);
      }
      else {
        uVar37 = 0;
        puVar23 = (undefined4 *)(iVar13 + in_stack_000000bc);
        puVar25 = (undefined4 *)(iVar28 + in_stack_000000bc);
        puVar11 = (undefined4 *)(in_stack_00000058 + uStack00000070);
        do {
          uVar37 = uVar37 + 1;
          *puVar23 = 0;
          *puVar25 = 0x90009000;
          *puVar11 = 0x90009000;
          puVar23 = puVar23 + 1;
          puVar25 = puVar25 + 1;
          puVar11 = puVar11 + 1;
        } while (uVar37 != uStack000000b4 >> 1);
        if ((uStack000000b4 & 0xfffffffe) != uStack000000b4) {
          iVar47 = iVar15 + in_stack_0000005c + (uStack000000b4 & 0xfffffffe);
          *(undefined2 *)((int)in_stack_000000a8 + iVar47 * 2) = 0;
          *(undefined2 *)(in_stack_000000f4 + iVar47 * 2) = 0x9000;
          *(undefined2 *)(in_stack_00000104 + iVar47 * 2) = 0x9000;
        }
      }
    }
    iVar15 = iVar15 + in_stack_00000068;
    uStack00000070 = uStack00000070 + in_stack_0000008c;
    in_stack_00000064 = in_stack_00000064 + in_stack_0000008c;
    in_stack_00000074 = in_stack_00000074 + in_stack_0000008c;
    iVar30 = iVar30 + in_stack_0000008c;
    in_stack_000000bc = in_stack_000000bc + in_stack_0000008c;
    iStack00000078 = iStack00000078 + 1;
  } while (iStack00000078 < in_stack_0000006c);
  if (iStack000000b8 != 0) {
    iStack000000b8 = *(int *)(in_stack_00000058 + 0x74) + 1;
  }
  *(undefined4 *)(in_stack_00000058 + 0x4c) = *(undefined4 *)(unaff_r9 + 0x1c);
  *(int *)(in_stack_00000058 + 0x74) = iStack000000b8;
  FUN_0c1220f0(unaff_r9);
  if (*(int *)(unaff_r9 + 0x2c) != 0) {
    in_stack_00000098 = -3;
  }
  return in_stack_00000098;
LAB_0c11eb7c:
  *(uint *)(iVar15 + uVar17 * 4) = uVar46 * 0x40 - iVar22;
  iStack000000fc = uVar46 << 6;
LAB_0c11cd10:
  if (*(int *)(in_stack_00000058 + 0x40) != 0) {
    in_stack_000000e0 = 8;
LAB_0c11cd18:
    *(int *)(iVar30 + uVar31) = in_stack_000000e0;
  }
  goto LAB_0c11cd1e;
code_r0x0c11ce1c:
  piVar24 = piVar24 + 1;
  piStack00000054 = piStack00000054 + 1;
  goto LAB_0c11cd78;
}


