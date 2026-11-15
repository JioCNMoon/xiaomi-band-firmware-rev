// kvdb_init @ 0xc016ca6  (thumb)

int kvdb_init(short param_1,ushort param_2,int param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ushort *puVar11;
  short *psVar12;
  short *psVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  uint uVar24;
  int iVar25;
  uint *puVar26;
  int *piVar27;
  undefined4 *puVar28;
  short *psVar29;
  short *psVar30;
  short sVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  char *pcVar35;
  undefined4 *puVar36;
  short sVar37;
  int unaff_r5;
  uint uVar38;
  int iVar39;
  int iVar40;
  undefined2 *puVar41;
  undefined4 uVar42;
  short *psVar43;
  undefined2 *puVar44;
  uint *puVar45;
  uint *puVar46;
  uint uVar47;
  int iVar48;
  int iVar49;
  int unaff_r9;
  int unaff_r10;
  uint uVar50;
  int unaff_r11;
  int iVar51;
  int iVar52;
  uint *puVar53;
  short sVar54;
  int iVar55;
  bool bVar56;
  bool bVar57;
  undefined8 in_d7;
  uint unaff_s18;
  int *in_stack_00000054;
  int in_stack_00000058;
  uint in_stack_0000005c;
  uint in_stack_00000060;
  uint in_stack_00000064;
  uint in_stack_00000068;
  int in_stack_0000006c;
  uint in_stack_00000070;
  uint in_stack_00000074;
  int in_stack_00000078;
  short *psStack0000007c;
  int in_stack_00000080;
  uint uStack00000084;
  int in_stack_00000088;
  int iStack0000008c;
  undefined4 in_stack_00000090;
  uint in_stack_00000094;
  int in_stack_00000098;
  int in_stack_0000009c;
  int in_stack_000000a0;
  short *in_stack_000000a8;
  int in_stack_000000ac;
  int in_stack_000000b0;
  int in_stack_000000b4;
  uint in_stack_000000b8;
  int in_stack_000000bc;
  int in_stack_000000c0;
  int in_stack_000000c8;
  uint in_stack_000000cc;
  int in_stack_000000d0;
  int in_stack_000000d4;
  short *in_stack_000000d8;
  int in_stack_000000dc;
  int in_stack_000000e0;
  int in_stack_000000e4;
  uint in_stack_000000e8;
  int in_stack_000000ec;
  uint in_stack_000000f0;
  int in_stack_000000f4;
  short *in_stack_000000f8;
  int iStack000000fc;
  int in_stack_00000100;
  int in_stack_00000104;
  int in_stack_0000010c;
  int in_stack_00000110;
  int in_stack_00000114;
  int in_stack_00000118;
  int in_stack_0000011c;
  uint uStack00000120;
  uint uStack00000124;
  int in_stack_00000128;
  undefined4 in_stack_0000012c;
  uint in_stack_00000130;
  int in_stack_00000134;
  undefined2 in_stack_00000138;
  int in_stack_0000013c;
  uint uStack00000140;
  int in_stack_00000144;
  int in_stack_00000148;
  int iStack0000014c;
  short *in_stack_00000154;
  int in_stack_00000160;
  int in_stack_0000016c;
  undefined4 in_stack_000001bc;
  undefined2 *puVar6;
  
  uStack00000120 = 3U - param_4 & 0xffff;
  uStack00000124 = unaff_r11 - 3U & 0xfffffffe;
  uStack00000140 = (uint)param_2;
  iStack0000008c = in_stack_00000068 * 2;
  iStack0000014c = unaff_r11 + -1;
  do {
    if ((int)in_stack_000000e8 < 3) {
      uVar24 = 0;
    }
    else {
      uVar24 = 0;
      sVar2 = *in_stack_000000d8;
      uVar47 = uStack00000120;
      psVar12 = in_stack_000000d8;
      do {
        iVar32 = (int)*(short *)(unaff_r9 + uVar24 * 2);
        if (iVar32 < unaff_r10) {
          iVar9 = -0x800;
        }
        else {
          iVar9 = iVar32;
          if (0xff < iVar32) {
            iVar9 = 0x100;
          }
          if (0 < iVar32) {
            iVar9 = iVar9 >> 1;
          }
        }
        psVar43 = psVar12 + 1;
        iVar32 = (int)*(short *)(unaff_r9 + 2 + uVar24 * 2);
        sVar14 = *psVar43 - sVar2;
        param_1 = param_1 - sVar2;
        if (iVar32 < unaff_r10) {
          iVar8 = -0x800;
        }
        else {
          iVar8 = iVar32;
          if (0xff < iVar32) {
            iVar8 = 0x100;
          }
          if (0 < iVar32) {
            iVar8 = iVar8 >> 1;
          }
        }
        param_3 = param_3 + (int)(short)iVar9 * (int)(short)((short)uVar47 + -2) +
                  (int)(short)iVar8 * (int)(short)uVar47;
        psVar12 = psVar12 + 2;
        sVar2 = *psVar12;
        unaff_r5 = unaff_r5 + (int)(short)iVar9 * (int)sVar14 +
                   (int)(short)iVar8 * (int)(short)(sVar2 - *psVar43);
        bVar56 = uStack00000124 != uVar24;
        uVar24 = uVar24 + 2;
        uVar47 = uVar47 + 4 & 0xffff;
        param_1 = param_1 + sVar2;
      } while (bVar56);
    }
    psVar12 = in_stack_000000d8 + uVar24;
    psVar43 = (short *)(in_stack_00000128 + ((int)in_stack_00000054 + uVar24) * 2);
    do {
      iVar32 = (int)*psVar43;
      if (iVar32 < unaff_r10) {
        iVar9 = -0x800;
      }
      else {
        iVar9 = iVar32;
        if (0xff < iVar32) {
          iVar9 = 0x100;
        }
        if (0 < iVar32) {
          iVar9 = iVar9 >> 1;
        }
      }
      uVar24 = uVar24 + 1;
      unaff_r5 = unaff_r5 + (int)(short)iVar9 * (int)(short)(psVar12[1] - *psVar12);
      param_1 = param_1 + (psVar12[1] - *psVar12);
      param_3 = param_3 + (int)(short)iVar9 *
                          (int)(short)((param_2 - (short)in_stack_000000d8) + -2 +
                                      (short)(psVar12 + 1));
      psVar12 = psVar12 + 1;
      psVar43 = psVar43 + 1;
    } while ((int)uVar24 < unaff_r11);
    in_stack_00000054 = (int *)((int)in_stack_00000054 + in_stack_00000068);
    in_stack_00000078 = in_stack_00000078 + 1;
    unaff_r9 = unaff_r9 + iStack0000008c;
  } while (in_stack_00000064 != in_stack_00000078);
  uVar24 = (param_3 * 6) /
           (int)(unaff_r11 *
                (unaff_r11 * in_stack_00000064 * iStack0000014c + in_stack_00000064 * iStack0000014c
                )) >> 1;
  if (0x1f < (int)uVar24) {
    uVar24 = 0x20;
  }
  iVar32 = (int)((ulonglong)in_d7 >> 0x20);
  if ((int)uVar24 < -0x20) {
    uVar24 = 0xffffffe0;
  }
  sVar2 = (short)(unaff_r5 / (int)param_1);
  iVar9 = 0;
  if ((int)in_stack_000000d8[1] < (int)in_stack_000000d8[unaff_r11] / 2) {
    psVar12 = in_stack_000000d8 + 1;
    do {
      psVar12 = psVar12 + 1;
      iVar9 = iVar9 + 1;
    } while ((int)*psVar12 < (int)in_stack_000000d8[unaff_r11] / 2);
  }
  uVar47 = (sVar2 + 0xcd) - iVar9 * uVar24;
  if (in_stack_00000064 == 2) {
    psVar12 = (short *)(in_stack_00000128 + (in_stack_00000068 + 0x7fffffff) * 2);
    psVar43 = (short *)(in_stack_00000128 + -2);
    psVar7 = psVar43 + unaff_r11;
    psVar13 = in_stack_00000154;
    do {
      psVar12 = psVar12 + 1;
      psVar43 = psVar43 + 1;
      sVar14 = *psVar12;
      if (*psVar12 < *psVar43) {
        sVar14 = *psVar43;
      }
      if (sVar14 < 1) {
        sVar14 = sVar14 - (short)uVar47;
      }
      else {
        sVar14 = -(short)uVar47;
      }
      if (0x100 < sVar14) {
        *psVar13 = sVar14 + -0x100;
        in_stack_0000013c = in_stack_0000013c + 1;
      }
      psVar13 = psVar13 + 1;
      uVar47 = (uVar47 & 0xffff) + (uVar24 & 0xffff);
    } while (psVar7 != psVar43);
  }
  else {
    psVar12 = (short *)(in_stack_00000128 + -2);
    psVar13 = psVar12 + unaff_r11;
    psVar43 = in_stack_00000154;
    do {
      psVar12 = psVar12 + 1;
      if (*psVar12 < 1) {
        sVar14 = *psVar12 - (short)uVar47;
      }
      else {
        sVar14 = -(short)uVar47;
      }
      uVar47 = (uVar47 & 0xffff) + (uVar24 & 0xffff);
      if (0x100 < sVar14) {
        *psVar43 = sVar14 + -0x100;
        in_stack_0000013c = in_stack_0000013c + 1;
      }
      psVar43 = psVar43 + 1;
    } while (psVar13 != psVar12);
  }
  if (in_stack_0000013c < 3) {
    sVar2 = sVar2 + 0x19a;
    sVar14 = (short)(uVar24 << 6);
LAB_0c016d9e:
    if (in_stack_000000b4 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = ((int)(in_stack_00000074 << 0x1a) >> 0x1a) << 9;
    }
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      if (in_stack_00000064 == 2) {
        iVar8 = 0;
        iVar15 = -0x2800;
        psVar12 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
        uVar24 = in_stack_00000060;
        psVar43 = (short *)(in_stack_000000a0 + (in_stack_00000068 + in_stack_00000060) * 2);
        do {
          psVar12 = psVar12 + 1;
          iVar16 = *psVar12 - iVar9;
          if (*psVar12 - iVar9 < iVar15 + -0x400) {
            iVar16 = iVar15 + -0x400;
          }
          iVar15 = *psVar43 - iVar9;
          if (*psVar43 - iVar9 < (int)(short)iVar16) {
            iVar15 = (int)(short)iVar16;
          }
          uVar24 = uVar24 + 1;
          iVar15 = (int)(short)iVar15;
          iVar8 = iVar8 + iVar15;
          psVar43 = psVar43 + 1;
        } while (in_stack_0000005c != uVar24);
      }
      else {
        iVar8 = 0;
        psVar12 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
        iVar15 = -0x2800;
        uVar24 = in_stack_00000060;
        do {
          psVar12 = psVar12 + 1;
          uVar24 = uVar24 + 1;
          iVar16 = *psVar12 - iVar9;
          if (*psVar12 - iVar9 < iVar15 + -0x400) {
            iVar16 = iVar15 + -0x400;
          }
          iVar15 = (int)(short)iVar16;
          iVar8 = iVar8 + iVar15;
        } while (in_stack_0000005c != uVar24);
      }
      sVar20 = (short)(iVar8 / (int)(in_stack_0000005c - in_stack_00000060));
    }
    else {
      sVar20 = 0;
    }
    sVar20 = sVar20 - *(short *)(in_stack_00000058 + 0xe8);
    if (sVar20 < -0x600) {
      sVar20 = -0x600;
    }
    if (0xbff < sVar20) {
      sVar20 = 0xc00;
    }
    *(short *)(in_stack_00000058 + 0xe8) =
         *(short *)(in_stack_00000058 + 0xe8) + (short)(sVar20 * 0x28f >> 0xf);
  }
  else {
    if (sVar2 + 0x1cd < 1) {
      psVar12 = in_stack_00000154 + -1;
      do {
        while( true ) {
          psVar12 = psVar12 + 1;
          if (*psVar12 < 0x100) break;
          *psVar12 = *psVar12 + -0x100;
          if (in_stack_00000154 + unaff_r11 + -1 == psVar12) goto LAB_0c018a6e;
        }
        *psVar12 = 0;
      } while (in_stack_00000154 + unaff_r11 + -1 != psVar12);
LAB_0c018a6e:
      sVar2 = sVar2 + 0x29a;
      sVar14 = (short)(uVar24 << 6);
      goto LAB_0c016d9e;
    }
    func_0x0c034bd4(in_stack_00000154,0,unaff_r11 * 2);
    sVar2 = 0xcd;
    if (*(int *)(in_stack_00000058 + 0x40) == 0) {
      sVar14 = 0;
      goto LAB_0c016d9e;
    }
    sVar20 = 0;
    sVar14 = 0;
  }
  if (in_stack_000000d0 == 0) {
    func_0x0c034bec(in_stack_000000f8,in_stack_000000a0,in_stack_000000b0);
  }
  if (in_stack_00000074 == 0) {
LAB_0c016e7c:
    in_stack_000000b8 = in_stack_000000b8 | in_stack_00000094;
  }
  else {
    uVar42 = *(undefined4 *)(iVar32 + 0x1c);
    iVar9 = *(int *)(iVar32 + 0x14);
    if (in_stack_000000ac <= LZCOUNT(uVar42) + iVar9 + -0x1e) goto LAB_0c016e7c;
    if (in_stack_00000094 == 0) {
      if ((*(int *)(in_stack_00000058 + 0x18) < 5) ||
         (in_stack_00000060 != 0 || *(int *)(in_stack_00000058 + 0x40) != 0)) goto LAB_0c016e5e;
      sVar54 = *(short *)(in_stack_000000d4 + in_stack_00000118 * 4);
      iVar8 = (int)sVar54;
      if (in_stack_00000064 == 1) {
        in_stack_000001bc = CONCAT22(in_stack_000001bc._2_2_,sVar54);
        if (1 < (int)in_stack_0000005c) {
          psVar12 = (short *)&stack0x000001bc;
          psVar43 = in_stack_000000a8;
          do {
            psVar43 = psVar43 + 1;
            iVar15 = iVar8 + -0x400;
            if (iVar8 + -0x400 < (int)*psVar43) {
              iVar15 = (int)*psVar43;
            }
            iVar8 = (int)(short)iVar15;
            psVar12 = psVar12 + 1;
            *psVar12 = (short)iVar15;
          } while (psVar43 != (short *)((int)in_stack_000000a8 + in_stack_000000bc + -2));
          goto LAB_0c01873c;
        }
      }
      else {
        if (iVar8 < in_stack_000000a8[in_stack_00000068]) {
          iVar8 = (int)in_stack_000000a8[in_stack_00000068];
        }
        in_stack_000001bc = CONCAT22(in_stack_000001bc._2_2_,(short)iVar8);
        if (1 < (int)in_stack_0000005c) {
          psVar12 = (short *)&stack0x000001bc;
          psVar13 = in_stack_000000a8 + in_stack_00000068;
          psVar43 = in_stack_000000a8;
          do {
            psVar43 = psVar43 + 1;
            psVar13 = psVar13 + 1;
            iVar15 = (int)*psVar13;
            if ((int)*psVar13 < (int)*psVar43) {
              iVar15 = (int)*psVar43;
            }
            if (iVar15 < iVar8 + -0x400) {
              iVar15 = iVar8 + -0x400;
            }
            iVar8 = (int)(short)iVar15;
            psVar12 = psVar12 + 1;
            *psVar12 = (short)iVar15;
          } while ((short *)((int)in_stack_000000a8 + in_stack_000000bc + -2) != psVar43);
LAB_0c01873c:
          psVar12 = (short *)((int)&stack0x000001bc + (in_stack_0000005c - 2) * 2 + 2);
          iVar8 = (int)*psVar12;
          iVar15 = in_stack_0000005c - 2;
          do {
            while( true ) {
              psVar12 = psVar12 + -1;
              sVar54 = (short)iVar8 + -0x400;
              if ((int)*psVar12 < iVar8 + -0x3ff) break;
              bVar56 = iVar15 == 0;
              iVar8 = (int)*psVar12;
              iVar15 = iVar15 + -1;
              if (bVar56) goto LAB_0c018768;
            }
            bVar56 = iVar15 != 0;
            *psVar12 = sVar54;
            iVar8 = (int)sVar54;
            iVar15 = iVar15 + -1;
          } while (bVar56);
        }
      }
LAB_0c018768:
      iVar8 = 0;
      iVar15 = 0;
      psVar12 = (short *)(in_stack_000000bc + -4 + in_stack_000000a0);
      do {
        if (2 < (int)(in_stack_0000005c - 1)) {
          psVar13 = psVar12 + (3 - in_stack_0000005c);
          psVar43 = (short *)((int)&stack0x000001bc + 2);
          do {
            psVar43 = psVar43 + 1;
            psVar13 = psVar13 + 1;
            uVar24 = (int)*psVar43 & ~((int)*psVar43 >> 0x1f);
            if (*psVar13 < 0) {
              iVar16 = -uVar24;
            }
            else {
              iVar16 = (int)*psVar13 - uVar24;
            }
            if (-1 < iVar16) {
              iVar8 = iVar8 + iVar16;
            }
          } while (psVar12 != psVar13);
        }
        iVar15 = iVar15 + 1;
        psVar12 = (short *)((int)psVar12 + iStack0000008c);
      } while (iVar15 < (int)in_stack_00000064);
      if (iVar8 / (int)(in_stack_00000064 * (in_stack_0000005c - 3)) < 0x401) {
        iVar9 = LZCOUNT(uVar42) + iVar9;
        in_stack_00000094 = 0;
      }
      else {
        set_work_mode(in_stack_00000088,in_stack_00000114,in_stack_00000070);
        func_0x0c01d6ec(in_stack_00000088);
        func_0x0c01bb48(in_stack_00000088);
        if (0 < (int)in_stack_000000cc) {
          uVar47 = -((uint)in_stack_000000f8 >> 1) & 3;
          uVar24 = uVar47 + 3;
          if (uVar24 < 5) {
            uVar24 = 5;
          }
          uVar17 = ((int)(in_stack_00000074 << 0x1a) >> 0x1a) << 9;
          uVar18 = uVar17 & 0xffff;
          sVar54 = (short)uVar17;
          iVar9 = 0;
          if (uVar24 <= in_stack_000000cc - 1) {
            uVar24 = 0;
            if ((uVar47 != 0) &&
               (*in_stack_000000f8 = *in_stack_000000f8 + sVar54, uVar24 = uVar47, uVar47 != 1)) {
              in_stack_000000f8[1] = in_stack_000000f8[1] + sVar54;
              if (uVar47 == 3) {
                in_stack_000000f8[2] = in_stack_000000f8[2] + sVar54;
              }
              else {
                uVar24 = 2;
              }
            }
            uVar17 = in_stack_000000cc - uVar47;
            puVar45 = (uint *)(in_stack_000000f8 + uVar47);
            puVar26 = puVar45;
            puVar53 = puVar45 + -2;
            do {
              uVar47 = puVar53[2];
              puVar46 = puVar26 + 2;
              uVar50 = puVar53[3];
              *puVar26 = uVar18 + uVar47 & 0xffff | (uVar18 + (uVar47 >> 0x10)) * 0x10000;
              puVar26[1] = uVar18 + uVar50 & 0xffff | (uVar18 + (uVar50 >> 0x10)) * 0x10000;
              puVar26 = puVar46;
              puVar53 = puVar53 + 2;
            } while (puVar45 + (uVar17 >> 2) * 2 != puVar46);
            iVar9 = uVar24 + (uVar17 & 0xfffffffc);
            if ((uVar17 & 0xfffffffc) == uVar17) goto LAB_0c01974e;
          }
          in_stack_000000f8[iVar9] = in_stack_000000f8[iVar9] + sVar54;
          if ((((iVar9 + 1 < (int)in_stack_000000cc) &&
               (in_stack_000000f8[iVar9 + 1] = in_stack_000000f8[iVar9 + 1] + sVar54,
               iVar9 + 2 < (int)in_stack_000000cc)) &&
              (in_stack_000000f8[iVar9 + 2] = in_stack_000000f8[iVar9 + 2] + sVar54,
              iVar9 + 3 < (int)in_stack_000000cc)) &&
             ((in_stack_000000f8[iVar9 + 3] = in_stack_000000f8[iVar9 + 3] + sVar54,
              iVar9 + 4 < (int)in_stack_000000cc &&
              (in_stack_000000f8[iVar9 + 4] = in_stack_000000f8[iVar9 + 4] + sVar54,
              iVar9 + 5 < (int)in_stack_000000cc)))) {
            in_stack_000000f8[iVar9 + 5] = sVar54 + in_stack_000000f8[iVar9 + 5];
          }
        }
LAB_0c01974e:
        iVar9 = LZCOUNT(*(undefined4 *)(iVar32 + 0x1c)) + *(int *)(iVar32 + 0x14);
        in_stack_000000b4 = in_stack_00000114;
        in_stack_000000b8 = 1;
        in_stack_00000144 = 0xccd;
        in_stack_00000094 = 1;
      }
      if (iVar9 + -0x1e < in_stack_000000ac) goto LAB_0c016e5e;
    }
    else {
      in_stack_000000b8 = in_stack_00000094;
LAB_0c016e5e:
      func_0x0c01c36c();
    }
  }
  in_stack_000000e8 = in_stack_0000005c - 1;
  uStack00000084 = in_stack_000000bc + -2;
  iVar51 = in_stack_00000080 * in_stack_00000064;
  uStack00000120 = in_stack_000000f0 & 1;
  iVar8 = in_stack_000000f0 + uStack00000120;
  iVar33 = uStack00000120 + iVar51 * 2 + in_stack_000000f0;
  func_0x0c01d82c(in_stack_00000088);
  uStack00000124 = -iVar33 & 3;
  iVar15 = iVar33 + uStack00000124;
  iVar16 = in_stack_00000068 * 4;
  iVar9 = iVar51 * 2;
  uVar24 = uStack00000124 + in_stack_00000068 * 4 + iVar33;
  if (in_stack_000000e0 < (int)(in_stack_00000064 * 0xf)) {
    if (in_stack_00000060 != 0) goto LAB_0c017c2c;
LAB_0c016f08:
    if (0 < (int)in_stack_0000005c) {
      iVar25 = in_stack_000000b0 + iVar9 + in_stack_0000011c + uStack00000120 + uStack00000124;
      iVar10 = (in_stack_0000009c + iVar25) * 0x20000000;
      if (in_stack_000000e8 < 6) {
        iVar33 = 0;
      }
      else {
        if (iVar10 < 0) {
          *(uint *)(iVar33 + uStack00000124) = in_stack_00000094;
        }
        uVar47 = in_stack_0000005c + (iVar10 >> 0x1f);
        puVar26 = (uint *)(iVar25 + (iVar10 >> 0x1f) * -4 + in_stack_0000009c);
        uVar17 = 0;
        do {
          uVar17 = uVar17 + 1;
          *puVar26 = in_stack_00000094;
          puVar26[1] = in_stack_00000094;
          puVar26 = puVar26 + 2;
        } while (uVar17 != uVar47 >> 1);
        iVar33 = (uVar47 & 0xfffffffe) + (uint)(iVar10 < 0);
        if ((uVar47 & 0xfffffffe) == uVar47) goto LAB_0c016fa0;
      }
      *(uint *)(iVar15 + iVar33 * 4) = in_stack_00000094;
      if (iVar33 + 1 < (int)in_stack_0000005c) {
        iVar10 = iVar33 * 4 + iVar15;
        *(uint *)(iVar10 + 4) = in_stack_00000094;
        if (((iVar33 + 2 < (int)in_stack_0000005c) &&
            (*(uint *)(iVar10 + 8) = in_stack_00000094, iVar33 + 3 < (int)in_stack_0000005c)) &&
           ((*(uint *)(iVar10 + 0xc) = in_stack_00000094, iVar33 + 4 < (int)in_stack_0000005c &&
            (*(uint *)(iVar10 + 0x10) = in_stack_00000094, iVar33 + 5 < (int)in_stack_0000005c)))) {
          *(uint *)(iVar10 + 0x14) = in_stack_00000094;
        }
      }
    }
LAB_0c016fa0:
    uVar47 = 0;
  }
  else if (in_stack_00000060 == 0) {
    if ((*(int *)(in_stack_00000058 + 0x18) < 2) || (*(int *)(in_stack_00000058 + 0x40) != 0))
    goto LAB_0c016f08;
    uVar47 = get_firmware_info(in_stack_00000088);
    if ((int)unaff_s18 < (int)in_stack_0000005c) {
      iVar33 = unaff_s18 + 0x3fffffff;
      iVar10 = iVar33 * 4 + 4;
      uVar17 = in_stack_0000009c +
               iVar33 * 4 + iVar9 + in_stack_000000b0 + in_stack_0000011c + uStack00000120 +
               uStack00000124;
      iVar25 = in_stack_000000b0 + iVar9 + in_stack_0000011c + uStack00000120 + uStack00000124 +
               in_stack_0000009c;
      puVar28 = (undefined4 *)(iVar10 + iVar25);
      puVar36 = (undefined4 *)(iVar15 + iVar33 * 4);
      puVar3 = puVar36;
      if ((in_stack_000000e8 - unaff_s18 < 0xc ||
           uVar17 < iVar25 + in_stack_0000005c * 4 &&
           puVar28 < (undefined4 *)
                     (iVar9 + iVar10 + in_stack_000000b0 + in_stack_0000011c + uStack00000120 +
                      uStack00000124 + in_stack_0000009c)) || (((uVar17 | (uint)puVar28) & 7) != 0))
      {
        do {
          unaff_s18 = unaff_s18 + 1;
          puVar3[1] = *puVar36;
          puVar3 = puVar3 + 1;
        } while (in_stack_0000005c != unaff_s18);
      }
      else {
        uVar18 = in_stack_0000005c - unaff_s18;
        uVar42 = *(undefined4 *)(iVar15 + iVar33 * 4);
        uVar17 = 0;
        do {
          uVar17 = uVar17 + 1;
          *puVar28 = uVar42;
          puVar28[1] = uVar42;
          puVar28 = puVar28 + 2;
        } while (uVar17 != uVar18 >> 1);
        if ((uVar18 & 0xfffffffe) != uVar18) {
          *(undefined4 *)(iVar15 + (unaff_s18 + (uVar18 & 0xfffffffe)) * 4) =
               *(undefined4 *)(iVar15 + iVar33 * 4);
        }
      }
    }
  }
  else {
LAB_0c017c2c:
    if (in_stack_000000ec == 0) {
      if (0xe < in_stack_000000e0) goto LAB_0c016f08;
      uVar47 = in_stack_00000094;
      if (0 < (int)in_stack_0000005c) {
        iVar52 = in_stack_000000b0 + iVar9 + in_stack_0000011c + uStack00000120 + uStack00000124;
        iVar25 = (in_stack_0000009c + iVar52) * 0x20000000;
        iVar10 = iVar25 >> 0x1f;
        if (5 < in_stack_000000e8) {
          if (iVar25 < 0) {
            *(undefined4 *)(iVar33 + uStack00000124) = 0;
            in_stack_000000ec = 1;
          }
          uVar18 = in_stack_0000005c + iVar10;
          uVar17 = 0;
          puVar3 = (undefined4 *)(iVar52 + iVar10 * -4 + in_stack_0000009c);
          do {
            uVar17 = uVar17 + 1;
            *puVar3 = 0;
            puVar3[1] = 0;
            puVar3 = puVar3 + 2;
          } while (uVar17 != uVar18 >> 1);
          in_stack_000000ec = in_stack_000000ec + (uVar18 & 0xfffffffe);
          if ((uVar18 & 0xfffffffe) == uVar18) goto LAB_0c016fa4;
        }
        *(undefined4 *)(iVar15 + in_stack_000000ec * 4) = 0;
        if (in_stack_000000ec + 1 < (int)in_stack_0000005c) {
          iVar33 = in_stack_000000ec * 4 + iVar15;
          *(undefined4 *)(iVar33 + 4) = 0;
          if (((in_stack_000000ec + 2 < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar33 + 8) = 0, in_stack_000000ec + 3 < (int)in_stack_0000005c)) &&
             ((*(undefined4 *)(iVar33 + 0xc) = 0, in_stack_000000ec + 4 < (int)in_stack_0000005c &&
              (*(undefined4 *)(iVar33 + 0x10) = 0, in_stack_000000ec + 5 < (int)in_stack_0000005c)))
             ) {
            *(undefined4 *)(iVar33 + 0x14) = 0;
          }
        }
      }
    }
    else if ((int)in_stack_0000005c < 1) {
      uVar47 = 0;
    }
    else {
      iVar52 = in_stack_000000b0 + iVar9 + in_stack_0000011c + uStack00000120 + uStack00000124;
      iVar25 = (in_stack_0000009c + iVar52) * 0x20000000;
      iVar10 = iVar25 >> 0x1f;
      if (in_stack_000000e8 < 6) {
        in_stack_000000ec = 0;
LAB_0c017c96:
        *(undefined4 *)(iVar15 + in_stack_000000ec * 4) = 1;
        if (in_stack_000000ec + 1 < (int)in_stack_0000005c) {
          iVar33 = in_stack_000000ec * 4 + iVar15;
          *(undefined4 *)(iVar33 + 4) = 1;
          if (((in_stack_000000ec + 2 < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar33 + 8) = 1, in_stack_000000ec + 3 < (int)in_stack_0000005c)) &&
             (*(undefined4 *)(iVar33 + 0xc) = 1, in_stack_000000ec + 4 < (int)in_stack_0000005c)) {
            *(undefined4 *)(iVar33 + 0x10) = 1;
            if (in_stack_000000ec + 5 < (int)in_stack_0000005c) {
              *(undefined4 *)(iVar33 + 0x14) = 1;
            }
          }
        }
      }
      else {
        if (iVar25 < 0) {
          *(undefined4 *)(iVar33 + uStack00000124) = 1;
        }
        else {
          in_stack_000000ec = 0;
        }
        uVar47 = in_stack_0000005c + iVar10;
        uVar17 = 0;
        puVar3 = (undefined4 *)(iVar52 + iVar10 * -4 + in_stack_0000009c);
        do {
          uVar17 = uVar17 + 1;
          *puVar3 = 1;
          puVar3[1] = 1;
          puVar3 = puVar3 + 2;
        } while (uVar17 != uVar47 >> 1);
        in_stack_000000ec = in_stack_000000ec + (uVar47 & 0xfffffffe);
        if ((uVar47 & 0xfffffffe) != uVar47) goto LAB_0c017c96;
      }
      uVar47 = 0;
    }
  }
LAB_0c016fa4:
  uVar17 = uVar24 & 1;
  iVar33 = uVar24 + in_stack_000000b0 + uVar17;
  iVar10 = in_stack_00000060 * 2;
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    iVar55 = 0;
    iVar25 = in_stack_0000010c;
    iVar52 = iVar10;
    do {
      psVar12 = (short *)(in_stack_000000a0 + iVar52);
      uVar18 = in_stack_00000060;
      psVar43 = (short *)((int)in_stack_000000a8 + iVar52);
      do {
        if (((int)*psVar12 - (int)*psVar43) + 0x7ffU < 0xfff) {
          *psVar12 = *psVar12 - (short)(*(short *)(iVar25 + uVar18 * 2) * 0x2000 >> 0xf);
        }
        uVar18 = uVar18 + 1;
        psVar12 = psVar12 + 1;
        psVar43 = psVar43 + 1;
      } while (in_stack_0000005c != uVar18);
      iVar55 = iVar55 + 1;
      iVar25 = iVar25 + iStack0000008c;
      iVar52 = iVar52 + iStack0000008c;
    } while (iVar55 < (int)in_stack_00000064);
  }
  func_0x0c01b368(in_stack_00000088,in_stack_00000060,in_stack_0000005c);
  iVar25 = *(int *)(iVar32 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(iVar32 + 0x1c)));
  uVar18 = *(int *)(iVar32 + 4) * 8;
  if (in_stack_00000094 == 0) {
    iVar52 = 4;
    iVar55 = 4;
    if (in_stack_00000074 == 0) goto LAB_0c017b22;
LAB_0c0170be:
    iVar52 = iVar55;
    uVar34 = iVar52 + iVar25 + 1;
    in_stack_00000054 = (int *)(uint)(uVar34 <= uVar18);
    uVar50 = uVar18 - (int)in_stack_00000054;
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) goto LAB_0c0170d8;
    if (uVar18 < uVar34) goto LAB_0c0171c0;
    uVar18 = 0;
LAB_0c01714e:
    iVar25 = in_stack_00000074 * 8 + 0x3c029f58 + in_stack_00000094 * 4;
    if (*(char *)(iVar25 + uVar18) == *(char *)(iVar25 + uVar18 + 2)) {
LAB_0c017b0e:
      uVar47 = 0;
    }
    else {
      func_0x0c01c36c(iVar32,uVar47,1);
    }
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      piVar27 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
      uVar18 = in_stack_00000060;
      do {
        piVar27 = piVar27 + 1;
        uVar18 = uVar18 + 1;
        *piVar27 = (int)*(char *)(in_stack_00000074 * 8 + 0x3c029f58 +
                                  (uVar47 + in_stack_00000094 * 2) * 2 + *piVar27);
      } while (in_stack_0000005c != uVar18);
    }
    iVar25 = *(int *)(iVar32 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(iVar32 + 0x1c)));
  }
  else {
    iVar52 = 2;
    iVar55 = 2;
    if (in_stack_00000074 != 0) goto LAB_0c0170be;
LAB_0c017b22:
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      in_stack_00000054 = (int *)in_stack_00000074;
      uVar50 = uVar18;
LAB_0c0170d8:
      puVar26 = (uint *)(iVar15 + in_stack_00000060 * 4);
      uVar18 = 0;
      uVar34 = 0;
      uVar38 = in_stack_00000060;
      while( true ) {
        if (uVar50 < (uint)(iVar52 + iVar25)) {
          *puVar26 = uVar34;
        }
        else {
          func_0x0c01c36c(iVar32,uVar34 ^ *puVar26);
          uVar34 = *puVar26;
          uVar18 = uVar18 | uVar34;
          iVar25 = *(int *)(iVar32 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(iVar32 + 0x1c)));
        }
        if ((int)in_stack_0000005c <= (int)(uVar38 + 1)) break;
        puVar26 = puVar26 + 1;
        uVar38 = uVar38 + 1;
        iVar52 = 5 - in_stack_00000094;
      }
      if (in_stack_00000054 != (int *)0x0) goto LAB_0c01714e;
      goto LAB_0c017b0e;
    }
  }
LAB_0c0171c0:
  if (iVar25 + 3 < in_stack_000000ac) {
    if (*(int *)(in_stack_00000058 + 0x40) == 0) {
      if (in_stack_00000060 == 0) {
        if (in_stack_000000b4 == 0) {
          iVar15 = *(int *)(in_stack_00000058 + 0x18);
          if (2 < iVar15) {
            if ((int)(in_stack_000000c8 + (in_stack_00000134 + in_stack_00000064) * -2) < 0 !=
                SBORROW4(in_stack_000000c8,(in_stack_00000134 + in_stack_00000064) * 2))
            goto LAB_0c018140;
            uVar42 = func_0x0c01de94(in_stack_00000088,iVar8,in_stack_00000058 + 0x58,
                                     *(undefined4 *)(in_stack_00000058 + 0x50));
            *(undefined4 *)(in_stack_00000058 + 0x50) = uVar42;
            goto LAB_0c0171da;
          }
        }
        else {
          iVar15 = *(int *)(in_stack_00000058 + 0x18);
        }
        if (iVar15 == 0) goto LAB_0c018806;
LAB_0c018140:
        uVar42 = 2;
        *(undefined4 *)(in_stack_00000058 + 0x50) = 2;
      }
      else if (*(int *)(in_stack_00000058 + 0x18) == 0) {
LAB_0c018806:
        *(undefined4 *)(in_stack_00000058 + 0x50) = 0;
        uVar42 = 0;
      }
      else {
        if (in_stack_00000094 != 0) goto LAB_0c018140;
        uVar42 = 3;
        *(undefined4 *)(in_stack_00000058 + 0x50) = 3;
      }
    }
    else {
      uVar42 = 2;
      *(undefined4 *)(in_stack_00000058 + 0x50) = 2;
      *(undefined4 *)(in_stack_00000058 + 100) = 0;
    }
LAB_0c0171da:
    func_0x0c01c424(iVar32,uVar42,0x3c0288d0,5);
  }
  uStack00000140 = -iVar33 & 3;
  uVar18 = iVar33 + iVar16 + uStack00000140;
  uVar50 = uVar18 & 1;
  uVar47 = in_stack_000000b0 + uVar50 + uVar18;
  iVar25 = uVar47 + (uVar47 & 1);
  iVar15 = iVar33 + uStack00000140;
  iStack0000014c = *(int *)(in_stack_00000058 + 0x2c);
  uVar42 = *(undefined4 *)(in_stack_00000058 + 0x3c);
  iVar48 = *(int *)(in_stack_00000058 + 0x34);
  iVar52 = *(int *)(in_stack_00000058 + 0x40);
  iVar55 = *(int *)(in_stack_00000088 + 0x30);
  func_0x0c034bd4(iVar15,0,iVar16);
  if (0 < (int)in_stack_0000005c) {
    psVar12 = (short *)(iVar55 + -2);
    psVar43 = (short *)(iVar25 + -2);
    pcVar35 = (char *)0x3c02a0d0;
    do {
      sVar54 = (short)(pcVar35 + 1) + 0x5f34;
      psVar12 = psVar12 + 1;
      psVar43 = psVar43 + 1;
      *psVar43 = *psVar12 * 0x40 + sVar54 * sVar54 * 6 + (9 - (short)uVar42) * 0x400 + 0x200 +
                 *pcVar35 * -0x40;
      pcVar35 = pcVar35 + 1;
    } while ((short *)(iVar55 + in_stack_000000bc + -2) != psVar12);
  }
  iVar39 = 0;
  iVar55 = -0x7f9a;
  psVar12 = (short *)(in_stack_000000a0 + -2);
  do {
    if (0 < (int)in_stack_0000005c) {
      psVar43 = (short *)(iVar25 + -2);
      psVar13 = psVar12;
      do {
        psVar43 = psVar43 + 1;
        psVar13 = psVar13 + 1;
        iVar40 = (int)*psVar13 - (int)*psVar43;
        if ((int)*psVar13 - (int)*psVar43 < iVar55) {
          iVar40 = iVar55;
        }
        iVar55 = (int)(short)iVar40;
      } while ((short *)(iVar25 + uStack00000084) != psVar43);
    }
    iVar39 = iVar39 + 1;
    psVar12 = (short *)((int)psVar12 + iStack0000008c);
  } while (iVar39 < (int)in_stack_00000064);
  if (0x32 < in_stack_000000e0) {
    if ((in_stack_00000074 == 0) || (iVar52 != 0)) {
LAB_0c0172ec:
      iStack000000fc = 0;
      goto LAB_0c0172f0;
    }
    psVar12 = (short *)(uVar18 + uVar50);
    psVar13 = (short *)(in_stack_000000bc + -6 + (int)psVar12);
    in_stack_00000070 = (int)in_stack_000000f8 + in_stack_000000bc;
    in_stack_00000054 = (int *)(in_stack_000000f8 + 1);
    uVar47 = 0;
    in_stack_00000078 = 0;
    in_stack_00000114 = 0;
    psVar43 = psVar12;
    do {
      *psVar43 = *(short *)((int)in_stack_00000054 + -2);
      if (1 < (int)in_stack_0000005c) {
        uVar34 = 1;
        sVar54 = *(short *)(in_stack_0000011c + (in_stack_000000b0 + iVar51) * 2 + uStack00000120 +
                            uStack00000124 + uVar17 + uStack00000140 + in_stack_00000068 * 8 +
                            uVar50 + in_stack_00000078 * 2 + in_stack_0000009c);
        psVar29 = (short *)((int)in_stack_00000054 + -2);
        psVar7 = psVar43;
        do {
          iVar39 = (int)psVar29[1];
          iVar52 = sVar54 + 0x600;
          if (iVar39 <= sVar54 + 0x600) {
            iVar52 = iVar39;
          }
          sVar54 = (short)iVar52;
          if (*psVar29 + 0x200 < iVar39) {
            uVar47 = uVar34;
          }
          uVar34 = uVar34 + 1;
          psVar7 = psVar7 + 1;
          *psVar7 = sVar54;
          psVar29 = psVar29 + 1;
        } while (in_stack_0000005c != uVar34);
      }
      if (uVar47 != 0) {
        psVar29 = in_stack_000000f8 + in_stack_00000078 + uVar47;
        psVar7 = psVar43 + uVar47;
        do {
          sVar54 = *psVar7;
          psVar7 = psVar7 + -1;
          iVar52 = sVar54 + 0x800;
          if ((int)*psVar7 <= sVar54 + 0x800) {
            iVar52 = (int)*psVar7;
          }
          psVar29 = psVar29 + -1;
          if (*psVar29 <= iVar52) {
            iVar52 = (int)*psVar29;
          }
          *psVar7 = (short)iVar52;
        } while (psVar43 != psVar7);
      }
      if (2 < (int)(in_stack_0000005c - 2)) {
        psVar7 = psVar43 + 1;
        psVar29 = (short *)in_stack_00000054;
        do {
          while( true ) {
            sVar23 = psVar29[-1];
            sVar54 = psVar29[1];
            sVar22 = *psVar29;
            psVar7 = psVar7 + 1;
            sVar37 = sVar23;
            if (sVar23 <= sVar22) {
              sVar37 = sVar22;
              sVar22 = sVar23;
            }
            sVar23 = psVar29[2];
            sVar21 = psVar29[3];
            sVar31 = sVar21;
            if (sVar23 <= sVar21) {
              sVar31 = sVar23;
              sVar23 = sVar21;
            }
            sVar21 = sVar23;
            if (sVar31 < sVar22) {
              sVar31 = sVar22;
              sVar21 = sVar37;
              sVar37 = sVar23;
            }
            if (sVar54 <= sVar37) break;
            sVar23 = sVar21;
            if (sVar31 <= sVar37) goto LAB_0c0188d6;
            sVar21 = sVar31;
            if (sVar54 <= sVar31) {
              sVar21 = sVar54;
            }
LAB_0c0183f4:
            iVar52 = sVar21 + -0x400;
            if (iVar52 < *psVar7) goto LAB_0c0188e8;
LAB_0c0183fe:
            *psVar7 = (short)iVar52;
            psVar29 = psVar29 + 1;
            if (psVar13 == psVar7) goto LAB_0c018404;
          }
          sVar23 = sVar31;
          if (sVar31 <= sVar54) {
            if (sVar54 <= sVar21) {
              sVar21 = sVar54;
            }
            goto LAB_0c0183f4;
          }
LAB_0c0188d6:
          if (sVar37 <= sVar23) {
            sVar23 = sVar37;
          }
          iVar52 = sVar23 + -0x400;
          if (*psVar7 <= iVar52) goto LAB_0c0183fe;
LAB_0c0188e8:
          psVar29 = psVar29 + 1;
        } while (psVar13 != psVar7);
      }
LAB_0c018404:
      sVar23 = *(short *)((int)in_stack_00000054 + -2);
      sVar54 = *(short *)in_stack_00000054;
      sVar22 = sVar23;
      if (sVar23 <= sVar54) {
        sVar22 = sVar54;
        sVar54 = sVar23;
      }
      sVar23 = *(short *)((int)in_stack_00000054 + 2);
      if ((sVar23 <= sVar22) && (sVar22 = sVar23, sVar23 < sVar54)) {
        sVar22 = sVar54;
      }
      sVar22 = sVar22 + -0x400;
      sVar54 = *psVar43;
      if (*psVar43 < sVar22) {
        sVar54 = sVar22;
      }
      *psVar43 = sVar54;
      if (sVar22 < psVar43[1]) {
        sVar22 = psVar43[1];
      }
      psVar43[1] = sVar22;
      sVar54 = *(short *)(in_stack_00000070 + -6);
      sVar23 = *(short *)(in_stack_00000070 + -4);
      sVar22 = sVar54;
      if (sVar54 <= sVar23) {
        sVar22 = sVar23;
        sVar23 = sVar54;
      }
      sVar54 = *(short *)(in_stack_00000070 + -2);
      if ((sVar54 <= sVar22) && (sVar22 = sVar54, sVar54 < sVar23)) {
        sVar22 = sVar23;
      }
      sVar22 = sVar22 + -0x400;
      sVar54 = *(short *)((int)psVar43 + in_stack_000000bc + -4);
      if (sVar54 < sVar22) {
        sVar54 = sVar22;
      }
      *(short *)((int)psVar43 + in_stack_000000bc + -4) = sVar54;
      if (sVar22 < *(short *)((int)psVar43 + uStack00000084)) {
        sVar22 = *(short *)((int)psVar43 + uStack00000084);
      }
      *(short *)((int)psVar43 + uStack00000084) = sVar22;
      if (0 < (int)in_stack_0000005c) {
        psVar29 = psVar43 + -1;
        psVar7 = (short *)(iVar25 + -2);
        do {
          psVar7 = psVar7 + 1;
          psVar29 = psVar29 + 1;
          sVar54 = *psVar7;
          if (*psVar7 < *psVar29) {
            sVar54 = *psVar29;
          }
          *psVar29 = sVar54;
        } while ((short *)(iVar25 + uStack00000084) != psVar7);
      }
      in_stack_00000070 = in_stack_00000070 + iStack0000008c;
      in_stack_00000054 = (int *)((int)in_stack_00000054 + iStack0000008c);
      psVar43 = (short *)((int)psVar43 + iStack0000008c);
      psVar13 = (short *)((int)psVar13 + iStack0000008c);
      in_stack_00000078 = in_stack_00000078 + in_stack_00000068;
      in_stack_00000114 = in_stack_00000114 + 1;
    } while (in_stack_00000114 < (int)in_stack_00000064);
    if (in_stack_00000064 == 2) {
      if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
        psVar43 = psVar12 + in_stack_00000060 + 0x7fffffff;
        psVar13 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
        psVar7 = psVar12 + in_stack_00000068 + in_stack_00000060;
        uVar47 = in_stack_00000060;
        psVar29 = (short *)(in_stack_000000a0 + (in_stack_00000068 + in_stack_00000060) * 2);
        do {
          psVar43 = psVar43 + 1;
          uVar47 = uVar47 + 1;
          iVar51 = (int)*psVar7;
          if (iVar51 < *psVar43 + -0xfff) {
            iVar51 = (int)(short)(*psVar43 + -0x1000);
          }
          *psVar7 = (short)iVar51;
          iVar25 = (int)*psVar43;
          if (iVar25 < iVar51 + -0xfff) {
            iVar25 = (int)(short)((short)iVar51 + -0x1000);
          }
          *psVar43 = (short)iVar25;
          psVar13 = psVar13 + 1;
          uVar50 = *psVar13 - iVar25 & ~(*psVar13 - iVar25 >> 0x1f);
          if (-1 < (int)*psVar29 - (int)*psVar7) {
            uVar50 = uVar50 + ((int)*psVar29 - (int)*psVar7);
          }
          *psVar43 = (short)((int)uVar50 >> 1);
          psVar7 = psVar7 + 1;
          psVar29 = psVar29 + 1;
        } while (in_stack_0000005c != uVar47);
        goto LAB_0c018522;
      }
    }
    else if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      psVar43 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
      puVar11 = (ushort *)(psVar12 + in_stack_00000060 + 0x7fffffff);
      uVar47 = in_stack_00000060;
      do {
        psVar43 = psVar43 + 1;
        puVar11 = puVar11 + 1;
        uVar47 = uVar47 + 1;
        *puVar11 = (ushort)((int)*psVar43 - (int)(short)*puVar11) &
                   ~(ushort)((int)*psVar43 - (int)(short)*puVar11 >> 0x1f);
      } while (in_stack_0000005c != uVar47);
LAB_0c018522:
      in_stack_00000154 = in_stack_00000154 + in_stack_00000060 + 0x7fffffff;
      psVar43 = psVar12 + in_stack_00000060 + 0x7fffffff;
      uVar47 = in_stack_00000060;
      do {
        in_stack_00000154 = in_stack_00000154 + 1;
        psVar43 = psVar43 + 1;
        uVar47 = uVar47 + 1;
        sVar54 = *in_stack_00000154;
        if (*in_stack_00000154 < *psVar43) {
          sVar54 = *psVar43;
        }
        *psVar43 = sVar54;
      } while ((int)uVar47 < (int)in_stack_0000005c);
    }
    if (((iStack0000014c == 0) || (iVar48 != 0)) && (in_stack_00000094 == 0)) {
      if ((int)in_stack_0000005c <= (int)in_stack_00000060) goto LAB_0c0172ec;
      psVar43 = psVar12 + in_stack_00000060 + 0x7fffffff;
      uVar47 = in_stack_00000060;
      do {
        psVar43 = psVar43 + 1;
        uVar47 = uVar47 + 1;
        *psVar43 = *psVar43 >> 1;
      } while (in_stack_0000005c != uVar47);
    }
    else if ((int)in_stack_0000005c <= (int)in_stack_00000060) goto LAB_0c0172ec;
    iVar51 = in_stack_00000060 + 0x7fffffff;
    uVar47 = in_stack_00000060;
    if ((int)in_stack_00000060 < 8) {
      uVar50 = in_stack_000000e8;
      if (6 < (int)in_stack_000000e8) {
        uVar50 = 7;
      }
      psVar43 = psVar12 + iVar51;
      do {
        psVar43 = psVar43 + 1;
        uVar47 = uVar47 + 1;
        *psVar43 = *psVar43 << 1;
      } while ((int)uVar47 <= (int)uVar50);
      if ((int)uVar47 < (int)in_stack_0000005c) goto LAB_0c018590;
    }
    else {
LAB_0c018590:
      psVar43 = psVar12 + uVar47;
      do {
        uVar50 = uVar47 + 1;
        if (0xb < (int)uVar47) {
          *psVar43 = *psVar43 >> 1;
        }
        psVar43 = psVar43 + 1;
        uVar47 = uVar50;
      } while ((int)uVar50 < (int)in_stack_0000005c);
    }
    uVar50 = (uint)(in_stack_000000e0 << 1) / 3;
    uVar47 = in_stack_00000060;
    if (iStack0000014c == 0) {
      psVar12 = psVar12 + iVar51;
      piVar27 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
      iVar25 = iStack0000014c;
      psVar43 = in_stack_000000d8 + iVar51;
      do {
        psVar12 = psVar12 + 1;
        iVar51 = (int)*psVar12;
        if (0xfff < iVar51) {
          iVar51 = 0x1000;
        }
        *psVar12 = (short)iVar51;
        iVar52 = iVar51 >> 10;
        iVar48 = in_stack_00000064 * ((int)psVar43[2] - (int)psVar43[1]) <<
                 (in_stack_00000074 & 0xff);
        if (iVar48 < 6) {
          iStack000000fc = iVar52 * iVar48 * 8;
        }
        else {
          iVar52 = iVar51 >> 7;
          if (iVar48 < 0x31) {
            iVar52 = (iVar51 * iVar48) / 6 >> 10;
            iStack000000fc = iVar52 * 0x30;
          }
          else {
            iStack000000fc = iVar52 * iVar48 * 8;
            if (iStack000000fc < 0) {
              iStack000000fc = iStack000000fc + 7;
            }
            iStack000000fc = iStack000000fc >> 3;
          }
        }
        iStack000000fc = iStack000000fc + iVar25;
        uVar34 = uVar47 + 1;
        if ((int)uVar50 < iStack000000fc >> 6) goto LAB_0c01915c;
        piVar27 = piVar27 + 1;
        *piVar27 = iVar52;
        uVar47 = uVar34;
        iVar25 = iStack000000fc;
        psVar43 = psVar43 + 1;
      } while ((int)uVar34 < (int)in_stack_0000005c);
    }
    else if (in_stack_00000094 == 0) {
      if (iVar48 == 0) {
        psVar12 = psVar12 + iVar51;
        piVar27 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
        iStack000000fc = 0;
        psVar43 = in_stack_000000d8 + iVar51;
        do {
          psVar12 = psVar12 + 1;
          iVar51 = (int)*psVar12;
          if (0xfff < iVar51) {
            iVar51 = 0x1000;
          }
          *psVar12 = (short)iVar51;
          iVar25 = iVar51 >> 10;
          iVar52 = in_stack_00000064 * ((int)psVar43[2] - (int)psVar43[1]) <<
                   (in_stack_00000074 & 0xff);
          if (iVar52 < 6) {
            iVar51 = iVar25 * iVar52 * 8;
          }
          else {
            iVar25 = iVar51 >> 7;
            if (iVar52 < 0x31) {
              iVar25 = (iVar52 * iVar51) / 6 >> 10;
              iVar51 = iVar25 * 0x30;
            }
            else {
              iVar51 = iVar25 * iVar52 * 8;
              if (iVar51 < 0) {
                iVar51 = iVar51 + 7;
              }
              iVar51 = iVar51 >> 3;
            }
          }
          uVar47 = uVar47 + 1;
          piVar27 = piVar27 + 1;
          *piVar27 = iVar25;
          iStack000000fc = iStack000000fc + iVar51;
          psVar43 = psVar43 + 1;
        } while ((int)uVar47 < (int)in_stack_0000005c);
      }
      else {
        psVar12 = psVar12 + iVar51;
        in_stack_00000054 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
        iVar25 = 0;
        psVar43 = in_stack_000000d8 + iVar51;
        do {
          psVar12 = psVar12 + 1;
          iVar51 = (int)*psVar12;
          if (0xfff < iVar51) {
            iVar51 = 0x1000;
          }
          *psVar12 = (short)iVar51;
          iVar48 = in_stack_00000064 * ((int)psVar43[2] - (int)psVar43[1]) <<
                   (in_stack_00000074 & 0xff);
          iVar52 = iVar51 >> 10;
          if (iVar48 < 6) {
            iStack000000fc = iVar52 * iVar48 * 8;
          }
          else {
            iVar52 = iVar51 >> 7;
            if (iVar48 < 0x31) {
              iVar52 = (iVar51 * iVar48) / 6 >> 10;
              iStack000000fc = iVar52 * 0x30;
            }
            else {
              iStack000000fc = iVar52 * iVar48 * 8;
              if (iStack000000fc < 0) {
                iStack000000fc = iStack000000fc + 7;
              }
              iStack000000fc = iStack000000fc >> 3;
            }
          }
          iStack000000fc = iStack000000fc + iVar25;
          uVar34 = uVar47 + 1;
          if ((int)uVar50 < iStack000000fc >> 6) goto LAB_0c01915c;
          in_stack_00000054 = in_stack_00000054 + 1;
          *in_stack_00000054 = iVar52;
          iVar25 = iStack000000fc;
          uVar47 = uVar34;
          psVar43 = psVar43 + 1;
        } while ((int)uVar34 < (int)in_stack_0000005c);
      }
    }
    else {
      psVar12 = psVar12 + iVar51;
      psVar43 = in_stack_000000d8 + in_stack_00000060 + 0x80000000;
      if (iVar48 == 0) {
        piVar27 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
        iStack000000fc = 0;
        do {
          psVar12 = psVar12 + 1;
          iVar51 = (int)*psVar12;
          if (0xfff < iVar51) {
            iVar51 = 0x1000;
          }
          *psVar12 = (short)iVar51;
          iVar25 = iVar51 >> 10;
          iVar52 = in_stack_00000064 * ((int)psVar43[1] - (int)*psVar43) <<
                   (in_stack_00000074 & 0xff);
          psVar43 = psVar43 + 1;
          if (iVar52 < 6) {
            iVar51 = iVar25 * iVar52 * 8;
          }
          else {
            iVar25 = iVar51 >> 7;
            if (iVar52 < 0x31) {
              iVar25 = (iVar52 * iVar51) / 6 >> 10;
              iVar51 = iVar25 * 0x30;
            }
            else {
              iVar51 = iVar25 * iVar52 * 8;
              if (iVar51 < 0) {
                iVar51 = iVar51 + 7;
              }
              iVar51 = iVar51 >> 3;
            }
          }
          uVar47 = uVar47 + 1;
          piVar27 = piVar27 + 1;
          *piVar27 = iVar25;
          iStack000000fc = iStack000000fc + iVar51;
        } while ((int)uVar47 < (int)in_stack_0000005c);
      }
      else {
        iStack000000fc = 0;
        piVar27 = (int *)(iVar15 + (in_stack_00000060 + 0x3fffffff) * 4);
        do {
          psVar12 = psVar12 + 1;
          iVar51 = (int)*psVar12;
          if (0xfff < iVar51) {
            iVar51 = 0x1000;
          }
          *psVar12 = (short)iVar51;
          iVar25 = iVar51 >> 10;
          iVar52 = in_stack_00000064 * ((int)psVar43[1] - (int)*psVar43) <<
                   (in_stack_00000074 & 0xff);
          psVar43 = psVar43 + 1;
          if (iVar52 < 6) {
            iVar51 = iVar25 * iVar52 * 8;
          }
          else {
            iVar25 = iVar51 >> 7;
            if (iVar52 < 0x31) {
              iVar25 = (iVar52 * iVar51) / 6 >> 10;
              iVar51 = iVar25 * 0x30;
            }
            else {
              iVar51 = iVar25 * iVar52 * 8;
              if (iVar51 < 0) {
                iVar51 = iVar51 + 7;
              }
              iVar51 = iVar51 >> 3;
            }
          }
          uVar47 = uVar47 + 1;
          piVar27 = piVar27 + 1;
          *piVar27 = iVar25;
          iStack000000fc = iStack000000fc + iVar51;
        } while ((int)uVar47 < (int)in_stack_0000005c);
      }
    }
    goto LAB_0c0172f0;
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
    goto LAB_0c0172f8;
  }
LAB_0c0172fe:
  iVar51 = uVar18 + (-uVar18 & 3);
  func_0x0c01ae6c(in_stack_00000088,iVar51,in_stack_00000074,in_stack_00000064);
  iVar33 = func_0x0c019bd8(iVar32);
  in_stack_000000ac = in_stack_000000ac * 8;
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    uStack00000084 = in_stack_00000060;
    psStack0000007c = in_stack_000000d8 + in_stack_00000060;
    in_stack_00000070 = 6;
    iVar25 = 0;
    in_stack_00000054 = (int *)(iVar15 + in_stack_00000060 * 4);
    piVar27 = (int *)(iVar51 + in_stack_00000060 * 4);
LAB_0c017358:
    sVar54 = *psStack0000007c;
    psVar12 = psStack0000007c + 1;
    psStack0000007c = psStack0000007c + 1;
    iVar52 = in_stack_00000064 * ((int)*psVar12 - (int)sVar54) << (in_stack_00000074 & 0xff);
    iVar51 = iVar52;
    if (iVar52 < 0x30) {
      iVar51 = 0x30;
    }
    iVar48 = in_stack_000000ac - iVar25;
    if (iVar51 + iVar52 * -8 < 0 == SBORROW4(iVar51,iVar52 * 8)) {
      iVar51 = iVar52 * 8;
    }
    if ((int)(iVar33 + in_stack_00000070 * 8) < iVar48) {
      iVar40 = 0;
      iVar49 = 0;
      iVar52 = in_stack_00000070;
      iVar39 = in_stack_000000ac - (iVar51 + iVar25);
      do {
        iVar48 = iVar39;
        if (*piVar27 <= iVar49) {
LAB_0c0173e2:
          iVar48 = in_stack_000000ac - iVar25;
          if (iVar40 == 0) goto LAB_0c0173ec;
          break;
        }
        iVar39 = *in_stack_00000054;
        func_0x0c01c36c(iVar32,iVar40 < iVar39,iVar52);
        iVar33 = func_0x0c019bd8(iVar32);
        if (iVar39 <= iVar40) goto LAB_0c0173e2;
        iVar52 = 1;
        iVar49 = iVar49 + iVar51;
        iVar25 = iVar25 + iVar51;
        iVar40 = iVar40 + 1;
        iVar39 = iVar48 - iVar51;
      } while (iVar33 + 8 < iVar51 + (iVar48 - iVar51));
      if ((int)in_stack_00000070 < 3) {
        in_stack_00000070 = 3;
      }
      in_stack_00000070 = in_stack_00000070 + -1;
LAB_0c0173ec:
      *in_stack_00000054 = iVar49;
      uStack00000084 = uStack00000084 + 1;
      if (in_stack_0000005c != uStack00000084) goto code_r0x0c0173fc;
    }
    else {
      *in_stack_00000054 = 0;
      uVar47 = uStack00000084 + 1;
      if (in_stack_0000005c != uVar47) {
        iVar9 = iVar9 + in_stack_000000b0 * 2 + in_stack_0000011c + uStack00000120 + uStack00000124;
        iVar51 = in_stack_0000005c - uVar47;
        if ((int)in_stack_0000005c <= (int)uVar47) {
          iVar51 = 1;
        }
        iVar52 = (int)((uVar17 + iVar9 + uStack00000140 + (in_stack_00000068 + uVar47) * 4 +
                       in_stack_0000009c) * 0x20000000) >> 0x1f;
        iVar39 = -iVar52;
        if ((5 < in_stack_000000e8 - uVar47) && ((int)uVar47 < (int)in_stack_0000005c)) {
          uVar18 = uVar47;
          if (iVar39 != 0) {
            *(undefined4 *)(iVar15 + uVar47 * 4) = 0;
            uVar18 = uStack00000084 + 2;
          }
          uVar50 = iVar51 + iVar52;
          uVar34 = 0;
          puVar19 = (undefined8 *)
                    (in_stack_0000009c +
                    iVar9 + iVar16 + uVar17 + uStack00000140 + (uVar47 + iVar39) * 4);
          do {
            uVar34 = uVar34 + 1;
            *puVar19 = 0;
            puVar19 = puVar19 + 1;
          } while (uVar34 != uVar50 >> 1);
          uVar47 = uVar18 + (uVar50 & 0xfffffffe);
          if ((uVar50 & 0xfffffffe) == uVar50) goto LAB_0c01742c;
        }
        *(undefined4 *)(iVar15 + uVar47 * 4) = 0;
        if ((int)(uVar47 + 1) < (int)in_stack_0000005c) {
          iVar9 = uVar47 * 4 + iVar15;
          *(undefined4 *)(iVar9 + 4) = 0;
          if ((((int)(uVar47 + 2) < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar9 + 8) = 0, (int)(uVar47 + 3) < (int)in_stack_0000005c)) &&
             ((*(undefined4 *)(iVar9 + 0xc) = 0, (int)(uVar47 + 4) < (int)in_stack_0000005c &&
              (*(undefined4 *)(iVar9 + 0x10) = 0, (int)(uVar47 + 5) < (int)in_stack_0000005c)))) {
            *(undefined4 *)(iVar9 + 0x14) = 0;
          }
        }
      }
    }
    goto LAB_0c01742c;
  }
  iVar25 = 0;
  iVar48 = in_stack_000000ac;
LAB_0c01742c:
  if (in_stack_00000064 == 2) {
    if (in_stack_00000074 != 0) {
      psVar12 = *(short **)(in_stack_00000088 + 0x18);
      psVar43 = psVar12 + 0xd;
      do {
        sVar54 = *psVar12;
        psVar12 = psVar12 + 1;
        iVar9 = (int)sVar54 << (in_stack_00000074 & 0xff);
        iVar16 = (int)*psVar12 << (in_stack_00000074 & 0xff);
        if (iVar9 < iVar16) {
          do {
            iVar9 = iVar9 + 1;
          } while (iVar9 != iVar16);
        }
      } while (psVar12 != psVar43);
    }
    uVar47 = func_0x0c01d684((int)(short)(in_stack_00000148 / 1000),0x3c028824,0x3c0287f8,0x15);
    if ((int)uVar47 < (int)in_stack_00000060) {
      uVar47 = in_stack_00000060;
    }
    if ((int)in_stack_0000005c <= (int)uVar47) {
      uVar47 = in_stack_0000005c;
    }
    *(uint *)(in_stack_00000058 + 0xe0) = uVar47;
  }
  if (iVar33 + 0x2f < iVar48) {
    if (((int)in_stack_00000060 < 1) && (*(int *)(in_stack_00000058 + 0x40) == 0)) {
      if (in_stack_00000148 < 64000) {
        sVar54 = 0x400;
      }
      else if (in_stack_00000148 < 80000) {
        sVar54 = ((short)(in_stack_00000148 + -64000 >> 10) + 0x40) * 0x10;
      }
      else {
        sVar54 = 0x500;
      }
      if (in_stack_00000064 == 2) {
        sVar23 = 0;
        psVar43 = *(short **)(in_stack_00000088 + 0x18);
        psVar12 = psVar43;
        do {
          sVar22 = *psVar12;
          psVar12 = psVar12 + 1;
          iVar16 = (int)*psVar12 - (int)sVar22 << (in_stack_00000074 & 0xff);
          iVar9 = (int)sVar22 << (in_stack_00000074 & 0xff);
          if (iVar16 < 1) {
            sVar22 = 0;
          }
          else {
            psVar29 = (short *)((iVar9 + in_stack_00000080) * 2 + iVar8);
            psVar13 = (short *)(iVar9 * 2 + -2 + iVar8);
            iVar9 = 0;
            psVar7 = psVar29;
            do {
              psVar30 = psVar7 + 1;
              psVar13 = psVar13 + 1;
              iVar9 = (int)*psVar13 * (int)*psVar7 + iVar9;
              psVar7 = psVar30;
            } while (psVar30 != psVar29 + iVar16);
            sVar22 = (short)(iVar9 >> 0x12);
          }
          sVar23 = sVar23 + sVar22;
        } while (psVar12 != psVar43 + 8);
        uVar47 = ((int)sVar23 << 0xd) >> 0x10;
        if ((int)uVar47 < 0) {
          uVar47 = -uVar47;
        }
        sVar23 = (short)uVar47;
        if (0x3ff < (uVar47 & 0xffff)) {
          sVar23 = 0x400;
        }
        uVar47 = (uint)sVar23;
        if (8 < *(int *)(in_stack_00000058 + 0xe0)) {
          do {
            sVar22 = *psVar12;
            psVar12 = psVar12 + 1;
            iVar16 = (int)*psVar12 - (int)sVar22 << (in_stack_00000074 & 0xff);
            iVar9 = (int)sVar22 << (in_stack_00000074 & 0xff);
            if (iVar16 < 1) {
              uVar18 = 0;
            }
            else {
              psVar29 = (short *)((iVar9 + in_stack_00000080) * 2 + iVar8);
              psVar13 = (short *)(iVar9 * 2 + -2 + iVar8);
              iVar9 = 0;
              psVar7 = psVar29;
              do {
                psVar30 = psVar7 + 1;
                psVar13 = psVar13 + 1;
                iVar9 = (int)*psVar13 * (int)*psVar7 + iVar9;
                psVar7 = psVar30;
              } while (psVar30 != psVar29 + iVar16);
              uVar18 = iVar9 >> 0x12;
              if ((int)uVar18 < 0) {
                uVar18 = -uVar18;
              }
              uVar18 = uVar18 & 0xffff;
            }
            if ((int)uVar18 <= (int)uVar47) {
              uVar47 = uVar18;
            }
            uVar47 = (uint)(short)uVar47;
          } while (psVar12 != psVar43 + *(int *)(in_stack_00000058 + 0xe0));
        }
        uVar1 = (ushort)((int)uVar47 >> 0x1f);
        sVar22 = ((ushort)uVar47 ^ uVar1) - uVar1;
        iVar9 = 0x100419 - (int)sVar23 * (int)sVar23;
        if (iVar9 == 0) {
          iVar9 = -0x7fff;
        }
        else {
          iVar8 = LZCOUNT(iVar9);
          uVar47 = 0x1fU - iVar8 & 0xffff;
          if (uVar47 < 0x10) {
            sVar23 = (short)(iVar9 << (0xf - uVar47 & 0xff));
          }
          else {
            sVar23 = (short)(iVar9 >> (0x10U - iVar8 & 0xff));
          }
          sVar23 = sVar23 + 0x4000;
          iVar9 = (int)(short)(((short)((short)((int)sVar23 *
                                                (int)(short)((short)((int)sVar23 *
                                                                     (int)(short)((short)((int)
                                                  sVar23 * (int)(short)((short)(sVar23 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                               4) + (0x12 - (short)iVar8) * 0x400);
        }
        iVar8 = 0x100419 - (int)sVar22 * (int)sVar22;
        iVar16 = iVar9 >> 1;
        if (iVar8 != 0) {
          iVar33 = LZCOUNT(iVar8);
          uVar47 = 0x1fU - iVar33 & 0xffff;
          if (uVar47 < 0x10) {
            sVar23 = (short)(iVar8 << (0xf - uVar47 & 0xff));
          }
          else {
            sVar23 = (short)(iVar8 >> (0x10U - iVar33 & 0xff));
          }
          sVar23 = sVar23 + 0x4000;
          if (iVar16 <= (short)(((short)((short)((int)sVar23 *
                                                 (int)(short)((short)((int)sVar23 *
                                                                      (int)(short)((short)((int)
                                                  sVar23 * (int)(short)((short)(sVar23 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                4) + (0x12 - (short)iVar33) * 0x400)) {
            iVar8 = 0x100419 - (int)sVar22 * (int)sVar22;
            if (iVar8 == 0) {
              iVar16 = -0x7fff;
            }
            else {
              iVar16 = LZCOUNT(iVar8);
              uVar47 = 0x1fU - iVar16 & 0xffff;
              if (uVar47 < 0x10) {
                sVar23 = (short)(iVar8 << (0xf - uVar47 & 0xff));
              }
              else {
                sVar23 = (short)(iVar8 >> (0x10U - iVar16 & 0xff));
              }
              sVar23 = sVar23 + 0x4000;
              iVar16 = (int)(short)(((short)((short)((int)sVar23 *
                                                     (int)(short)((short)((int)sVar23 *
                                                                          (int)(short)((short)((int)
                                                  sVar23 * (int)(short)((short)(sVar23 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                    4) + (0x12 - (short)iVar16) * 0x400);
            }
          }
        }
        iVar9 = (short)(iVar9 + -0x17fe >> 2) * 0x6000;
        sVar23 = (short)(iVar9 >> 0xf);
        if (iVar9 < -0x2000000) {
          sVar23 = -0x400;
        }
        sVar54 = sVar54 + sVar23;
        iVar9 = -(iVar16 + -0x17fe >> 3);
        iVar8 = *(short *)(in_stack_00000058 + 0xdc) + 0x40;
        if (iVar8 <= iVar9) {
          iVar9 = iVar8;
        }
        *(short *)(in_stack_00000058 + 0xdc) = (short)iVar9;
      }
      iVar8 = 0;
      iVar9 = 0;
      do {
        if (0 < (int)in_stack_000000e8) {
          iVar16 = *(int *)(in_stack_00000088 + 8) * iVar8;
          psVar12 = (short *)(in_stack_000000a0 + iVar16 * 2);
          do {
            psVar43 = psVar12 + 1;
            iVar9 = (int)*psVar12 *
                    ((int)psVar43 - (in_stack_000000a0 + in_stack_0000005c + iVar16 * 2)) + iVar9;
            psVar12 = psVar43;
          } while (psVar43 != (short *)(in_stack_000000a0 + (in_stack_000000e8 + iVar16) * 2));
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)in_stack_00000064);
      iVar9 = iVar9 / (int)(in_stack_000000e8 * in_stack_00000064) + 0x400 >> 2;
      if (iVar9 < -0xc05) {
        sVar23 = -0x200;
      }
      else if (iVar9 < 0xc06) {
        sVar23 = (short)(iVar9 / 6);
      }
      else {
        sVar23 = 0x200;
      }
      uVar47 = (short)((sVar54 - ((sVar14 >> 2) + (short)(in_stack_00000144 >> 6) * 2)) - sVar23) +
               0x80 >> 8;
      if (9 < (int)uVar47) {
        uVar47 = 10;
      }
      uVar47 = uVar47 & ~((int)uVar47 >> 0x1f);
    }
    else {
      uVar47 = 5;
      *(undefined2 *)(in_stack_00000058 + 0xdc) = 0;
    }
    func_0x0c01c424(iVar32,uVar47,0x3c0288e0,7);
    iVar33 = func_0x0c019bd8(iVar32);
  }
  if (0 < in_stack_000000e4) {
    uVar47 = *(int *)(in_stack_00000088 + 0x1c) - in_stack_00000074;
    iVar9 = 0x4fb >> (in_stack_00000130 & 0xff);
    if (in_stack_00000098 <= iVar9) {
      iVar9 = in_stack_00000098;
    }
    if (in_stack_00000060 == 0) {
      iVar16 = in_stack_000000e4 + in_stack_00000160 * -8;
      iVar8 = *(int *)(in_stack_00000058 + 0x34);
      if (iVar8 != 0) {
        iVar16 = iVar16 + (*(int *)(in_stack_00000058 + 0xd0) >> (uVar47 & 0xff));
      }
      iVar52 = *(int *)(in_stack_00000088 + 0x18);
      iVar51 = *(int *)(in_stack_00000058 + 0x5c);
      if (*(int *)(in_stack_00000058 + 0x5c) == 0) {
        iVar51 = *(int *)(in_stack_00000088 + 8);
      }
      in_stack_00000054 =
           (int *)((int)*(short *)(iVar52 + iVar51 * 2) << (in_stack_00000074 & 0xff));
      iVar48 = iVar16;
      if (in_stack_00000064 == 2) {
        iVar39 = *(int *)(in_stack_00000058 + 0xe0);
        iVar48 = (int)in_stack_00000054;
        if (iVar39 < iVar51) {
          iVar51 = iVar39;
          iVar48 = (int)*(short *)(iVar52 + iVar39 * 2) << (in_stack_00000074 & 0xff);
        }
        in_stack_00000054 = (int *)((int)in_stack_00000054 + iVar48);
        sVar14 = *(short *)(in_stack_00000058 + 0xdc);
        if (0xff < sVar14) {
          sVar14 = 0x100;
        }
        sVar54 = (short)((int)*(short *)(iVar52 + iVar51 * 2) << (in_stack_00000074 & 0xff)) -
                 (short)iVar51;
        iVar51 = (int)((ulonglong)
                       ((longlong)iVar16 *
                       (longlong)(short)((sVar54 * 0x6666) / (int)(short)in_stack_00000054)) >> 0x10
                      );
        iVar48 = iVar51 * 2;
        iVar39 = (int)(short)(sVar14 + -0x1a) * (int)(short)(sVar54 * 8) >> 8;
        if (iVar48 - iVar39 == 0 || iVar48 < iVar39) {
          iVar51 = iVar51 * -2;
        }
        else {
          iVar51 = -iVar39;
        }
        iVar48 = iVar16 + iVar51;
      }
      iVar48 = (iStack000000fc - (0x13 << (in_stack_00000074 & 0xff))) + iVar48;
      iVar48 = iVar48 + (int)((ulonglong)
                              ((longlong)iVar48 *
                              (longlong)(short)((short)in_stack_00000144 + -0x2d1)) >> 0x10) * 4;
      iVar51 = iVar48;
      if ((*(int *)(in_stack_00000058 + 0xe4) != 0) && (*(int *)(in_stack_00000058 + 0x40) == 0)) {
        iVar39 = iVar48 + ((int)sVar2 * (int)(short)((int)in_stack_00000054 << 3) >> 10);
        if (iVar48 < 0) {
          iVar48 = iVar48 + 3;
        }
        iVar51 = iVar48 >> 2;
        if (iVar48 >> 2 < iVar39) {
          iVar51 = iVar39;
        }
      }
      iVar52 = (int)(short)((short)in_stack_00000064 *
                            (short)((int)*(short *)(iVar52 + (*(int *)(in_stack_00000088 + 8) +
                                                             0x7ffffffe) * 2) <<
                                   (in_stack_00000074 & 0xff)) * 8) * (int)(short)iVar55 >> 10;
      if (iVar52 < iVar51 >> 2) {
        iVar52 = iVar51 >> 2;
      }
      if (iVar52 <= iVar51) {
        iVar51 = iVar52;
      }
      if (*(int *)(in_stack_00000058 + 0xe4) == 0) {
        if (iVar8 != 0) {
          iVar51 = iVar16 + (int)((ulonglong)((longlong)(iVar51 - iVar16) * 0x55c3) >> 0x10) * 2;
        }
        if (in_stack_00000144 < 0xccd) {
          in_stack_00000148 = 96000 - in_stack_00000148;
          if (31999 < in_stack_00000148) {
            in_stack_00000148 = 32000;
          }
          iVar51 = iVar51 + (int)((ulonglong)
                                  ((longlong)iVar51 *
                                  (longlong)
                                  (short)((int)sVar20 *
                                          (int)(short)((short)((ushort)in_stack_00000148 &
                                                              ~(ushort)(in_stack_00000148 >> 0x1f))
                                                       * 0xd01 >> 0xf) >> 10)) >> 0x10) * 2;
        }
      }
      else if ((*(int *)(in_stack_00000058 + 0x40) != 0) && (iVar8 != 0)) {
        iVar51 = iVar16 + (int)((ulonglong)((longlong)(iVar51 - iVar16) * 0x55c3) >> 0x10) * 2;
      }
      iVar16 = iVar16 * 2;
      if (iVar51 < iVar16) {
        iVar16 = iVar51;
      }
      iVar51 = (iVar33 + iVar25 + 0x3f >> 6) + 2;
      if (in_stack_00000110 == 0) goto LAB_0c017fc0;
LAB_0c01757e:
      iVar51 = 0x80;
      iVar16 = *(int *)(in_stack_00000058 + 0xd4);
      iVar33 = 0;
      in_stack_00000098 = 2;
      if (0x3c9 < iVar16) goto LAB_0c017fe8;
LAB_0c017596:
      *(int *)(in_stack_00000058 + 0xd4) = iVar16 + 1;
      sVar2 = func_0x0c01c0dc((iVar16 + 0x15) * 0x10000);
      iVar8 = *(int *)(in_stack_00000058 + 0x34);
    }
    else {
      uVar18 = in_stack_000000e4 + (in_stack_00000064 * 9 + 4) * -8;
      uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
      iVar8 = *(int *)(in_stack_00000058 + 0x34);
      if (iVar8 == 0) {
        iVar16 = *(int *)(in_stack_00000058 + 0xb4);
        if (99 < iVar16) goto LAB_0c018690;
LAB_0c017f70:
        uVar18 = uVar18 + (0x60 >> (in_stack_00000130 & 0xff));
      }
      else {
        uVar18 = uVar18 + (*(int *)(in_stack_00000058 + 0xd0) >> (uVar47 & 0xff));
        iVar16 = *(int *)(in_stack_00000058 + 0xb4);
        if (iVar16 < 100) goto LAB_0c017f70;
LAB_0c018690:
        if (iVar16 != 100) {
          uVar18 = uVar18 - (0x90 >> (in_stack_00000130 & 0xff));
        }
      }
      iVar16 = uVar18 + ((short)((short)in_stack_00000144 + -0x1000) * 400 >> 0xe);
      if ((0x2ccd < in_stack_00000144) && (iVar16 < 400)) {
        iVar16 = 400;
      }
      iVar52 = (iVar33 + iVar25 + 0x3f >> 6) + 2;
      iVar51 = in_stack_0000016c + iVar25 + 0x167 >> 6;
      if (iVar51 < iVar52) {
        iVar51 = iVar52;
      }
      if (in_stack_00000110 != 0) goto LAB_0c01757e;
LAB_0c017fc0:
      in_stack_00000098 = iVar33 + iVar16 + 0x20 >> 6;
      if (in_stack_00000098 < iVar51) {
        in_stack_00000098 = iVar51;
      }
      if (iVar9 <= in_stack_00000098) {
        in_stack_00000098 = iVar9;
      }
      iVar33 = (iVar33 + iVar16) - in_stack_000000e4;
      iVar51 = in_stack_00000098 << 6;
      iVar16 = *(int *)(in_stack_00000058 + 0xd4);
      if (iVar16 < 0x3ca) goto LAB_0c017596;
LAB_0c017fe8:
      sVar2 = 0x21;
    }
    if (iVar8 != 0) {
      iVar8 = *(int *)(in_stack_00000058 + 0xcc) +
              (int)((ulonglong)
                    ((longlong)
                     (((iVar33 << (uVar47 & 0xff)) - *(int *)(in_stack_00000058 + 0xd0)) -
                     *(int *)(in_stack_00000058 + 0xcc)) * (longlong)sVar2) >> 0x10) * 2;
      *(int *)(in_stack_00000058 + 0xcc) = iVar8;
      *(int *)(in_stack_00000058 + 0xd0) = -iVar8;
      iVar8 = (iVar51 - in_stack_000000e4) + *(int *)(in_stack_00000058 + 200);
      *(int *)(in_stack_00000058 + 200) = iVar8;
      if (iVar8 < 0) {
        if (in_stack_00000110 == 0) {
          in_stack_00000098 = in_stack_00000098 + (-iVar8 >> 6);
        }
        *(undefined4 *)(in_stack_00000058 + 200) = 0;
      }
    }
    if (iVar9 <= in_stack_00000098) {
      in_stack_00000098 = iVar9;
    }
    func_0x0c01c6b4(iVar32,in_stack_00000098);
  }
  uVar47 = func_0x0c019bd8(iVar32);
  iVar9 = ~uVar47 + in_stack_00000098 * 0x40;
  if (in_stack_00000094 == 0) {
    bVar56 = false;
  }
  else if (((int)in_stack_00000074 < 2) ||
          ((int)(iVar9 + (in_stack_00000074 + 2) * -8) < 0 !=
           SBORROW4(iVar9,(in_stack_00000074 + 2) * 8))) {
    bVar56 = false;
  }
  else {
    bVar56 = true;
  }
  iVar9 = get_diff_data(in_stack_00000088,in_stack_00000060,in_stack_0000005c,iVar15);
  iVar8 = *(int *)(in_stack_00000058 + 0x5c);
  if (iVar8 != 0) {
    iVar15 = iVar8 + -1;
    if (iVar8 + -1 < iVar9) {
      iVar15 = iVar9;
    }
    iVar9 = iVar15;
    if (iVar8 + 1 <= iVar15) {
      iVar9 = iVar8 + 1;
    }
  }
  *(int *)(in_stack_00000058 + 0x5c) = iVar9;
  func_0x0c01b6f0(in_stack_00000088,in_stack_00000060,in_stack_0000005c,in_stack_000000a8);
  func_0x0c01ec3c(1,in_stack_00000088,in_stack_00000060,in_stack_0000005c);
  if (bVar56) {
    func_0x0c01c5b8(iVar32,*(int *)(in_stack_00000058 + 0x74) < 2,1);
  }
  func_0x0c01b7ac(in_stack_00000088,in_stack_00000060,in_stack_0000005c,in_stack_000000a8);
  func_0x0c034bd4(in_stack_0000010c,0,in_stack_000000c0);
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    iVar8 = 0;
    iVar9 = iVar10;
    do {
      psVar12 = (short *)(uVar24 + uVar17 + iVar9);
      psVar43 = (short *)(in_stack_0000010c + iVar9);
      uVar47 = in_stack_00000060;
      do {
        sVar2 = *psVar12;
        uVar47 = uVar47 + 1;
        if (0x3fff < sVar2) {
          sVar2 = 0x4000;
        }
        if (sVar2 < -0x4000) {
          sVar2 = -0x4000;
        }
        *psVar43 = sVar2;
        psVar12 = psVar12 + 1;
        psVar43 = psVar43 + 1;
      } while (in_stack_0000005c != uVar47);
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + iStack0000008c;
    } while (iVar8 < (int)in_stack_00000064);
  }
  if ((in_stack_00000110 != 0) && (0 < (int)in_stack_000000cc)) {
    if (in_stack_000000cc - 1 < 3) {
      uVar24 = 0;
    }
    else {
      puVar28 = (undefined4 *)(in_stack_00000058 + (in_stack_00000118 + 0x3b) * 4);
      puVar3 = puVar28;
      do {
        puVar36 = puVar3 + 1;
        *puVar3 = 0x90009000;
        puVar3 = puVar36;
      } while (puVar36 != puVar28 + (in_stack_000000cc >> 1));
      uVar24 = in_stack_000000cc & 0xfffffffe;
      if (-1 < (int)(in_stack_000000cc << 0x1f)) goto LAB_0c01784a;
    }
    in_stack_000000a8[uVar24] = -0x7000;
    if (((int)(uVar24 + 1) < (int)in_stack_000000cc) &&
       (in_stack_000000a8[uVar24 + 1] = -0x7000, (int)(uVar24 + 2) < (int)in_stack_000000cc)) {
      in_stack_000000a8[uVar24 + 2] = -0x7000;
    }
  }
LAB_0c01784a:
  *(undefined4 *)(in_stack_00000058 + 0x68) = in_stack_0000012c;
  *(undefined4 *)(in_stack_00000058 + 0x70) = in_stack_00000090;
  *(undefined2 *)(in_stack_00000058 + 0x6c) = in_stack_00000138;
  if ((in_stack_0000006c == 2) && (in_stack_00000064 == 1)) {
    func_0x0c034bec((int)in_stack_000000a8 + iStack0000008c,in_stack_000000a8);
  }
  if (in_stack_00000094 == 0) {
    func_0x0c034bec(in_stack_000000f4,in_stack_00000104,in_stack_000000c0);
    func_0x0c034bec(in_stack_00000104,in_stack_000000a8,in_stack_000000c0);
  }
  else if (0 < in_stack_000000dc) {
    psVar12 = in_stack_000000a8 + -1;
    psVar43 = (short *)(in_stack_00000104 + -2);
    do {
      psVar12 = psVar12 + 1;
      psVar43 = psVar43 + 1;
      sVar2 = *psVar12;
      if (*psVar43 <= *psVar12) {
        sVar2 = *psVar43;
      }
      *psVar43 = sVar2;
    } while (psVar12 != (short *)(in_stack_000000c0 + -2 + (int)in_stack_000000a8));
  }
  iVar10 = iVar10 - in_stack_000000bc;
  uVar47 = in_stack_00000068 - in_stack_0000005c;
  iVar9 = in_stack_000000dc + in_stack_00000118 * 2;
  iVar33 = 0;
  iVar16 = in_stack_000000c0 + iVar9 * 2;
  iVar9 = in_stack_000000c0 + in_stack_00000058 + iVar9 * 2 + 0xec;
  iVar8 = in_stack_00000100 + in_stack_00000058 + 0xec;
  in_stack_00000100 = in_stack_00000100 + 0xee;
  in_stack_00000074 = -2;
  uVar17 = in_stack_00000060 - 1;
  uVar24 = uVar47 - 1;
  iVar15 = 0;
  in_stack_00000070 = (in_stack_0000005c + 0x76 + in_stack_000000dc + in_stack_00000118 * 2) * 2;
  in_stack_00000064 = (in_stack_000000dc + 0x76 + in_stack_00000118 * 2) * 2;
  in_stack_00000078 = 0;
  do {
    if (0 < (int)in_stack_00000060) {
      uVar18 = in_stack_00000100 + iVar33;
      bVar56 = in_stack_00000064 <= uVar18;
      bVar57 = uVar18 != in_stack_00000064;
      if (bVar57) {
        bVar56 = 8 < uVar17;
      }
      if (bVar56 && (bVar57 && uVar17 != 9)) {
        uVar18 = 1;
      }
      if (!bVar56 || (!bVar57 || uVar17 == 9)) {
        uVar18 = 0;
      }
      if (in_stack_00000064 - (iVar16 + iVar33) == 0xee) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar18 & 1;
      }
      if ((uVar18 == 0) || (iVar16 - in_stack_00000100 == -0xec)) {
        puVar44 = (undefined2 *)(in_stack_000000f4 + in_stack_00000074);
        puVar41 = (undefined2 *)(in_stack_00000074 + in_stack_00000104);
        puVar5 = (undefined2 *)((int)in_stack_000000a8 + iVar33);
        do {
          puVar6 = puVar5 + 1;
          *puVar5 = 0;
          puVar44 = puVar44 + 1;
          *puVar44 = 0x9000;
          puVar41 = puVar41 + 1;
          *puVar41 = 0x9000;
          puVar5 = puVar6;
        } while ((undefined2 *)((int)in_stack_000000a8 + in_stack_000000bc + iVar10) != puVar6);
      }
      else {
        puVar3 = (undefined4 *)(in_stack_00000058 + in_stack_00000064);
        puVar28 = (undefined4 *)(iVar8 + iVar33);
        puVar36 = (undefined4 *)(iVar9 + iVar33);
        do {
          *puVar28 = 0;
          *puVar36 = 0x90009000;
          puVar4 = puVar3 + 1;
          *puVar3 = 0x90009000;
          puVar3 = puVar4;
          puVar28 = puVar28 + 1;
          puVar36 = puVar36 + 1;
        } while (puVar4 != (undefined4 *)(in_stack_00000058 + in_stack_00000064) +
                           (in_stack_00000060 >> 1));
        if ((in_stack_00000060 & 0xfffffffe) != in_stack_00000060) {
          iVar51 = iVar15 + (in_stack_00000060 & 0xfffffffe);
          in_stack_000000a8[iVar51] = 0;
          *(undefined2 *)(in_stack_000000f4 + iVar51 * 2) = 0x9000;
          *(undefined2 *)(in_stack_00000104 + iVar51 * 2) = 0x9000;
        }
      }
    }
    if ((int)in_stack_0000005c < (int)in_stack_00000068) {
      uVar18 = in_stack_00000100 + in_stack_000000bc;
      bVar56 = in_stack_00000070 <= uVar18;
      bVar57 = uVar18 != in_stack_00000070;
      if (bVar57) {
        bVar56 = 8 < uVar24;
      }
      if (bVar56 && (bVar57 && uVar24 != 9)) {
        uVar18 = 1;
      }
      if (!bVar56 || (!bVar57 || uVar24 == 9)) {
        uVar18 = 0;
      }
      if (in_stack_00000070 - (iVar16 + in_stack_000000bc) == 0xee) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar18 & 1;
      }
      if ((uVar18 == 0) || (iVar16 - in_stack_00000100 == -0xec)) {
        uVar18 = in_stack_0000005c;
        puVar44 = (undefined2 *)(in_stack_00000104 + in_stack_000000bc);
        puVar41 = (undefined2 *)(in_stack_000000f4 + in_stack_000000bc);
        puVar5 = (undefined2 *)((int)in_stack_000000a8 + in_stack_000000bc);
        do {
          uVar18 = uVar18 + 1;
          *puVar5 = 0;
          *puVar41 = 0x9000;
          *puVar44 = 0x9000;
          puVar44 = puVar44 + 1;
          puVar41 = puVar41 + 1;
          puVar5 = puVar5 + 1;
        } while (in_stack_00000068 != uVar18);
      }
      else {
        uVar18 = 0;
        puVar3 = (undefined4 *)(iVar8 + in_stack_000000bc);
        puVar28 = (undefined4 *)(iVar9 + in_stack_000000bc);
        puVar36 = (undefined4 *)(in_stack_00000058 + in_stack_00000070);
        do {
          uVar18 = uVar18 + 1;
          *puVar3 = 0;
          *puVar28 = 0x90009000;
          *puVar36 = 0x90009000;
          puVar3 = puVar3 + 1;
          puVar28 = puVar28 + 1;
          puVar36 = puVar36 + 1;
        } while (uVar18 != uVar47 >> 1);
        if ((uVar47 & 0xfffffffe) != uVar47) {
          iVar51 = iVar15 + in_stack_0000005c + (uVar47 & 0xfffffffe);
          in_stack_000000a8[iVar51] = 0;
          *(undefined2 *)(in_stack_000000f4 + iVar51 * 2) = 0x9000;
          *(undefined2 *)(in_stack_00000104 + iVar51 * 2) = 0x9000;
        }
      }
    }
    iVar15 = iVar15 + in_stack_00000068;
    in_stack_00000070 = in_stack_00000070 + iStack0000008c;
    in_stack_00000064 = in_stack_00000064 + iStack0000008c;
    in_stack_00000074 = in_stack_00000074 + iStack0000008c;
    iVar33 = iVar33 + iStack0000008c;
    in_stack_000000bc = in_stack_000000bc + iStack0000008c;
    in_stack_00000078 = in_stack_00000078 + 1;
  } while (in_stack_00000078 < in_stack_0000006c);
  if (in_stack_000000b8 != 0) {
    in_stack_000000b8 = *(int *)(in_stack_00000058 + 0x74) + 1;
  }
  *(undefined4 *)(in_stack_00000058 + 0x4c) = *(undefined4 *)(iVar32 + 0x1c);
  *(uint *)(in_stack_00000058 + 0x74) = in_stack_000000b8;
  func_0x0c01c6d0(iVar32);
  if (*(int *)(iVar32 + 0x2c) != 0) {
    in_stack_00000098 = -3;
  }
  return in_stack_00000098;
LAB_0c01915c:
  *(uint *)(iVar15 + uVar47 * 4) = uVar50 * 0x40 - iVar25;
  iStack000000fc = uVar50 << 6;
  iStack0000014c = iVar25;
LAB_0c0172f0:
  if (*(int *)(in_stack_00000058 + 0x40) != 0) {
    in_stack_000000e0 = 8;
LAB_0c0172f8:
    *(int *)(iVar33 + uStack00000140) = in_stack_000000e0;
  }
  goto LAB_0c0172fe;
code_r0x0c0173fc:
  piVar27 = piVar27 + 1;
  in_stack_00000054 = in_stack_00000054 + 1;
  goto LAB_0c017358;
}


