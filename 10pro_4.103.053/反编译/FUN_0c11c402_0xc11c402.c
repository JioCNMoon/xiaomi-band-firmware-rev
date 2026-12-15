// FUN_0c11c402 @ 0xc11c402  (thumb)

int FUN_0c11c402(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  short *psVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  short *psVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  short *psVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined8 *puVar18;
  short sVar19;
  short sVar20;
  uint *puVar21;
  uint *puVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint *puVar27;
  int *piVar28;
  undefined4 *puVar29;
  short *psVar30;
  short sVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  char *pcVar35;
  undefined4 *puVar36;
  short sVar37;
  int iVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  undefined2 *puVar43;
  int unaff_r6;
  uint *puVar44;
  undefined4 uVar45;
  int iVar46;
  short *psVar47;
  undefined2 *puVar48;
  int unaff_r7;
  uint uVar49;
  uint uVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int unaff_r9;
  int iVar54;
  short *psVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  bool bVar59;
  bool bVar60;
  uint unaff_s18;
  uint uStack00000000;
  short *psStack00000004;
  uint uStack00000008;
  int *piStack0000000c;
  undefined4 *puStack00000014;
  int *piStack00000054;
  int in_stack_00000058;
  uint in_stack_0000005c;
  uint in_stack_00000060;
  uint in_stack_00000064;
  uint in_stack_00000068;
  int in_stack_0000006c;
  short *in_stack_00000070;
  uint in_stack_00000074;
  uint uStack00000078;
  short *psStack0000007c;
  int in_stack_00000080;
  uint uStack00000084;
  int in_stack_00000088;
  int iStack0000008c;
  undefined4 in_stack_00000090;
  uint in_stack_00000094;
  int in_stack_00000098;
  uint in_stack_0000009c;
  int in_stack_000000a0;
  int *in_stack_000000a4;
  short *in_stack_000000a8;
  int in_stack_000000ac;
  int in_stack_000000b0;
  uint in_stack_000000b4;
  uint in_stack_000000b8;
  int in_stack_000000c0;
  undefined4 in_stack_000000c4;
  int in_stack_000000c8;
  uint in_stack_000000cc;
  int iStack000000d0;
  int in_stack_000000d4;
  short *in_stack_000000d8;
  int in_stack_000000dc;
  int in_stack_000000e0;
  int in_stack_000000e4;
  uint uStack000000e8;
  int in_stack_000000ec;
  int in_stack_000000f4;
  short *in_stack_000000f8;
  int in_stack_000000fc;
  int in_stack_00000100;
  int in_stack_00000104;
  int in_stack_0000010c;
  int in_stack_00000110;
  uint in_stack_00000114;
  int in_stack_00000118;
  undefined4 in_stack_0000012c;
  uint in_stack_00000130;
  int in_stack_00000134;
  undefined2 in_stack_00000138;
  int in_stack_00000144;
  int in_stack_00000148;
  int in_stack_00000160;
  int in_stack_0000016c;
  uint uStack00000170;
  short sStack00000174;
  uint uStack00000178;
  uint in_stack_00000184;
  undefined4 in_stack_000001bc;
  int in_stack_00000230;
  undefined2 *puVar7;
  
  sVar2 = (short)param_3;
  in_stack_000000f8[1] = in_stack_000000f8[1] + sVar2;
  if (unaff_r7 == 3) {
    in_stack_000000f8[2] = in_stack_000000f8[2] + sVar2;
    iVar33 = 3;
  }
  else {
    iVar33 = 2;
  }
  uVar49 = in_stack_000000cc - unaff_r7;
  puVar21 = (uint *)(in_stack_00000230 + unaff_r6 + unaff_r7 * 2);
  puVar27 = puVar21;
  puVar44 = puVar21 + -2;
  do {
    uVar32 = puVar44[2];
    puVar22 = puVar27 + 2;
    uVar9 = puVar44[3];
    *puVar27 = param_3 + uVar32 & 0xffff | (param_3 + (uVar32 >> 0x10)) * 0x10000;
    puVar27[1] = param_3 + uVar9 & 0xffff | (param_3 + (uVar9 >> 0x10)) * 0x10000;
    puVar27 = puVar22;
    puVar44 = puVar44 + 2;
  } while (puVar22 != puVar21 + (uVar49 >> 2) * 2);
  iVar33 = (uVar49 & 0xfffffffc) + iVar33;
  if ((((((uVar49 & 0xfffffffc) != uVar49) &&
        (in_stack_000000f8[iVar33] = in_stack_000000f8[iVar33] + sVar2,
        iVar33 + 1 < (int)in_stack_000000cc)) &&
       (in_stack_000000f8[iVar33 + 1] = in_stack_000000f8[iVar33 + 1] + sVar2,
       iVar33 + 2 < (int)in_stack_000000cc)) &&
      ((in_stack_000000f8[iVar33 + 2] = in_stack_000000f8[iVar33 + 2] + sVar2,
       iVar33 + 3 < (int)in_stack_000000cc &&
       (in_stack_000000f8[iVar33 + 3] = in_stack_000000f8[iVar33 + 3] + sVar2,
       iVar33 + 4 < (int)in_stack_000000cc)))) &&
     (in_stack_000000f8[iVar33 + 4] = in_stack_000000f8[iVar33 + 4] + sVar2,
     iVar33 + 5 < (int)in_stack_000000cc)) {
    in_stack_000000f8[iVar33 + 5] = sVar2 + in_stack_000000f8[iVar33 + 5];
  }
  iStack000000d0 = 1;
  puStack00000014 = (undefined4 *)in_stack_0000009c;
  uStack00000008 = in_stack_00000074;
  psStack00000004 = (short *)in_stack_0000006c;
  uStack00000000 = in_stack_00000064;
  piStack0000000c = *(int **)(in_stack_00000058 + 0x1c);
  FUN_0c11b2e4(in_stack_00000088,in_stack_000000b4,in_stack_00000070);
  if ((in_stack_0000006c == 2) && (in_stack_00000064 == 1)) {
    in_stack_000000c4 = 0;
  }
  psStack00000004 = (short *)in_stack_00000074;
  uStack00000000 = in_stack_00000064;
  uStack00000008 = *(undefined4 *)(in_stack_00000058 + 0x48);
  FUN_0c12310c(in_stack_00000088);
  if ((*(int *)(in_stack_00000058 + 0x40) != 0) && (2 < (int)in_stack_0000005c)) {
    uVar49 = 2;
    piVar28 = in_stack_000000a4 + 1;
    do {
      while( true ) {
        piVar28 = piVar28 + 1;
        iVar33 = *piVar28;
        iVar23 = (int)((ulonglong)((longlong)*in_stack_000000a4 * 3) >> 0x10);
        iVar38 = iVar23 * 2;
        if (iVar33 + iVar23 * -2 < 0 != SBORROW4(iVar33,iVar23 * 2)) break;
        if (iVar38 < 1) {
          iVar38 = 1;
        }
        uVar49 = uVar49 + 1;
        *piVar28 = iVar38;
        if (in_stack_0000005c == uVar49) goto LAB_0c11c63c;
      }
      if (iVar33 < 1) {
        iVar33 = 1;
      }
      uVar49 = uVar49 + 1;
      *piVar28 = iVar33;
    } while (in_stack_0000005c != uVar49);
  }
LAB_0c11c63c:
  psStack00000004 = (short *)in_stack_00000064;
  uVar9 = in_stack_0000009c & 1;
  uStack00000000 = in_stack_000000a0;
  FUN_0c121568(in_stack_00000088);
  psVar3 = (short *)(in_stack_0000009c + uVar9);
  iVar33 = in_stack_0000005c * 2;
  uVar49 = in_stack_0000009c + in_stack_000000b0 + uVar9;
  func_0x0c196144(psVar3,0);
  if ((in_stack_00000060 == 0) && (iVar23 = *(int *)(in_stack_00000058 + 0xe4), iVar23 != 0)) {
    if (*(int *)(in_stack_00000058 + 0x40) == 0) {
      uVar24 = *(uint *)(in_stack_00000058 + 0x5c);
      uVar32 = uVar24;
      if ((int)uVar24 < 2) {
        uVar32 = 2;
      }
      if ((int)in_stack_00000064 < 1) {
        iStack0000008c = in_stack_00000068 << 1;
        iVar38 = 0;
        iVar39 = 0;
        uVar24 = 0;
      }
      else {
        uStack00000078 = in_stack_00000060;
        piStack00000054 = (int *)in_stack_00000060;
        iStack0000008c = in_stack_00000068 * 2;
        sVar2 = 0;
        iVar38 = 0;
        iVar39 = 0;
        iVar54 = iVar23;
        do {
          if ((int)uVar24 < 3) {
            uVar25 = 0;
          }
          else {
            uVar25 = 0;
            sVar14 = *in_stack_000000d8;
            psVar13 = in_stack_000000d8;
            uVar50 = 3 - (uVar32 & 0xffff);
            do {
              sVar20 = *(short *)(iVar54 + uVar25 * 2);
              if (sVar20 < -0x7ff) {
                sVar37 = -0x800;
              }
              else {
                sVar37 = sVar20;
                if (0xff < sVar20) {
                  sVar37 = 0x100;
                }
                if (0 < sVar20) {
                  sVar37 = sVar37 >> 1;
                }
              }
              psVar47 = psVar13 + 1;
              sVar20 = *(short *)(iVar54 + 2 + uVar25 * 2);
              sVar19 = *psVar47 - sVar14;
              sVar2 = sVar2 - sVar14;
              if (sVar20 < -0x7ff) {
                sVar31 = -0x800;
              }
              else {
                sVar31 = sVar20;
                if (0xff < sVar20) {
                  sVar31 = 0x100;
                }
                if (0 < sVar20) {
                  sVar31 = sVar31 >> 1;
                }
              }
              iVar38 = iVar38 + (int)sVar37 * (int)(short)((short)uVar50 + -2) +
                       (int)sVar31 * (int)(short)uVar50;
              psVar13 = psVar13 + 2;
              sVar14 = *psVar13;
              uVar50 = (uVar50 & 0xffff) + 4;
              iVar39 = iVar39 + (int)sVar37 * (int)sVar19 +
                       (int)sVar31 * (int)(short)(sVar14 - *psVar47);
              bVar59 = (uVar32 - 3 & 0xfffffffe) != uVar25;
              uVar25 = uVar25 + 2;
              sVar2 = sVar2 + sVar14;
            } while (bVar59);
          }
          psVar13 = in_stack_000000d8 + uVar25;
          psVar47 = (short *)(iVar23 + ((int)piStack00000054 + uVar25) * 2);
          do {
            sVar14 = *psVar47;
            if (sVar14 < -0x7ff) {
              sVar20 = -0x800;
            }
            else {
              sVar20 = sVar14;
              if (0xff < sVar14) {
                sVar20 = 0x100;
              }
              if (0 < sVar14) {
                sVar20 = sVar20 >> 1;
              }
            }
            uVar25 = uVar25 + 1;
            iVar39 = iVar39 + (int)sVar20 * (int)(short)(psVar13[1] - *psVar13);
            sVar2 = sVar2 + (psVar13[1] - *psVar13);
            iVar38 = iVar38 + (int)sVar20 *
                              (int)(short)((-(short)in_stack_000000d8 - (short)uVar32) + -1 +
                                          (short)(psVar13 + 1));
            psVar13 = psVar13 + 1;
            psVar47 = psVar47 + 1;
          } while ((int)uVar25 < (int)uVar32);
          piStack00000054 = (int *)((int)piStack00000054 + in_stack_00000068);
          uStack00000078 = uStack00000078 + 1;
          iVar54 = iVar54 + iStack0000008c;
        } while (in_stack_00000064 != uStack00000078);
        iVar54 = in_stack_00000064 * (uVar32 - 1);
        uVar24 = (iVar38 * 6) / (int)(uVar32 * (uVar32 * iVar54 + iVar54)) >> 1;
        if (0x1f < (int)uVar24) {
          uVar24 = 0x20;
        }
        if ((int)uVar24 < -0x20) {
          uVar24 = 0xffffffe0;
        }
        iVar38 = (int)sVar2;
      }
      sVar2 = (short)(iVar39 / iVar38);
      iVar38 = 0;
      if ((int)in_stack_000000d8[1] < (int)in_stack_000000d8[uVar32] / 2) {
        psVar13 = in_stack_000000d8 + 1;
        do {
          psVar13 = psVar13 + 1;
          iVar38 = iVar38 + 1;
        } while ((int)*psVar13 < (int)in_stack_000000d8[uVar32] / 2);
      }
      uVar25 = (sVar2 + 0xcd) - iVar38 * uVar24;
      if (in_stack_00000064 == 2) {
        psVar13 = (short *)(iVar23 + (in_stack_00000068 + 0x7fffffff) * 2);
        psVar47 = (short *)(iVar23 + -2);
        psVar30 = psVar47 + uVar32;
        iVar23 = 0;
        psVar55 = psVar3;
        do {
          psVar13 = psVar13 + 1;
          psVar47 = psVar47 + 1;
          sVar14 = *psVar13;
          if (*psVar13 < *psVar47) {
            sVar14 = *psVar47;
          }
          if (sVar14 < 1) {
            sVar14 = sVar14 - (short)uVar25;
          }
          else {
            sVar14 = -(short)uVar25;
          }
          if (0x100 < sVar14) {
            *psVar55 = sVar14 + -0x100;
            iVar23 = iVar23 + 1;
          }
          psVar55 = psVar55 + 1;
          uVar25 = (uVar25 & 0xffff) + (uVar24 & 0xffff);
        } while (psVar30 != psVar47);
      }
      else {
        psVar13 = (short *)(iVar23 + -2);
        psVar55 = psVar13 + uVar32;
        iVar23 = 0;
        psVar47 = psVar3;
        do {
          psVar13 = psVar13 + 1;
          if (*psVar13 < 1) {
            sVar14 = *psVar13 - (short)uVar25;
          }
          else {
            sVar14 = -(short)uVar25;
          }
          uVar25 = (uVar25 & 0xffff) + (uVar24 & 0xffff);
          if (0x100 < sVar14) {
            *psVar47 = sVar14 + -0x100;
            iVar23 = iVar23 + 1;
          }
          psVar47 = psVar47 + 1;
        } while (psVar55 != psVar13);
      }
      if (iVar23 < 3) {
        uStack00000178 = (uint)(short)(uVar24 << 6);
        uStack00000170 = (uint)(short)(sVar2 + 0x19a);
      }
      else {
        if (0 < sVar2 + 0x1cd) {
          func_0x0c196144(psVar3,0,uVar32 * 2);
          uStack00000170 = 0xcd;
          iVar23 = *(int *)(in_stack_00000058 + 0x40);
          goto LAB_0c11c7b6;
        }
        psVar13 = psVar3 + -1;
        do {
          while( true ) {
            psVar13 = psVar13 + 1;
            if (*psVar13 < 0x100) break;
            *psVar13 = *psVar13 + -0x100;
            if (psVar3 + (uVar32 - 1) == psVar13) goto LAB_0c11e48e;
          }
          *psVar13 = 0;
        } while (psVar3 + (uVar32 - 1) != psVar13);
LAB_0c11e48e:
        uStack00000178 = (uint)(short)(uVar24 << 6);
        uStack00000170 = (uint)(short)(sVar2 + 0x29a);
      }
      goto LAB_0c11c7be;
    }
    uStack00000170 = in_stack_00000060;
    sStack00000174 = 0;
    iStack0000008c = in_stack_00000068 << 1;
    uStack00000178 = uStack00000170;
  }
  else {
    uStack00000170 = 0;
    iStack0000008c = in_stack_00000068 << 1;
    iVar23 = *(int *)(in_stack_00000058 + 0x40);
LAB_0c11c7b6:
    if (iVar23 == 0) {
      uStack00000178 = 0;
LAB_0c11c7be:
      if (in_stack_000000b4 == 0) {
        iVar23 = 0;
      }
      else {
        iVar23 = ((int)(in_stack_00000074 << 0x1a) >> 0x1a) << 9;
      }
      if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
        if (in_stack_00000064 == 2) {
          iVar38 = 0;
          iVar39 = -0x2800;
          psVar13 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
          uVar32 = in_stack_00000060;
          psVar47 = (short *)(in_stack_000000a0 + (in_stack_00000068 + in_stack_00000060) * 2);
          do {
            psVar13 = psVar13 + 1;
            iVar54 = *psVar13 - iVar23;
            if (*psVar13 - iVar23 < iVar39 + -0x400) {
              iVar54 = iVar39 + -0x400;
            }
            iVar39 = *psVar47 - iVar23;
            if (*psVar47 - iVar23 < (int)(short)iVar54) {
              iVar39 = (int)(short)iVar54;
            }
            uVar32 = uVar32 + 1;
            iVar39 = (int)(short)iVar39;
            iVar38 = iVar38 + iVar39;
            psVar47 = psVar47 + 1;
          } while (in_stack_0000005c != uVar32);
        }
        else {
          iVar38 = 0;
          psVar13 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
          iVar39 = -0x2800;
          uVar32 = in_stack_00000060;
          do {
            psVar13 = psVar13 + 1;
            uVar32 = uVar32 + 1;
            iVar54 = *psVar13 - iVar23;
            if (*psVar13 - iVar23 < iVar39 + -0x400) {
              iVar54 = iVar39 + -0x400;
            }
            iVar39 = (int)(short)iVar54;
            iVar38 = iVar38 + iVar39;
          } while (in_stack_0000005c != uVar32);
        }
        sStack00000174 = (short)(iVar38 / (int)(in_stack_0000005c - in_stack_00000060));
      }
      else {
        sStack00000174 = 0;
      }
      sStack00000174 = sStack00000174 - *(short *)(in_stack_00000058 + 0xe8);
      if (sStack00000174 < -0x600) {
        sStack00000174 = -0x600;
      }
      if (0xbff < sStack00000174) {
        sStack00000174 = 0xc00;
      }
      *(short *)(in_stack_00000058 + 0xe8) =
           *(short *)(in_stack_00000058 + 0xe8) + (short)(sStack00000174 * 0x28f >> 0xf);
    }
    else {
      sStack00000174 = 0;
      uStack00000178 = 0;
    }
  }
  if (iStack000000d0 == 0) {
    func_0x0c196304(in_stack_000000f8,in_stack_000000a0,in_stack_000000b0);
  }
  if (in_stack_00000074 == 0) {
LAB_0c11c89c:
    in_stack_000000b8 = in_stack_000000b8 | in_stack_00000094;
  }
  else {
    uVar45 = *(undefined4 *)(unaff_r9 + 0x1c);
    iVar23 = *(int *)(unaff_r9 + 0x14);
    if (in_stack_000000ac <= LZCOUNT(uVar45) + iVar23 + -0x1e) goto LAB_0c11c89c;
    if (in_stack_00000094 == 0) {
      if ((*(int *)(in_stack_00000058 + 0x18) < 5) ||
         (in_stack_00000060 != 0 || *(int *)(in_stack_00000058 + 0x40) != 0)) goto LAB_0c11c87e;
      sVar2 = *(short *)(in_stack_000000d4 + in_stack_00000118 * 4);
      iVar38 = (int)sVar2;
      if (in_stack_00000064 == 1) {
        in_stack_000001bc = CONCAT22(in_stack_000001bc._2_2_,sVar2);
        if (1 < (int)in_stack_0000005c) {
          psVar13 = (short *)&stack0x000001bc;
          psVar47 = in_stack_000000a8;
          do {
            psVar47 = psVar47 + 1;
            iVar39 = iVar38 + -0x400;
            if (iVar38 + -0x400 < (int)*psVar47) {
              iVar39 = (int)*psVar47;
            }
            iVar38 = (int)(short)iVar39;
            psVar13 = psVar13 + 1;
            *psVar13 = (short)iVar39;
          } while (psVar47 != in_stack_000000a8 + (in_stack_0000005c - 1));
          goto LAB_0c11e15c;
        }
      }
      else {
        if (iVar38 < in_stack_000000a8[in_stack_00000068]) {
          iVar38 = (int)in_stack_000000a8[in_stack_00000068];
        }
        in_stack_000001bc = CONCAT22(in_stack_000001bc._2_2_,(short)iVar38);
        if (1 < (int)in_stack_0000005c) {
          psVar13 = (short *)&stack0x000001bc;
          psVar55 = in_stack_000000a8 + in_stack_00000068;
          psVar47 = in_stack_000000a8;
          do {
            psVar47 = psVar47 + 1;
            psVar55 = psVar55 + 1;
            iVar39 = (int)*psVar55;
            if ((int)*psVar55 < (int)*psVar47) {
              iVar39 = (int)*psVar47;
            }
            if (iVar39 < iVar38 + -0x400) {
              iVar39 = iVar38 + -0x400;
            }
            iVar38 = (int)(short)iVar39;
            psVar13 = psVar13 + 1;
            *psVar13 = (short)iVar39;
          } while (in_stack_000000a8 + (in_stack_0000005c - 1) != psVar47);
LAB_0c11e15c:
          psVar13 = (short *)((int)&stack0x000001bc + (in_stack_0000005c - 2) * 2 + 2);
          iVar38 = (int)*psVar13;
          iVar39 = in_stack_0000005c - 2;
          do {
            while( true ) {
              psVar13 = psVar13 + -1;
              sVar2 = (short)iVar38 + -0x400;
              if ((int)*psVar13 < iVar38 + -0x3ff) break;
              bVar59 = iVar39 == 0;
              iVar38 = (int)*psVar13;
              iVar39 = iVar39 + -1;
              if (bVar59) goto LAB_0c11e188;
            }
            bVar59 = iVar39 != 0;
            *psVar13 = sVar2;
            iVar38 = (int)sVar2;
            iVar39 = iVar39 + -1;
          } while (bVar59);
        }
      }
LAB_0c11e188:
      iVar38 = 0;
      iVar39 = 0;
      psVar13 = (short *)(iVar33 + -4 + in_stack_000000a0);
      do {
        if (2 < (int)(in_stack_0000005c - 1)) {
          psVar55 = psVar13 + (3 - in_stack_0000005c);
          psVar47 = (short *)((int)&stack0x000001bc + 2);
          do {
            psVar47 = psVar47 + 1;
            psVar55 = psVar55 + 1;
            uVar32 = (int)*psVar47 & ~((int)*psVar47 >> 0x1f);
            if (*psVar55 < 0) {
              iVar54 = -uVar32;
            }
            else {
              iVar54 = (int)*psVar55 - uVar32;
            }
            if (-1 < iVar54) {
              iVar38 = iVar38 + iVar54;
            }
          } while (psVar13 != psVar55);
        }
        iVar39 = iVar39 + 1;
        psVar13 = (short *)((int)psVar13 + iStack0000008c);
      } while (iVar39 < (int)in_stack_00000064);
      if (iVar38 / (int)(in_stack_00000064 * (in_stack_0000005c - 3)) < 0x401) {
        iVar23 = LZCOUNT(uVar45) + iVar23;
        in_stack_00000094 = 0;
      }
      else {
        uStack00000000 = in_stack_00000064;
        psStack00000004 = (short *)in_stack_0000006c;
        uStack00000008 = in_stack_00000074;
        piStack0000000c = *(int **)(in_stack_00000058 + 0x1c);
        puStack00000014 = (undefined4 *)uVar49;
        FUN_0c11b2e4(in_stack_00000088,in_stack_00000114,in_stack_00000070);
        uStack00000000 = in_stack_00000064;
        psStack00000004 = (short *)in_stack_00000074;
        uStack00000008 = *(undefined4 *)(in_stack_00000058 + 0x48);
        FUN_0c12310c(in_stack_00000088);
        psStack00000004 = (short *)in_stack_00000064;
        uStack00000000 = in_stack_000000a0;
        FUN_0c121568(in_stack_00000088);
        if (0 < (int)in_stack_000000cc) {
          uVar24 = -((uint)in_stack_000000f8 >> 1) & 3;
          uVar32 = uVar24 + 3;
          if (uVar32 < 5) {
            uVar32 = 5;
          }
          uVar25 = ((int)(in_stack_00000074 << 0x1a) >> 0x1a) << 9;
          uVar50 = uVar25 & 0xffff;
          sVar2 = (short)uVar25;
          iVar23 = 0;
          if (uVar32 <= in_stack_000000cc - 1) {
            uVar32 = 0;
            if ((uVar24 != 0) &&
               (*in_stack_000000f8 = *in_stack_000000f8 + sVar2, uVar32 = uVar24, uVar24 != 1)) {
              in_stack_000000f8[1] = in_stack_000000f8[1] + sVar2;
              if (uVar24 == 3) {
                in_stack_000000f8[2] = in_stack_000000f8[2] + sVar2;
              }
              else {
                uVar32 = 2;
              }
            }
            uVar25 = in_stack_000000cc - uVar24;
            puVar21 = (uint *)(in_stack_000000f8 + uVar24);
            puVar27 = puVar21;
            puVar44 = puVar21 + -2;
            do {
              uVar24 = puVar44[2];
              puVar22 = puVar27 + 2;
              uVar15 = puVar44[3];
              *puVar27 = uVar50 + uVar24 & 0xffff | (uVar50 + (uVar24 >> 0x10)) * 0x10000;
              puVar27[1] = uVar50 + uVar15 & 0xffff | (uVar50 + (uVar15 >> 0x10)) * 0x10000;
              puVar27 = puVar22;
              puVar44 = puVar44 + 2;
            } while (puVar21 + (uVar25 >> 2) * 2 != puVar22);
            iVar23 = uVar32 + (uVar25 & 0xfffffffc);
            if ((uVar25 & 0xfffffffc) == uVar25) goto LAB_0c11f16e;
          }
          in_stack_000000f8[iVar23] = in_stack_000000f8[iVar23] + sVar2;
          if ((((iVar23 + 1 < (int)in_stack_000000cc) &&
               (in_stack_000000f8[iVar23 + 1] = in_stack_000000f8[iVar23 + 1] + sVar2,
               iVar23 + 2 < (int)in_stack_000000cc)) &&
              (in_stack_000000f8[iVar23 + 2] = in_stack_000000f8[iVar23 + 2] + sVar2,
              iVar23 + 3 < (int)in_stack_000000cc)) &&
             ((in_stack_000000f8[iVar23 + 3] = in_stack_000000f8[iVar23 + 3] + sVar2,
              iVar23 + 4 < (int)in_stack_000000cc &&
              (in_stack_000000f8[iVar23 + 4] = in_stack_000000f8[iVar23 + 4] + sVar2,
              iVar23 + 5 < (int)in_stack_000000cc)))) {
            in_stack_000000f8[iVar23 + 5] = sVar2 + in_stack_000000f8[iVar23 + 5];
          }
        }
LAB_0c11f16e:
        iVar23 = LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)) + *(int *)(unaff_r9 + 0x14);
        in_stack_000000b4 = in_stack_00000114;
        in_stack_000000b8 = 1;
        in_stack_00000144 = 0xccd;
        in_stack_00000094 = 1;
      }
      if (iVar23 + -0x1e < in_stack_000000ac) goto LAB_0c11c87e;
    }
    else {
      in_stack_000000b8 = in_stack_00000094;
LAB_0c11c87e:
      FUN_0c121d8c(unaff_r9,in_stack_00000094,3);
    }
  }
  uStack000000e8 = in_stack_0000005c - 1;
  uStack00000084 = iVar33 + -2;
  iVar56 = in_stack_00000080 * in_stack_00000064;
  uVar32 = uVar49 & 1;
  iVar38 = uVar49 + uVar32;
  iVar54 = uVar32 + iVar56 * 2 + uVar49;
  uStack00000008 = in_stack_00000114;
  psStack00000004 = (short *)in_stack_00000064;
  FUN_0c12324c(in_stack_00000088);
  uVar49 = -iVar54 & 3;
  iStack000000d0 = iVar54 + uVar49;
  iVar39 = in_stack_00000068 * 4;
  iVar23 = iVar56 * 2;
  uVar24 = uVar49 + in_stack_00000068 * 4 + iVar54;
  if (in_stack_000000e0 < (int)(in_stack_00000064 * 0xf)) {
    if (in_stack_00000060 != 0) goto LAB_0c11d64c;
LAB_0c11c928:
    if (0 < (int)in_stack_0000005c) {
      iVar26 = in_stack_000000b0 + iVar23 + uVar9 + uVar32 + uVar49;
      iVar10 = (in_stack_0000009c + iVar26) * 0x20000000;
      if (uStack000000e8 < 6) {
        iVar54 = 0;
      }
      else {
        if (iVar10 < 0) {
          *(uint *)(iVar54 + uVar49) = in_stack_00000094;
        }
        uVar25 = in_stack_0000005c + (iVar10 >> 0x1f);
        puVar27 = (uint *)(iVar26 + (iVar10 >> 0x1f) * -4 + in_stack_0000009c);
        uVar50 = 0;
        do {
          uVar50 = uVar50 + 1;
          *puVar27 = in_stack_00000094;
          puVar27[1] = in_stack_00000094;
          puVar27 = puVar27 + 2;
        } while (uVar50 != uVar25 >> 1);
        iVar54 = (uVar25 & 0xfffffffe) + (uint)(iVar10 < 0);
        if ((uVar25 & 0xfffffffe) == uVar25) goto LAB_0c11c9c0;
      }
      *(uint *)(iStack000000d0 + iVar54 * 4) = in_stack_00000094;
      if (iVar54 + 1 < (int)in_stack_0000005c) {
        iVar10 = iVar54 * 4 + iStack000000d0;
        *(uint *)(iVar10 + 4) = in_stack_00000094;
        if (((iVar54 + 2 < (int)in_stack_0000005c) &&
            (*(uint *)(iVar10 + 8) = in_stack_00000094, iVar54 + 3 < (int)in_stack_0000005c)) &&
           ((*(uint *)(iVar10 + 0xc) = in_stack_00000094, iVar54 + 4 < (int)in_stack_0000005c &&
            (*(uint *)(iVar10 + 0x10) = in_stack_00000094, iVar54 + 5 < (int)in_stack_0000005c)))) {
          *(uint *)(iVar10 + 0x14) = in_stack_00000094;
        }
      }
    }
LAB_0c11c9c0:
    uVar25 = 0;
  }
  else if (in_stack_00000060 == 0) {
    if ((*(int *)(in_stack_00000058 + 0x18) < 2) || (*(int *)(in_stack_00000058 + 0x40) != 0))
    goto LAB_0c11c928;
    iVar54 = 0x500 / in_stack_000000e0;
    if (iVar54 < 3) {
      iVar54 = 3;
    }
    puStack00000014 = (undefined4 *)in_stack_000000c4;
    uStack00000000 = iVar54 + 2;
    piStack0000000c = (int *)in_stack_00000074;
    uStack00000008 = in_stack_00000080;
    psStack00000004 = (short *)iVar38;
    uVar25 = FUN_0c11b438(in_stack_00000088);
    if ((int)unaff_s18 < (int)in_stack_0000005c) {
      iVar54 = unaff_s18 + 0x3fffffff;
      iVar10 = iVar54 * 4 + 4;
      uVar15 = in_stack_0000009c + iVar54 * 4 + iVar23 + in_stack_000000b0 + uVar9 + uVar32 + uVar49
      ;
      iVar26 = in_stack_000000b0 + iVar23 + uVar9 + uVar32 + uVar49 + in_stack_0000009c;
      puVar29 = (undefined4 *)(iVar10 + iVar26);
      puVar36 = (undefined4 *)(iStack000000d0 + iVar54 * 4);
      puVar4 = puVar36;
      uVar50 = unaff_s18;
      if ((uStack000000e8 - unaff_s18 < 0xc ||
           uVar15 < iVar26 + in_stack_0000005c * 4 &&
           puVar29 < (undefined4 *)
                     (iVar23 + iVar10 + in_stack_000000b0 + uVar9 + uVar32 + uVar49 +
                     in_stack_0000009c)) || (((uVar15 | (uint)puVar29) & 7) != 0)) {
        do {
          uVar50 = uVar50 + 1;
          puVar4[1] = *puVar36;
          puVar4 = puVar4 + 1;
        } while (in_stack_0000005c != uVar50);
      }
      else {
        uVar15 = in_stack_0000005c - unaff_s18;
        uVar45 = *(undefined4 *)(iStack000000d0 + iVar54 * 4);
        uVar50 = 0;
        do {
          uVar50 = uVar50 + 1;
          *puVar29 = uVar45;
          puVar29[1] = uVar45;
          puVar29 = puVar29 + 2;
        } while (uVar50 != uVar15 >> 1);
        if ((uVar15 & 0xfffffffe) != uVar15) {
          *(undefined4 *)(iStack000000d0 + (unaff_s18 + (uVar15 & 0xfffffffe)) * 4) =
               *(undefined4 *)(iStack000000d0 + iVar54 * 4);
        }
      }
    }
  }
  else {
LAB_0c11d64c:
    if (in_stack_000000ec == 0) {
      if (0xe < in_stack_000000e0) goto LAB_0c11c928;
      uVar25 = in_stack_00000094;
      if (0 < (int)in_stack_0000005c) {
        iVar57 = in_stack_000000b0 + iVar23 + uVar9 + uVar32 + uVar49;
        iVar26 = (in_stack_0000009c + iVar57) * 0x20000000;
        iVar10 = iVar26 >> 0x1f;
        if (5 < uStack000000e8) {
          if (iVar26 < 0) {
            *(undefined4 *)(iVar54 + uVar49) = 0;
            in_stack_000000ec = 1;
          }
          uVar15 = in_stack_0000005c + iVar10;
          uVar50 = 0;
          puVar4 = (undefined4 *)(iVar57 + iVar10 * -4 + in_stack_0000009c);
          do {
            uVar50 = uVar50 + 1;
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4 = puVar4 + 2;
          } while (uVar50 != uVar15 >> 1);
          in_stack_000000ec = in_stack_000000ec + (uVar15 & 0xfffffffe);
          if ((uVar15 & 0xfffffffe) == uVar15) goto LAB_0c11c9c4;
        }
        *(undefined4 *)(iStack000000d0 + in_stack_000000ec * 4) = 0;
        if (in_stack_000000ec + 1 < (int)in_stack_0000005c) {
          iVar54 = in_stack_000000ec * 4 + iStack000000d0;
          *(undefined4 *)(iVar54 + 4) = 0;
          if (((in_stack_000000ec + 2 < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar54 + 8) = 0, in_stack_000000ec + 3 < (int)in_stack_0000005c)) &&
             ((*(undefined4 *)(iVar54 + 0xc) = 0, in_stack_000000ec + 4 < (int)in_stack_0000005c &&
              (*(undefined4 *)(iVar54 + 0x10) = 0, in_stack_000000ec + 5 < (int)in_stack_0000005c)))
             ) {
            *(undefined4 *)(iVar54 + 0x14) = 0;
          }
        }
      }
    }
    else if ((int)in_stack_0000005c < 1) {
      uVar25 = 0;
    }
    else {
      iVar57 = in_stack_000000b0 + iVar23 + uVar9 + uVar32 + uVar49;
      iVar26 = (in_stack_0000009c + iVar57) * 0x20000000;
      iVar10 = iVar26 >> 0x1f;
      if (uStack000000e8 < 6) {
        in_stack_000000ec = 0;
LAB_0c11d6b6:
        *(undefined4 *)(iStack000000d0 + in_stack_000000ec * 4) = 1;
        if (in_stack_000000ec + 1 < (int)in_stack_0000005c) {
          iVar54 = in_stack_000000ec * 4 + iStack000000d0;
          *(undefined4 *)(iVar54 + 4) = 1;
          if (((in_stack_000000ec + 2 < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar54 + 8) = 1, in_stack_000000ec + 3 < (int)in_stack_0000005c)) &&
             (*(undefined4 *)(iVar54 + 0xc) = 1, in_stack_000000ec + 4 < (int)in_stack_0000005c)) {
            *(undefined4 *)(iVar54 + 0x10) = 1;
            if (in_stack_000000ec + 5 < (int)in_stack_0000005c) {
              *(undefined4 *)(iVar54 + 0x14) = 1;
            }
          }
        }
      }
      else {
        if (iVar26 < 0) {
          *(undefined4 *)(iVar54 + uVar49) = 1;
        }
        else {
          in_stack_000000ec = 0;
        }
        uVar25 = in_stack_0000005c + iVar10;
        uVar50 = 0;
        puVar4 = (undefined4 *)(iVar57 + iVar10 * -4 + in_stack_0000009c);
        do {
          uVar50 = uVar50 + 1;
          *puVar4 = 1;
          puVar4[1] = 1;
          puVar4 = puVar4 + 2;
        } while (uVar50 != uVar25 >> 1);
        in_stack_000000ec = in_stack_000000ec + (uVar25 & 0xfffffffe);
        if ((uVar25 & 0xfffffffe) != uVar25) goto LAB_0c11d6b6;
      }
      uVar25 = 0;
    }
  }
LAB_0c11c9c4:
  uVar50 = uVar24 & 1;
  iVar54 = uVar24 + in_stack_000000b0 + uVar50;
  uVar24 = uVar24 + uVar50;
  iVar10 = in_stack_00000060 * 2;
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    iVar58 = 0;
    iVar26 = in_stack_0000010c;
    iVar57 = iVar10;
    do {
      psVar13 = (short *)(in_stack_000000a0 + iVar57);
      uVar15 = in_stack_00000060;
      psVar47 = (short *)((int)in_stack_000000a8 + iVar57);
      do {
        if (((int)*psVar13 - (int)*psVar47) + 0x7ffU < 0xfff) {
          *psVar13 = *psVar13 - (short)(*(short *)(iVar26 + uVar15 * 2) * 0x2000 >> 0xf);
        }
        uVar15 = uVar15 + 1;
        psVar13 = psVar13 + 1;
        psVar47 = psVar47 + 1;
      } while (in_stack_0000005c != uVar15);
      iVar58 = iVar58 + 1;
      iVar26 = iVar26 + iStack0000008c;
      iVar57 = iVar57 + iStack0000008c;
    } while (iVar58 < (int)in_stack_00000064);
  }
  puStack00000014 = (undefined4 *)in_stack_00000064;
  uStack00000008 = in_stack_000000ac;
  psStack00000004 = in_stack_000000a8;
  uStack00000000 = in_stack_000000a0;
  piStack0000000c = (int *)uVar24;
  FUN_0c120d88(in_stack_00000088,in_stack_00000060,in_stack_0000005c);
  iVar26 = *(int *)(unaff_r9 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)));
  uVar15 = *(int *)(unaff_r9 + 4) * 8;
  if (in_stack_00000094 == 0) {
    iVar57 = 4;
    iVar58 = 4;
    if (in_stack_00000074 == 0) goto LAB_0c11d542;
LAB_0c11cade:
    iVar57 = iVar58;
    uVar34 = iVar57 + iVar26 + 1;
    piStack00000054 = (int *)(uint)(uVar34 <= uVar15);
    uVar40 = uVar15 - (int)piStack00000054;
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) goto LAB_0c11caf8;
    if (uVar15 < uVar34) goto LAB_0c11cbe0;
    uVar15 = 0;
LAB_0c11cb6e:
    iVar26 = in_stack_00000074 * 8 + 0x3c085d58 + in_stack_00000094 * 4;
    if (*(char *)(iVar26 + uVar15) == *(char *)(iVar26 + uVar15 + 2)) {
LAB_0c11d52e:
      uVar25 = 0;
    }
    else {
      FUN_0c121d8c(unaff_r9,uVar25,1);
    }
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      piVar28 = (int *)(iStack000000d0 + (in_stack_00000060 + 0x3fffffff) * 4);
      uVar15 = in_stack_00000060;
      do {
        piVar28 = piVar28 + 1;
        uVar15 = uVar15 + 1;
        *piVar28 = (int)*(char *)(in_stack_00000074 * 8 + 0x3c085d58 +
                                  (uVar25 + in_stack_00000094 * 2) * 2 + *piVar28);
      } while (in_stack_0000005c != uVar15);
    }
    iVar26 = *(int *)(unaff_r9 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)));
  }
  else {
    iVar57 = 2;
    iVar58 = 2;
    if (in_stack_00000074 != 0) goto LAB_0c11cade;
LAB_0c11d542:
    if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      piStack00000054 = (int *)in_stack_00000074;
      uVar40 = uVar15;
LAB_0c11caf8:
      puVar27 = (uint *)(iStack000000d0 + in_stack_00000060 * 4);
      uVar15 = 0;
      uVar34 = 0;
      uVar11 = in_stack_00000060;
      while( true ) {
        if (uVar40 < (uint)(iVar57 + iVar26)) {
          *puVar27 = uVar34;
        }
        else {
          FUN_0c121d8c(unaff_r9,uVar34 ^ *puVar27);
          uVar34 = *puVar27;
          uVar15 = uVar15 | uVar34;
          iVar26 = *(int *)(unaff_r9 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)));
        }
        if ((int)in_stack_0000005c <= (int)(uVar11 + 1)) break;
        puVar27 = puVar27 + 1;
        uVar11 = uVar11 + 1;
        iVar57 = 5 - in_stack_00000094;
      }
      if (piStack00000054 != (int *)0x0) goto LAB_0c11cb6e;
      goto LAB_0c11d52e;
    }
  }
LAB_0c11cbe0:
  if (iVar26 + 3 < in_stack_000000ac) {
    if (*(int *)(in_stack_00000058 + 0x40) == 0) {
      if (in_stack_00000060 == 0) {
        if (in_stack_000000b4 == 0) {
          iVar26 = *(int *)(in_stack_00000058 + 0x18);
          if (2 < iVar26) {
            if ((int)(in_stack_000000c8 + (in_stack_00000134 + in_stack_00000064) * -2) < 0 !=
                SBORROW4(in_stack_000000c8,(in_stack_00000134 + in_stack_00000064) * 2))
            goto LAB_0c11db60;
            puStack00000014 = (undefined4 *)in_stack_00000114;
            uStack00000008 = in_stack_000000fc;
            psStack00000004 = (short *)(in_stack_00000058 + 100);
            uStack00000000 = in_stack_00000058 + 0x60;
            piStack0000000c = (int *)unaff_s18;
            uVar45 = FUN_0c1238b4(in_stack_00000088,iVar38,in_stack_00000058 + 0x58,
                                  *(undefined4 *)(in_stack_00000058 + 0x50));
            *(undefined4 *)(in_stack_00000058 + 0x50) = uVar45;
            goto LAB_0c11cbfa;
          }
        }
        else {
          iVar26 = *(int *)(in_stack_00000058 + 0x18);
        }
        if (iVar26 == 0) goto LAB_0c11e226;
LAB_0c11db60:
        uVar45 = 2;
        *(undefined4 *)(in_stack_00000058 + 0x50) = 2;
      }
      else if (*(int *)(in_stack_00000058 + 0x18) == 0) {
LAB_0c11e226:
        *(undefined4 *)(in_stack_00000058 + 0x50) = 0;
        uVar45 = 0;
      }
      else {
        if (in_stack_00000094 != 0) goto LAB_0c11db60;
        uVar45 = 3;
        *(undefined4 *)(in_stack_00000058 + 0x50) = 3;
      }
    }
    else {
      uVar45 = 2;
      *(undefined4 *)(in_stack_00000058 + 0x50) = 2;
      *(undefined4 *)(in_stack_00000058 + 100) = 0;
    }
LAB_0c11cbfa:
    FUN_0c121e44(unaff_r9,uVar45,0x3c0846d0,5);
  }
  uVar40 = -iVar54 & 3;
  uVar15 = iVar54 + iVar39 + uVar40;
  uVar34 = uVar15 & 1;
  uVar25 = in_stack_000000b0 + uVar34 + uVar15;
  iVar57 = uVar25 + (uVar25 & 1);
  iVar26 = iVar54 + uVar40;
  iVar51 = *(int *)(in_stack_00000058 + 0x2c);
  uVar45 = *(undefined4 *)(in_stack_00000058 + 0x3c);
  iVar52 = *(int *)(in_stack_00000058 + 0x34);
  iVar58 = *(int *)(in_stack_00000058 + 0x40);
  iVar46 = *(int *)(in_stack_00000088 + 0x30);
  func_0x0c196144(iVar26,0,iVar39);
  if (0 < (int)in_stack_0000005c) {
    psVar13 = (short *)(iVar46 + -2);
    psVar47 = (short *)(iVar57 + -2);
    pcVar35 = (char *)0x3c085ed0;
    do {
      sVar2 = (short)(pcVar35 + 1) + -0x5ecc;
      psVar13 = psVar13 + 1;
      psVar47 = psVar47 + 1;
      *psVar47 = *psVar13 * 0x40 + sVar2 * sVar2 * 6 + (9 - (short)uVar45) * 0x400 + 0x200 +
                 *pcVar35 * -0x40;
      pcVar35 = pcVar35 + 1;
    } while ((short *)(iVar46 + iVar33 + -2) != psVar13);
  }
  iVar41 = 0;
  iVar46 = -0x7f9a;
  psVar13 = (short *)(in_stack_000000a0 + -2);
  do {
    if (0 < (int)in_stack_0000005c) {
      psVar47 = (short *)(iVar57 + -2);
      psVar55 = psVar13;
      do {
        psVar47 = psVar47 + 1;
        psVar55 = psVar55 + 1;
        iVar16 = (int)*psVar55 - (int)*psVar47;
        if ((int)*psVar55 - (int)*psVar47 < iVar46) {
          iVar16 = iVar46;
        }
        iVar46 = (int)(short)iVar16;
      } while ((short *)(iVar57 + uStack00000084) != psVar47);
    }
    iVar41 = iVar41 + 1;
    psVar13 = (short *)((int)psVar13 + iStack0000008c);
  } while (iVar41 < (int)in_stack_00000064);
  if (0x32 < in_stack_000000e0) {
    if ((in_stack_00000074 == 0) || (iVar58 != 0)) {
LAB_0c11cd0c:
      in_stack_000000fc = 0;
      goto LAB_0c11cd10;
    }
    psVar13 = (short *)(uVar15 + uVar34);
    psVar55 = psVar13 + (in_stack_0000005c - 3);
    in_stack_00000070 = in_stack_000000f8 + in_stack_0000005c;
    piStack00000054 = (int *)(in_stack_000000f8 + 1);
    uVar25 = 0;
    uStack00000078 = 0;
    in_stack_00000114 = 0;
    psVar47 = psVar13;
    do {
      *psVar47 = *(short *)((int)piStack00000054 + -2);
      if (1 < (int)in_stack_0000005c) {
        uVar11 = 1;
        sVar2 = *(short *)(uVar9 + (in_stack_000000b0 + iVar56) * 2 + uVar32 + uVar49 + uVar50 +
                           uVar40 + in_stack_00000068 * 8 + uVar34 + uStack00000078 * 2 +
                          in_stack_0000009c);
        psVar8 = (short *)((int)piStack00000054 + -2);
        psVar30 = psVar47;
        do {
          iVar41 = (int)psVar8[1];
          iVar58 = sVar2 + 0x600;
          if (iVar41 <= sVar2 + 0x600) {
            iVar58 = iVar41;
          }
          sVar2 = (short)iVar58;
          if (*psVar8 + 0x200 < iVar41) {
            uVar25 = uVar11;
          }
          uVar11 = uVar11 + 1;
          psVar30 = psVar30 + 1;
          *psVar30 = sVar2;
          psVar8 = psVar8 + 1;
        } while (in_stack_0000005c != uVar11);
      }
      if (uVar25 != 0) {
        psVar8 = in_stack_000000f8 + uStack00000078 + uVar25;
        psVar30 = psVar47 + uVar25;
        do {
          sVar2 = *psVar30;
          psVar30 = psVar30 + -1;
          iVar58 = sVar2 + 0x800;
          if ((int)*psVar30 <= sVar2 + 0x800) {
            iVar58 = (int)*psVar30;
          }
          psVar8 = psVar8 + -1;
          if (*psVar8 <= iVar58) {
            iVar58 = (int)*psVar8;
          }
          *psVar30 = (short)iVar58;
        } while (psVar47 != psVar30);
      }
      if (2 < (int)(in_stack_0000005c - 2)) {
        psVar30 = psVar47 + 1;
        psVar8 = (short *)piStack00000054;
        do {
          while( true ) {
            sVar14 = psVar8[-1];
            sVar2 = psVar8[1];
            sVar20 = *psVar8;
            psVar30 = psVar30 + 1;
            sVar37 = sVar14;
            if (sVar14 <= sVar20) {
              sVar37 = sVar20;
              sVar20 = sVar14;
            }
            sVar14 = psVar8[2];
            sVar19 = psVar8[3];
            sVar31 = sVar19;
            if (sVar14 <= sVar19) {
              sVar31 = sVar14;
              sVar14 = sVar19;
            }
            sVar19 = sVar14;
            if (sVar31 < sVar20) {
              sVar31 = sVar20;
              sVar19 = sVar37;
              sVar37 = sVar14;
            }
            if (sVar2 <= sVar37) break;
            sVar14 = sVar19;
            if (sVar31 <= sVar37) goto LAB_0c11e2f6;
            sVar19 = sVar31;
            if (sVar2 <= sVar31) {
              sVar19 = sVar2;
            }
LAB_0c11de14:
            iVar58 = sVar19 + -0x400;
            if (iVar58 < *psVar30) goto LAB_0c11e308;
LAB_0c11de1e:
            *psVar30 = (short)iVar58;
            psVar8 = psVar8 + 1;
            if (psVar55 == psVar30) goto LAB_0c11de24;
          }
          sVar14 = sVar31;
          if (sVar31 <= sVar2) {
            if (sVar2 <= sVar19) {
              sVar19 = sVar2;
            }
            goto LAB_0c11de14;
          }
LAB_0c11e2f6:
          if (sVar37 <= sVar14) {
            sVar14 = sVar37;
          }
          iVar58 = sVar14 + -0x400;
          if (*psVar30 <= iVar58) goto LAB_0c11de1e;
LAB_0c11e308:
          psVar8 = psVar8 + 1;
        } while (psVar55 != psVar30);
      }
LAB_0c11de24:
      sVar14 = *(short *)((int)piStack00000054 + -2);
      sVar2 = *(short *)piStack00000054;
      sVar20 = sVar14;
      if (sVar14 <= sVar2) {
        sVar20 = sVar2;
        sVar2 = sVar14;
      }
      sVar14 = *(short *)((int)piStack00000054 + 2);
      if ((sVar14 <= sVar20) && (sVar20 = sVar14, sVar14 < sVar2)) {
        sVar20 = sVar2;
      }
      sVar20 = sVar20 + -0x400;
      sVar2 = *psVar47;
      if (*psVar47 < sVar20) {
        sVar2 = sVar20;
      }
      *psVar47 = sVar2;
      if (sVar20 < psVar47[1]) {
        sVar20 = psVar47[1];
      }
      psVar47[1] = sVar20;
      sVar2 = in_stack_00000070[-3];
      sVar14 = in_stack_00000070[-2];
      sVar20 = sVar2;
      if (sVar2 <= sVar14) {
        sVar20 = sVar14;
        sVar14 = sVar2;
      }
      sVar2 = in_stack_00000070[-1];
      if ((sVar2 <= sVar20) && (sVar20 = sVar2, sVar2 < sVar14)) {
        sVar20 = sVar14;
      }
      sVar20 = sVar20 + -0x400;
      sVar2 = psVar47[in_stack_0000005c - 2];
      if (psVar47[in_stack_0000005c - 2] < sVar20) {
        sVar2 = sVar20;
      }
      psVar47[in_stack_0000005c - 2] = sVar2;
      if (sVar20 < psVar47[in_stack_0000005c - 1]) {
        sVar20 = psVar47[in_stack_0000005c - 1];
      }
      psVar47[in_stack_0000005c - 1] = sVar20;
      if (0 < (int)in_stack_0000005c) {
        psVar8 = psVar47 + -1;
        psVar30 = (short *)(iVar57 + -2);
        do {
          psVar30 = psVar30 + 1;
          psVar8 = psVar8 + 1;
          sVar2 = *psVar30;
          if (*psVar30 < *psVar8) {
            sVar2 = *psVar8;
          }
          *psVar8 = sVar2;
        } while ((short *)(iVar57 + uStack00000084) != psVar30);
      }
      in_stack_00000070 = (short *)((int)in_stack_00000070 + iStack0000008c);
      piStack00000054 = (int *)((int)piStack00000054 + iStack0000008c);
      psVar47 = (short *)((int)psVar47 + iStack0000008c);
      psVar55 = (short *)((int)psVar55 + iStack0000008c);
      uStack00000078 = uStack00000078 + in_stack_00000068;
      in_stack_00000114 = in_stack_00000114 + 1;
    } while ((int)in_stack_00000114 < (int)in_stack_00000064);
    if (in_stack_00000064 == 2) {
      if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
        psVar47 = psVar13 + in_stack_00000060 + 0x7fffffff;
        psVar55 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
        psVar30 = psVar13 + in_stack_00000068 + in_stack_00000060;
        uVar25 = in_stack_00000060;
        psVar8 = (short *)(in_stack_000000a0 + (in_stack_00000068 + in_stack_00000060) * 2);
        do {
          psVar47 = psVar47 + 1;
          uVar25 = uVar25 + 1;
          iVar56 = (int)*psVar30;
          if (iVar56 < *psVar47 + -0xfff) {
            iVar56 = (int)(short)(*psVar47 + -0x1000);
          }
          *psVar30 = (short)iVar56;
          iVar57 = (int)*psVar47;
          if (iVar57 < iVar56 + -0xfff) {
            iVar57 = (int)(short)((short)iVar56 + -0x1000);
          }
          *psVar47 = (short)iVar57;
          psVar55 = psVar55 + 1;
          uVar34 = *psVar55 - iVar57 & ~(*psVar55 - iVar57 >> 0x1f);
          if (-1 < (int)*psVar8 - (int)*psVar30) {
            uVar34 = uVar34 + ((int)*psVar8 - (int)*psVar30);
          }
          *psVar47 = (short)((int)uVar34 >> 1);
          psVar30 = psVar30 + 1;
          psVar8 = psVar8 + 1;
        } while (in_stack_0000005c != uVar25);
        goto LAB_0c11df42;
      }
    }
    else if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
      psVar47 = (short *)(in_stack_000000a0 + (in_stack_00000060 + 0x7fffffff) * 2);
      puVar12 = (ushort *)(psVar13 + in_stack_00000060 + 0x7fffffff);
      uVar25 = in_stack_00000060;
      do {
        psVar47 = psVar47 + 1;
        puVar12 = puVar12 + 1;
        uVar25 = uVar25 + 1;
        *puVar12 = (ushort)((int)*psVar47 - (int)(short)*puVar12) &
                   ~(ushort)((int)*psVar47 - (int)(short)*puVar12 >> 0x1f);
      } while (in_stack_0000005c != uVar25);
LAB_0c11df42:
      psVar3 = psVar3 + in_stack_00000060 + 0x7fffffff;
      psVar47 = psVar13 + in_stack_00000060 + 0x7fffffff;
      uVar25 = in_stack_00000060;
      do {
        psVar3 = psVar3 + 1;
        psVar47 = psVar47 + 1;
        uVar25 = uVar25 + 1;
        sVar2 = *psVar3;
        if (*psVar3 < *psVar47) {
          sVar2 = *psVar47;
        }
        *psVar47 = sVar2;
      } while ((int)uVar25 < (int)in_stack_0000005c);
    }
    if (((iVar51 == 0) || (iVar52 != 0)) && (in_stack_00000094 == 0)) {
      if ((int)in_stack_0000005c <= (int)in_stack_00000060) goto LAB_0c11cd0c;
      psVar3 = psVar13 + in_stack_00000060 + 0x7fffffff;
      uVar25 = in_stack_00000060;
      do {
        psVar3 = psVar3 + 1;
        uVar25 = uVar25 + 1;
        *psVar3 = *psVar3 >> 1;
      } while (in_stack_0000005c != uVar25);
    }
    else if ((int)in_stack_0000005c <= (int)in_stack_00000060) goto LAB_0c11cd0c;
    iVar56 = in_stack_00000060 + 0x7fffffff;
    uVar25 = in_stack_00000060;
    if ((int)in_stack_00000060 < 8) {
      uVar34 = uStack000000e8;
      if (6 < (int)uStack000000e8) {
        uVar34 = 7;
      }
      psVar3 = psVar13 + iVar56;
      do {
        psVar3 = psVar3 + 1;
        uVar25 = uVar25 + 1;
        *psVar3 = *psVar3 << 1;
      } while ((int)uVar25 <= (int)uVar34);
      if ((int)uVar25 < (int)in_stack_0000005c) goto LAB_0c11dfb0;
    }
    else {
LAB_0c11dfb0:
      psVar3 = psVar13 + uVar25;
      do {
        uVar34 = uVar25 + 1;
        if (0xb < (int)uVar25) {
          *psVar3 = *psVar3 >> 1;
        }
        psVar3 = psVar3 + 1;
        uVar25 = uVar34;
      } while ((int)uVar34 < (int)in_stack_0000005c);
    }
    uVar34 = (uint)(in_stack_000000e0 << 1) / 3;
    uVar25 = in_stack_00000060;
    if (iVar51 == 0) {
      psVar13 = psVar13 + iVar56;
      piVar28 = (int *)(iVar26 + (in_stack_00000060 + 0x3fffffff) * 4);
      iVar57 = 0;
      psVar3 = in_stack_000000d8 + iVar56;
      do {
        psVar13 = psVar13 + 1;
        iVar56 = (int)*psVar13;
        if (0xfff < iVar56) {
          iVar56 = 0x1000;
        }
        *psVar13 = (short)iVar56;
        iVar58 = iVar56 >> 10;
        iVar51 = in_stack_00000064 * ((int)psVar3[2] - (int)psVar3[1]) << (in_stack_00000074 & 0xff)
        ;
        if (iVar51 < 6) {
          in_stack_000000fc = iVar58 * iVar51 * 8;
        }
        else {
          iVar58 = iVar56 >> 7;
          if (iVar51 < 0x31) {
            iVar58 = (iVar56 * iVar51) / 6 >> 10;
            in_stack_000000fc = iVar58 * 0x30;
          }
          else {
            in_stack_000000fc = iVar58 * iVar51 * 8;
            if (in_stack_000000fc < 0) {
              in_stack_000000fc = in_stack_000000fc + 7;
            }
            in_stack_000000fc = in_stack_000000fc >> 3;
          }
        }
        in_stack_000000fc = in_stack_000000fc + iVar57;
        uVar11 = uVar25 + 1;
        if ((int)uVar34 < in_stack_000000fc >> 6) goto LAB_0c11eb7c;
        piVar28 = piVar28 + 1;
        *piVar28 = iVar58;
        uVar25 = uVar11;
        iVar57 = in_stack_000000fc;
        psVar3 = psVar3 + 1;
      } while ((int)uVar11 < (int)in_stack_0000005c);
    }
    else if (in_stack_00000094 == 0) {
      if (iVar52 == 0) {
        psVar13 = psVar13 + iVar56;
        piVar28 = (int *)(iVar26 + (in_stack_00000060 + 0x3fffffff) * 4);
        in_stack_000000fc = 0;
        psVar3 = in_stack_000000d8 + iVar56;
        do {
          psVar13 = psVar13 + 1;
          iVar56 = (int)*psVar13;
          if (0xfff < iVar56) {
            iVar56 = 0x1000;
          }
          *psVar13 = (short)iVar56;
          iVar57 = iVar56 >> 10;
          iVar58 = in_stack_00000064 * ((int)psVar3[2] - (int)psVar3[1]) <<
                   (in_stack_00000074 & 0xff);
          if (iVar58 < 6) {
            iVar56 = iVar57 * iVar58 * 8;
          }
          else {
            iVar57 = iVar56 >> 7;
            if (iVar58 < 0x31) {
              iVar57 = (iVar58 * iVar56) / 6 >> 10;
              iVar56 = iVar57 * 0x30;
            }
            else {
              iVar56 = iVar57 * iVar58 * 8;
              if (iVar56 < 0) {
                iVar56 = iVar56 + 7;
              }
              iVar56 = iVar56 >> 3;
            }
          }
          uVar25 = uVar25 + 1;
          piVar28 = piVar28 + 1;
          *piVar28 = iVar57;
          in_stack_000000fc = in_stack_000000fc + iVar56;
          psVar3 = psVar3 + 1;
        } while ((int)uVar25 < (int)in_stack_0000005c);
      }
      else {
        psVar13 = psVar13 + iVar56;
        piStack00000054 = (int *)(iVar26 + (in_stack_00000060 + 0x3fffffff) * 4);
        iVar57 = 0;
        psVar3 = in_stack_000000d8 + iVar56;
        do {
          psVar13 = psVar13 + 1;
          iVar56 = (int)*psVar13;
          if (0xfff < iVar56) {
            iVar56 = 0x1000;
          }
          *psVar13 = (short)iVar56;
          iVar51 = in_stack_00000064 * ((int)psVar3[2] - (int)psVar3[1]) <<
                   (in_stack_00000074 & 0xff);
          iVar58 = iVar56 >> 10;
          if (iVar51 < 6) {
            in_stack_000000fc = iVar58 * iVar51 * 8;
          }
          else {
            iVar58 = iVar56 >> 7;
            if (iVar51 < 0x31) {
              iVar58 = (iVar56 * iVar51) / 6 >> 10;
              in_stack_000000fc = iVar58 * 0x30;
            }
            else {
              in_stack_000000fc = iVar58 * iVar51 * 8;
              if (in_stack_000000fc < 0) {
                in_stack_000000fc = in_stack_000000fc + 7;
              }
              in_stack_000000fc = in_stack_000000fc >> 3;
            }
          }
          in_stack_000000fc = in_stack_000000fc + iVar57;
          uVar11 = uVar25 + 1;
          if ((int)uVar34 < in_stack_000000fc >> 6) goto LAB_0c11eb7c;
          piStack00000054 = piStack00000054 + 1;
          *piStack00000054 = iVar58;
          iVar57 = in_stack_000000fc;
          uVar25 = uVar11;
          psVar3 = psVar3 + 1;
        } while ((int)uVar11 < (int)in_stack_0000005c);
      }
    }
    else {
      psVar13 = psVar13 + iVar56;
      psVar3 = in_stack_000000d8 + in_stack_00000060 + 0x80000000;
      if (iVar52 == 0) {
        piVar28 = (int *)(iVar26 + (in_stack_00000060 + 0x3fffffff) * 4);
        in_stack_000000fc = 0;
        do {
          psVar13 = psVar13 + 1;
          iVar56 = (int)*psVar13;
          if (0xfff < iVar56) {
            iVar56 = 0x1000;
          }
          *psVar13 = (short)iVar56;
          iVar57 = iVar56 >> 10;
          iVar58 = in_stack_00000064 * ((int)psVar3[1] - (int)*psVar3) << (in_stack_00000074 & 0xff)
          ;
          psVar3 = psVar3 + 1;
          if (iVar58 < 6) {
            iVar56 = iVar57 * iVar58 * 8;
          }
          else {
            iVar57 = iVar56 >> 7;
            if (iVar58 < 0x31) {
              iVar57 = (iVar58 * iVar56) / 6 >> 10;
              iVar56 = iVar57 * 0x30;
            }
            else {
              iVar56 = iVar57 * iVar58 * 8;
              if (iVar56 < 0) {
                iVar56 = iVar56 + 7;
              }
              iVar56 = iVar56 >> 3;
            }
          }
          uVar25 = uVar25 + 1;
          piVar28 = piVar28 + 1;
          *piVar28 = iVar57;
          in_stack_000000fc = in_stack_000000fc + iVar56;
        } while ((int)uVar25 < (int)in_stack_0000005c);
      }
      else {
        in_stack_000000fc = 0;
        piVar28 = (int *)(iVar26 + (in_stack_00000060 + 0x3fffffff) * 4);
        do {
          psVar13 = psVar13 + 1;
          iVar56 = (int)*psVar13;
          if (0xfff < iVar56) {
            iVar56 = 0x1000;
          }
          *psVar13 = (short)iVar56;
          iVar57 = iVar56 >> 10;
          iVar58 = in_stack_00000064 * ((int)psVar3[1] - (int)*psVar3) << (in_stack_00000074 & 0xff)
          ;
          psVar3 = psVar3 + 1;
          if (iVar58 < 6) {
            iVar56 = iVar57 * iVar58 * 8;
          }
          else {
            iVar57 = iVar56 >> 7;
            if (iVar58 < 0x31) {
              iVar57 = (iVar58 * iVar56) / 6 >> 10;
              iVar56 = iVar57 * 0x30;
            }
            else {
              iVar56 = iVar57 * iVar58 * 8;
              if (iVar56 < 0) {
                iVar56 = iVar56 + 7;
              }
              iVar56 = iVar56 >> 3;
            }
          }
          uVar25 = uVar25 + 1;
          piVar28 = piVar28 + 1;
          *piVar28 = iVar57;
          in_stack_000000fc = in_stack_000000fc + iVar56;
        } while ((int)uVar25 < (int)in_stack_0000005c);
      }
    }
    goto LAB_0c11cd10;
  }
  in_stack_000000fc = *(int *)(in_stack_00000058 + 0x40);
  if (in_stack_000000fc != 0) {
    if (in_stack_000000e0 < 0x1b) {
      in_stack_000000e0 = in_stack_000000e0 / 3;
      in_stack_000000fc = 0;
    }
    else {
      in_stack_000000fc = 0;
      in_stack_000000e0 = 8;
    }
    goto LAB_0c11cd18;
  }
LAB_0c11cd1e:
  iVar56 = uVar15 + (-uVar15 & 3);
  iVar57 = uVar15 + (-uVar15 & 3) + iVar39;
  FUN_0c12088c(in_stack_00000088,iVar56,in_stack_00000074,in_stack_00000064);
  iVar54 = FUN_0c11f5f8(unaff_r9);
  iVar58 = in_stack_000000ac * 8;
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    uStack00000084 = in_stack_00000060;
    psStack0000007c = in_stack_000000d8 + in_stack_00000060;
    in_stack_00000070 = (short *)0x6;
    iVar51 = 0;
    piStack00000054 = (int *)(iVar26 + in_stack_00000060 * 4);
    piVar28 = (int *)(iVar56 + in_stack_00000060 * 4);
LAB_0c11cd78:
    sVar2 = *psStack0000007c;
    psVar3 = psStack0000007c + 1;
    psStack0000007c = psStack0000007c + 1;
    iVar41 = in_stack_00000064 * ((int)*psVar3 - (int)sVar2) << (in_stack_00000074 & 0xff);
    iVar52 = iVar41;
    if (iVar41 < 0x30) {
      iVar52 = 0x30;
    }
    iVar16 = iVar58 - iVar51;
    if (iVar52 + iVar41 * -8 < 0 == SBORROW4(iVar52,iVar41 * 8)) {
      iVar52 = iVar41 * 8;
    }
    if (iVar54 + (int)in_stack_00000070 * 8 < iVar16) {
      iVar42 = 0;
      iVar53 = 0;
      iVar41 = (int)in_stack_00000070;
      iVar17 = iVar58 - (iVar52 + iVar51);
      do {
        iVar16 = iVar17;
        if (*piVar28 <= iVar53) {
LAB_0c11ce02:
          iVar16 = iVar58 - iVar51;
          if (iVar42 == 0) goto LAB_0c11ce0c;
          break;
        }
        iVar17 = *piStack00000054;
        FUN_0c121d8c(unaff_r9,iVar42 < iVar17,iVar41);
        iVar54 = FUN_0c11f5f8(unaff_r9);
        if (iVar17 <= iVar42) goto LAB_0c11ce02;
        iVar41 = 1;
        iVar53 = iVar53 + iVar52;
        iVar51 = iVar51 + iVar52;
        iVar42 = iVar42 + 1;
        iVar17 = iVar16 - iVar52;
      } while (iVar54 + 8 < iVar52 + (iVar16 - iVar52));
      if ((int)in_stack_00000070 < 3) {
        in_stack_00000070 = (short *)0x3;
      }
      in_stack_00000070 = (short *)((int)in_stack_00000070 + -1);
LAB_0c11ce0c:
      *piStack00000054 = iVar53;
      uStack00000084 = uStack00000084 + 1;
      if (in_stack_0000005c != uStack00000084) goto code_r0x0c11ce1c;
    }
    else {
      *piStack00000054 = 0;
      uVar25 = uStack00000084 + 1;
      if (in_stack_0000005c != uVar25) {
        iVar23 = iVar23 + in_stack_000000b0 * 2 + uVar9 + uVar32 + uVar49;
        iVar58 = in_stack_0000005c - uVar25;
        if ((int)in_stack_0000005c <= (int)uVar25) {
          iVar58 = 1;
        }
        iVar52 = (int)((uVar50 + iVar23 + uVar40 + (in_stack_00000068 + uVar25) * 4 +
                       in_stack_0000009c) * 0x20000000) >> 0x1f;
        iVar41 = -iVar52;
        if ((5 < uStack000000e8 - uVar25) && ((int)uVar25 < (int)in_stack_0000005c)) {
          uVar49 = uVar25;
          if (iVar41 != 0) {
            *(undefined4 *)(iVar26 + uVar25 * 4) = 0;
            uVar49 = uStack00000084 + 2;
          }
          uVar9 = iVar58 + iVar52;
          uVar32 = 0;
          puVar18 = (undefined8 *)
                    (in_stack_0000009c + iVar23 + iVar39 + uVar50 + uVar40 + (uVar25 + iVar41) * 4);
          do {
            uVar32 = uVar32 + 1;
            *puVar18 = 0;
            puVar18 = puVar18 + 1;
          } while (uVar32 != uVar9 >> 1);
          uVar25 = uVar49 + (uVar9 & 0xfffffffe);
          if ((uVar9 & 0xfffffffe) == uVar9) goto LAB_0c11ce4c;
        }
        *(undefined4 *)(iVar26 + uVar25 * 4) = 0;
        if ((int)(uVar25 + 1) < (int)in_stack_0000005c) {
          iVar23 = uVar25 * 4 + iVar26;
          *(undefined4 *)(iVar23 + 4) = 0;
          if ((((int)(uVar25 + 2) < (int)in_stack_0000005c) &&
              (*(undefined4 *)(iVar23 + 8) = 0, (int)(uVar25 + 3) < (int)in_stack_0000005c)) &&
             ((*(undefined4 *)(iVar23 + 0xc) = 0, (int)(uVar25 + 4) < (int)in_stack_0000005c &&
              (*(undefined4 *)(iVar23 + 0x10) = 0, (int)(uVar25 + 5) < (int)in_stack_0000005c)))) {
            *(undefined4 *)(iVar23 + 0x14) = 0;
          }
        }
      }
    }
    goto LAB_0c11ce4c;
  }
  iVar51 = 0;
  iVar16 = iVar58;
LAB_0c11ce4c:
  if (in_stack_00000064 == 2) {
    if (in_stack_00000074 != 0) {
      iVar58 = 1;
      psVar13 = *(short **)(in_stack_00000088 + 0x18);
      iVar23 = 1;
      psVar3 = psVar13;
      do {
        sVar2 = *psVar3;
        psVar3 = psVar3 + 1;
        iVar52 = (int)sVar2 << (in_stack_00000074 & 0xff);
        iVar41 = (int)*psVar3 << (in_stack_00000074 & 0xff);
        if (iVar52 < iVar41) {
          psVar47 = (short *)(iVar38 + (iVar52 + 0x7fffffff) * 2);
          psVar55 = (short *)(iVar38 + (iVar52 + in_stack_00000080) * 2);
          do {
            psVar47 = psVar47 + 1;
            uVar9 = (uint)*psVar47;
            uVar49 = (uint)*psVar55;
            iVar17 = uVar9 + uVar49;
            iVar42 = uVar9 - uVar49;
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            if (iVar42 < 0) {
              iVar42 = -iVar42;
            }
            iVar52 = iVar52 + 1;
            iVar58 = iVar58 + iVar17 + iVar42;
            iVar23 = iVar23 + ((uVar49 ^ (int)uVar49 >> 0x1f) - ((int)uVar49 >> 0x1f) & 0xffff) +
                              ((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff);
            psVar55 = psVar55 + 1;
          } while (iVar52 != iVar41);
        }
      } while (psVar3 != psVar13 + 0xd);
      if (in_stack_00000074 == 1) {
        sVar2 = 5;
      }
      else {
        sVar2 = 0xd;
      }
      sVar14 = (short)((int)psVar13[0xd] << (in_stack_00000074 + 1 & 0xff));
      iVar23 = (int)((ulonglong)((longlong)iVar23 * (longlong)sVar14) >> 0x10) * 2;
      iVar58 = (int)((ulonglong)
                     ((longlong)((int)((ulonglong)((longlong)iVar58 * 0x5a82) >> 0x10) << 1) *
                     (longlong)(short)(sVar2 + sVar14)) >> 0x10);
      in_stack_00000184 = (uint)(iVar23 + iVar58 * -2 < 0 != SBORROW4(iVar23,iVar58 * 2));
    }
    uStack00000000 = *(int *)(in_stack_00000058 + 0xe0);
    uVar49 = FUN_0c1230a4((int)(short)(in_stack_00000148 / 1000),0x3c084624,0x3c0845f8,0x15);
    if ((int)uVar49 < (int)in_stack_00000060) {
      uVar49 = in_stack_00000060;
    }
    if ((int)in_stack_0000005c <= (int)uVar49) {
      uVar49 = in_stack_0000005c;
    }
    *(uint *)(in_stack_00000058 + 0xe0) = uVar49;
  }
  if (iVar54 + 0x2f < iVar16) {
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
        sVar14 = 0;
        psVar13 = *(short **)(in_stack_00000088 + 0x18);
        psVar3 = psVar13;
        do {
          sVar20 = *psVar3;
          psVar3 = psVar3 + 1;
          iVar54 = (int)*psVar3 - (int)sVar20 << (in_stack_00000074 & 0xff);
          iVar23 = (int)sVar20 << (in_stack_00000074 & 0xff);
          if (iVar54 < 1) {
            sVar20 = 0;
          }
          else {
            psVar30 = (short *)((iVar23 + in_stack_00000080) * 2 + iVar38);
            psVar47 = (short *)(iVar23 * 2 + -2 + iVar38);
            iVar23 = 0;
            psVar55 = psVar30;
            do {
              psVar8 = psVar55 + 1;
              psVar47 = psVar47 + 1;
              iVar23 = (int)*psVar47 * (int)*psVar55 + iVar23;
              psVar55 = psVar8;
            } while (psVar8 != psVar30 + iVar54);
            sVar20 = (short)(iVar23 >> 0x12);
          }
          sVar14 = sVar14 + sVar20;
        } while (psVar3 != psVar13 + 8);
        uVar49 = ((int)sVar14 << 0xd) >> 0x10;
        if ((int)uVar49 < 0) {
          uVar49 = -uVar49;
        }
        sVar14 = (short)uVar49;
        if (0x3ff < (uVar49 & 0xffff)) {
          sVar14 = 0x400;
        }
        uVar49 = (uint)sVar14;
        if (8 < *(int *)(in_stack_00000058 + 0xe0)) {
          do {
            sVar20 = *psVar3;
            psVar3 = psVar3 + 1;
            iVar54 = (int)*psVar3 - (int)sVar20 << (in_stack_00000074 & 0xff);
            iVar23 = (int)sVar20 << (in_stack_00000074 & 0xff);
            if (iVar54 < 1) {
              uVar9 = 0;
            }
            else {
              psVar30 = (short *)((iVar23 + in_stack_00000080) * 2 + iVar38);
              psVar47 = (short *)(iVar23 * 2 + -2 + iVar38);
              iVar23 = 0;
              psVar55 = psVar30;
              do {
                psVar8 = psVar55 + 1;
                psVar47 = psVar47 + 1;
                iVar23 = (int)*psVar47 * (int)*psVar55 + iVar23;
                psVar55 = psVar8;
              } while (psVar8 != psVar30 + iVar54);
              uVar9 = iVar23 >> 0x12;
              if ((int)uVar9 < 0) {
                uVar9 = -uVar9;
              }
              uVar9 = uVar9 & 0xffff;
            }
            if ((int)uVar9 <= (int)uVar49) {
              uVar49 = uVar9;
            }
            uVar49 = (uint)(short)uVar49;
          } while (psVar3 != psVar13 + *(int *)(in_stack_00000058 + 0xe0));
        }
        uVar1 = (ushort)((int)uVar49 >> 0x1f);
        sVar20 = ((ushort)uVar49 ^ uVar1) - uVar1;
        iVar23 = 0x100419 - (int)sVar14 * (int)sVar14;
        if (iVar23 == 0) {
          iVar23 = -0x7fff;
        }
        else {
          iVar54 = LZCOUNT(iVar23);
          uVar49 = 0x1fU - iVar54 & 0xffff;
          if (uVar49 < 0x10) {
            sVar14 = (short)(iVar23 << (0xf - uVar49 & 0xff));
          }
          else {
            sVar14 = (short)(iVar23 >> (0x10U - iVar54 & 0xff));
          }
          sVar14 = sVar14 + 0x4000;
          iVar23 = (int)(short)(((short)((short)((int)sVar14 *
                                                 (int)(short)((short)((int)sVar14 *
                                                                      (int)(short)((short)((int)
                                                  sVar14 * (int)(short)((short)(sVar14 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                4) + (0x12 - (short)iVar54) * 0x400);
        }
        iVar54 = 0x100419 - (int)sVar20 * (int)sVar20;
        iVar58 = iVar23 >> 1;
        if (iVar54 != 0) {
          iVar52 = LZCOUNT(iVar54);
          uVar49 = 0x1fU - iVar52 & 0xffff;
          if (uVar49 < 0x10) {
            sVar14 = (short)(iVar54 << (0xf - uVar49 & 0xff));
          }
          else {
            sVar14 = (short)(iVar54 >> (0x10U - iVar52 & 0xff));
          }
          sVar14 = sVar14 + 0x4000;
          if (iVar58 <= (short)(((short)((short)((int)sVar14 *
                                                 (int)(short)((short)((int)sVar14 *
                                                                      (int)(short)((short)((int)
                                                  sVar14 * (int)(short)((short)(sVar14 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                4) + (0x12 - (short)iVar52) * 0x400)) {
            iVar54 = 0x100419 - (int)sVar20 * (int)sVar20;
            if (iVar54 == 0) {
              iVar58 = -0x7fff;
            }
            else {
              iVar58 = LZCOUNT(iVar54);
              uVar49 = 0x1fU - iVar58 & 0xffff;
              if (uVar49 < 0x10) {
                sVar14 = (short)(iVar54 << (0xf - uVar49 & 0xff));
              }
              else {
                sVar14 = (short)(iVar54 >> (0x10U - iVar58 & 0xff));
              }
              sVar14 = sVar14 + 0x4000;
              iVar58 = (int)(short)(((short)((short)((int)sVar14 *
                                                     (int)(short)((short)((int)sVar14 *
                                                                          (int)(short)((short)((int)
                                                  sVar14 * (int)(short)((short)(sVar14 * -0x579 >>
                                                                               0xf) + 0x9f1) >> 0xf)
                                                  + -0x1461) >> 0xf) + 0x3d82) >> 0xf) + -0x1a89) >>
                                    4) + (0x12 - (short)iVar58) * 0x400);
            }
          }
        }
        iVar23 = (short)(iVar23 + -0x17fe >> 2) * 0x6000;
        sVar14 = (short)(iVar23 >> 0xf);
        if (iVar23 < -0x2000000) {
          sVar14 = -0x400;
        }
        sVar2 = sVar2 + sVar14;
        iVar23 = -(iVar58 + -0x17fe >> 3);
        iVar54 = *(short *)(in_stack_00000058 + 0xdc) + 0x40;
        if (iVar54 <= iVar23) {
          iVar23 = iVar54;
        }
        *(short *)(in_stack_00000058 + 0xdc) = (short)iVar23;
      }
      iVar54 = 0;
      iVar23 = 0;
      do {
        if (0 < (int)uStack000000e8) {
          iVar58 = *(int *)(in_stack_00000088 + 8) * iVar54;
          psVar3 = (short *)(in_stack_000000a0 + iVar58 * 2);
          do {
            psVar13 = psVar3 + 1;
            iVar23 = (int)*psVar3 *
                     ((int)psVar13 - (in_stack_000000a0 + in_stack_0000005c + iVar58 * 2)) + iVar23;
            psVar3 = psVar13;
          } while (psVar13 != (short *)(in_stack_000000a0 + (uStack000000e8 + iVar58) * 2));
        }
        iVar54 = iVar54 + 1;
      } while (iVar54 < (int)in_stack_00000064);
      iVar23 = iVar23 / (int)(uStack000000e8 * in_stack_00000064) + 0x400 >> 2;
      if (iVar23 < -0xc05) {
        sVar14 = -0x200;
      }
      else if (iVar23 < 0xc06) {
        sVar14 = (short)(iVar23 / 6);
      }
      else {
        sVar14 = 0x200;
      }
      uVar49 = (short)((sVar2 - ((short)((int)uStack00000178 >> 2) +
                                (short)(in_stack_00000144 >> 6) * 2)) - sVar14) + 0x80 >> 8;
      if (9 < (int)uVar49) {
        uVar49 = 10;
      }
      uVar49 = uVar49 & ~((int)uVar49 >> 0x1f);
    }
    else {
      uVar49 = 5;
      *(undefined2 *)(in_stack_00000058 + 0xdc) = 0;
    }
    FUN_0c121e44(unaff_r9,uVar49,0x3c0846e0,7);
    iVar54 = FUN_0c11f5f8(unaff_r9);
  }
  else {
    uVar49 = 5;
  }
  if (0 < in_stack_000000e4) {
    uVar9 = *(int *)(in_stack_00000088 + 0x1c) - in_stack_00000074;
    iVar23 = 0x4fb >> (in_stack_00000130 & 0xff);
    if (in_stack_00000098 <= iVar23) {
      iVar23 = in_stack_00000098;
    }
    if (in_stack_00000060 == 0) {
      iVar52 = in_stack_000000e4 + in_stack_00000160 * -8;
      iVar58 = *(int *)(in_stack_00000058 + 0x34);
      if (iVar58 != 0) {
        iVar52 = iVar52 + (*(int *)(in_stack_00000058 + 0xd0) >> (uVar9 & 0xff));
      }
      iVar16 = *(int *)(in_stack_00000088 + 0x18);
      iVar41 = *(int *)(in_stack_00000058 + 0x5c);
      if (*(int *)(in_stack_00000058 + 0x5c) == 0) {
        iVar41 = *(int *)(in_stack_00000088 + 8);
      }
      piStack00000054 = (int *)((int)*(short *)(iVar16 + iVar41 * 2) << (in_stack_00000074 & 0xff));
      iVar17 = iVar52;
      if (in_stack_00000064 == 2) {
        iVar42 = *(int *)(in_stack_00000058 + 0xe0);
        iVar17 = (int)piStack00000054;
        if (iVar42 < iVar41) {
          iVar41 = iVar42;
          iVar17 = (int)*(short *)(iVar16 + iVar42 * 2) << (in_stack_00000074 & 0xff);
        }
        piStack00000054 = (int *)((int)piStack00000054 + iVar17);
        sVar2 = *(short *)(in_stack_00000058 + 0xdc);
        if (0xff < sVar2) {
          sVar2 = 0x100;
        }
        sVar14 = (short)((int)*(short *)(iVar16 + iVar41 * 2) << (in_stack_00000074 & 0xff)) -
                 (short)iVar41;
        iVar41 = (int)((ulonglong)
                       ((longlong)iVar52 *
                       (longlong)(short)((sVar14 * 0x6666) / (int)(short)piStack00000054)) >> 0x10);
        iVar17 = iVar41 * 2;
        iVar42 = (int)(short)(sVar2 + -0x1a) * (int)(short)(sVar14 * 8) >> 8;
        if (iVar17 - iVar42 == 0 || iVar17 < iVar42) {
          iVar41 = iVar41 * -2;
        }
        else {
          iVar41 = -iVar42;
        }
        iVar17 = iVar52 + iVar41;
      }
      iVar17 = (in_stack_000000fc - (0x13 << (in_stack_00000074 & 0xff))) + iVar17;
      iVar17 = iVar17 + (int)((ulonglong)
                              ((longlong)iVar17 *
                              (longlong)(short)((short)in_stack_00000144 + -0x2d1)) >> 0x10) * 4;
      iVar41 = iVar17;
      if ((*(int *)(in_stack_00000058 + 0xe4) != 0) && (*(int *)(in_stack_00000058 + 0x40) == 0)) {
        iVar42 = iVar17 + ((int)(short)uStack00000170 * (int)(short)((int)piStack00000054 << 3) >>
                          10);
        if (iVar17 < 0) {
          iVar17 = iVar17 + 3;
        }
        iVar41 = iVar17 >> 2;
        if (iVar17 >> 2 < iVar42) {
          iVar41 = iVar42;
        }
      }
      iVar46 = (int)(short)((short)in_stack_00000064 *
                            (short)((int)*(short *)(iVar16 + (*(int *)(in_stack_00000088 + 8) +
                                                             0x7ffffffe) * 2) <<
                                   (in_stack_00000074 & 0xff)) * 8) * (int)(short)iVar46 >> 10;
      if (iVar46 < iVar41 >> 2) {
        iVar46 = iVar41 >> 2;
      }
      if (iVar46 <= iVar41) {
        iVar41 = iVar46;
      }
      if (*(int *)(in_stack_00000058 + 0xe4) == 0) {
        if (iVar58 != 0) {
          iVar41 = iVar52 + (int)((ulonglong)((longlong)(iVar41 - iVar52) * 0x55c3) >> 0x10) * 2;
        }
        if (in_stack_00000144 < 0xccd) {
          in_stack_00000148 = 96000 - in_stack_00000148;
          if (31999 < in_stack_00000148) {
            in_stack_00000148 = 32000;
          }
          iVar41 = iVar41 + (int)((ulonglong)
                                  ((longlong)iVar41 *
                                  (longlong)
                                  (short)((int)sStack00000174 *
                                          (int)(short)((short)((ushort)in_stack_00000148 &
                                                              ~(ushort)(in_stack_00000148 >> 0x1f))
                                                       * 0xd01 >> 0xf) >> 10)) >> 0x10) * 2;
        }
      }
      else if ((*(int *)(in_stack_00000058 + 0x40) != 0) && (iVar58 != 0)) {
        iVar41 = iVar52 + (int)((ulonglong)((longlong)(iVar41 - iVar52) * 0x55c3) >> 0x10) * 2;
      }
      iVar52 = iVar52 * 2;
      if (iVar41 < iVar52) {
        iVar52 = iVar41;
      }
      iVar46 = (iVar54 + iVar51 + 0x3f >> 6) + 2;
      if (in_stack_00000110 == 0) goto LAB_0c11d9e0;
LAB_0c11cf9e:
      iVar51 = 0x80;
      iVar54 = *(int *)(in_stack_00000058 + 0xd4);
      iVar46 = 0;
      in_stack_00000098 = 2;
      if (0x3c9 < iVar54) goto LAB_0c11da08;
LAB_0c11cfb6:
      *(int *)(in_stack_00000058 + 0xd4) = iVar54 + 1;
      sVar2 = FUN_0c121afc((iVar54 + 0x15) * 0x10000);
      iVar58 = *(int *)(in_stack_00000058 + 0x34);
    }
    else {
      uVar32 = in_stack_000000e4 + (in_stack_00000064 * 9 + 4) * -8;
      uVar32 = uVar32 & ~((int)uVar32 >> 0x1f);
      iVar58 = *(int *)(in_stack_00000058 + 0x34);
      if (iVar58 == 0) {
        iVar46 = *(int *)(in_stack_00000058 + 0xb4);
        if (99 < iVar46) goto LAB_0c11e0b0;
LAB_0c11d990:
        uVar32 = uVar32 + (0x60 >> (in_stack_00000130 & 0xff));
      }
      else {
        uVar32 = uVar32 + (*(int *)(in_stack_00000058 + 0xd0) >> (uVar9 & 0xff));
        iVar46 = *(int *)(in_stack_00000058 + 0xb4);
        if (iVar46 < 100) goto LAB_0c11d990;
LAB_0c11e0b0:
        if (iVar46 != 100) {
          uVar32 = uVar32 - (0x90 >> (in_stack_00000130 & 0xff));
        }
      }
      iVar52 = uVar32 + ((short)((short)in_stack_00000144 + -0x1000) * 400 >> 0xe);
      if ((0x2ccd < in_stack_00000144) && (iVar52 < 400)) {
        iVar52 = 400;
      }
      iVar41 = (iVar54 + iVar51 + 0x3f >> 6) + 2;
      iVar46 = in_stack_0000016c + iVar51 + 0x167 >> 6;
      if (iVar46 < iVar41) {
        iVar46 = iVar41;
      }
      if (in_stack_00000110 != 0) goto LAB_0c11cf9e;
LAB_0c11d9e0:
      in_stack_00000098 = iVar54 + iVar52 + 0x20 >> 6;
      if (in_stack_00000098 < iVar46) {
        in_stack_00000098 = iVar46;
      }
      if (iVar23 <= in_stack_00000098) {
        in_stack_00000098 = iVar23;
      }
      iVar46 = (iVar54 + iVar52) - in_stack_000000e4;
      iVar51 = in_stack_00000098 << 6;
      iVar54 = *(int *)(in_stack_00000058 + 0xd4);
      if (iVar54 < 0x3ca) goto LAB_0c11cfb6;
LAB_0c11da08:
      sVar2 = 0x21;
    }
    if (iVar58 != 0) {
      iVar54 = *(int *)(in_stack_00000058 + 0xcc) +
               (int)((ulonglong)
                     ((longlong)
                      (((iVar46 << (uVar9 & 0xff)) - *(int *)(in_stack_00000058 + 0xd0)) -
                      *(int *)(in_stack_00000058 + 0xcc)) * (longlong)sVar2) >> 0x10) * 2;
      *(int *)(in_stack_00000058 + 0xcc) = iVar54;
      *(int *)(in_stack_00000058 + 0xd0) = -iVar54;
      iVar54 = (iVar51 - in_stack_000000e4) + *(int *)(in_stack_00000058 + 200);
      *(int *)(in_stack_00000058 + 200) = iVar54;
      if (iVar54 < 0) {
        if (in_stack_00000110 == 0) {
          in_stack_00000098 = in_stack_00000098 + (-iVar54 >> 6);
        }
        *(undefined4 *)(in_stack_00000058 + 200) = 0;
      }
    }
    if (iVar23 <= in_stack_00000098) {
      in_stack_00000098 = iVar23;
    }
    FUN_0c1220d4(unaff_r9,in_stack_00000098);
    in_stack_000000ac = in_stack_00000098 << 3;
  }
  iVar54 = iVar39 + (-iVar57 & 3U) + iVar57;
  iVar57 = (-iVar57 & 3U) + iVar57;
  iVar54 = iVar39 + (-iVar54 & 3U) + iVar54;
  uVar9 = FUN_0c11f5f8(unaff_r9);
  iVar23 = ~uVar9 + in_stack_00000098 * 0x40;
  if (in_stack_00000094 == 0) {
    bVar59 = false;
  }
  else if (((int)in_stack_00000074 < 2) ||
          ((int)(iVar23 + (in_stack_00000074 + 2) * -8) < 0 !=
           SBORROW4(iVar23,(in_stack_00000074 + 2) * 8))) {
    bVar59 = false;
  }
  else {
    bVar59 = true;
  }
  puStack00000014 = &stack0x000001bc;
  piStack0000000c = (int *)&stack0x00000184;
  uStack00000008 = in_stack_00000058 + 0xe0;
  uStack00000000 = iVar56;
  psStack00000004 = (short *)uVar49;
  iVar23 = FUN_0c11a724(in_stack_00000088,in_stack_00000060,in_stack_0000005c,iVar26);
  iVar56 = *(int *)(in_stack_00000058 + 0x5c);
  if (iVar56 != 0) {
    iVar26 = iVar56 + -1;
    if (iVar56 + -1 < iVar23) {
      iVar26 = iVar23;
    }
    iVar23 = iVar26;
    if (iVar56 + 1 <= iVar26) {
      iVar23 = iVar56 + 1;
    }
  }
  *(int *)(in_stack_00000058 + 0x5c) = iVar23;
  piStack0000000c = (int *)in_stack_00000064;
  uStack00000000 = uVar24;
  psStack00000004 = (short *)iVar57;
  FUN_0c121110(in_stack_00000088,in_stack_00000060,in_stack_0000005c,in_stack_000000a8);
  if (in_stack_00000064 == 2) {
    psStack00000004 = (short *)(iVar38 + in_stack_00000080 * 2);
  }
  else {
    psStack00000004 = (short *)0x0;
  }
  piStack0000000c = in_stack_000000a4;
  puStack00000014 = (undefined4 *)in_stack_000000b4;
  uStack00000000 = iVar38;
  uStack00000008 = iVar54 + iVar39 + (-iVar54 & 3U);
  FUN_0c12465c(1,in_stack_00000088,in_stack_00000060,in_stack_0000005c);
  if (bVar59) {
    FUN_0c121fd8(unaff_r9,*(int *)(in_stack_00000058 + 0x74) < 2,1);
  }
  puStack00000014 = (undefined4 *)in_stack_00000064;
  piStack0000000c =
       (int *)(in_stack_000000ac -
              (*(int *)(unaff_r9 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(unaff_r9 + 0x1c)))));
  uStack00000000 = uVar24;
  psStack00000004 = (short *)iVar57;
  uStack00000008 = (-iVar54 & 3U) + iVar54;
  FUN_0c1211cc(in_stack_00000088,in_stack_00000060,in_stack_0000005c,in_stack_000000a8);
  func_0x0c196144(in_stack_0000010c,0,in_stack_000000c0);
  if ((int)in_stack_00000060 < (int)in_stack_0000005c) {
    iVar38 = 0;
    iVar23 = iVar10;
    do {
      psVar3 = (short *)(uVar24 + iVar23);
      psVar13 = (short *)(in_stack_0000010c + iVar23);
      uVar49 = in_stack_00000060;
      do {
        sVar2 = *psVar3;
        uVar49 = uVar49 + 1;
        if (0x3fff < sVar2) {
          sVar2 = 0x4000;
        }
        if (sVar2 < -0x4000) {
          sVar2 = -0x4000;
        }
        *psVar13 = sVar2;
        psVar3 = psVar3 + 1;
        psVar13 = psVar13 + 1;
      } while (in_stack_0000005c != uVar49);
      iVar38 = iVar38 + 1;
      iVar23 = iVar23 + iStack0000008c;
    } while (iVar38 < (int)in_stack_00000064);
  }
  if ((in_stack_00000110 != 0) && (0 < (int)in_stack_000000cc)) {
    if (in_stack_000000cc - 1 < 3) {
      uVar49 = 0;
    }
    else {
      puVar29 = (undefined4 *)(in_stack_00000058 + (in_stack_00000118 + 0x3b) * 4);
      puVar4 = puVar29;
      do {
        puVar36 = puVar4 + 1;
        *puVar4 = 0x90009000;
        puVar4 = puVar36;
      } while (puVar36 != puVar29 + (in_stack_000000cc >> 1));
      uVar49 = in_stack_000000cc & 0xfffffffe;
      if (-1 < (int)(in_stack_000000cc << 0x1f)) goto LAB_0c11d26a;
    }
    in_stack_000000a8[uVar49] = -0x7000;
    if (((int)(uVar49 + 1) < (int)in_stack_000000cc) &&
       (in_stack_000000a8[uVar49 + 1] = -0x7000, (int)(uVar49 + 2) < (int)in_stack_000000cc)) {
      in_stack_000000a8[uVar49 + 2] = -0x7000;
    }
  }
LAB_0c11d26a:
  *(undefined4 *)(in_stack_00000058 + 0x68) = in_stack_0000012c;
  *(undefined4 *)(in_stack_00000058 + 0x70) = in_stack_00000090;
  *(undefined2 *)(in_stack_00000058 + 0x6c) = in_stack_00000138;
  if ((in_stack_0000006c == 2) && (in_stack_00000064 == 1)) {
    func_0x0c196304((int)in_stack_000000a8 + iStack0000008c,in_stack_000000a8);
  }
  if (in_stack_00000094 == 0) {
    func_0x0c196304(in_stack_000000f4,in_stack_00000104,in_stack_000000c0);
    func_0x0c196304(in_stack_00000104,in_stack_000000a8,in_stack_000000c0);
  }
  else if (0 < in_stack_000000dc) {
    psVar3 = in_stack_000000a8 + -1;
    psVar13 = (short *)(in_stack_00000104 + -2);
    do {
      psVar3 = psVar3 + 1;
      psVar13 = psVar13 + 1;
      sVar2 = *psVar3;
      if (*psVar13 <= *psVar3) {
        sVar2 = *psVar13;
      }
      *psVar13 = sVar2;
    } while (psVar3 != (short *)(in_stack_000000c0 + -2 + (int)in_stack_000000a8));
  }
  uVar9 = in_stack_00000068 - in_stack_0000005c;
  iVar23 = in_stack_000000dc + in_stack_00000118 * 2;
  iVar56 = 0;
  iVar54 = in_stack_000000c0 + iVar23 * 2;
  iVar23 = in_stack_000000c0 + in_stack_00000058 + iVar23 * 2 + 0xec;
  iVar38 = in_stack_00000100 + in_stack_00000058 + 0xec;
  in_stack_00000100 = in_stack_00000100 + 0xee;
  in_stack_00000074 = -2;
  uVar32 = in_stack_00000060 - 1;
  uVar49 = uVar9 - 1;
  iVar39 = 0;
  in_stack_00000070 =
       (short *)((in_stack_0000005c + 0x76 + in_stack_000000dc + in_stack_00000118 * 2) * 2);
  in_stack_00000064 = (in_stack_000000dc + 0x76 + in_stack_00000118 * 2) * 2;
  uStack00000078 = 0;
  do {
    if (0 < (int)in_stack_00000060) {
      uVar24 = in_stack_00000100 + iVar56;
      bVar59 = in_stack_00000064 <= uVar24;
      bVar60 = uVar24 != in_stack_00000064;
      if (bVar60) {
        bVar59 = 8 < uVar32;
      }
      if (bVar59 && (bVar60 && uVar32 != 9)) {
        uVar24 = 1;
      }
      if (!bVar59 || (!bVar60 || uVar32 == 9)) {
        uVar24 = 0;
      }
      if (in_stack_00000064 - (iVar54 + iVar56) == 0xee) {
        uVar24 = 0;
      }
      else {
        uVar24 = uVar24 & 1;
      }
      if ((uVar24 == 0) || (iVar54 - in_stack_00000100 == -0xec)) {
        puVar48 = (undefined2 *)(in_stack_000000f4 + in_stack_00000074);
        puVar43 = (undefined2 *)(in_stack_00000074 + in_stack_00000104);
        puVar6 = (undefined2 *)((int)in_stack_000000a8 + iVar56);
        do {
          puVar7 = puVar6 + 1;
          *puVar6 = 0;
          puVar48 = puVar48 + 1;
          *puVar48 = 0x9000;
          puVar43 = puVar43 + 1;
          *puVar43 = 0x9000;
          puVar6 = puVar7;
        } while ((undefined2 *)((int)in_stack_000000a8 + iVar33 + iVar10 + in_stack_0000005c * -2)
                 != puVar7);
      }
      else {
        puVar4 = (undefined4 *)(in_stack_00000058 + in_stack_00000064);
        puVar29 = (undefined4 *)(iVar38 + iVar56);
        puVar36 = (undefined4 *)(iVar23 + iVar56);
        do {
          *puVar29 = 0;
          *puVar36 = 0x90009000;
          puVar5 = puVar4 + 1;
          *puVar4 = 0x90009000;
          puVar4 = puVar5;
          puVar29 = puVar29 + 1;
          puVar36 = puVar36 + 1;
        } while (puVar5 != (undefined4 *)(in_stack_00000058 + in_stack_00000064) +
                           (in_stack_00000060 >> 1));
        if ((in_stack_00000060 & 0xfffffffe) != in_stack_00000060) {
          iVar26 = iVar39 + (in_stack_00000060 & 0xfffffffe);
          in_stack_000000a8[iVar26] = 0;
          *(undefined2 *)(in_stack_000000f4 + iVar26 * 2) = 0x9000;
          *(undefined2 *)(in_stack_00000104 + iVar26 * 2) = 0x9000;
        }
      }
    }
    if ((int)in_stack_0000005c < (int)in_stack_00000068) {
      uVar24 = in_stack_00000100 + iVar33;
      bVar59 = in_stack_00000070 <= uVar24;
      bVar60 = (short *)uVar24 != in_stack_00000070;
      if (bVar60) {
        bVar59 = 8 < uVar49;
      }
      if (bVar59 && (bVar60 && uVar49 != 9)) {
        uVar24 = 1;
      }
      if (!bVar59 || (!bVar60 || uVar49 == 9)) {
        uVar24 = 0;
      }
      if ((int)in_stack_00000070 - (iVar54 + iVar33) == 0xee) {
        uVar24 = 0;
      }
      else {
        uVar24 = uVar24 & 1;
      }
      if ((uVar24 == 0) || (iVar54 - in_stack_00000100 == -0xec)) {
        uVar24 = in_stack_0000005c;
        puVar48 = (undefined2 *)(in_stack_00000104 + iVar33);
        puVar43 = (undefined2 *)(in_stack_000000f4 + iVar33);
        puVar6 = (undefined2 *)((int)in_stack_000000a8 + iVar33);
        do {
          uVar24 = uVar24 + 1;
          *puVar6 = 0;
          *puVar43 = 0x9000;
          *puVar48 = 0x9000;
          puVar48 = puVar48 + 1;
          puVar43 = puVar43 + 1;
          puVar6 = puVar6 + 1;
        } while (in_stack_00000068 != uVar24);
      }
      else {
        uVar24 = 0;
        puVar4 = (undefined4 *)(iVar38 + iVar33);
        puVar29 = (undefined4 *)(iVar23 + iVar33);
        puVar36 = (undefined4 *)(in_stack_00000058 + (int)in_stack_00000070);
        do {
          uVar24 = uVar24 + 1;
          *puVar4 = 0;
          *puVar29 = 0x90009000;
          *puVar36 = 0x90009000;
          puVar4 = puVar4 + 1;
          puVar29 = puVar29 + 1;
          puVar36 = puVar36 + 1;
        } while (uVar24 != uVar9 >> 1);
        if ((uVar9 & 0xfffffffe) != uVar9) {
          iVar26 = iVar39 + in_stack_0000005c + (uVar9 & 0xfffffffe);
          in_stack_000000a8[iVar26] = 0;
          *(undefined2 *)(in_stack_000000f4 + iVar26 * 2) = 0x9000;
          *(undefined2 *)(in_stack_00000104 + iVar26 * 2) = 0x9000;
        }
      }
    }
    iVar39 = iVar39 + in_stack_00000068;
    in_stack_00000070 = (short *)((int)in_stack_00000070 + iStack0000008c);
    in_stack_00000064 = in_stack_00000064 + iStack0000008c;
    in_stack_00000074 = in_stack_00000074 + iStack0000008c;
    iVar56 = iVar56 + iStack0000008c;
    iVar33 = iVar33 + iStack0000008c;
    uStack00000078 = uStack00000078 + 1;
  } while ((int)uStack00000078 < in_stack_0000006c);
  if (in_stack_000000b8 != 0) {
    in_stack_000000b8 = *(int *)(in_stack_00000058 + 0x74) + 1;
  }
  *(undefined4 *)(in_stack_00000058 + 0x4c) = *(undefined4 *)(unaff_r9 + 0x1c);
  *(uint *)(in_stack_00000058 + 0x74) = in_stack_000000b8;
  FUN_0c1220f0(unaff_r9);
  if (*(int *)(unaff_r9 + 0x2c) != 0) {
    in_stack_00000098 = -3;
  }
  return in_stack_00000098;
LAB_0c11eb7c:
  *(uint *)(iVar26 + uVar25 * 4) = uVar34 * 0x40 - iVar57;
  in_stack_000000fc = uVar34 << 6;
LAB_0c11cd10:
  if (*(int *)(in_stack_00000058 + 0x40) != 0) {
    in_stack_000000e0 = 8;
LAB_0c11cd18:
    *(int *)(iVar54 + uVar40) = in_stack_000000e0;
  }
  goto LAB_0c11cd1e;
code_r0x0c11ce1c:
  piVar28 = piVar28 + 1;
  piStack00000054 = piStack00000054 + 1;
  goto LAB_0c11cd78;
}


