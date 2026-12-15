// FUN_0c11f06e @ 0xc11f06e  (thumb)

int FUN_0c11f06e(undefined4 param_1,short *param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 *puVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  int iVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *puVar22;
  short *psVar23;
  short *psVar24;
  uint uVar25;
  int iVar26;
  short sVar27;
  int iVar28;
  uint uVar29;
  uint *puVar30;
  uint uVar31;
  char *pcVar32;
  undefined4 *puVar33;
  short sVar34;
  int iVar35;
  undefined2 *puVar36;
  short *psVar37;
  undefined2 *puVar38;
  uint uVar39;
  uint *puVar40;
  uint *puVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  uint unaff_r8;
  undefined2 *puVar47;
  int unaff_r9;
  uint uVar48;
  int iVar49;
  int iVar50;
  uint *puVar51;
  int iVar52;
  bool bVar53;
  bool bVar54;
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
  
  uVar39 = -((uint)param_2 >> 1) & 3;
  uVar25 = uVar39 + 3;
  if (uVar25 < 5) {
    uVar25 = 5;
  }
  uVar44 = ((param_3 << 0x1a) >> 0x1a) << 9;
  uVar45 = uVar44 & 0xffff;
  sVar2 = (short)uVar44;
  if (in_stack_000000cc - 1 < uVar25) {
LAB_0c11f108:
    *(short *)(in_stack_000000f8 + unaff_r8 * 2) =
         *(short *)(in_stack_000000f8 + unaff_r8 * 2) + sVar2;
    iVar26 = unaff_r8 * 2;
    if (((((int)(unaff_r8 + 1) < (int)in_stack_000000cc) &&
         (*(short *)(in_stack_000000f8 + iVar26 + 2) =
               *(short *)(in_stack_000000f8 + iVar26 + 2) + sVar2,
         (int)(unaff_r8 + 2) < (int)in_stack_000000cc)) &&
        (*(short *)(in_stack_000000f8 + iVar26 + 4) =
              *(short *)(in_stack_000000f8 + iVar26 + 4) + sVar2,
        (int)(unaff_r8 + 3) < (int)in_stack_000000cc)) &&
       ((*(short *)(in_stack_000000f8 + iVar26 + 6) =
              *(short *)(in_stack_000000f8 + iVar26 + 6) + sVar2,
        (int)(unaff_r8 + 4) < (int)in_stack_000000cc &&
        (*(short *)(in_stack_000000f8 + iVar26 + 8) =
              *(short *)(in_stack_000000f8 + iVar26 + 8) + sVar2,
        (int)(unaff_r8 + 5) < (int)in_stack_000000cc)))) {
      *(short *)(in_stack_000000f8 + iVar26 + 10) =
           sVar2 + *(short *)(in_stack_000000f8 + iVar26 + 10);
    }
  }
  else {
    if ((uVar39 != 0) && (*param_2 = *param_2 + sVar2, unaff_r8 = uVar39, uVar39 != 1)) {
      param_2[1] = param_2[1] + sVar2;
      if (uVar39 == 3) {
        param_2[2] = param_2[2] + sVar2;
      }
      else {
        unaff_r8 = 2;
      }
    }
    uVar25 = in_stack_000000cc - uVar39;
    puVar40 = (uint *)(in_stack_000000f8 + uVar39 * 2);
    puVar30 = puVar40;
    puVar51 = puVar40 + -2;
    do {
      uVar39 = puVar51[2];
      puVar41 = puVar30 + 2;
      uVar44 = puVar51[3];
      *puVar30 = uVar45 + uVar39 & 0xffff | (uVar45 + (uVar39 >> 0x10)) * 0x10000;
      puVar30[1] = uVar45 + uVar44 & 0xffff | (uVar45 + (uVar44 >> 0x10)) * 0x10000;
      puVar30 = puVar41;
      puVar51 = puVar51 + 2;
    } while (puVar40 + (uVar25 >> 2) * 2 != puVar41);
    unaff_r8 = unaff_r8 + (uVar25 & 0xfffffffc);
    if ((uVar25 & 0xfffffffc) != uVar25) goto LAB_0c11f108;
  }
  uStack000000b4 = in_stack_00000114;
  iStack000000b8 = 1;
  iStack00000144 = 0xccd;
  puStack00000094 = (undefined4 *)0x1;
  if (LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)) + *(int *)(unaff_r9 + 0x14) + -0x1e <
      in_stack_000000ac) {
    FUN_0c121d8c();
  }
  iVar49 = in_stack_00000080 * in_stack_00000064;
  uVar25 = in_stack_000000f0 & 1;
  iVar11 = in_stack_000000f0 + uVar25;
  iVar28 = uVar25 + iVar49 * 2 + in_stack_000000f0;
  FUN_0c12324c(in_stack_00000088);
  uVar39 = -iVar28 & 3;
  iVar12 = iVar28 + uVar39;
  iVar13 = in_stack_00000068 * 4;
  iVar26 = iVar49 * 2;
  uVar44 = uVar39 + in_stack_00000068 * 4 + iVar28;
  if (in_stack_000000e0 < (int)(in_stack_00000064 * 0xf)) {
    if (in_stack_00000060 != 0) goto LAB_0c11d64c;
LAB_0c11c928:
    if (0 < (int)in_stack_0000005c) {
      iVar19 = in_stack_000000b0 + iVar26 + in_stack_0000011c + uVar25 + uVar39;
      iVar5 = (in_stack_0000009c + iVar19) * 0x20000000;
      if (in_stack_000000e8 < 6) {
        iVar28 = 0;
      }
      else {
        if (iVar5 < 0) {
          *(undefined4 **)(iVar28 + uVar39) = puStack00000094;
        }
        uVar45 = in_stack_0000005c + (iVar5 >> 0x1f);
        puVar20 = (undefined4 *)(iVar19 + (iVar5 >> 0x1f) * -4 + in_stack_0000009c);
        uVar14 = 0;
        do {
          uVar14 = uVar14 + 1;
          *puVar20 = puStack00000094;
          puVar20[1] = puStack00000094;
          puVar20 = puVar20 + 2;
        } while (uVar14 != uVar45 >> 1);
        iVar28 = (uVar45 & 0xfffffffe) + (uint)(iVar5 < 0);
        if ((uVar45 & 0xfffffffe) == uVar45) goto LAB_0c11c9c0;
      }
      *(undefined4 **)(iVar12 + iVar28 * 4) = puStack00000094;
      if (iVar28 + 1 < (int)in_stack_0000005c) {
        iVar5 = iVar28 * 4 + iVar12;
        *(undefined4 **)(iVar5 + 4) = puStack00000094;
        if (((iVar28 + 2 < (int)in_stack_0000005c) &&
            (*(undefined4 **)(iVar5 + 8) = puStack00000094, iVar28 + 3 < (int)in_stack_0000005c)) &&
           ((*(undefined4 **)(iVar5 + 0xc) = puStack00000094, iVar28 + 4 < (int)in_stack_0000005c &&
            (*(undefined4 **)(iVar5 + 0x10) = puStack00000094, iVar28 + 5 < (int)in_stack_0000005c))
           )) {
          *(undefined4 **)(iVar5 + 0x14) = puStack00000094;
        }
      }
    }
LAB_0c11c9c0:
    puVar20 = (undefined4 *)0x0;
  }
  else if (in_stack_00000060 == 0) {
    if ((*(int *)(in_stack_00000058 + 0x18) < 2) || (*(int *)(in_stack_00000058 + 0x40) != 0))
    goto LAB_0c11c928;
    puVar20 = (undefined4 *)FUN_0c11b438(in_stack_00000088);
    if ((int)unaff_s18 < (int)in_stack_0000005c) {
      iVar28 = unaff_s18 + 0x3fffffff;
      iVar5 = iVar28 * 4 + 4;
      uVar45 = in_stack_0000009c +
               iVar28 * 4 + iVar26 + in_stack_000000b0 + in_stack_0000011c + uVar25 + uVar39;
      iVar19 = in_stack_000000b0 + iVar26 + in_stack_0000011c + uVar25 + uVar39 + in_stack_0000009c;
      puVar9 = (undefined4 *)(iVar5 + iVar19);
      puVar33 = (undefined4 *)(iVar12 + iVar28 * 4);
      puVar22 = puVar33;
      if ((in_stack_000000e8 - unaff_s18 < 0xc ||
           uVar45 < iVar19 + in_stack_0000005c * 4 &&
           puVar9 < (undefined4 *)
                    (iVar26 + iVar5 + in_stack_000000b0 + in_stack_0000011c + uVar25 + uVar39 +
                    in_stack_0000009c)) || (((uVar45 | (uint)puVar9) & 7) != 0)) {
        do {
          unaff_s18 = unaff_s18 + 1;
          puVar22[1] = *puVar33;
          puVar22 = puVar22 + 1;
        } while (in_stack_0000005c != unaff_s18);
      }
      else {
        uVar14 = in_stack_0000005c - unaff_s18;
        uVar6 = *(undefined4 *)(iVar12 + iVar28 * 4);
        uVar45 = 0;
        do {
          uVar45 = uVar45 + 1;
          *puVar9 = uVar6;
          puVar9[1] = uVar6;
          puVar9 = puVar9 + 2;
        } while (uVar45 != uVar14 >> 1);
        if ((uVar14 & 0xfffffffe) != uVar14) {
          *(undefined4 *)(iVar12 + (unaff_s18 + (uVar14 & 0xfffffffe)) * 4) =
               *(undefined4 *)(iVar12 + iVar28 * 4);
        }
      }
    }
  }
  else {
LAB_0c11d64c:
    if (in_stack_000000ec == 0) {
      if (0xe < in_stack_000000e0) goto LAB_0c11c928;
      puVar20 = puStack00000094;
      if (0 < (int)in_stack_0000005c) {
        iVar50 = in_stack_000000b0 + iVar26 + in_stack_0000011c + uVar25 + uVar39;
        iVar19 = (in_stack_0000009c + iVar50) * 0x20000000;
        iVar5 = iVar19 >> 0x1f;
        if (5 < in_stack_000000e8) {
          if (iVar19 < 0) {
            *(undefined4 *)(iVar28 + uVar39) = 0;
            in_stack_000000ec = 1;
          }
          uVar14 = in_stack_0000005c + iVar5;
          uVar45 = 0;
          puVar22 = (undefined4 *)(iVar50 + iVar5 * -4 + in_stack_0000009c);
          do {
            uVar45 = uVar45 + 1;
            *puVar22 = 0;
            puVar22[1] = 0;
            puVar22 = puVar22 + 2;
          } while (uVar45 != uVar14 >> 1);
          in_stack_000000ec = in_stack_000000ec + (uVar14 & 0xfffffffe);
          if ((uVar14 & 0xfffffffe) == uVar14) goto LAB_0c11c9c4;
        }
        *(undefined4 *)(iVar12 + in_stack_000000ec * 4) = 0;
        if (in_stack_000000ec + 1 < (int)in_stack_0000005c) {
          iVar28 = in_stack_000000ec * 4 + iVar12;
          *(undefined4 *)(iVar28 + 4) = 0;
          if (((in_stack_000000ec + 2 < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar28 + 8) = 0, in_stack_000000ec + 3 < (int)in_stack_0000005c)) &&
             ((*(undefined4 *)(iVar28 + 0xc) = 0, in_stack_000000ec + 4 < (int)in_stack_0000005c &&
              (*(undefined4 *)(iVar28 + 0x10) = 0, in_stack_000000ec + 5 < (int)in_stack_0000005c)))
             ) {
            *(undefined4 *)(iVar28 + 0x14) = 0;
          }
        }
      }
    }
    else if ((int)in_stack_0000005c < 1) {
      puVar20 = (undefined4 *)0x0;
    }
    else {
      iVar50 = in_stack_000000b0 + iVar26 + in_stack_0000011c + uVar25 + uVar39;
      iVar19 = (in_stack_0000009c + iVar50) * 0x20000000;
      iVar5 = iVar19 >> 0x1f;
      if (in_stack_000000e8 < 6) {
        in_stack_000000ec = 0;
LAB_0c11d6b6:
        *(undefined4 *)(iVar12 + in_stack_000000ec * 4) = 1;
        if (in_stack_000000ec + 1 < (int)in_stack_0000005c) {
          iVar28 = in_stack_000000ec * 4 + iVar12;
          *(undefined4 *)(iVar28 + 4) = 1;
          if (((in_stack_000000ec + 2 < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar28 + 8) = 1, in_stack_000000ec + 3 < (int)in_stack_0000005c)) &&
             (*(undefined4 *)(iVar28 + 0xc) = 1, in_stack_000000ec + 4 < (int)in_stack_0000005c)) {
            *(undefined4 *)(iVar28 + 0x10) = 1;
            if (in_stack_000000ec + 5 < (int)in_stack_0000005c) {
              *(undefined4 *)(iVar28 + 0x14) = 1;
            }
          }
        }
      }
      else {
        if (iVar19 < 0) {
          *(undefined4 *)(iVar28 + uVar39) = 1;
        }
        else {
          in_stack_000000ec = 0;
        }
        uVar45 = in_stack_0000005c + iVar5;
        uVar14 = 0;
        puVar20 = (undefined4 *)(iVar50 + iVar5 * -4 + in_stack_0000009c);
        do {
          uVar14 = uVar14 + 1;
          *puVar20 = 1;
          puVar20[1] = 1;
          puVar20 = puVar20 + 2;
        } while (uVar14 != uVar45 >> 1);
        in_stack_000000ec = in_stack_000000ec + (uVar45 & 0xfffffffe);
        if ((uVar45 & 0xfffffffe) != uVar45) goto LAB_0c11d6b6;
      }
      puVar20 = (undefined4 *)0x0;
    }
  }
LAB_0c11c9c4:
  uVar45 = uVar44 & 1;
  iVar28 = uVar44 + in_stack_000000b0 + uVar45;
  iVar5 = in_stack_00000060 * 2;
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    iVar52 = 0;
    iVar19 = in_stack_0000010c;
    iVar50 = iVar5;
    do {
      psVar3 = (short *)(in_stack_000000a0 + iVar50);
      uVar14 = in_stack_00000060;
      psVar37 = (short *)((int)in_stack_000000a8 + iVar50);
      do {
        if (((int)*psVar3 - (int)*psVar37) + 0x7ffU < 0xfff) {
          *psVar3 = *psVar3 - (short)(*(short *)(iVar19 + uVar14 * 2) * 0x2000 >> 0xf);
        }
        uVar14 = uVar14 + 1;
        psVar3 = psVar3 + 1;
        psVar37 = psVar37 + 1;
      } while (in_stack_0000005c != uVar14);
      iVar52 = iVar52 + 1;
      iVar19 = iVar19 + in_stack_0000008c;
      iVar50 = iVar50 + in_stack_0000008c;
    } while (iVar52 < (int)in_stack_00000064);
  }
  FUN_0c120d88(in_stack_00000088,in_stack_00000060,in_stack_0000005c);
  iVar19 = *(int *)(unaff_r9 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)));
  uVar14 = *(int *)(unaff_r9 + 4) * 8;
  if (puStack00000094 == (undefined4 *)0x0) {
    iVar50 = 4;
    iVar52 = 4;
    if (in_stack_00000074 == 0) goto LAB_0c11d542;
LAB_0c11cade:
    iVar50 = iVar52;
    uVar29 = iVar50 + iVar19 + 1;
    piStack00000054 = (int *)(uint)(uVar29 <= uVar14);
    uVar31 = uVar14 - (int)piStack00000054;
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) goto LAB_0c11caf8;
    if (uVar14 < uVar29) goto LAB_0c11cbe0;
    uVar14 = 0;
LAB_0c11cb6e:
    iVar19 = in_stack_00000074 * 8 + 0x3c085d58 + (int)puStack00000094 * 4;
    if (*(char *)(iVar19 + uVar14) == *(char *)(iVar19 + uVar14 + 2)) {
LAB_0c11d52e:
      puVar20 = (undefined4 *)0x0;
    }
    else {
      FUN_0c121d8c(unaff_r9,puVar20,1);
    }
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      piVar21 = (int *)(iVar12 + (in_stack_00000060 + 0x3fffffff) * 4);
      uVar14 = in_stack_00000060;
      do {
        piVar21 = piVar21 + 1;
        uVar14 = uVar14 + 1;
        *piVar21 = (int)*(char *)(in_stack_00000074 * 8 + 0x3c085d58 +
                                  (int)((int)puVar20 + (int)puStack00000094 * 2) * 2 + *piVar21);
      } while (in_stack_0000005c != uVar14);
    }
    iVar19 = *(int *)(unaff_r9 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)));
  }
  else {
    iVar50 = 2;
    iVar52 = 2;
    if (in_stack_00000074 != 0) goto LAB_0c11cade;
LAB_0c11d542:
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      piStack00000054 = (int *)in_stack_00000074;
      uVar31 = uVar14;
LAB_0c11caf8:
      iVar52 = 5 - (int)puStack00000094;
      puVar30 = (uint *)(iVar12 + in_stack_00000060 * 4);
      uVar14 = 0;
      uVar29 = 0;
      uVar48 = in_stack_00000060;
      while( true ) {
        if (uVar31 < (uint)(iVar50 + iVar19)) {
          *puVar30 = uVar29;
        }
        else {
          FUN_0c121d8c(unaff_r9,uVar29 ^ *puVar30);
          uVar29 = *puVar30;
          uVar14 = uVar14 | uVar29;
          iVar19 = *(int *)(unaff_r9 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)));
        }
        if ((int)in_stack_0000005c <= (int)(uVar48 + 1)) break;
        puVar30 = puVar30 + 1;
        uVar48 = uVar48 + 1;
        iVar50 = iVar52;
      }
      if (piStack00000054 != (int *)0x0) goto LAB_0c11cb6e;
      goto LAB_0c11d52e;
    }
  }
LAB_0c11cbe0:
  if (iVar19 + 3 < in_stack_000000ac) {
    if (*(int *)(in_stack_00000058 + 0x40) == 0) {
      if (in_stack_00000060 == 0) {
        if (uStack000000b4 == 0) {
          iVar12 = *(int *)(in_stack_00000058 + 0x18);
          if (2 < iVar12) {
            if ((int)(in_stack_000000c8 + (in_stack_00000134 + in_stack_00000064) * -2) < 0 !=
                SBORROW4(in_stack_000000c8,(in_stack_00000134 + in_stack_00000064) * 2))
            goto LAB_0c11db60;
            uVar6 = FUN_0c1238b4(in_stack_00000088,iVar11,in_stack_00000058 + 0x58,
                                 *(undefined4 *)(in_stack_00000058 + 0x50));
            *(undefined4 *)(in_stack_00000058 + 0x50) = uVar6;
            goto LAB_0c11cbfa;
          }
        }
        else {
          iVar12 = *(int *)(in_stack_00000058 + 0x18);
        }
        if (iVar12 == 0) goto LAB_0c11e226;
LAB_0c11db60:
        uVar6 = 2;
        *(undefined4 *)(in_stack_00000058 + 0x50) = 2;
      }
      else if (*(int *)(in_stack_00000058 + 0x18) == 0) {
LAB_0c11e226:
        *(undefined4 *)(in_stack_00000058 + 0x50) = 0;
        uVar6 = 0;
      }
      else {
        if (puStack00000094 != (undefined4 *)0x0) goto LAB_0c11db60;
        uVar6 = 3;
        *(undefined4 *)(in_stack_00000058 + 0x50) = 3;
      }
    }
    else {
      uVar6 = 2;
      *(undefined4 *)(in_stack_00000058 + 0x50) = 2;
      *(undefined4 *)(in_stack_00000058 + 100) = 0;
    }
LAB_0c11cbfa:
    FUN_0c121e44(unaff_r9,uVar6,0x3c0846d0,5);
  }
  uVar29 = -iVar28 & 3;
  uVar31 = iVar28 + iVar13 + uVar29;
  uVar48 = uVar31 & 1;
  uVar14 = in_stack_000000b0 + uVar48 + uVar31;
  iVar19 = uVar14 + (uVar14 & 1);
  iVar12 = iVar28 + uVar29;
  iVar42 = *(int *)(in_stack_00000058 + 0x2c);
  uVar6 = *(undefined4 *)(in_stack_00000058 + 0x3c);
  iVar43 = *(int *)(in_stack_00000058 + 0x34);
  iVar50 = *(int *)(in_stack_00000058 + 0x40);
  iVar52 = *(int *)(in_stack_00000088 + 0x30);
  func_0x0c196144(iVar12,0,iVar13);
  if (0 < (int)in_stack_0000005c) {
    psVar3 = (short *)(iVar52 + -2);
    psVar37 = (short *)(iVar19 + -2);
    pcVar32 = (char *)0x3c085ed0;
    do {
      sVar2 = (short)(pcVar32 + 1) + -0x5ecc;
      psVar3 = psVar3 + 1;
      psVar37 = psVar37 + 1;
      *psVar37 = *psVar3 * 0x40 + sVar2 * sVar2 * 6 + (9 - (short)uVar6) * 0x400 + 0x200 +
                 *pcVar32 * -0x40;
      pcVar32 = pcVar32 + 1;
    } while ((short *)(iVar52 + in_stack_000000bc + -2) != psVar3);
  }
  iVar35 = 0;
  iVar52 = -0x7f9a;
  psVar3 = (short *)(in_stack_000000a0 + -2);
  do {
    if (0 < (int)in_stack_0000005c) {
      psVar37 = (short *)(iVar19 + -2);
      psVar10 = psVar3;
      do {
        psVar37 = psVar37 + 1;
        psVar10 = psVar10 + 1;
        iVar46 = (int)*psVar10 - (int)*psVar37;
        if ((int)*psVar10 - (int)*psVar37 < iVar52) {
          iVar46 = iVar52;
        }
        iVar52 = (int)(short)iVar46;
      } while ((short *)(iVar19 + in_stack_00000084) != psVar37);
    }
    iVar35 = iVar35 + 1;
    psVar3 = (short *)((int)psVar3 + in_stack_0000008c);
  } while (iVar35 < (int)in_stack_00000064);
  if (0x32 < in_stack_000000e0) {
    if ((in_stack_00000074 == 0) || (iVar50 != 0)) {
LAB_0c11cd0c:
      iStack000000fc = 0;
      goto LAB_0c11cd10;
    }
    psVar3 = (short *)(uVar31 + uVar48);
    psVar10 = (short *)(in_stack_000000bc + -6 + (int)psVar3);
    uStack00000070 = in_stack_000000f8 + in_stack_000000bc;
    piStack00000054 = (int *)(in_stack_000000f8 + 2);
    uVar14 = 0;
    iStack00000078 = 0;
    in_stack_00000114 = 0;
    psVar37 = psVar3;
    do {
      *psVar37 = *(short *)((int)piStack00000054 + -2);
      if (1 < (int)in_stack_0000005c) {
        uVar7 = 1;
        sVar2 = *(short *)(in_stack_0000011c + (in_stack_000000b0 + iVar49) * 2 + uVar25 + uVar39 +
                           uVar45 + uVar29 + in_stack_00000068 * 8 + uVar48 + iStack00000078 * 2 +
                          in_stack_0000009c);
        psVar23 = (short *)((int)piStack00000054 + -2);
        psVar4 = psVar37;
        do {
          iVar35 = (int)psVar23[1];
          iVar50 = sVar2 + 0x600;
          if (iVar35 <= sVar2 + 0x600) {
            iVar50 = iVar35;
          }
          sVar2 = (short)iVar50;
          if (*psVar23 + 0x200 < iVar35) {
            uVar14 = uVar7;
          }
          uVar7 = uVar7 + 1;
          psVar4 = psVar4 + 1;
          *psVar4 = sVar2;
          psVar23 = psVar23 + 1;
        } while (in_stack_0000005c != uVar7);
      }
      if (uVar14 != 0) {
        psVar23 = (short *)(in_stack_000000f8 + (iStack00000078 + uVar14) * 2);
        psVar4 = psVar37 + uVar14;
        do {
          sVar2 = *psVar4;
          psVar4 = psVar4 + -1;
          iVar50 = sVar2 + 0x800;
          if ((int)*psVar4 <= sVar2 + 0x800) {
            iVar50 = (int)*psVar4;
          }
          psVar23 = psVar23 + -1;
          if (*psVar23 <= iVar50) {
            iVar50 = (int)*psVar23;
          }
          *psVar4 = (short)iVar50;
        } while (psVar37 != psVar4);
      }
      if (2 < (int)(in_stack_0000005c - 2)) {
        psVar4 = psVar37 + 1;
        psVar23 = (short *)piStack00000054;
        do {
          while( true ) {
            sVar18 = psVar23[-1];
            sVar2 = psVar23[1];
            sVar17 = *psVar23;
            psVar4 = psVar4 + 1;
            sVar34 = sVar18;
            if (sVar18 <= sVar17) {
              sVar34 = sVar17;
              sVar17 = sVar18;
            }
            sVar18 = psVar23[2];
            sVar16 = psVar23[3];
            sVar27 = sVar16;
            if (sVar18 <= sVar16) {
              sVar27 = sVar18;
              sVar18 = sVar16;
            }
            sVar16 = sVar18;
            if (sVar27 < sVar17) {
              sVar27 = sVar17;
              sVar16 = sVar34;
              sVar34 = sVar18;
            }
            if (sVar2 <= sVar34) break;
            sVar18 = sVar16;
            if (sVar27 <= sVar34) goto LAB_0c11e2f6;
            sVar16 = sVar27;
            if (sVar2 <= sVar27) {
              sVar16 = sVar2;
            }
LAB_0c11de14:
            iVar50 = sVar16 + -0x400;
            if (iVar50 < *psVar4) goto LAB_0c11e308;
LAB_0c11de1e:
            *psVar4 = (short)iVar50;
            psVar23 = psVar23 + 1;
            if (psVar10 == psVar4) goto LAB_0c11de24;
          }
          sVar18 = sVar27;
          if (sVar27 <= sVar2) {
            if (sVar2 <= sVar16) {
              sVar16 = sVar2;
            }
            goto LAB_0c11de14;
          }
LAB_0c11e2f6:
          if (sVar34 <= sVar18) {
            sVar18 = sVar34;
          }
          iVar50 = sVar18 + -0x400;
          if (*psVar4 <= iVar50) goto LAB_0c11de1e;
LAB_0c11e308:
          psVar23 = psVar23 + 1;
        } while (psVar10 != psVar4);
      }
LAB_0c11de24:
      sVar18 = *(short *)((int)piStack00000054 + -2);
      sVar2 = *(short *)piStack00000054;
      sVar17 = sVar18;
      if (sVar18 <= sVar2) {
        sVar17 = sVar2;
        sVar2 = sVar18;
      }
      sVar18 = *(short *)((int)piStack00000054 + 2);
      if ((sVar18 <= sVar17) && (sVar17 = sVar18, sVar18 < sVar2)) {
        sVar17 = sVar2;
      }
      sVar17 = sVar17 + -0x400;
      sVar2 = *psVar37;
      if (*psVar37 < sVar17) {
        sVar2 = sVar17;
      }
      *psVar37 = sVar2;
      if (sVar17 < psVar37[1]) {
        sVar17 = psVar37[1];
      }
      psVar37[1] = sVar17;
      sVar2 = *(short *)(uStack00000070 + -6);
      sVar18 = *(short *)(uStack00000070 + -4);
      sVar17 = sVar2;
      if (sVar2 <= sVar18) {
        sVar17 = sVar18;
        sVar18 = sVar2;
      }
      sVar2 = *(short *)(uStack00000070 + -2);
      if ((sVar2 <= sVar17) && (sVar17 = sVar2, sVar2 < sVar18)) {
        sVar17 = sVar18;
      }
      sVar17 = sVar17 + -0x400;
      sVar2 = *(short *)((int)psVar37 + in_stack_000000bc + -4);
      if (sVar2 < sVar17) {
        sVar2 = sVar17;
      }
      *(short *)((int)psVar37 + in_stack_000000bc + -4) = sVar2;
      if (sVar17 < *(short *)((int)psVar37 + in_stack_00000084)) {
        sVar17 = *(short *)((int)psVar37 + in_stack_00000084);
      }
      *(short *)((int)psVar37 + in_stack_00000084) = sVar17;
      if (0 < (int)in_stack_0000005c) {
        psVar23 = psVar37 + -1;
        psVar4 = (short *)(iVar19 + -2);
        do {
          psVar4 = psVar4 + 1;
          psVar23 = psVar23 + 1;
          sVar2 = *psVar4;
          if (*psVar4 < *psVar23) {
            sVar2 = *psVar23;
          }
          *psVar23 = sVar2;
        } while ((short *)(iVar19 + in_stack_00000084) != psVar4);
      }
      uStack00000070 = uStack00000070 + in_stack_0000008c;
      piStack00000054 = (int *)((int)piStack00000054 + in_stack_0000008c);
      psVar37 = (short *)((int)psVar37 + in_stack_0000008c);
      psVar10 = (short *)((int)psVar10 + in_stack_0000008c);
      iStack00000078 = iStack00000078 + in_stack_00000068;
      in_stack_00000114 = in_stack_00000114 + 1;
    } while (in_stack_00000114 < (int)in_stack_00000064);
    if (in_stack_00000064 == 2) {
      if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
        psVar37 = psVar3 + in_stack_00000060 + 0x7fffffff;
        psVar10 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
        psVar4 = psVar3 + in_stack_00000068 + in_stack_00000060;
        uVar14 = in_stack_00000060;
        psVar23 = (short *)(in_stack_000000a0 + (in_stack_00000068 + in_stack_00000060) * 2);
        do {
          psVar37 = psVar37 + 1;
          uVar14 = uVar14 + 1;
          iVar49 = (int)*psVar4;
          if (iVar49 < *psVar37 + -0xfff) {
            iVar49 = (int)(short)(*psVar37 + -0x1000);
          }
          *psVar4 = (short)iVar49;
          iVar19 = (int)*psVar37;
          if (iVar19 < iVar49 + -0xfff) {
            iVar19 = (int)(short)((short)iVar49 + -0x1000);
          }
          *psVar37 = (short)iVar19;
          psVar10 = psVar10 + 1;
          uVar48 = *psVar10 - iVar19 & ~(*psVar10 - iVar19 >> 0x1f);
          if (-1 < (int)*psVar23 - (int)*psVar4) {
            uVar48 = uVar48 + ((int)*psVar23 - (int)*psVar4);
          }
          *psVar37 = (short)((int)uVar48 >> 1);
          psVar4 = psVar4 + 1;
          psVar23 = psVar23 + 1;
        } while (in_stack_0000005c != uVar14);
        goto LAB_0c11df42;
      }
    }
    else if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      psVar37 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
      puVar8 = (ushort *)(psVar3 + in_stack_00000060 + 0x7fffffff);
      uVar14 = in_stack_00000060;
      do {
        psVar37 = psVar37 + 1;
        puVar8 = puVar8 + 1;
        uVar14 = uVar14 + 1;
        *puVar8 = (ushort)((int)*psVar37 - (int)(short)*puVar8) &
                  ~(ushort)((int)*psVar37 - (int)(short)*puVar8 >> 0x1f);
      } while (in_stack_0000005c != uVar14);
LAB_0c11df42:
      psVar37 = (short *)(in_stack_00000154 + (in_stack_00000060 + 0x7fffffff) * 2);
      psVar10 = psVar3 + in_stack_00000060 + 0x7fffffff;
      uVar14 = in_stack_00000060;
      do {
        psVar37 = psVar37 + 1;
        psVar10 = psVar10 + 1;
        uVar14 = uVar14 + 1;
        sVar2 = *psVar37;
        if (*psVar37 < *psVar10) {
          sVar2 = *psVar10;
        }
        *psVar10 = sVar2;
      } while ((int)uVar14 < (int)in_stack_0000005c);
    }
    if (((iVar42 == 0) || (iVar43 != 0)) && (puStack00000094 == (undefined4 *)0x0)) {
      if ((int)in_stack_0000005c <= (int)in_stack_00000060) goto LAB_0c11cd0c;
      psVar37 = psVar3 + in_stack_00000060 + 0x7fffffff;
      uVar14 = in_stack_00000060;
      do {
        psVar37 = psVar37 + 1;
        uVar14 = uVar14 + 1;
        *psVar37 = *psVar37 >> 1;
      } while (in_stack_0000005c != uVar14);
    }
    else if ((int)in_stack_0000005c <= (int)in_stack_00000060) goto LAB_0c11cd0c;
    iVar49 = in_stack_00000060 + 0x7fffffff;
    uVar14 = in_stack_00000060;
    if ((int)in_stack_00000060 < 8) {
      uVar48 = in_stack_000000e8;
      if (6 < (int)in_stack_000000e8) {
        uVar48 = 7;
      }
      psVar37 = psVar3 + iVar49;
      do {
        psVar37 = psVar37 + 1;
        uVar14 = uVar14 + 1;
        *psVar37 = *psVar37 << 1;
      } while ((int)uVar14 <= (int)uVar48);
      if ((int)uVar14 < (int)in_stack_0000005c) goto LAB_0c11dfb0;
    }
    else {
LAB_0c11dfb0:
      psVar37 = psVar3 + uVar14;
      do {
        uVar48 = uVar14 + 1;
        if (0xb < (int)uVar14) {
          *psVar37 = *psVar37 >> 1;
        }
        psVar37 = psVar37 + 1;
        uVar14 = uVar48;
      } while ((int)uVar48 < (int)in_stack_0000005c);
    }
    uVar48 = (uint)(in_stack_000000e0 << 1) / 3;
    uVar14 = in_stack_00000060;
    if (iVar42 == 0) {
      psVar3 = psVar3 + iVar49;
      piVar21 = (int *)(iVar12 + (in_stack_00000060 + 0x3fffffff) * 4);
      iVar19 = 0;
      psVar37 = (short *)(in_stack_000000d8 + iVar49 * 2);
      do {
        psVar3 = psVar3 + 1;
        iVar49 = (int)*psVar3;
        if (0xfff < iVar49) {
          iVar49 = 0x1000;
        }
        *psVar3 = (short)iVar49;
        iVar50 = iVar49 >> 10;
        iVar42 = in_stack_00000064 * ((int)psVar37[2] - (int)psVar37[1]) <<
                 (in_stack_00000074 & 0xff);
        if (iVar42 < 6) {
          iStack000000fc = iVar50 * iVar42 * 8;
        }
        else {
          iVar50 = iVar49 >> 7;
          if (iVar42 < 0x31) {
            iVar50 = (iVar49 * iVar42) / 6 >> 10;
            iStack000000fc = iVar50 * 0x30;
          }
          else {
            iStack000000fc = iVar50 * iVar42 * 8;
            if (iStack000000fc < 0) {
              iStack000000fc = iStack000000fc + 7;
            }
            iStack000000fc = iStack000000fc >> 3;
          }
        }
        iStack000000fc = iStack000000fc + iVar19;
        uVar7 = uVar14 + 1;
        if ((int)uVar48 < iStack000000fc >> 6) goto LAB_0c11eb7c;
        piVar21 = piVar21 + 1;
        *piVar21 = iVar50;
        uVar14 = uVar7;
        iVar19 = iStack000000fc;
        psVar37 = psVar37 + 1;
      } while ((int)uVar7 < (int)in_stack_0000005c);
    }
    else if (puStack00000094 == (undefined4 *)0x0) {
      if (iVar43 == 0) {
        psVar3 = psVar3 + iVar49;
        piVar21 = (int *)(iVar12 + (in_stack_00000060 + 0x3fffffff) * 4);
        iStack000000fc = 0;
        psVar37 = (short *)(in_stack_000000d8 + iVar49 * 2);
        do {
          psVar3 = psVar3 + 1;
          iVar49 = (int)*psVar3;
          if (0xfff < iVar49) {
            iVar49 = 0x1000;
          }
          *psVar3 = (short)iVar49;
          iVar19 = iVar49 >> 10;
          iVar50 = in_stack_00000064 * ((int)psVar37[2] - (int)psVar37[1]) <<
                   (in_stack_00000074 & 0xff);
          if (iVar50 < 6) {
            iVar49 = iVar19 * iVar50 * 8;
          }
          else {
            iVar19 = iVar49 >> 7;
            if (iVar50 < 0x31) {
              iVar19 = (iVar50 * iVar49) / 6 >> 10;
              iVar49 = iVar19 * 0x30;
            }
            else {
              iVar49 = iVar19 * iVar50 * 8;
              if (iVar49 < 0) {
                iVar49 = iVar49 + 7;
              }
              iVar49 = iVar49 >> 3;
            }
          }
          uVar14 = uVar14 + 1;
          piVar21 = piVar21 + 1;
          *piVar21 = iVar19;
          iStack000000fc = iStack000000fc + iVar49;
          psVar37 = psVar37 + 1;
        } while ((int)uVar14 < (int)in_stack_0000005c);
      }
      else {
        psVar3 = psVar3 + iVar49;
        piStack00000054 = (int *)(iVar12 + (in_stack_00000060 + 0x3fffffff) * 4);
        iVar19 = 0;
        psVar37 = (short *)(in_stack_000000d8 + iVar49 * 2);
        do {
          psVar3 = psVar3 + 1;
          iVar49 = (int)*psVar3;
          if (0xfff < iVar49) {
            iVar49 = 0x1000;
          }
          *psVar3 = (short)iVar49;
          iVar42 = in_stack_00000064 * ((int)psVar37[2] - (int)psVar37[1]) <<
                   (in_stack_00000074 & 0xff);
          iVar50 = iVar49 >> 10;
          if (iVar42 < 6) {
            iStack000000fc = iVar50 * iVar42 * 8;
          }
          else {
            iVar50 = iVar49 >> 7;
            if (iVar42 < 0x31) {
              iVar50 = (iVar49 * iVar42) / 6 >> 10;
              iStack000000fc = iVar50 * 0x30;
            }
            else {
              iStack000000fc = iVar50 * iVar42 * 8;
              if (iStack000000fc < 0) {
                iStack000000fc = iStack000000fc + 7;
              }
              iStack000000fc = iStack000000fc >> 3;
            }
          }
          iStack000000fc = iStack000000fc + iVar19;
          uVar7 = uVar14 + 1;
          if ((int)uVar48 < iStack000000fc >> 6) goto LAB_0c11eb7c;
          piStack00000054 = piStack00000054 + 1;
          *piStack00000054 = iVar50;
          iVar19 = iStack000000fc;
          uVar14 = uVar7;
          psVar37 = psVar37 + 1;
        } while ((int)uVar7 < (int)in_stack_0000005c);
      }
    }
    else {
      psVar3 = psVar3 + iVar49;
      psVar37 = (short *)(in_stack_000000d8 + iVar49 * 2 + 2);
      if (iVar43 == 0) {
        piVar21 = (int *)(iVar12 + (in_stack_00000060 + 0x3fffffff) * 4);
        iStack000000fc = 0;
        do {
          psVar3 = psVar3 + 1;
          iVar49 = (int)*psVar3;
          if (0xfff < iVar49) {
            iVar49 = 0x1000;
          }
          *psVar3 = (short)iVar49;
          iVar19 = iVar49 >> 10;
          iVar50 = in_stack_00000064 * ((int)psVar37[1] - (int)*psVar37) <<
                   (in_stack_00000074 & 0xff);
          psVar37 = psVar37 + 1;
          if (iVar50 < 6) {
            iVar49 = iVar19 * iVar50 * 8;
          }
          else {
            iVar19 = iVar49 >> 7;
            if (iVar50 < 0x31) {
              iVar19 = (iVar50 * iVar49) / 6 >> 10;
              iVar49 = iVar19 * 0x30;
            }
            else {
              iVar49 = iVar19 * iVar50 * 8;
              if (iVar49 < 0) {
                iVar49 = iVar49 + 7;
              }
              iVar49 = iVar49 >> 3;
            }
          }
          uVar14 = uVar14 + 1;
          piVar21 = piVar21 + 1;
          *piVar21 = iVar19;
          iStack000000fc = iStack000000fc + iVar49;
        } while ((int)uVar14 < (int)in_stack_0000005c);
      }
      else {
        iStack000000fc = 0;
        piVar21 = (int *)(iVar12 + (in_stack_00000060 + 0x3fffffff) * 4);
        do {
          psVar3 = psVar3 + 1;
          iVar49 = (int)*psVar3;
          if (0xfff < iVar49) {
            iVar49 = 0x1000;
          }
          *psVar3 = (short)iVar49;
          iVar19 = iVar49 >> 10;
          iVar50 = in_stack_00000064 * ((int)psVar37[1] - (int)*psVar37) <<
                   (in_stack_00000074 & 0xff);
          psVar37 = psVar37 + 1;
          if (iVar50 < 6) {
            iVar49 = iVar19 * iVar50 * 8;
          }
          else {
            iVar19 = iVar49 >> 7;
            if (iVar50 < 0x31) {
              iVar19 = (iVar50 * iVar49) / 6 >> 10;
              iVar49 = iVar19 * 0x30;
            }
            else {
              iVar49 = iVar19 * iVar50 * 8;
              if (iVar49 < 0) {
                iVar49 = iVar49 + 7;
              }
              iVar49 = iVar49 >> 3;
            }
          }
          uVar14 = uVar14 + 1;
          piVar21 = piVar21 + 1;
          *piVar21 = iVar19;
          iStack000000fc = iStack000000fc + iVar49;
        } while ((int)uVar14 < (int)in_stack_0000005c);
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
  iVar49 = uVar31 + (-uVar31 & 3);
  FUN_0c12088c(in_stack_00000088,iVar49,in_stack_00000074,in_stack_00000064);
  iVar28 = FUN_0c11f5f8(unaff_r9);
  in_stack_000000ac = in_stack_000000ac * 8;
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    in_stack_00000084 = in_stack_00000060;
    psStack0000007c = (short *)(in_stack_000000d8 + iVar5);
    uStack00000070 = 6;
    iVar19 = 0;
    piStack00000054 = (int *)(iVar12 + in_stack_00000060 * 4);
    piVar21 = (int *)(iVar49 + in_stack_00000060 * 4);
LAB_0c11cd78:
    sVar2 = *psStack0000007c;
    psVar3 = psStack0000007c + 1;
    psStack0000007c = psStack0000007c + 1;
    iVar50 = in_stack_00000064 * ((int)*psVar3 - (int)sVar2) << (in_stack_00000074 & 0xff);
    iVar49 = iVar50;
    if (iVar50 < 0x30) {
      iVar49 = 0x30;
    }
    iVar42 = in_stack_000000ac - iVar19;
    if (iVar49 + iVar50 * -8 < 0 == SBORROW4(iVar49,iVar50 * 8)) {
      iVar49 = iVar50 * 8;
    }
    if ((int)(iVar28 + uStack00000070 * 8) < iVar42) {
      iVar35 = 0;
      iVar46 = 0;
      iVar50 = uStack00000070;
      iVar43 = in_stack_000000ac - (iVar49 + iVar19);
      do {
        iVar42 = iVar43;
        if (*piVar21 <= iVar46) {
LAB_0c11ce02:
          iVar42 = in_stack_000000ac - iVar19;
          if (iVar35 == 0) goto LAB_0c11ce0c;
          break;
        }
        iVar43 = *piStack00000054;
        FUN_0c121d8c(unaff_r9,iVar35 < iVar43,iVar50);
        iVar28 = FUN_0c11f5f8(unaff_r9);
        if (iVar43 <= iVar35) goto LAB_0c11ce02;
        iVar50 = 1;
        iVar46 = iVar46 + iVar49;
        iVar19 = iVar19 + iVar49;
        iVar35 = iVar35 + 1;
        iVar43 = iVar42 - iVar49;
      } while (iVar28 + 8 < iVar49 + (iVar42 - iVar49));
      if ((int)uStack00000070 < 3) {
        uStack00000070 = 3;
      }
      uStack00000070 = uStack00000070 + -1;
LAB_0c11ce0c:
      *piStack00000054 = iVar46;
      in_stack_00000084 = in_stack_00000084 + 1;
      if (in_stack_0000005c != in_stack_00000084) goto code_r0x0c11ce1c;
    }
    else {
      *piStack00000054 = 0;
      uVar14 = in_stack_00000084 + 1;
      if (in_stack_0000005c != uVar14) {
        iVar26 = iVar26 + in_stack_000000b0 * 2 + in_stack_0000011c + uVar25 + uVar39;
        iVar49 = in_stack_0000005c - uVar14;
        if ((int)in_stack_0000005c <= (int)uVar14) {
          iVar49 = 1;
        }
        iVar50 = (int)((uVar45 + iVar26 + uVar29 + (in_stack_00000068 + uVar14) * 4 +
                       in_stack_0000009c) * 0x20000000) >> 0x1f;
        iVar43 = -iVar50;
        if ((5 < in_stack_000000e8 - uVar14) && ((int)uVar14 < (int)in_stack_0000005c)) {
          uVar25 = uVar14;
          if (iVar43 != 0) {
            *(undefined4 *)(iVar12 + uVar14 * 4) = 0;
            uVar25 = in_stack_00000084 + 2;
          }
          uVar39 = iVar49 + iVar50;
          uVar31 = 0;
          puVar15 = (undefined8 *)
                    (in_stack_0000009c + iVar26 + iVar13 + uVar45 + uVar29 + (uVar14 + iVar43) * 4);
          do {
            uVar31 = uVar31 + 1;
            *puVar15 = 0;
            puVar15 = puVar15 + 1;
          } while (uVar31 != uVar39 >> 1);
          uVar14 = uVar25 + (uVar39 & 0xfffffffe);
          if ((uVar39 & 0xfffffffe) == uVar39) goto LAB_0c11ce4c;
        }
        *(undefined4 *)(iVar12 + uVar14 * 4) = 0;
        if ((int)(uVar14 + 1) < (int)in_stack_0000005c) {
          iVar26 = uVar14 * 4 + iVar12;
          *(undefined4 *)(iVar26 + 4) = 0;
          if ((((int)(uVar14 + 2) < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar26 + 8) = 0, (int)(uVar14 + 3) < (int)in_stack_0000005c)) &&
             ((*(undefined4 *)(iVar26 + 0xc) = 0, (int)(uVar14 + 4) < (int)in_stack_0000005c &&
              (*(undefined4 *)(iVar26 + 0x10) = 0, (int)(uVar14 + 5) < (int)in_stack_0000005c)))) {
            *(undefined4 *)(iVar26 + 0x14) = 0;
          }
        }
      }
    }
    goto LAB_0c11ce4c;
  }
  iVar19 = 0;
  iVar42 = in_stack_000000ac;
LAB_0c11ce4c:
  if (in_stack_00000064 == 2) {
    if (in_stack_00000074 != 0) {
      psVar3 = *(short **)(in_stack_00000088 + 0x18);
      psVar37 = psVar3 + 0xd;
      do {
        sVar2 = *psVar3;
        psVar3 = psVar3 + 1;
        iVar26 = (int)sVar2 << (in_stack_00000074 & 0xff);
        iVar13 = (int)*psVar3 << (in_stack_00000074 & 0xff);
        if (iVar26 < iVar13) {
          do {
            iVar26 = iVar26 + 1;
          } while (iVar26 != iVar13);
        }
      } while (psVar3 != psVar37);
    }
    uVar25 = FUN_0c1230a4((int)(short)(in_stack_00000148 / 1000),0x3c084624,0x3c0845f8,0x15);
    if ((int)uVar25 < (int)in_stack_00000060) {
      uVar25 = in_stack_00000060;
    }
    if ((int)in_stack_0000005c <= (int)uVar25) {
      uVar25 = in_stack_0000005c;
    }
    *(uint *)(in_stack_00000058 + 0xe0) = uVar25;
  }
  if (iVar28 + 0x2f < iVar42) {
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
        sVar18 = 0;
        psVar37 = *(short **)(in_stack_00000088 + 0x18);
        psVar3 = psVar37;
        do {
          sVar17 = *psVar3;
          psVar3 = psVar3 + 1;
          iVar13 = (int)*psVar3 - (int)sVar17 << (in_stack_00000074 & 0xff);
          iVar26 = (int)sVar17 << (in_stack_00000074 & 0xff);
          if (iVar13 < 1) {
            sVar17 = 0;
          }
          else {
            psVar23 = (short *)((iVar26 + in_stack_00000080) * 2 + iVar11);
            psVar10 = (short *)(iVar26 * 2 + -2 + iVar11);
            iVar26 = 0;
            psVar4 = psVar23;
            do {
              psVar24 = psVar4 + 1;
              psVar10 = psVar10 + 1;
              iVar26 = (int)*psVar10 * (int)*psVar4 + iVar26;
              psVar4 = psVar24;
            } while (psVar24 != psVar23 + iVar13);
            sVar17 = (short)(iVar26 >> 0x12);
          }
          sVar18 = sVar18 + sVar17;
        } while (psVar3 != psVar37 + 8);
        uVar25 = ((int)sVar18 << 0xd) >> 0x10;
        if ((int)uVar25 < 0) {
          uVar25 = -uVar25;
        }
        sVar18 = (short)uVar25;
        if (0x3ff < (uVar25 & 0xffff)) {
          sVar18 = 0x400;
        }
        uVar25 = (uint)sVar18;
        if (8 < *(int *)(in_stack_00000058 + 0xe0)) {
          do {
            sVar17 = *psVar3;
            psVar3 = psVar3 + 1;
            iVar13 = (int)*psVar3 - (int)sVar17 << (in_stack_00000074 & 0xff);
            iVar26 = (int)sVar17 << (in_stack_00000074 & 0xff);
            if (iVar13 < 1) {
              uVar39 = 0;
            }
            else {
              psVar23 = (short *)((iVar26 + in_stack_00000080) * 2 + iVar11);
              psVar10 = (short *)(iVar26 * 2 + -2 + iVar11);
              iVar26 = 0;
              psVar4 = psVar23;
              do {
                psVar24 = psVar4 + 1;
                psVar10 = psVar10 + 1;
                iVar26 = (int)*psVar10 * (int)*psVar4 + iVar26;
                psVar4 = psVar24;
              } while (psVar24 != psVar23 + iVar13);
              uVar39 = iVar26 >> 0x12;
              if ((int)uVar39 < 0) {
                uVar39 = -uVar39;
              }
              uVar39 = uVar39 & 0xffff;
            }
            if ((int)uVar39 <= (int)uVar25) {
              uVar25 = uVar39;
            }
            uVar25 = (uint)(short)uVar25;
          } while (psVar3 != psVar37 + *(int *)(in_stack_00000058 + 0xe0));
        }
        uVar1 = (ushort)((int)uVar25 >> 0x1f);
        sVar17 = ((ushort)uVar25 ^ uVar1) - uVar1;
        iVar26 = 0x100419 - (int)sVar18 * (int)sVar18;
        if (iVar26 == 0) {
          iVar26 = -0x7fff;
        }
        else {
          iVar11 = LZCOUNT(iVar26);
          uVar25 = 0x1fU - iVar11 & 0xffff;
          if (uVar25 < 0x10) {
            sVar18 = (short)(iVar26 << (0xf - uVar25 & 0xff));
          }
          else {
            sVar18 = (short)(iVar26 >> (0x10U - iVar11 & 0xff));
          }
          sVar18 = sVar18 + 0x4000;
          iVar26 = (int)(short)(((short)((short)((int)sVar18 *
                                                 (int)(short)((short)((int)sVar18 *
                                                                      (int)(short)((short)((int)
                                                  sVar18 * (int)(short)((short)(sVar18 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                4) + (0x12 - (short)iVar11) * 0x400);
        }
        iVar11 = 0x100419 - (int)sVar17 * (int)sVar17;
        iVar13 = iVar26 >> 1;
        if (iVar11 != 0) {
          iVar28 = LZCOUNT(iVar11);
          uVar25 = 0x1fU - iVar28 & 0xffff;
          if (uVar25 < 0x10) {
            sVar18 = (short)(iVar11 << (0xf - uVar25 & 0xff));
          }
          else {
            sVar18 = (short)(iVar11 >> (0x10U - iVar28 & 0xff));
          }
          sVar18 = sVar18 + 0x4000;
          if (iVar13 <= (short)(((short)((short)((int)sVar18 *
                                                 (int)(short)((short)((int)sVar18 *
                                                                      (int)(short)((short)((int)
                                                  sVar18 * (int)(short)((short)(sVar18 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                4) + (0x12 - (short)iVar28) * 0x400)) {
            iVar11 = 0x100419 - (int)sVar17 * (int)sVar17;
            if (iVar11 == 0) {
              iVar13 = -0x7fff;
            }
            else {
              iVar13 = LZCOUNT(iVar11);
              uVar25 = 0x1fU - iVar13 & 0xffff;
              if (uVar25 < 0x10) {
                sVar18 = (short)(iVar11 << (0xf - uVar25 & 0xff));
              }
              else {
                sVar18 = (short)(iVar11 >> (0x10U - iVar13 & 0xff));
              }
              sVar18 = sVar18 + 0x4000;
              iVar13 = (int)(short)(((short)((short)((int)sVar18 *
                                                     (int)(short)((short)((int)sVar18 *
                                                                          (int)(short)((short)((int)
                                                  sVar18 * (int)(short)((short)(sVar18 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                    4) + (0x12 - (short)iVar13) * 0x400);
            }
          }
        }
        iVar26 = (short)(iVar26 + -0x17fe >> 2) * 0x6000;
        sVar18 = (short)(iVar26 >> 0xf);
        if (iVar26 < -0x2000000) {
          sVar18 = -0x400;
        }
        sVar2 = sVar2 + sVar18;
        iVar26 = -(iVar13 + -0x17fe >> 3);
        iVar11 = *(short *)(in_stack_00000058 + 0xdc) + 0x40;
        if (iVar11 <= iVar26) {
          iVar26 = iVar11;
        }
        *(short *)(in_stack_00000058 + 0xdc) = (short)iVar26;
      }
      iVar11 = 0;
      iVar26 = 0;
      do {
        if (0 < (int)in_stack_000000e8) {
          iVar13 = *(int *)(in_stack_00000088 + 8) * iVar11;
          psVar3 = (short *)(in_stack_000000a0 + iVar13 * 2);
          do {
            psVar37 = psVar3 + 1;
            iVar26 = (int)*psVar3 *
                     ((int)psVar37 - (in_stack_000000a0 + in_stack_0000005c + iVar13 * 2)) + iVar26;
            psVar3 = psVar37;
          } while (psVar37 != (short *)(in_stack_000000a0 + (in_stack_000000e8 + iVar13) * 2));
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)in_stack_00000064);
      iVar26 = iVar26 / (int)(in_stack_000000e8 * in_stack_00000064) + 0x400 >> 2;
      if (iVar26 < -0xc05) {
        sVar18 = -0x200;
      }
      else if (iVar26 < 0xc06) {
        sVar18 = (short)(iVar26 / 6);
      }
      else {
        sVar18 = 0x200;
      }
      uVar25 = (short)((sVar2 - ((short)(in_stack_00000178 >> 2) + (short)(iStack00000144 >> 6) * 2)
                       ) - sVar18) + 0x80 >> 8;
      if (9 < (int)uVar25) {
        uVar25 = 10;
      }
      uVar25 = uVar25 & ~((int)uVar25 >> 0x1f);
    }
    else {
      uVar25 = 5;
      *(undefined2 *)(in_stack_00000058 + 0xdc) = 0;
    }
    FUN_0c121e44(unaff_r9,uVar25,0x3c0846e0,7);
    iVar28 = FUN_0c11f5f8(unaff_r9);
  }
  if (0 < in_stack_000000e4) {
    uVar25 = *(int *)(in_stack_00000088 + 0x1c) - in_stack_00000074;
    iVar26 = 0x4fb >> (in_stack_00000130 & 0xff);
    if (in_stack_00000098 <= iVar26) {
      iVar26 = in_stack_00000098;
    }
    if (in_stack_00000060 == 0) {
      iVar13 = in_stack_000000e4 + in_stack_00000160 * -8;
      iVar11 = *(int *)(in_stack_00000058 + 0x34);
      if (iVar11 != 0) {
        iVar13 = iVar13 + (*(int *)(in_stack_00000058 + 0xd0) >> (uVar25 & 0xff));
      }
      iVar50 = *(int *)(in_stack_00000088 + 0x18);
      iVar49 = *(int *)(in_stack_00000058 + 0x5c);
      if (*(int *)(in_stack_00000058 + 0x5c) == 0) {
        iVar49 = *(int *)(in_stack_00000088 + 8);
      }
      piStack00000054 = (int *)((int)*(short *)(iVar50 + iVar49 * 2) << (in_stack_00000074 & 0xff));
      iVar42 = iVar13;
      if (in_stack_00000064 == 2) {
        iVar43 = *(int *)(in_stack_00000058 + 0xe0);
        iVar42 = (int)piStack00000054;
        if (iVar43 < iVar49) {
          iVar49 = iVar43;
          iVar42 = (int)*(short *)(iVar50 + iVar43 * 2) << (in_stack_00000074 & 0xff);
        }
        piStack00000054 = (int *)((int)piStack00000054 + iVar42);
        sVar2 = *(short *)(in_stack_00000058 + 0xdc);
        if (0xff < sVar2) {
          sVar2 = 0x100;
        }
        sVar18 = (short)((int)*(short *)(iVar50 + iVar49 * 2) << (in_stack_00000074 & 0xff)) -
                 (short)iVar49;
        iVar49 = (int)((ulonglong)
                       ((longlong)iVar13 *
                       (longlong)(short)((sVar18 * 0x6666) / (int)(short)piStack00000054)) >> 0x10);
        iVar42 = iVar49 * 2;
        iVar43 = (int)(short)(sVar2 + -0x1a) * (int)(short)(sVar18 * 8) >> 8;
        if (iVar42 - iVar43 == 0 || iVar42 < iVar43) {
          iVar49 = iVar49 * -2;
        }
        else {
          iVar49 = -iVar43;
        }
        iVar42 = iVar13 + iVar49;
      }
      iVar42 = (iStack000000fc - (0x13 << (in_stack_00000074 & 0xff))) + iVar42;
      iVar42 = iVar42 + (int)((ulonglong)
                              ((longlong)iVar42 * (longlong)(short)((short)iStack00000144 + -0x2d1))
                             >> 0x10) * 4;
      iVar49 = iVar42;
      if ((*(int *)(in_stack_00000058 + 0xe4) != 0) && (*(int *)(in_stack_00000058 + 0x40) == 0)) {
        iVar43 = iVar42 + ((int)in_stack_00000170 * (int)(short)((int)piStack00000054 << 3) >> 10);
        if (iVar42 < 0) {
          iVar42 = iVar42 + 3;
        }
        iVar49 = iVar42 >> 2;
        if (iVar42 >> 2 < iVar43) {
          iVar49 = iVar43;
        }
      }
      iVar50 = (int)(short)((short)in_stack_00000064 *
                            (short)((int)*(short *)(iVar50 + (*(int *)(in_stack_00000088 + 8) +
                                                             0x7ffffffe) * 2) <<
                                   (in_stack_00000074 & 0xff)) * 8) * (int)(short)iVar52 >> 10;
      if (iVar50 < iVar49 >> 2) {
        iVar50 = iVar49 >> 2;
      }
      if (iVar50 <= iVar49) {
        iVar49 = iVar50;
      }
      if (*(int *)(in_stack_00000058 + 0xe4) == 0) {
        if (iVar11 != 0) {
          iVar49 = iVar13 + (int)((ulonglong)((longlong)(iVar49 - iVar13) * 0x55c3) >> 0x10) * 2;
        }
        if (iStack00000144 < 0xccd) {
          in_stack_00000148 = 96000 - in_stack_00000148;
          if (31999 < in_stack_00000148) {
            in_stack_00000148 = 32000;
          }
          iVar49 = iVar49 + (int)((ulonglong)
                                  ((longlong)iVar49 *
                                  (longlong)
                                  (short)((int)in_stack_00000174 *
                                          (int)(short)((short)((ushort)in_stack_00000148 &
                                                              ~(ushort)(in_stack_00000148 >> 0x1f))
                                                       * 0xd01 >> 0xf) >> 10)) >> 0x10) * 2;
        }
      }
      else if ((*(int *)(in_stack_00000058 + 0x40) != 0) && (iVar11 != 0)) {
        iVar49 = iVar13 + (int)((ulonglong)((longlong)(iVar49 - iVar13) * 0x55c3) >> 0x10) * 2;
      }
      iVar13 = iVar13 * 2;
      if (iVar49 < iVar13) {
        iVar13 = iVar49;
      }
      iVar49 = (iVar28 + iVar19 + 0x3f >> 6) + 2;
      if (in_stack_00000110 == 0) goto LAB_0c11d9e0;
LAB_0c11cf9e:
      iVar49 = 0x80;
      iVar13 = *(int *)(in_stack_00000058 + 0xd4);
      iVar28 = 0;
      in_stack_00000098 = 2;
      if (0x3c9 < iVar13) goto LAB_0c11da08;
LAB_0c11cfb6:
      *(int *)(in_stack_00000058 + 0xd4) = iVar13 + 1;
      sVar2 = FUN_0c121afc((iVar13 + 0x15) * 0x10000);
      iVar11 = *(int *)(in_stack_00000058 + 0x34);
    }
    else {
      uVar39 = in_stack_000000e4 + (in_stack_00000064 * 9 + 4) * -8;
      uVar39 = uVar39 & ~((int)uVar39 >> 0x1f);
      iVar11 = *(int *)(in_stack_00000058 + 0x34);
      if (iVar11 == 0) {
        iVar13 = *(int *)(in_stack_00000058 + 0xb4);
        if (99 < iVar13) goto LAB_0c11e0b0;
LAB_0c11d990:
        uVar39 = uVar39 + (0x60 >> (in_stack_00000130 & 0xff));
      }
      else {
        uVar39 = uVar39 + (*(int *)(in_stack_00000058 + 0xd0) >> (uVar25 & 0xff));
        iVar13 = *(int *)(in_stack_00000058 + 0xb4);
        if (iVar13 < 100) goto LAB_0c11d990;
LAB_0c11e0b0:
        if (iVar13 != 100) {
          uVar39 = uVar39 - (0x90 >> (in_stack_00000130 & 0xff));
        }
      }
      iVar13 = uVar39 + ((short)((short)iStack00000144 + -0x1000) * 400 >> 0xe);
      if ((0x2ccd < iStack00000144) && (iVar13 < 400)) {
        iVar13 = 400;
      }
      iVar50 = (iVar28 + iVar19 + 0x3f >> 6) + 2;
      iVar49 = in_stack_0000016c + iVar19 + 0x167 >> 6;
      if (iVar49 < iVar50) {
        iVar49 = iVar50;
      }
      if (in_stack_00000110 != 0) goto LAB_0c11cf9e;
LAB_0c11d9e0:
      in_stack_00000098 = iVar28 + iVar13 + 0x20 >> 6;
      if (in_stack_00000098 < iVar49) {
        in_stack_00000098 = iVar49;
      }
      if (iVar26 <= in_stack_00000098) {
        in_stack_00000098 = iVar26;
      }
      iVar28 = (iVar28 + iVar13) - in_stack_000000e4;
      iVar49 = in_stack_00000098 << 6;
      iVar13 = *(int *)(in_stack_00000058 + 0xd4);
      if (iVar13 < 0x3ca) goto LAB_0c11cfb6;
LAB_0c11da08:
      sVar2 = 0x21;
    }
    if (iVar11 != 0) {
      iVar11 = *(int *)(in_stack_00000058 + 0xcc) +
               (int)((ulonglong)
                     ((longlong)
                      (((iVar28 << (uVar25 & 0xff)) - *(int *)(in_stack_00000058 + 0xd0)) -
                      *(int *)(in_stack_00000058 + 0xcc)) * (longlong)sVar2) >> 0x10) * 2;
      *(int *)(in_stack_00000058 + 0xcc) = iVar11;
      *(int *)(in_stack_00000058 + 0xd0) = -iVar11;
      iVar11 = (iVar49 - in_stack_000000e4) + *(int *)(in_stack_00000058 + 200);
      *(int *)(in_stack_00000058 + 200) = iVar11;
      if (iVar11 < 0) {
        if (in_stack_00000110 == 0) {
          in_stack_00000098 = in_stack_00000098 + (-iVar11 >> 6);
        }
        *(undefined4 *)(in_stack_00000058 + 200) = 0;
      }
    }
    if (iVar26 <= in_stack_00000098) {
      in_stack_00000098 = iVar26;
    }
    FUN_0c1220d4(unaff_r9,in_stack_00000098);
  }
  uVar25 = FUN_0c11f5f8(unaff_r9);
  iVar26 = ~uVar25 + in_stack_00000098 * 0x40;
  if (puStack00000094 == (undefined4 *)0x0) {
    bVar54 = false;
  }
  else if (((int)in_stack_00000074 < 2) ||
          ((int)(iVar26 + (in_stack_00000074 + 2) * -8) < 0 !=
           SBORROW4(iVar26,(in_stack_00000074 + 2) * 8))) {
    bVar54 = false;
  }
  else {
    bVar54 = true;
  }
  iVar26 = FUN_0c11a724(in_stack_00000088,in_stack_00000060,in_stack_0000005c,iVar12);
  iVar11 = *(int *)(in_stack_00000058 + 0x5c);
  if (iVar11 != 0) {
    iVar12 = iVar11 + -1;
    if (iVar11 + -1 < iVar26) {
      iVar12 = iVar26;
    }
    iVar26 = iVar12;
    if (iVar11 + 1 <= iVar12) {
      iVar26 = iVar11 + 1;
    }
  }
  *(int *)(in_stack_00000058 + 0x5c) = iVar26;
  FUN_0c121110(in_stack_00000088,in_stack_00000060,in_stack_0000005c,in_stack_000000a8);
  FUN_0c12465c(1,in_stack_00000088,in_stack_00000060,in_stack_0000005c);
  if (bVar54) {
    FUN_0c121fd8(unaff_r9,*(int *)(in_stack_00000058 + 0x74) < 2,1);
  }
  FUN_0c1211cc(in_stack_00000088,in_stack_00000060,in_stack_0000005c,in_stack_000000a8);
  func_0x0c196144(in_stack_0000010c,0,in_stack_000000c0);
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    iVar11 = 0;
    iVar26 = iVar5;
    do {
      psVar3 = (short *)(uVar44 + uVar45 + iVar26);
      psVar37 = (short *)(in_stack_0000010c + iVar26);
      uVar25 = in_stack_00000060;
      do {
        sVar2 = *psVar3;
        uVar25 = uVar25 + 1;
        if (0x3fff < sVar2) {
          sVar2 = 0x4000;
        }
        if (sVar2 < -0x4000) {
          sVar2 = -0x4000;
        }
        *psVar37 = sVar2;
        psVar3 = psVar3 + 1;
        psVar37 = psVar37 + 1;
      } while (in_stack_0000005c != uVar25);
      iVar11 = iVar11 + 1;
      iVar26 = iVar26 + in_stack_0000008c;
    } while (iVar11 < (int)in_stack_00000064);
  }
  if ((in_stack_00000110 != 0) && (0 < (int)in_stack_000000cc)) {
    if (in_stack_000000cc - 1 < 3) {
      uVar25 = 0;
    }
    else {
      puVar22 = (undefined4 *)(in_stack_00000058 + (in_stack_00000118 + 0x3b) * 4);
      puVar20 = puVar22;
      do {
        puVar9 = puVar20 + 1;
        *puVar20 = 0x90009000;
        puVar20 = puVar9;
      } while (puVar9 != puVar22 + (in_stack_000000cc >> 1));
      uVar25 = in_stack_000000cc & 0xfffffffe;
      if (-1 < (int)(in_stack_000000cc << 0x1f)) goto LAB_0c11d26a;
    }
    *(undefined2 *)((int)in_stack_000000a8 + uVar25 * 2) = 0x9000;
    if (((int)(uVar25 + 1) < (int)in_stack_000000cc) &&
       (*(undefined2 *)((int)in_stack_000000a8 + uVar25 * 2 + 2) = 0x9000,
       (int)(uVar25 + 2) < (int)in_stack_000000cc)) {
      *(undefined2 *)((int)in_stack_000000a8 + uVar25 * 2 + 4) = 0x9000;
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
    psVar3 = (short *)((int)in_stack_000000a8 + -2);
    psVar37 = (short *)(in_stack_00000104 + -2);
    do {
      psVar3 = psVar3 + 1;
      psVar37 = psVar37 + 1;
      sVar2 = *psVar3;
      if (*psVar37 <= *psVar3) {
        sVar2 = *psVar37;
      }
      *psVar37 = sVar2;
    } while (psVar3 != (short *)(in_stack_000000c0 + -2 + (int)in_stack_000000a8));
  }
  iVar5 = iVar5 - in_stack_000000bc;
  uStack000000b4 = in_stack_00000068 - in_stack_0000005c;
  iVar26 = in_stack_000000dc + in_stack_00000118 * 2;
  iVar28 = 0;
  iVar13 = in_stack_000000c0 + iVar26 * 2;
  iVar26 = in_stack_000000c0 + in_stack_00000058 + iVar26 * 2 + 0xec;
  iVar11 = in_stack_00000100 + in_stack_00000058 + 0xec;
  in_stack_00000100 = in_stack_00000100 + 0xee;
  in_stack_00000074 = -2;
  uVar39 = in_stack_00000060 - 1;
  uVar25 = uStack000000b4 - 1;
  iVar12 = 0;
  uStack00000070 = (in_stack_0000005c + 0x76 + in_stack_000000dc + in_stack_00000118 * 2) * 2;
  in_stack_00000064 = (in_stack_000000dc + 0x76 + in_stack_00000118 * 2) * 2;
  iStack00000078 = 0;
  do {
    if (0 < (int)in_stack_00000060) {
      uVar44 = in_stack_00000100 + iVar28;
      bVar54 = in_stack_00000064 <= uVar44;
      bVar53 = uVar44 != in_stack_00000064;
      if (bVar53) {
        bVar54 = 8 < uVar39;
      }
      if (bVar54 && (bVar53 && uVar39 != 9)) {
        uVar44 = 1;
      }
      if (!bVar54 || (!bVar53 || uVar39 == 9)) {
        uVar44 = 0;
      }
      if (in_stack_00000064 - (iVar13 + iVar28) == 0xee) {
        uVar44 = 0;
      }
      else {
        uVar44 = uVar44 & 1;
      }
      if ((uVar44 == 0) || (iVar13 - in_stack_00000100 == -0xec)) {
        puStack00000094 = (undefined4 *)((int)in_stack_000000a8 + iVar28);
        puVar38 = (undefined2 *)(in_stack_000000f4 + in_stack_00000074);
        puVar36 = (undefined2 *)(in_stack_00000074 + in_stack_00000104);
        puVar20 = puStack00000094;
        do {
          puVar22 = (undefined4 *)((int)puVar20 + 2);
          *(undefined2 *)puVar20 = 0;
          puVar38 = puVar38 + 1;
          *puVar38 = 0x9000;
          puVar36 = puVar36 + 1;
          *puVar36 = 0x9000;
          puVar20 = puVar22;
        } while ((undefined4 *)((int)in_stack_000000a8 + in_stack_000000bc + iVar5) != puVar22);
      }
      else {
        puStack00000094 = (undefined4 *)(iVar11 + iVar28);
        puVar20 = (undefined4 *)(in_stack_00000058 + in_stack_00000064);
        puVar22 = puStack00000094;
        puVar9 = (undefined4 *)(iVar26 + iVar28);
        do {
          *puVar22 = 0;
          *puVar9 = 0x90009000;
          puVar33 = puVar20 + 1;
          *puVar20 = 0x90009000;
          puVar20 = puVar33;
          puVar22 = puVar22 + 1;
          puVar9 = puVar9 + 1;
        } while (puVar33 !=
                 (undefined4 *)(in_stack_00000058 + in_stack_00000064) + (in_stack_00000060 >> 1));
        if ((in_stack_00000060 & 0xfffffffe) != in_stack_00000060) {
          iVar49 = iVar12 + (in_stack_00000060 & 0xfffffffe);
          *(undefined2 *)((int)in_stack_000000a8 + iVar49 * 2) = 0;
          *(undefined2 *)(in_stack_000000f4 + iVar49 * 2) = 0x9000;
          *(undefined2 *)(in_stack_00000104 + iVar49 * 2) = 0x9000;
        }
      }
    }
    if ((int)in_stack_0000005c < (int)in_stack_00000068) {
      uVar44 = in_stack_00000100 + in_stack_000000bc;
      bVar54 = uStack00000070 <= uVar44;
      bVar53 = uVar44 != uStack00000070;
      if (bVar53) {
        bVar54 = 8 < uVar25;
      }
      if (bVar54 && (bVar53 && uVar25 != 9)) {
        uVar44 = 1;
      }
      if (!bVar54 || (!bVar53 || uVar25 == 9)) {
        uVar44 = 0;
      }
      if (uStack00000070 - (iVar13 + in_stack_000000bc) == 0xee) {
        uVar44 = 0;
      }
      else {
        uVar44 = uVar44 & 1;
      }
      puStack00000094 = in_stack_000000a8;
      if ((uVar44 == 0) || (iVar13 - in_stack_00000100 == -0xec)) {
        uVar44 = in_stack_0000005c;
        puVar38 = (undefined2 *)(in_stack_00000104 + in_stack_000000bc);
        puVar36 = (undefined2 *)(in_stack_000000f4 + in_stack_000000bc);
        puVar47 = (undefined2 *)((int)in_stack_000000a8 + in_stack_000000bc);
        do {
          uVar44 = uVar44 + 1;
          *puVar47 = 0;
          *puVar36 = 0x9000;
          *puVar38 = 0x9000;
          puVar38 = puVar38 + 1;
          puVar36 = puVar36 + 1;
          puVar47 = puVar47 + 1;
        } while (in_stack_00000068 != uVar44);
      }
      else {
        uVar44 = 0;
        puVar20 = (undefined4 *)(iVar11 + in_stack_000000bc);
        puVar22 = (undefined4 *)(iVar26 + in_stack_000000bc);
        puVar9 = (undefined4 *)(in_stack_00000058 + uStack00000070);
        do {
          uVar44 = uVar44 + 1;
          *puVar20 = 0;
          *puVar22 = 0x90009000;
          *puVar9 = 0x90009000;
          puVar20 = puVar20 + 1;
          puVar22 = puVar22 + 1;
          puVar9 = puVar9 + 1;
        } while (uVar44 != uStack000000b4 >> 1);
        if ((uStack000000b4 & 0xfffffffe) != uStack000000b4) {
          iVar49 = iVar12 + in_stack_0000005c + (uStack000000b4 & 0xfffffffe);
          *(undefined2 *)((int)in_stack_000000a8 + iVar49 * 2) = 0;
          *(undefined2 *)(in_stack_000000f4 + iVar49 * 2) = 0x9000;
          *(undefined2 *)(in_stack_00000104 + iVar49 * 2) = 0x9000;
        }
      }
    }
    iVar12 = iVar12 + in_stack_00000068;
    uStack00000070 = uStack00000070 + in_stack_0000008c;
    in_stack_00000064 = in_stack_00000064 + in_stack_0000008c;
    in_stack_00000074 = in_stack_00000074 + in_stack_0000008c;
    iVar28 = iVar28 + in_stack_0000008c;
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
  *(uint *)(iVar12 + uVar14 * 4) = uVar48 * 0x40 - iVar19;
  iStack000000fc = uVar48 << 6;
LAB_0c11cd10:
  if (*(int *)(in_stack_00000058 + 0x40) != 0) {
    in_stack_000000e0 = 8;
LAB_0c11cd18:
    *(int *)(iVar28 + uVar29) = in_stack_000000e0;
  }
  goto LAB_0c11cd1e;
code_r0x0c11ce1c:
  piVar21 = piVar21 + 1;
  piStack00000054 = piStack00000054 + 1;
  goto LAB_0c11cd78;
}


