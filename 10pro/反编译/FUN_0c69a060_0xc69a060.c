// FUN_0c69a060 @ 0xc69a060  (thumb)

void FUN_0c69a060(undefined4 param_1,undefined4 param_2,short *param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short *psVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  short *psVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  short *psVar22;
  short *psVar23;
  float *unaff_r8;
  int iVar25;
  short *psVar26;
  float *pfVar27;
  float *unaff_r11;
  uint uVar28;
  float *in_r12;
  uint uVar29;
  short *psVar30;
  float *in_lr;
  short *psVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float in_s14;
  float in_s15;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float *pfStack00000004;
  int iStack0000000c;
  int iStack00000010;
  short *psStack00000014;
  short *in_stack_00000018;
  int in_stack_0000001c;
  short *psStack00000020;
  short *psStack00000024;
  int iStack00000028;
  short *psStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  uint in_stack_00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  float *in_stack_00000074;
  float *in_stack_00000078;
  float *in_stack_0000007c;
  float *in_stack_00000080;
  int in_stack_00000084;
  short *psVar24;
  
code_r0x0c69a060:
  iVar5 = (int)param_3[2];
  iStack00000028 = param_4 + 1;
  if (iVar5 <= iStack00000028) {
LAB_0c69a070:
    in_stack_0000005c = in_stack_0000005c + 4;
    pfVar27 = unaff_r11;
    pfVar21 = in_r12;
    pfVar20 = in_lr;
    pfVar6 = unaff_r8;
    if ((int)in_stack_00000060 <= in_stack_0000005c) {
      iVar13 = (in_stack_00000060 - 1 >> 2) + 1;
      in_stack_00000074 = in_stack_00000074 + iVar13 * 4;
      pfVar20 = in_stack_00000078 + iVar13 * 4;
      pfVar21 = in_stack_0000007c + iVar13 * 4;
      pfVar27 = in_stack_00000080 + iVar13 * 4;
      iVar13 = iVar13 * 4;
      uVar14 = (uint)*in_stack_00000018;
      do {
        if (iVar13 < (int)uVar14) {
          do {
            iVar15 = iVar13 * iVar5;
            *in_stack_00000074 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar13 * 4);
            *pfVar20 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar13 * 4);
            *pfVar21 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar13 * 4);
            *pfVar27 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar13 * 4);
            iVar5 = (int)in_stack_00000018[2];
            if (0 < iVar5) {
              iStack00000010 = 0;
              do {
                iVar16 = iStack00000010 * in_stack_00000018[5];
                iVar10 = iVar16 + in_stack_0000003c;
                iVar7 = iVar16 + in_stack_00000040;
                iVar5 = iVar16 + in_stack_00000044;
                iVar16 = iVar16 + in_stack_00000038;
                if (iVar16 < 0) {
                  bVar32 = false;
                  bVar1 = false;
                  if (iVar10 < 0) goto LAB_0c69a3ec;
LAB_0c69a144:
                  bVar32 = bVar1;
                  bVar1 = iVar10 < in_stack_0000001c;
                  bVar2 = bVar1;
                  if (-1 < iVar7) goto LAB_0c69a154;
LAB_0c69a3f6:
                  bVar2 = false;
                  bVar3 = false;
                  if (iVar5 < 0) goto LAB_0c69a400;
LAB_0c69a164:
                  bVar2 = bVar3;
                  bVar3 = iVar5 < in_stack_0000001c;
                }
                else {
                  bVar32 = iVar16 < in_stack_0000001c;
                  bVar1 = bVar32;
                  if (-1 < iVar10) goto LAB_0c69a144;
LAB_0c69a3ec:
                  bVar1 = false;
                  bVar2 = false;
                  if (iVar7 < 0) goto LAB_0c69a3f6;
LAB_0c69a154:
                  bVar1 = bVar2;
                  bVar2 = iVar7 < in_stack_0000001c;
                  bVar3 = bVar2;
                  if (-1 < iVar5) goto LAB_0c69a164;
LAB_0c69a400:
                  bVar3 = false;
                }
                uVar29 = (uint)in_stack_00000018[1];
                pfVar17 = (float *)(in_stack_00000034 + iVar16 * uVar29 * 4);
                pfVar11 = (float *)(in_stack_00000034 + iVar10 * uVar29 * 4);
                pfVar8 = (float *)(in_stack_00000034 + iVar7 * uVar29 * 4);
                pfVar6 = (float *)(in_stack_00000034 + iVar5 * uVar29 * 4);
                iStack0000000c =
                     *(int *)(in_stack_00000030 + 8) + uVar29 * (iStack00000010 + iVar15) * 2;
                uVar14 = (uVar29 << 0xe) >> 0x10;
                if (uVar14 != 0) {
                  iVar5 = iStack0000000c + 8;
                  do {
                    fVar38 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -8) * in_s15;
                    psVar30 = (short *)(iVar5 + -2);
                    fVar40 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -6) * in_s15;
                    fVar42 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -4) * in_s15;
                    iVar5 = iVar5 + 8;
                    fVar44 = in_s14 + (float)(longlong)(int)*psVar30 * in_s15;
                    if (bVar32) {
                      fVar46 = *in_stack_00000074 + *pfVar17 * fVar38;
                      *in_stack_00000074 = fVar46;
                      fVar46 = fVar46 + pfVar17[1] * fVar40;
                      *in_stack_00000074 = fVar46;
                      fVar46 = fVar46 + pfVar17[2] * fVar42;
                      *in_stack_00000074 = fVar46;
                      *in_stack_00000074 = fVar46 + pfVar17[3] * fVar44;
                      pfVar17 = pfVar17 + 4;
                    }
                    if (bVar1) {
                      fVar46 = *pfVar20 + *pfVar11 * fVar38;
                      *pfVar20 = fVar46;
                      fVar46 = fVar46 + pfVar11[1] * fVar40;
                      *pfVar20 = fVar46;
                      fVar46 = fVar46 + pfVar11[2] * fVar42;
                      *pfVar20 = fVar46;
                      *pfVar20 = fVar46 + pfVar11[3] * fVar44;
                      pfVar11 = pfVar11 + 4;
                    }
                    if (bVar2) {
                      fVar46 = *pfVar21 + *pfVar8 * fVar38;
                      *pfVar21 = fVar46;
                      fVar46 = fVar46 + pfVar8[1] * fVar40;
                      *pfVar21 = fVar46;
                      fVar46 = fVar46 + pfVar8[2] * fVar42;
                      *pfVar21 = fVar46;
                      *pfVar21 = fVar46 + pfVar8[3] * fVar44;
                      pfVar8 = pfVar8 + 4;
                    }
                    if (bVar3) {
                      fVar38 = *pfVar27 + *pfVar6 * fVar38;
                      *pfVar27 = fVar38;
                      fVar38 = fVar38 + pfVar6[1] * fVar40;
                      *pfVar27 = fVar38;
                      fVar38 = fVar38 + pfVar6[2] * fVar42;
                      *pfVar27 = fVar38;
                      *pfVar27 = fVar38 + pfVar6[3] * fVar44;
                      pfVar6 = pfVar6 + 4;
                    }
                  } while (iStack0000000c + (uVar14 - 1 & 0xffff) * 8 + 0x10 != iVar5);
                  iStack0000000c = iStack0000000c + uVar14 * 8;
                  uVar29 = (uint)in_stack_00000018[1];
                }
                if ((uVar29 & 3) != 0) {
                  psVar30 = (short *)(iStack0000000c + -2);
                  do {
                    psVar30 = psVar30 + 1;
                    fVar38 = in_s14 + (float)(longlong)(int)*psVar30 * in_s15;
                    if (bVar32) {
                      fVar40 = *pfVar17;
                      pfVar17 = pfVar17 + 1;
                      *in_stack_00000074 = *in_stack_00000074 + fVar40 * fVar38;
                    }
                    if (bVar1) {
                      fVar40 = *pfVar11;
                      pfVar11 = pfVar11 + 1;
                      *pfVar20 = *pfVar20 + fVar40 * fVar38;
                    }
                    if (bVar2) {
                      fVar40 = *pfVar8;
                      pfVar8 = pfVar8 + 1;
                      *pfVar21 = *pfVar21 + fVar40 * fVar38;
                    }
                    if (bVar3) {
                      fVar40 = *pfVar6;
                      pfVar6 = pfVar6 + 1;
                      *pfVar27 = *pfVar27 + fVar40 * fVar38;
                    }
                  } while ((short *)(iStack0000000c + ((uVar29 & 3) - 1 & 0xffff) * 2) != psVar30);
                }
                iVar5 = (int)in_stack_00000018[2];
                iStack00000010 = iStack00000010 + 1;
              } while (iStack00000010 < iVar5);
            }
            iVar13 = iVar13 + 1;
            uVar14 = (uint)*in_stack_00000018;
            pfVar20 = pfVar20 + 1;
            pfVar27 = pfVar27 + 1;
            pfVar21 = pfVar21 + 1;
            in_stack_00000074 = in_stack_00000074 + 1;
          } while (iVar13 < (int)uVar14);
        }
        iVar13 = in_stack_00000068 + 4;
        if (in_stack_00000064 <= iVar13) {
          pfVar27 = (float *)(in_stack_00000084 + uVar14 * in_stack_00000064 * 4);
          if (in_stack_00000070 <= in_stack_00000064) {
            return;
          }
          goto LAB_0c69a44e;
        }
        iVar15 = (int)in_stack_00000018[3];
        in_stack_00000040 = (int)in_stack_00000018[4];
        in_stack_00000038 = iVar13 * iVar15 - in_stack_00000040;
        in_stack_0000003c = (iVar13 * iVar15 + iVar15) - in_stack_00000040;
        in_stack_00000044 = (in_stack_00000068 + 7) * iVar15 - in_stack_00000040;
        pfVar27 = (float *)(in_stack_00000084 + uVar14 * (in_stack_00000068 + 7) * 4);
        in_stack_00000074 = (float *)(in_stack_00000084 + iVar13 * uVar14 * 4);
        in_stack_00000060 = uVar14 & 0xfffffffc;
        in_stack_00000040 = (in_stack_00000068 + 6) * iVar15 - in_stack_00000040;
        pfVar21 = (float *)(in_stack_00000084 + uVar14 * (in_stack_00000068 + 6) * 4);
        pfVar20 = (float *)(in_stack_00000084 + (iVar13 * uVar14 + uVar14) * 4);
        in_stack_00000068 = iVar13;
        if (0 < (int)in_stack_00000060) goto code_r0x0c6997ce;
        iVar13 = 0;
      } while( true );
    }
    goto LAB_0c6997f2;
  }
  goto LAB_0c6998d0;
LAB_0c69a44e:
  uVar29 = uVar14 & 0xfffffffc;
  iVar13 = in_stack_00000064 * in_stack_00000018[3] - (int)in_stack_00000018[4];
  if ((int)uVar29 < 1) {
    iVar15 = 0;
  }
  else {
    iVar7 = 0;
    iVar15 = 0;
    pfVar21 = pfVar27;
    do {
      *pfVar21 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7);
      iVar10 = iVar5 * (iVar15 + 2);
      iVar16 = iVar5 * (iVar15 + 3);
      iVar18 = iVar15 * iVar5;
      iVar19 = iVar15 * iVar5 + iVar5;
      pfVar21[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7 + 4);
      pfVar21[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7 + 8);
      pfVar21[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7 + 0xc);
      iVar5 = (int)in_stack_00000018[2];
      if (0 < iVar5) {
        iVar25 = 0;
        do {
          while ((iVar12 = iVar25 * in_stack_00000018[5] + iVar13, -1 < iVar12 &&
                 (iVar12 < in_stack_0000001c))) {
            uVar14 = (uint)in_stack_00000018[1];
            pfVar20 = (float *)(in_stack_00000034 + uVar14 * iVar12 * 4);
            iVar5 = *(int *)(in_stack_00000030 + 8);
            uVar28 = (uVar14 << 0xe) >> 0x10;
            psVar22 = (short *)(iVar5 + uVar14 * (iVar18 + iVar25) * 2);
            psVar26 = (short *)(iVar5 + uVar14 * (iVar19 + iVar25) * 2);
            psVar31 = (short *)(iVar5 + uVar14 * (iVar10 + iVar25) * 2);
            psVar30 = (short *)(iVar5 + uVar14 * (iVar16 + iVar25) * 2);
            if (uVar28 != 0) {
              fVar38 = *pfVar21;
              fVar40 = pfVar21[1];
              fVar42 = pfVar21[2];
              fVar44 = pfVar21[3];
              psVar9 = psVar22 + 4;
              psVar23 = psVar30;
              pfVar6 = pfVar20;
              psVar24 = psVar31;
              psVar4 = psVar26;
              do {
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)psVar9[-4] * in_s15) * *pfVar6;
                *pfVar21 = fVar38;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)*psVar4 * in_s15) * *pfVar6;
                pfVar21[1] = fVar40;
                fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)*psVar24 * in_s15) * *pfVar6;
                pfVar21[2] = fVar42;
                fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)*psVar23 * in_s15) * *pfVar6;
                pfVar21[3] = fVar44;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)psVar9[-3] * in_s15) * pfVar6[1];
                *pfVar21 = fVar38;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)psVar4[1] * in_s15) * pfVar6[1];
                pfVar21[1] = fVar40;
                fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)psVar24[1] * in_s15) * pfVar6[1];
                pfVar21[2] = fVar42;
                fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)psVar23[1] * in_s15) * pfVar6[1];
                pfVar21[3] = fVar44;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)psVar9[-2] * in_s15) * pfVar6[2];
                *pfVar21 = fVar38;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)psVar4[2] * in_s15) * pfVar6[2];
                pfVar21[1] = fVar40;
                fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)psVar24[2] * in_s15) * pfVar6[2];
                pfVar21[2] = fVar42;
                fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)psVar23[2] * in_s15) * pfVar6[2];
                pfVar21[3] = fVar44;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)psVar9[-1] * in_s15) * pfVar6[3];
                *pfVar21 = fVar38;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)psVar4[3] * in_s15) * pfVar6[3];
                pfVar21[1] = fVar40;
                fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)psVar24[3] * in_s15) * pfVar6[3];
                pfVar21[2] = fVar42;
                fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)psVar23[3] * in_s15) * pfVar6[3];
                psVar9 = psVar9 + 4;
                pfVar21[3] = fVar44;
                psVar23 = psVar23 + 4;
                pfVar6 = pfVar6 + 4;
                psVar24 = psVar24 + 4;
                psVar4 = psVar4 + 4;
              } while (psVar22 + (uVar28 - 1 & 0xffff) * 4 + 8 != psVar9);
              uVar14 = (uint)in_stack_00000018[1];
              psVar22 = psVar22 + uVar28 * 4;
              psVar31 = psVar31 + uVar28 * 4;
              psVar26 = psVar26 + uVar28 * 4;
              psVar30 = psVar30 + uVar28 * 4;
              pfVar20 = pfVar20 + uVar28 * 4;
            }
            if ((uVar14 & 3) != 0) {
              fVar38 = *pfVar21;
              fVar40 = pfVar21[1];
              fVar42 = pfVar21[2];
              fVar44 = pfVar21[3];
              psVar23 = psVar22;
              do {
                psVar24 = psVar23 + 1;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)*psVar23 * in_s15) * *pfVar20;
                *pfVar21 = fVar38;
                fVar40 = fVar40 + (in_s14 + (float)(longlong)(int)*psVar26 * in_s15) * *pfVar20;
                pfVar21[1] = fVar40;
                fVar42 = fVar42 + (in_s14 + (float)(longlong)(int)*psVar31 * in_s15) * *pfVar20;
                pfVar21[2] = fVar42;
                fVar44 = fVar44 + (in_s14 + (float)(longlong)(int)*psVar30 * in_s15) * *pfVar20;
                pfVar21[3] = fVar44;
                pfVar20 = pfVar20 + 1;
                psVar23 = psVar24;
                psVar30 = psVar30 + 1;
                psVar26 = psVar26 + 1;
                psVar31 = psVar31 + 1;
              } while (psVar24 != psVar22 + (uVar14 & 3));
            }
            iVar25 = iVar25 + 1;
            iVar5 = (int)in_stack_00000018[2];
            if (iVar5 <= iVar25) goto LAB_0c69a86c;
          }
          iVar25 = iVar25 + 1;
        } while (iVar25 < iVar5);
      }
LAB_0c69a86c:
      iVar15 = iVar15 + 4;
      iVar7 = iVar7 + 0x10;
      pfVar21 = pfVar21 + 4;
    } while (iVar15 < (int)uVar29);
    iVar15 = (uVar29 - 1 >> 2) + 1;
    uVar14 = (uint)*in_stack_00000018;
    pfVar27 = pfVar27 + iVar15 * 4;
    iVar15 = iVar15 * 4;
  }
  pfVar21 = pfVar27;
  if (iVar15 < (int)uVar14) {
    do {
      iVar7 = iVar15 * iVar5;
      pfVar21 = pfVar27 + 1;
      *pfVar27 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15 * 4);
      iVar5 = (int)in_stack_00000018[2];
      if (0 < iVar5) {
        iVar10 = 0;
        do {
          while ((iVar16 = iVar10 * in_stack_00000018[5] + iVar13, -1 < iVar16 &&
                 (iVar16 < in_stack_0000001c))) {
            uVar14 = (uint)in_stack_00000018[1];
            pfVar20 = (float *)(in_stack_00000034 + uVar14 * iVar16 * 4);
            uVar29 = (uVar14 << 0xe) >> 0x10;
            psVar30 = (short *)(*(int *)(in_stack_00000030 + 8) + uVar14 * (iVar10 + iVar7) * 2);
            if (uVar29 != 0) {
              fVar38 = *pfVar27;
              psVar26 = psVar30 + 4;
              pfVar6 = pfVar20;
              do {
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)psVar26[-4] * in_s15) * *pfVar6;
                *pfVar27 = fVar38;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)psVar26[-3] * in_s15) * pfVar6[1];
                *pfVar27 = fVar38;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)psVar26[-2] * in_s15) * pfVar6[2];
                *pfVar27 = fVar38;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)psVar26[-1] * in_s15) * pfVar6[3];
                psVar26 = psVar26 + 4;
                *pfVar27 = fVar38;
                pfVar6 = pfVar6 + 4;
              } while (psVar30 + (uVar29 - 1 & 0xffff) * 4 + 8 != psVar26);
              uVar14 = (uint)in_stack_00000018[1];
              psVar30 = psVar30 + uVar29 * 4;
              pfVar20 = pfVar20 + uVar29 * 4;
            }
            if ((uVar14 & 3) != 0) {
              fVar38 = *pfVar27;
              pfVar6 = pfVar20 + (uVar14 & 3);
              do {
                fVar40 = *pfVar20;
                pfVar20 = pfVar20 + 1;
                fVar38 = fVar38 + (in_s14 + (float)(longlong)(int)*psVar30 * in_s15) * fVar40;
                *pfVar27 = fVar38;
                psVar30 = psVar30 + 1;
              } while (pfVar20 != pfVar6);
            }
            iVar5 = (int)in_stack_00000018[2];
            iVar10 = iVar10 + 1;
            if (iVar5 <= iVar10) goto LAB_0c69aa02;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar5);
      }
LAB_0c69aa02:
      uVar14 = (uint)*in_stack_00000018;
      iVar15 = iVar15 + 1;
      pfVar27 = pfVar21;
    } while (iVar15 < (int)uVar14);
  }
  bVar32 = in_stack_0000006c == in_stack_00000064;
  pfVar27 = pfVar21;
  in_stack_00000064 = in_stack_00000064 + 1;
  if (bVar32) {
    return;
  }
  goto LAB_0c69a44e;
code_r0x0c6997ce:
  in_stack_0000005c = 0;
  in_stack_00000078 = pfVar20;
  in_stack_0000007c = pfVar21;
  in_stack_00000080 = pfVar27;
  pfVar6 = in_stack_00000074;
LAB_0c6997f2:
  unaff_r8 = pfVar6 + 4;
  in_lr = pfVar20 + 4;
  in_r12 = pfVar21 + 4;
  unaff_r11 = pfVar27 + 4;
  in_stack_00000054 = iVar5 * (in_stack_0000005c + 2);
  in_stack_00000058 = iVar5 * (in_stack_0000005c + 3);
  in_stack_0000004c = in_stack_0000005c * iVar5;
  in_stack_00000050 = in_stack_0000005c * iVar5 + iVar5;
  *pfVar6 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + in_stack_0000005c * 4);
  iVar13 = in_stack_0000005c * 4;
  iVar5 = iVar13 + 4;
  iVar15 = iVar13 + 8;
  pfVar6[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
  iVar7 = iVar13 + 0xc;
  pfVar6[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
  pfVar6[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7);
  *pfVar20 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar13);
  pfVar20[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
  pfVar20[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
  pfVar20[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7);
  *pfVar21 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar13);
  pfVar21[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
  pfVar21[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
  pfVar21[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7);
  *pfVar27 = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar13);
  pfVar27[1] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar5);
  pfVar27[2] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar15);
  pfVar27[3] = *(float *)(*(int *)(in_stack_00000030 + 0xc) + iVar7);
  iVar5 = (int)in_stack_00000018[2];
  if (0 < iVar5) goto code_r0x0c6998ca;
  goto LAB_0c69a070;
code_r0x0c6998ca:
  iStack00000028 = 0;
LAB_0c6998d0:
  iVar7 = iStack00000028 * in_stack_00000018[5];
  iVar15 = iVar7 + in_stack_0000003c;
  iVar13 = iVar7 + in_stack_00000040;
  iVar5 = iVar7 + in_stack_00000044;
  iVar7 = iVar7 + in_stack_00000038;
  bVar32 = -1 < iVar7 && iVar7 < in_stack_0000001c;
  bVar3 = -1 < iVar15 && iVar15 < in_stack_0000001c;
  bVar2 = -1 < iVar13 && iVar13 < in_stack_0000001c;
  bVar1 = -1 < iVar5 && iVar5 < in_stack_0000001c;
  uVar14 = (uint)in_stack_00000018[1];
  pfVar6 = (float *)(in_stack_00000034 + uVar14 * iVar7 * 4);
  pfVar20 = (float *)(in_stack_00000034 + uVar14 * iVar15 * 4);
  pfVar21 = (float *)(in_stack_00000034 + uVar14 * iVar13 * 4);
  pfVar27 = (float *)(in_stack_00000034 + uVar14 * iVar5 * 4);
  iVar5 = *(int *)(in_stack_00000030 + 8);
  psStack00000014 = (short *)(iVar5 + uVar14 * (in_stack_0000004c + iStack00000028) * 2);
  psStack00000020 = (short *)(iVar5 + uVar14 * (in_stack_00000054 + iStack00000028) * 2);
  psStack0000002c = (short *)(iVar5 + uVar14 * (in_stack_00000050 + iStack00000028) * 2);
  psStack00000024 = (short *)(iVar5 + uVar14 * (in_stack_00000058 + iStack00000028) * 2);
  uVar29 = (uVar14 << 0xe) >> 0x10;
  pfStack00000004 = pfVar6;
  if (uVar29 != 0) {
    iVar5 = (int)psStack00000014 + 8;
    psVar30 = psStack00000020;
    psVar26 = psStack0000002c;
    psVar31 = psStack00000024;
    do {
      pfStack00000004 = (float *)(psVar31 + 4);
      fVar52 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -8) * in_s15;
      fVar51 = in_s14 + (float)(longlong)(int)*psVar26 * in_s15;
      fVar50 = in_s14 + (float)(longlong)(int)*psVar30 * in_s15;
      fVar49 = in_s14 + (float)(longlong)(int)*psVar31 * in_s15;
      fVar48 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -6) * in_s15;
      fVar47 = in_s14 + (float)(longlong)(int)psVar26[1] * in_s15;
      fVar38 = in_s14 + (float)(longlong)(int)psVar30[1] * in_s15;
      fVar40 = in_s14 + (float)(longlong)(int)psVar31[1] * in_s15;
      fVar42 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -4) * in_s15;
      fVar44 = in_s14 + (float)(longlong)(int)psVar26[2] * in_s15;
      fVar36 = in_s14 + (float)(longlong)(int)psVar30[3] * in_s15;
      fVar46 = in_s14 + (float)(longlong)(int)psVar30[2] * in_s15;
      fVar33 = in_s14 + (float)(longlong)(int)psVar31[2] * in_s15;
      fVar34 = in_s14 + (float)(longlong)(int)*(short *)(iVar5 + -2) * in_s15;
      fVar35 = in_s14 + (float)(longlong)(int)psVar26[3] * in_s15;
      fVar37 = in_s14 + (float)(longlong)(int)psVar31[3] * in_s15;
      if (bVar32) {
        fVar39 = unaff_r8[-4] + *pfVar6 * fVar52;
        unaff_r8[-4] = fVar39;
        fVar41 = unaff_r8[-3] + *pfVar6 * fVar51;
        unaff_r8[-3] = fVar41;
        fVar43 = unaff_r8[-2] + *pfVar6 * fVar50;
        unaff_r8[-2] = fVar43;
        fVar45 = unaff_r8[-1] + *pfVar6 * fVar49;
        unaff_r8[-1] = fVar45;
        fVar39 = fVar39 + pfVar6[1] * fVar48;
        unaff_r8[-4] = fVar39;
        fVar41 = fVar41 + pfVar6[1] * fVar47;
        unaff_r8[-3] = fVar41;
        fVar43 = fVar43 + pfVar6[1] * fVar38;
        unaff_r8[-2] = fVar43;
        fVar45 = fVar45 + pfVar6[1] * fVar40;
        unaff_r8[-1] = fVar45;
        fVar39 = fVar39 + pfVar6[2] * fVar42;
        unaff_r8[-4] = fVar39;
        fVar41 = fVar41 + pfVar6[2] * fVar44;
        unaff_r8[-3] = fVar41;
        fVar43 = fVar43 + pfVar6[2] * fVar46;
        unaff_r8[-2] = fVar43;
        fVar45 = fVar45 + pfVar6[2] * fVar33;
        unaff_r8[-1] = fVar45;
        unaff_r8[-4] = fVar39 + pfVar6[3] * fVar34;
        unaff_r8[-3] = fVar41 + pfVar6[3] * fVar35;
        unaff_r8[-2] = fVar43 + pfVar6[3] * fVar36;
        unaff_r8[-1] = fVar45 + pfVar6[3] * fVar37;
        pfVar6 = pfVar6 + 4;
      }
      if (bVar3) {
        fVar39 = in_lr[-4] + *pfVar20 * fVar52;
        in_lr[-4] = fVar39;
        fVar41 = in_lr[-3] + *pfVar20 * fVar51;
        in_lr[-3] = fVar41;
        fVar43 = in_lr[-2] + *pfVar20 * fVar50;
        in_lr[-2] = fVar43;
        fVar45 = in_lr[-1] + *pfVar20 * fVar49;
        in_lr[-1] = fVar45;
        fVar39 = fVar39 + pfVar20[1] * fVar48;
        in_lr[-4] = fVar39;
        fVar41 = fVar41 + pfVar20[1] * fVar47;
        in_lr[-3] = fVar41;
        fVar43 = fVar43 + pfVar20[1] * fVar38;
        in_lr[-2] = fVar43;
        fVar45 = fVar45 + pfVar20[1] * fVar40;
        in_lr[-1] = fVar45;
        fVar39 = fVar39 + pfVar20[2] * fVar42;
        in_lr[-4] = fVar39;
        fVar41 = fVar41 + pfVar20[2] * fVar44;
        in_lr[-3] = fVar41;
        fVar43 = fVar43 + pfVar20[2] * fVar46;
        in_lr[-2] = fVar43;
        fVar45 = fVar45 + pfVar20[2] * fVar33;
        in_lr[-1] = fVar45;
        in_lr[-4] = fVar39 + pfVar20[3] * fVar34;
        in_lr[-3] = fVar41 + pfVar20[3] * fVar35;
        in_lr[-2] = fVar43 + pfVar20[3] * fVar36;
        in_lr[-1] = fVar45 + pfVar20[3] * fVar37;
        pfVar20 = pfVar20 + 4;
      }
      if (bVar2) {
        fVar39 = in_r12[-4] + *pfVar21 * fVar52;
        in_r12[-4] = fVar39;
        fVar41 = in_r12[-3] + *pfVar21 * fVar51;
        in_r12[-3] = fVar41;
        fVar43 = in_r12[-2] + *pfVar21 * fVar50;
        in_r12[-2] = fVar43;
        fVar45 = in_r12[-1] + *pfVar21 * fVar49;
        in_r12[-1] = fVar45;
        fVar39 = fVar39 + pfVar21[1] * fVar48;
        in_r12[-4] = fVar39;
        fVar41 = fVar41 + pfVar21[1] * fVar47;
        in_r12[-3] = fVar41;
        fVar43 = fVar43 + pfVar21[1] * fVar38;
        in_r12[-2] = fVar43;
        fVar45 = fVar45 + pfVar21[1] * fVar40;
        in_r12[-1] = fVar45;
        fVar39 = fVar39 + pfVar21[2] * fVar42;
        in_r12[-4] = fVar39;
        fVar41 = fVar41 + pfVar21[2] * fVar44;
        in_r12[-3] = fVar41;
        fVar43 = fVar43 + pfVar21[2] * fVar46;
        in_r12[-2] = fVar43;
        fVar45 = fVar45 + pfVar21[2] * fVar33;
        in_r12[-1] = fVar45;
        in_r12[-4] = fVar39 + pfVar21[3] * fVar34;
        in_r12[-3] = fVar41 + pfVar21[3] * fVar35;
        in_r12[-2] = fVar43 + pfVar21[3] * fVar36;
        in_r12[-1] = fVar45 + pfVar21[3] * fVar37;
        pfVar21 = pfVar21 + 4;
      }
      if (bVar1) {
        fVar52 = unaff_r11[-4] + *pfVar27 * fVar52;
        unaff_r11[-4] = fVar52;
        fVar51 = unaff_r11[-3] + *pfVar27 * fVar51;
        unaff_r11[-3] = fVar51;
        fVar50 = unaff_r11[-2] + *pfVar27 * fVar50;
        unaff_r11[-2] = fVar50;
        fVar49 = unaff_r11[-1] + *pfVar27 * fVar49;
        unaff_r11[-1] = fVar49;
        fVar52 = fVar52 + pfVar27[1] * fVar48;
        unaff_r11[-4] = fVar52;
        fVar51 = fVar51 + pfVar27[1] * fVar47;
        unaff_r11[-3] = fVar51;
        fVar50 = fVar50 + pfVar27[1] * fVar38;
        unaff_r11[-2] = fVar50;
        fVar49 = fVar49 + pfVar27[1] * fVar40;
        unaff_r11[-1] = fVar49;
        fVar52 = fVar52 + pfVar27[2] * fVar42;
        unaff_r11[-4] = fVar52;
        fVar51 = fVar51 + pfVar27[2] * fVar44;
        unaff_r11[-3] = fVar51;
        fVar50 = fVar50 + pfVar27[2] * fVar46;
        unaff_r11[-2] = fVar50;
        fVar49 = fVar49 + pfVar27[2] * fVar33;
        unaff_r11[-1] = fVar49;
        unaff_r11[-4] = fVar52 + pfVar27[3] * fVar34;
        unaff_r11[-3] = fVar51 + pfVar27[3] * fVar35;
        unaff_r11[-2] = fVar50 + pfVar27[3] * fVar36;
        unaff_r11[-1] = fVar49 + pfVar27[3] * fVar37;
        pfVar27 = pfVar27 + 4;
      }
      iVar5 = iVar5 + 8;
      psVar30 = psVar30 + 4;
      psVar26 = psVar26 + 4;
      psVar31 = (short *)pfStack00000004;
    } while ((int)psStack00000014 + (uVar29 - 1 & 0xffff) * 8 + 0x10 != iVar5);
    psStack00000014 = (short *)((int)psStack00000014 + uVar29 * 8);
    psStack0000002c = psStack0000002c + uVar29 * 4;
    psStack00000020 = psStack00000020 + uVar29 * 4;
    psStack00000024 = psStack00000024 + uVar29 * 4;
    uVar14 = (uint)in_stack_00000018[1];
    pfStack00000004 = pfVar6;
  }
  param_3 = in_stack_00000018;
  param_4 = iStack00000028;
  if ((uVar14 & 3) != 0) {
    psStack0000002c = psStack0000002c + -1;
    psVar26 = (short *)((int)psStack00000014 + ((uVar14 & 3) - 1 & 0xffff) * 2);
    psVar30 = (short *)((int)psStack00000014 + -2);
    pfVar6 = pfStack00000004;
    pfStack00000004 = (float *)(psStack00000024 + -1);
    psStack00000014 = psStack00000020 + -1;
    do {
      psVar30 = psVar30 + 1;
      psStack0000002c = psStack0000002c + 1;
      psStack00000014 = psStack00000014 + 1;
      fVar38 = in_s14 + (float)(longlong)(int)*psVar30 * in_s15;
      pfStack00000004 = (float *)((int)pfStack00000004 + 2);
      fVar40 = in_s14 + (float)(longlong)(int)*psStack0000002c * in_s15;
      fVar42 = in_s14 + (float)(longlong)(int)*psStack00000014 * in_s15;
      fVar44 = in_s14 + (float)(longlong)(int)*(short *)pfStack00000004 * in_s15;
      if (bVar32) {
        unaff_r8[-4] = unaff_r8[-4] + *pfVar6 * fVar38;
        unaff_r8[-3] = unaff_r8[-3] + *pfVar6 * fVar40;
        unaff_r8[-2] = unaff_r8[-2] + *pfVar6 * fVar42;
        fVar46 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        unaff_r8[-1] = unaff_r8[-1] + fVar46 * fVar44;
      }
      if (bVar3) {
        in_lr[-4] = in_lr[-4] + *pfVar20 * fVar38;
        in_lr[-3] = in_lr[-3] + *pfVar20 * fVar40;
        in_lr[-2] = in_lr[-2] + *pfVar20 * fVar42;
        fVar46 = *pfVar20;
        pfVar20 = pfVar20 + 1;
        in_lr[-1] = in_lr[-1] + fVar46 * fVar44;
      }
      if (bVar2) {
        in_r12[-4] = in_r12[-4] + *pfVar21 * fVar38;
        in_r12[-3] = in_r12[-3] + *pfVar21 * fVar40;
        in_r12[-2] = in_r12[-2] + *pfVar21 * fVar42;
        fVar46 = *pfVar21;
        pfVar21 = pfVar21 + 1;
        in_r12[-1] = in_r12[-1] + fVar46 * fVar44;
      }
      if (bVar1) {
        unaff_r11[-4] = unaff_r11[-4] + *pfVar27 * fVar38;
        unaff_r11[-3] = unaff_r11[-3] + *pfVar27 * fVar40;
        unaff_r11[-2] = unaff_r11[-2] + *pfVar27 * fVar42;
        fVar38 = *pfVar27;
        pfVar27 = pfVar27 + 1;
        unaff_r11[-1] = unaff_r11[-1] + fVar38 * fVar44;
      }
    } while (psVar26 != psVar30);
  }
  goto code_r0x0c69a060;
}


