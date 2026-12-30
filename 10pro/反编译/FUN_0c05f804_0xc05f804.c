// FUN_0c05f804 @ 0xc05f804  (thumb)

int FUN_0c05f804(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  uint *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  int *piVar12;
  undefined8 *puVar13;
  short *psVar14;
  int iVar15;
  undefined4 uVar16;
  short *psVar17;
  undefined4 *puVar18;
  undefined2 *puVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  int iVar32;
  int iVar33;
  int *piVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  int *piVar40;
  int iVar41;
  int unaff_r5;
  int iVar42;
  uint uVar43;
  undefined4 *unaff_r6;
  int iVar44;
  short *psVar45;
  int iVar46;
  uint unaff_r7;
  short *psVar47;
  int unaff_r8;
  short *psVar48;
  int iVar49;
  int iVar50;
  int unaff_r10;
  uint uVar51;
  int iVar52;
  char in_NG;
  char in_OV;
  bool bVar53;
  bool bVar54;
  bool bVar55;
  int *in_stack_00000054;
  uint uStack00000058;
  uint in_stack_00000060;
  int *in_stack_00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int in_stack_00000074;
  int iStack00000078;
  int iStack0000007c;
  int in_stack_00000080;
  short sStack00000084;
  uint in_stack_0000008c;
  uint uStack00000090;
  uint uStack00000094;
  int iStack00000098;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int iStack000000ac;
  int iStack000000b0;
  uint uStack000000b4;
  int iStack000000b8;
  short *psStack000000d4;
  int in_stack_0000010c;
  int in_stack_00000114;
  undefined4 *in_stack_000001bc;
  undefined4 in_stack_000001c0;
  uint in_stack_000001c4;
  
  if (in_NG != in_OV) {
    return -1;
  }
  uVar35 = unaff_r10 + 0x58;
  if (in_stack_000000a0 == *(int *)(param_3 + 0x24)) {
    iStack00000078 = in_stack_000000a0;
    psStack000000d4 = (short *)0x1;
  }
  else {
    do {
      unaff_r7 = unaff_r7 + 1;
      iStack00000078 = *(int *)(param_3 + 0x24) << (unaff_r7 & 0xff);
      if (param_4 < (int)unaff_r7) {
        return -1;
      }
    } while (iStack00000078 != in_stack_000000a0);
    psStack000000d4 = (short *)(1 << (unaff_r7 & 0xff));
  }
  if (0x4fb < in_stack_0000008c) {
    return -1;
  }
  if (in_stack_000000a4 == 0) {
    return -1;
  }
  iVar15 = 0;
  iStack000000ac = 0x800 - iStack00000078;
  iVar52 = iStack000000ac * 4;
  puVar3 = (uint *)&stack0x000000f4;
  piVar27 = (int *)&stack0x000000fc;
  uVar25 = uVar35;
  do {
    iVar15 = iVar15 + 1;
    *puVar3 = uVar25;
    *piVar27 = iVar52 + uVar25;
    uVar25 = uVar25 + (unaff_r5 + 0x800) * 4;
    puVar3 = puVar3 + 1;
    piVar27 = piVar27 + 1;
  } while (iVar15 < in_stack_00000068);
  uStack000000b4 = *(uint *)(in_stack_00000080 + 0xc);
  if ((int)in_stack_00000054 <= (int)*(uint *)(in_stack_00000080 + 0xc)) {
    uStack000000b4 = (uint)in_stack_00000054;
  }
  uStack00000058 = uVar35;
  iStack00000098 = param_2;
  if ((unaff_r8 == 0) || ((int)in_stack_0000008c < 2)) {
    iVar42 = 0;
    iVar15 = *(int *)(in_stack_00000080 + 4);
    iVar6 = (iVar15 + 0x800) * 4;
    uVar25 = uVar35;
    puVar3 = (uint *)&stack0x00000104;
    piVar27 = &stack0x0000010c;
    do {
      iVar42 = iVar42 + 1;
      *puVar3 = uVar25;
      *piVar27 = iVar52 + uVar25;
      uVar25 = uVar25 + iVar6;
      puVar3 = puVar3 + 1;
      piVar27 = piVar27 + 1;
    } while (iVar42 < in_stack_00000068);
    iVar42 = uVar35 + in_stack_00000068 * (iVar15 + 0x800) * 4;
    iVar26 = iVar42 + param_1 * 0x30;
    iVar7 = *(int *)(unaff_r10 + 0x34);
    if (iVar7 < 5) {
      if ((in_stack_00000060 == 0) && (*(int *)(unaff_r10 + 0x38) == 0)) {
        if (iVar7 == 0) {
          iVar26 = (in_stack_000001c4 & 1) + in_stack_000001c4;
          FUN_0c061228(&stack0x00000104,iVar26,0x800,in_stack_00000068);
          FUN_0c061718(iVar26 + 0x2d0,iVar26,0x530,0x26c);
          iVar26 = 0x2d0 - in_stack_00000114;
          *(int *)(unaff_r10 + 0x30) = iVar26;
          sStack00000084 = 0x7fff;
        }
        else {
          sStack00000084 = 0x6666;
          iVar26 = *(int *)(unaff_r10 + 0x30);
        }
        in_stack_00000054 = &stack0x00000114;
        piVar27 = (int *)(in_stack_000001c4 + iVar6 + -0x2000 + (-in_stack_000001c4 & 3));
        iVar36 = in_stack_000001c4 + (-in_stack_000001c4 & 3);
        uVar35 = (uint)piVar27 & 1;
        iVar50 = (int)piVar27 + uVar35 + 0x30;
        iVar6 = iVar26 * 2;
        if (0x3ff < iVar6) {
          iVar6 = 0x400;
        }
        iVar9 = (0x400007ff - iStack00000078) * 4;
        iVar41 = 0;
        iVar49 = iStack00000078 + iVar15;
        uStack000000b4 = iVar15 / 2;
        iVar44 = *(int *)(in_stack_00000080 + 0x34);
        iVar8 = iVar6 >> 1;
        iVar38 = (0x400007e7 - iVar6) * 4;
        psVar48 = (short *)(iVar50 + (0x400 - iVar6) * 2);
        iVar39 = iStack000000ac + iVar15;
        uStack00000058 = (int)piVar27 + uVar35 + 0x830;
        iVar23 = iStack00000078 * 4;
        psStack000000d4 = (short *)((int)piVar27 + uVar35 + 0x82e);
        psVar45 = (short *)(iVar44 + -2);
        psVar17 = (short *)(iVar42 + 0x2e);
        iStack00000098 = iVar38 + 0x60;
        do {
          iVar46 = *(int *)(&stack0x00000104 + iVar41 * 4);
          piVar40 = (int *)(iVar46 + 0x1ffc);
          piVar20 = (int *)(iVar46 + 0xffc);
          puVar4 = (undefined2 *)((int)piVar27 + uVar35 + 0x2e);
          do {
            piVar20 = piVar20 + 1;
            puVar4 = puVar4 + 1;
            *puVar4 = (short)(*piVar20 + 0x800 >> 0xc);
          } while (piVar40 != piVar20);
          if (iVar7 == 0) {
            FUN_0c052f64(iVar50,in_stack_00000054,iVar44,iVar15);
            iVar32 = 1;
            in_stack_00000114 = in_stack_00000114 + (in_stack_00000114 >> 0xd);
            piVar20 = in_stack_00000054;
            do {
              sVar2 = (short)iVar32;
              piVar20 = piVar20 + 1;
              iVar32 = iVar32 + 1;
              *piVar20 = *piVar20 +
                         (int)((ulonglong)
                               ((longlong)*piVar20 * (longlong)(short)(sVar2 * sVar2 * 2)) >> 0x10)
                         * -2;
            } while (iVar32 != 0x19);
            FUN_0c052780(psVar17 + -0x17,in_stack_00000054,0x18);
            psVar47 = (short *)(iVar42 + -2 + iVar41 * 0x30);
            while( true ) {
              iVar32 = 0x1000;
              psVar14 = psVar47;
              do {
                psVar14 = psVar14 + 1;
                uVar25 = (uint)*psVar14;
                if ((int)uVar25 < 0) {
                  uVar25 = -uVar25;
                }
                iVar32 = iVar32 + (uVar25 & 0xffff);
              } while (psVar17 != psVar14);
              if (iVar32 < 0xffff) break;
              iVar32 = 0x7fff;
              psVar14 = psVar47;
              do {
                psVar14 = psVar14 + 1;
                iVar11 = (short)iVar32 * 0xfd70;
                iVar32 = iVar11 >> 0x10;
                *psVar14 = (short)((int)*psVar14 * (int)(short)((uint)iVar11 >> 0x10) >> 0xf);
              } while (psVar17 != psVar14);
            }
          }
          piVar20 = (int *)(iVar46 + iVar38);
          puVar4 = (undefined2 *)((int)piVar27 + (-0x7ffffc01 - iVar6) * 2 + uVar35);
          do {
            piVar20 = piVar20 + 1;
            puVar4 = puVar4 + 1;
            *puVar4 = (short)(*piVar20 + 0x800 >> 0xc);
          } while ((int *)(iVar46 + iStack00000098) != piVar20);
          FUN_0c0528c4(psVar48,psVar17 + -0x17,psVar48,iVar6);
          if (iVar26 < 1) {
            uVar25 = 0;
          }
          else {
            iVar32 = 0;
            uVar51 = 0;
            uVar43 = 0;
            psVar47 = psVar48;
            do {
              uVar25 = (uint)*psVar47;
              iVar32 = iVar32 + 1;
              if ((int)uVar43 < (int)uVar25) {
                uVar43 = uVar25;
              }
              if ((int)uVar25 <= (int)uVar51) {
                uVar51 = uVar25;
              }
              psVar47 = psVar47 + 1;
            } while (iVar32 < iVar6);
            uVar25 = -uVar51;
            if ((int)-uVar51 < (int)uVar43) {
              uVar25 = uVar43;
            }
            if ((uVar25 != 0) &&
               (iVar32 = LZCOUNT(uVar25), uVar25 = 0, 9 < (0x1fU - iVar32 & 0xffff))) {
              iVar11 = 0;
              iVar32 = 0;
              psVar47 = psVar48;
              do {
                iVar5 = (int)*psVar47;
                uVar25 = uVar25 + 1;
                if (iVar32 < iVar5) {
                  iVar32 = iVar5;
                }
                if (iVar5 <= iVar11) {
                  iVar11 = iVar5;
                }
                psVar47 = psVar47 + 1;
              } while ((int)uVar25 < iVar6);
              iVar5 = -iVar11;
              if (-iVar11 < iVar32) {
                iVar5 = iVar32;
              }
              if (iVar5 == 0) {
                uVar25 = 0xffffffec;
              }
              else {
                uVar25 = (0x15 - LZCOUNT(iVar5)) * 2;
              }
            }
          }
          if (iVar8 < 1) {
            iVar32 = 0;
            iVar11 = 1;
          }
          else {
            iVar11 = 1;
            iVar32 = 1;
            psVar47 = (short *)((int)piVar27 + (-0x7ffffbe9 - iVar8) * 2 + uVar35);
            psVar14 = (short *)((int)piVar27 + (0x200 - iVar8) * 4 + uVar35 + 0x2e);
            do {
              psVar47 = psVar47 + 1;
              iVar32 = iVar32 + ((int)*psVar47 * (int)*psVar47 >> (uVar25 & 0xff));
              psVar14 = psVar14 + 1;
              iVar11 = iVar11 + ((int)*psVar14 * (int)*psVar14 >> (uVar25 & 0xff));
            } while (psVar47 != psStack000000d4);
            if (iVar11 <= iVar32) {
              iVar32 = iVar11;
            }
            iVar32 = iVar32 >> 1;
          }
          FUN_0c05a9a0(iVar32,iVar11);
          sVar2 = FUN_0c05aae0();
          func_0x0c0c7898(iVar46,iVar46 + iVar23,iVar52);
          iVar11 = 0;
          iVar32 = (int)sStack00000084 * (int)sVar2 * 2 >> 0x10;
          if (0 < iVar49) {
            piVar20 = (int *)(iVar46 + iVar9);
            iVar5 = 0;
            iVar21 = 0;
            do {
              iVar5 = iVar5 + 1;
              if (iVar26 <= iVar21) {
                iVar21 = iVar21 - iVar26;
                iVar32 = (int)(short)iVar32 * (int)sVar2 * 2 >> 0x10;
              }
              piVar20 = piVar20 + 1;
              *piVar20 = ((int)(short)iVar32 *
                          (int)*(short *)(iVar50 + (iVar21 + (0x400 - iVar26)) * 2) >> 0xf) << 0xc;
              iVar33 = iVar21 + (0x400 - iStack00000078) + (0x400 - iVar26);
              iVar21 = iVar21 + 1;
              sVar1 = (short)((uint)((*(int *)(iVar46 + iVar33 * 4) + 0x800) * 0x10) >> 0x10);
              iVar11 = iVar11 + ((int)sVar1 * (int)sVar1 >> 10);
            } while (iVar49 != iVar5);
          }
          piVar22 = (int *)(iVar46 + iVar52);
          piVar20 = piVar22;
          piVar34 = in_stack_00000054;
          do {
            piVar20 = piVar20 + -1;
            piVar12 = (int *)((int)piVar34 + 2);
            *(short *)piVar34 = (short)(*piVar20 + 0x800 >> 0xc);
            piVar34 = piVar12;
          } while ((int *)&stack0x00000144 != piVar12);
          FUN_0c052b38(piVar22,psVar17 + -0x17,piVar22,iVar49);
          if (0 < iVar49) {
            piVar34 = (int *)(iVar46 + iVar9);
            piVar20 = piVar34;
            iVar32 = 0;
            do {
              iVar5 = iVar32;
              piVar20 = piVar20 + 1;
              iVar21 = *piVar20;
              if (iVar21 < -300000000) {
                iVar21 = -300000000;
              }
              iVar32 = iVar5 + 1;
              if (299999999 < iVar21) {
                iVar21 = 300000000;
              }
              *piVar20 = iVar21;
            } while (iVar49 != iVar32);
            iVar21 = 0;
            iVar33 = 0;
            piVar20 = piVar34;
            do {
              piVar20 = piVar20 + 1;
              bVar54 = iVar5 != iVar33;
              iVar33 = iVar33 + 1;
              sVar2 = (short)((uint)((*piVar20 + 0x800) * 0x10) >> 0x10);
              iVar21 = iVar21 + ((int)sVar2 * (int)sVar2 >> 10);
            } while (bVar54);
            if (iVar21 >> 2 < iVar11) {
              if (iVar11 < iVar21) {
                FUN_0c05a9a0((iVar11 >> 1) + 1,iVar21 + 1);
                sVar2 = FUN_0c05aae0();
                if (0 < iVar15) {
                  psVar47 = psVar45;
                  do {
                    psVar47 = psVar47 + 1;
                    piVar34 = piVar34 + 1;
                    *piVar34 = (int)((ulonglong)
                                     ((longlong)*piVar34 *
                                     (longlong)
                                     (short)(0x7fff - (short)((int)*psVar47 *
                                                              (int)(short)(0x7fff - sVar2) >> 0xf)))
                                    >> 0x10) << 1;
                  } while (psVar45 + iVar15 != psVar47);
                }
                if (iVar15 < iVar49) {
                  iVar32 = iVar15;
                  piVar20 = (int *)(iVar46 + iVar39 * 4);
                  do {
                    iVar32 = iVar32 + 1;
                    *piVar20 = (int)((ulonglong)((longlong)*piVar20 * (longlong)sVar2) >> 0x10) << 1
                    ;
                    piVar20 = piVar20 + 1;
                  } while (iVar49 != iVar32);
                }
              }
            }
            else {
              iVar11 = (iVar46 + iVar9 + 4) * 0x20000000 >> 0x1f;
              iVar21 = -iVar11;
              if (iVar49 - 1U < 6) {
                iVar11 = 0;
              }
              else {
                if (iVar21 != 0) {
                  *(undefined4 *)(iVar46 + iVar9 + 4) = 0;
                }
                uVar43 = iVar49 + iVar11;
                uVar25 = 0;
                puVar13 = (undefined8 *)(iVar46 + (iVar21 + iStack000000ac) * 4);
                do {
                  uVar25 = uVar25 + 1;
                  *puVar13 = 0;
                  puVar13 = puVar13 + 1;
                } while (uVar25 != uVar43 >> 1);
                iVar11 = (uint)(iVar21 != 0) + (uVar43 & 0xfffffffe);
                if ((uVar43 & 0xfffffffe) == uVar43) goto LAB_0c0608bc;
              }
              *(undefined4 *)(iVar46 + (iStack000000ac + iVar11) * 4) = 0;
              if (iVar11 < iVar5) {
                *(undefined4 *)(iVar46 + (iVar11 + 1 + iStack000000ac) * 4) = 0;
                if (iVar11 + 2 < iVar32) {
                  *(undefined4 *)(iVar46 + (iVar11 + 2 + iStack000000ac) * 4) = 0;
                  if (iVar11 + 3 < iVar32) {
                    *(undefined4 *)(iVar46 + (iVar11 + 3 + iStack000000ac) * 4) = 0;
                    if (iVar11 + 4 < iVar32) {
                      iVar21 = iVar11 + 5;
                      iVar5 = iVar21;
                      if (iVar21 < iVar32) {
                        iVar5 = iVar21 + iStack000000ac;
                      }
                      *(undefined4 *)(iVar46 + (iVar11 + 4 + iStack000000ac) * 4) = 0;
                      if (iVar21 < iVar32) {
                        *(undefined4 *)(iVar46 + iVar5 * 4) = 0;
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0c0608bc:
          FUN_0c05966c(iVar36,iVar46 + 0x2000,*(undefined4 *)(unaff_r10 + 0x3c));
          if (1 < iVar15) {
            iVar46 = 0;
            piVar34 = (int *)(iVar36 + -4);
            piVar20 = piVar27;
            psVar47 = (short *)(iVar44 + iVar15 * 2);
            psVar14 = psVar45;
            do {
              psVar47 = psVar47 + -1;
              piVar34 = piVar34 + 1;
              iVar46 = iVar46 + 1;
              piVar20 = piVar20 + -1;
              psVar14 = psVar14 + 1;
              piVar40 = piVar40 + 1;
              *piVar40 = (int)((ulonglong)((longlong)*piVar34 * (longlong)*psVar47) >> 0x10) * 2 +
                         (int)((ulonglong)((longlong)*piVar20 * (longlong)*psVar14) >> 0x10) * 2;
            } while (iVar46 < (int)uStack000000b4);
          }
          iVar41 = iVar41 + 1;
          psVar17 = psVar17 + 0x18;
        } while (iVar41 < in_stack_00000068);
        goto LAB_0c060318;
      }
      uStack00000058 = uStack000000b4;
      if ((int)uStack000000b4 < (int)in_stack_00000060) {
        uStack00000058 = in_stack_00000060;
      }
      if (iVar7 == 0) {
        iVar52 = 0x600;
      }
      else {
        iVar52 = 0x200;
      }
    }
    else {
      iVar52 = 0x200;
      uStack00000058 = uStack000000b4;
      if ((int)uStack000000b4 < (int)in_stack_00000060) {
        uStack00000058 = in_stack_00000060;
      }
    }
    iVar42 = (in_stack_000001c4 & 1) + in_stack_000001c4;
    if ((int)in_stack_00000060 < (int)in_stack_00000054) {
      iVar6 = 0;
      psVar48 = (short *)(iVar26 + in_stack_00000060 * 2);
      do {
        psVar17 = psVar48 + in_stack_00000070 * 6 + -1;
        psVar45 = psVar48;
        uVar35 = in_stack_00000060;
        do {
          psVar17 = psVar17 + 1;
          iVar36 = *psVar45 - iVar52;
          if (*psVar45 - iVar52 < (int)*psVar17) {
            iVar36 = (int)*psVar17;
          }
          uVar35 = uVar35 + 1;
          *psVar45 = (short)iVar36;
          psVar45 = psVar45 + 1;
        } while (in_stack_00000054 != (int *)uVar35);
        iVar6 = iVar6 + 1;
        psVar48 = psVar48 + in_stack_00000070;
      } while (iVar6 < in_stack_00000068);
    }
    uVar16 = *(undefined4 *)(unaff_r10 + 0x28);
    if (0 < in_stack_00000068) {
      psVar48 = (short *)((int)in_stack_00000064 + in_stack_00000060 * 2);
      in_stack_00000054 = (int *)0x0;
      in_stack_00000064 = (int *)0x0;
      do {
        uVar35 = in_stack_00000060;
        psVar17 = psVar48;
        if ((int)in_stack_00000060 < (int)uStack00000058) {
          do {
            iVar6 = (int)psVar17[1] - (int)*psVar17 << (unaff_r7 & 0xff);
            iVar52 = ((int)*psVar17 << (unaff_r7 & 0xff)) + (int)in_stack_00000054;
            if (0 < iVar6) {
              psVar45 = (short *)(iVar42 + iVar52 * 2);
              do {
                uVar16 = FUN_0c05c274(uVar16);
                psVar47 = psVar45 + 1;
                *psVar45 = (short)((int)uVar16 >> 0x14);
                psVar45 = psVar47;
              } while (psVar47 != (short *)(iVar42 + (iVar6 + iVar52) * 2));
            }
            FUN_0c059440(iVar42 + iVar52 * 2,iVar6,0x7fff,*(undefined4 *)(unaff_r10 + 0x24));
            uVar35 = uVar35 + 1;
            psVar17 = psVar17 + 1;
          } while (uVar35 != uStack00000058);
        }
        in_stack_00000054 = (int *)((int)in_stack_00000054 + iStack00000078);
        in_stack_00000064 = (int *)((int)in_stack_00000064 + 1);
      } while ((int *)in_stack_00000068 != in_stack_00000064);
    }
    iVar52 = 0;
    iVar6 = iStack000000ac + (iVar15 >> 1);
    *(undefined4 *)(unaff_r10 + 0x28) = uVar16;
    iVar15 = iStack00000078 * 4;
    do {
      iVar36 = iVar52 * 4;
      iVar52 = iVar52 + 1;
      func_0x0c0c7898(*(int *)(&stack0x00000104 + iVar36),
                      *(int *)(&stack0x00000104 + iVar36) + iVar15,iVar6 * 4);
    } while (iVar52 < in_stack_00000068);
    FUN_0c05f138(in_stack_00000080,iVar42,&stack0x0000010c,iVar26);
LAB_0c060318:
    *(int *)(unaff_r10 + 0x34) = iVar7 + 1;
    FUN_0c05f450(&stack0x000000fc,in_stack_000000a4,iStack00000078,in_stack_00000068);
    return in_stack_000000a0 / *(int *)(unaff_r10 + 0x10);
  }
  iVar15 = *(int *)(unaff_r10 + 0x34);
  if (iVar15 != 0) {
    iVar15 = 1;
  }
  *(int *)(unaff_r10 + 0x38) = iVar15;
  if (unaff_r6 == (undefined4 *)0x0) {
    FUN_0c0531cc(&stack0x00000114);
    unaff_r6 = &stack0x00000114;
  }
  iVar15 = in_stack_00000068 * (unaff_r5 + 0x800);
  iVar52 = uVar35 + param_1 * 0x30 + iVar15 * 4;
  if ((in_stack_0000006c == 1) && (0 < in_stack_00000070)) {
    iStack0000007c = in_stack_00000070 * 4;
    psVar48 = (short *)(iVar52 + (in_stack_00000070 + 0x7fffffff) * 2);
    psVar17 = (short *)(iVar52 + -2);
    do {
      psVar48 = psVar48 + 1;
      psVar17 = psVar17 + 1;
      sVar2 = *psVar48;
      if (*psVar48 < *psVar17) {
        sVar2 = *psVar17;
      }
      *psVar17 = sVar2;
    } while (psVar48 != (short *)(iStack0000007c + -2 + iVar52));
  }
  else {
    iStack0000007c = in_stack_00000070 << 2;
  }
  iVar26 = unaff_r6[5];
  iVar42 = iVar26 - (0x20 - LZCOUNT(unaff_r6[7]));
  iVar6 = in_stack_0000008c * 8;
  if ((int)(iVar42 + in_stack_0000008c * -8) < 0 == SBORROW4(iVar42,in_stack_0000008c * 8)) {
    iStack000000b8 = 1;
LAB_0c05f90a:
    unaff_r6[5] = iVar26 + (iVar6 - iVar42);
    iVar42 = iVar6;
  }
  else if (iVar42 == 1) {
    iStack000000b8 = FUN_0c053410(unaff_r6,0xf);
    if (iStack000000b8 != 0) {
      iVar26 = unaff_r6[5];
      iVar42 = iVar26 - (0x20 - LZCOUNT(unaff_r6[7]));
      goto LAB_0c05f90a;
    }
  }
  else {
    iStack000000b8 = 0;
  }
  if (in_stack_00000060 == 0) {
    if (iVar42 + 0xf < iVar6) {
      iVar42 = FUN_0c053410(unaff_r6,1);
      if (iVar42 == 0) {
        uStack00000090 = in_stack_00000060;
        iVar42 = unaff_r6[5] - (0x20 - LZCOUNT(unaff_r6[7]));
        iVar26 = 0;
        uStack00000094 = uStack00000090;
      }
      else {
        uVar35 = FUN_0c0535ac(unaff_r6,6);
        iVar42 = FUN_0c053838(unaff_r6,uVar35 + 4);
        iVar26 = (0x10 << (uVar35 & 0xff)) + iVar42 + -1;
        sVar2 = FUN_0c053838(unaff_r6,3);
        iVar42 = unaff_r6[5] - (0x20 - LZCOUNT(unaff_r6[7]));
        if (iVar42 + 1 < iVar6) {
          uStack00000090 = FUN_0c0534e4(unaff_r6,0x3c07d19c,2);
          iVar42 = unaff_r6[5] - (0x20 - LZCOUNT(unaff_r6[7]));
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
      iVar26 = 0;
    }
  }
  else {
    iVar26 = 0;
    uStack00000090 = 0;
    uStack00000094 = 0;
  }
  if (unaff_r7 == 0) {
    _sStack00000084 = 0;
LAB_0c060380:
    if (iVar42 + 2 < iVar6) {
      FUN_0c053410(unaff_r6,3);
    }
  }
  else {
    if (iVar42 + 2 < iVar6) {
      _sStack00000084 = FUN_0c053410(unaff_r6,3);
      iVar42 = unaff_r6[5] - (0x20 - LZCOUNT(unaff_r6[7]));
      goto LAB_0c060380;
    }
    _sStack00000084 = 0;
  }
  FUN_0c05a440(in_stack_00000080,in_stack_00000060,in_stack_00000054,iVar52);
  uVar25 = -in_stack_000001c4 & 3;
  iVar7 = in_stack_000001c4 + uVar25;
  iVar36 = in_stack_000001c4 + iStack0000007c + uVar25;
  iVar42 = unaff_r6[5] - (0x20 - LZCOUNT(unaff_r6[7]));
  uVar35 = unaff_r6[1] * 8;
  if (_sStack00000084 == 0) {
    iVar8 = 4;
    iVar50 = 4;
    if (unaff_r7 != 0) goto LAB_0c05f9a0;
LAB_0c060368:
    uVar43 = uVar35;
    uVar51 = unaff_r7;
    if ((int)in_stack_00000054 <= (int)in_stack_00000060) goto LAB_0c05faa2;
LAB_0c05f9bc:
    uStack00000058 = uVar51;
    if (_sStack00000084 == 0) {
      iVar50 = 5;
    }
    else {
      iVar50 = 4;
    }
    uVar37 = iVar8 + iVar42;
    uVar35 = 0;
    iVar8 = iVar7 + (in_stack_00000060 + 0x3fffffff) * 4;
    uVar51 = 0;
    iVar38 = in_stack_00000060 + 1;
    while( true ) {
      if (uVar43 < uVar37) {
        *(uint *)(iVar8 + 4) = uVar35;
      }
      else {
        uVar37 = FUN_0c053410(unaff_r6);
        uVar16 = unaff_r6[7];
        uVar35 = uVar35 ^ uVar37;
        iVar42 = unaff_r6[5];
        *(uint *)(iVar8 + 4) = uVar35;
        uVar51 = uVar51 | uVar35;
        iVar42 = iVar42 - (0x20 - LZCOUNT(uVar16));
      }
      iVar8 = iVar8 + 4;
      if ((int)in_stack_00000054 <= iVar38) break;
      uVar37 = iVar50 + iVar42;
      iVar38 = iVar38 + 1;
    }
    if (uStack00000058 == 0) {
LAB_0c05fa58:
      iVar42 = 0;
    }
    else {
LAB_0c05fa38:
      iVar42 = unaff_r7 * 8 + 0x3c07e818 + _sStack00000084 * 4;
      if (*(char *)(iVar42 + uVar51) == *(char *)(iVar42 + uVar51 + 2)) goto LAB_0c05fa58;
      iVar42 = FUN_0c053410(unaff_r6,1);
    }
    if ((int)in_stack_00000060 < (int)in_stack_00000054) {
      piVar27 = (int *)(iVar7 + (in_stack_00000060 + 0x3fffffff) * 4);
      uVar35 = in_stack_00000060;
      do {
        piVar27 = piVar27 + 1;
        uVar35 = uVar35 + 1;
        *piVar27 = (int)*(char *)(unaff_r7 * 8 + 0x3c07e818 + (iVar42 + _sStack00000084 * 2) * 2 +
                                 *piVar27);
      } while (in_stack_00000054 != (int *)uVar35);
    }
    iVar42 = unaff_r6[5] - (0x20 - LZCOUNT(unaff_r6[7]));
  }
  else {
    iVar8 = 2;
    iVar50 = 2;
    if (unaff_r7 == 0) goto LAB_0c060368;
LAB_0c05f9a0:
    iVar8 = iVar50;
    uVar37 = iVar42 + 1 + iVar8;
    uStack00000058 = (uint)(uVar37 <= uVar35);
    uVar43 = uVar35 - uStack00000058;
    uVar51 = uStack00000058;
    if ((int)in_stack_00000060 < (int)in_stack_00000054) goto LAB_0c05f9bc;
    if (uVar37 <= uVar35) {
      uVar51 = 0;
      goto LAB_0c05fa38;
    }
  }
LAB_0c05faa2:
  if (iVar42 + 3 < iVar6) {
    FUN_0c0534e4(unaff_r6,0x3c07d194,5);
  }
  uVar35 = -iVar36 & 3;
  iVar8 = iStack0000007c + uVar35 + iVar36;
  FUN_0c059a08(in_stack_00000080,iVar36 + uVar35,unaff_r7,in_stack_0000006c);
  uVar43 = -iVar8 & 3;
  iVar50 = iVar8 + iStack0000007c + uVar43;
  iVar7 = FUN_0c058774(unaff_r6);
  iVar8 = iVar8 + uVar43;
  iVar38 = in_stack_0000008c * 0x40;
  iVar42 = iVar38;
  if ((int)in_stack_00000060 < (int)in_stack_00000054) {
    psVar48 = (short *)((int)in_stack_00000064 + in_stack_00000060 * 2);
    uStack00000058 = 6;
    piVar27 = (int *)(iVar36 + uVar35 + in_stack_00000060 * 4);
    uVar51 = in_stack_00000060;
    in_stack_00000064 = (int *)(iVar8 + in_stack_00000060 * 4);
LAB_0c05fb14:
    psVar17 = psVar48 + 1;
    sVar2 = *psVar48;
    psVar48 = psVar48 + 1;
    iVar9 = in_stack_0000006c * ((int)*psVar17 - (int)sVar2) << (unaff_r7 & 0xff);
    iVar36 = iVar9;
    if (iVar9 < 0x30) {
      iVar36 = 0x30;
    }
    if (iVar36 + iVar9 * -8 < 0 == SBORROW4(iVar36,iVar9 * 8)) {
      iVar36 = iVar9 * 8;
    }
    if ((int)(iVar7 + uStack00000058 * 8) < iVar42) {
      iVar39 = 0;
      iVar9 = uStack00000058;
      do {
        if (*piVar27 <= iVar39) break;
        iVar9 = FUN_0c053410(unaff_r6,iVar9);
        iVar7 = FUN_0c058774(unaff_r6);
        if (iVar9 == 0) break;
        iVar42 = iVar42 - iVar36;
        iVar9 = 1;
        iVar39 = iVar39 + iVar36;
      } while (iVar7 + 8 < iVar42);
      *in_stack_00000064 = iVar39;
      if (0 < iVar39) {
        if ((int)uStack00000058 < 3) {
          uStack00000058 = 3;
        }
        uStack00000058 = uStack00000058 + -1;
      }
      uVar51 = uVar51 + 1;
      if (in_stack_00000054 != (int *)uVar51) goto code_r0x0c05fb9a;
    }
    else {
      *in_stack_00000064 = 0;
      uVar37 = uVar51 + 1;
      if (in_stack_00000054 != (int *)uVar37) {
        iVar36 = in_stack_000001c4 + uVar25 + in_stack_00000070 * 8 + uVar35 + uVar43;
        iVar9 = (int)in_stack_00000054 - uVar37;
        if ((int)in_stack_00000054 <= (int)uVar37) {
          iVar9 = 1;
        }
        iVar39 = (int)((iVar36 + uVar37 * 4) * 0x20000000) >> 0x1f;
        iVar41 = -iVar39;
        iVar23 = uVar37 * 4;
        if ((((int)in_stack_00000054 - 1U) - uVar37 < 6) || ((int)in_stack_00000054 <= (int)uVar37))
        goto LAB_0c060a24;
        uVar35 = uVar37;
        if (iVar41 != 0) {
          *(undefined4 *)(iVar8 + iVar23) = 0;
          uVar35 = uVar51 + 2;
        }
        uVar25 = iVar9 + iVar39;
        uVar43 = 0;
        puVar24 = (undefined4 *)(iVar36 + (iVar41 + uVar37) * 4);
        do {
          uVar43 = uVar43 + 1;
          *puVar24 = 0;
          puVar24[1] = 0;
          puVar24 = puVar24 + 2;
        } while (uVar25 >> 1 != uVar43);
        uVar37 = uVar35 + (uVar25 & 0xfffffffe);
        if ((uVar25 & 0xfffffffe) != uVar25) {
          iVar23 = uVar37 * 4;
LAB_0c060a24:
          *(undefined4 *)(iVar8 + uVar37 * 4) = 0;
          if ((int)(uVar37 + 1) < (int)in_stack_00000054) {
            iVar23 = iVar23 + iVar8;
            *(undefined4 *)(iVar23 + 4) = 0;
            if ((((int)(uVar37 + 2) < (int)in_stack_00000054) &&
                (*(undefined4 *)(iVar23 + 8) = 0, (int)(uVar37 + 3) < (int)in_stack_00000054)) &&
               (*(undefined4 *)(iVar23 + 0xc) = 0, (int)(uVar37 + 4) < (int)in_stack_00000054)) {
              *(undefined4 *)(iVar23 + 0x10) = 0;
              if ((int)(uVar37 + 5) < (int)in_stack_00000054) {
                *(undefined4 *)(iVar23 + 0x14) = 0;
              }
            }
          }
        }
      }
    }
  }
  uStack00000058 = iVar50 + (-iVar50 & 3U);
  iVar50 = iStack0000007c + (-iVar50 & 3U) + iVar50;
  if (iVar7 + 0x2f < iVar42) {
    FUN_0c0534e4(unaff_r6,0x3c07d1ac,7);
  }
  iVar42 = FUN_0c058774(unaff_r6);
  iVar42 = (iVar38 + -1) - iVar42;
  iStack000000b0 = _sStack00000084;
  if (_sStack00000084 != 0) {
    if (((int)unaff_r7 < 2) ||
       ((int)(iVar42 + (unaff_r7 + 2) * -8) < 0 != SBORROW4(iVar42,(unaff_r7 + 2) * 8))) {
      iStack000000b0 = 0;
    }
    else {
      iStack000000b0 = 8;
    }
  }
  iVar7 = 0;
  iVar50 = iStack0000007c + (-iVar50 & 3U) + iVar50;
  iVar50 = iStack0000007c + (-iVar50 & 3U) + iVar50;
  FUN_0c0538a4(in_stack_00000080,in_stack_00000060,in_stack_00000054,iVar8);
  iVar42 = iStack00000078;
  FUN_0c05a5bc(in_stack_00000080,in_stack_00000060,in_stack_00000054,iVar52);
  iVar36 = iStack000000ac + in_stack_00000074 / 2;
  do {
    iVar8 = iVar7 * 4;
    iVar7 = iVar7 + 1;
    func_0x0c0c7898(*(int *)(&stack0x000000f4 + iVar8),
                    *(int *)(&stack0x000000f4 + iVar8) + iVar42 * 4,iVar36 * 4);
  } while (iVar7 < in_stack_00000068);
  uVar25 = in_stack_00000070 * in_stack_0000006c;
  uVar35 = iVar50 + uVar25;
  iVar42 = (uVar35 & 1) + uVar35;
  iVar7 = iVar52 + iStack0000007c * 2;
  FUN_0c05d7d8(0,in_stack_00000080,in_stack_00000060,in_stack_00000054);
  if (iStack000000b0 == 0) {
    FUN_0c05a624(in_stack_00000080,in_stack_00000060,in_stack_00000054,iVar52);
  }
  else {
    uStack00000058 = FUN_0c053838(unaff_r6,1);
    FUN_0c05a624(in_stack_00000080,in_stack_00000060,in_stack_00000054,iVar52);
    if (uStack00000058 != 0) {
      FUN_0c05c6ec(in_stack_00000080,iVar42,iVar50,unaff_r7);
    }
  }
  if ((iStack000000b8 != 0) && (0 < (int)uVar25)) {
    if (uVar25 - 1 < 3) {
      uVar35 = 0;
    }
    else {
      puVar28 = (undefined4 *)
                (unaff_r10 + (iVar15 + (iStack00000098 + in_stack_00000068) * 4 + 0x16) * 4);
      puVar24 = puVar28;
      do {
        puVar18 = puVar24 + 1;
        *puVar24 = 0x90009000;
        puVar24 = puVar18;
      } while (puVar18 != puVar28 + (uVar25 >> 1));
      uVar35 = uVar25 & 0xfffffffe;
      if ((uVar25 & 1) == 0) goto LAB_0c05fdd4;
    }
    *(undefined2 *)(iVar52 + uVar35 * 2) = 0x9000;
    if (uVar25 - (uVar35 + 1) != 0 && (int)(uVar35 + 1) <= (int)uVar25) {
      iVar36 = uVar35 * 2 + iVar52;
      *(undefined2 *)(iVar36 + 2) = 0x9000;
      if (uVar25 - (uVar35 + 2) != 0 && (int)(uVar35 + 2) <= (int)uVar25) {
        *(undefined2 *)(iVar36 + 4) = 0x9000;
      }
    }
  }
LAB_0c05fdd4:
  FUN_0c05f138(in_stack_00000080,iVar42,&stack0x000000fc,iVar52);
  iVar42 = 0;
  in_stack_000001bc = unaff_r6;
  uStack00000058 = iVar52 + iStack0000007c;
  do {
    while( true ) {
      iVar50 = *(int *)(unaff_r10 + 0x3c);
      iVar36 = *(int *)(unaff_r10 + 0x40);
      if (iVar50 < 0xf) {
        iVar50 = 0xf;
      }
      if (iVar36 < 0xf) {
        iVar36 = 0xf;
      }
      *(int *)(unaff_r10 + 0x3c) = iVar50;
      *(int *)(unaff_r10 + 0x40) = iVar36;
      FUN_0c05966c(*(undefined4 *)(&stack0x000000fc + iVar42 * 4));
      if (unaff_r7 == 0) break;
      iVar36 = *(int *)(&stack0x000000fc + iVar42 * 4) + *(int *)(in_stack_00000080 + 0x24) * 4;
      iVar42 = iVar42 + 1;
      FUN_0c05966c(iVar36,iVar36,*(undefined4 *)(unaff_r10 + 0x3c),iVar26);
      if (in_stack_00000068 <= iVar42) goto LAB_0c05fec2;
    }
    iVar42 = iVar42 + 1;
  } while (iVar42 < in_stack_00000068);
LAB_0c05fec2:
  puVar24 = in_stack_000001bc;
  iVar42 = uStack00000058;
  *(undefined4 *)(unaff_r10 + 0x40) = *(undefined4 *)(unaff_r10 + 0x3c);
  *(undefined2 *)(unaff_r10 + 0x46) = *(undefined2 *)(unaff_r10 + 0x44);
  *(int *)(unaff_r10 + 0x3c) = iVar26;
  *(undefined4 *)(unaff_r10 + 0x4c) = *(undefined4 *)(unaff_r10 + 0x48);
  *(short *)(unaff_r10 + 0x44) = (short)uStack00000094;
  *(uint *)(unaff_r10 + 0x48) = uStack00000090;
  if (unaff_r7 != 0) {
    *(int *)(unaff_r10 + 0x40) = iVar26;
    *(short *)(unaff_r10 + 0x46) = (short)uStack00000094;
    *(uint *)(unaff_r10 + 0x4c) = uStack00000090;
  }
  if (in_stack_0000006c == 1) {
    func_0x0c0c79b0(iVar52 + in_stack_00000070 * 2,iVar52,in_stack_00000070 << 1);
  }
  if (_sStack00000084 == 0) {
    func_0x0c0c79b0(iVar7,iVar42,iStack0000007c);
    func_0x0c0c79b0(iVar42,iVar52,iStack0000007c);
    sVar2 = (short)psStack000000d4;
    if (9 < *(int *)(unaff_r10 + 0x34)) {
      sVar2 = 0x400;
    }
    if (0 < in_stack_00000070) {
      psVar48 = (short *)(iVar7 + iStack0000007c + -2);
      psVar17 = (short *)(iVar52 + -2);
      do {
        psVar48 = psVar48 + 1;
        psVar17 = psVar17 + 1;
        iVar26 = (int)*psVar48 + (int)sVar2;
        if ((int)*psVar17 <= (int)*psVar48 + (int)sVar2) {
          iVar26 = (int)*psVar17;
        }
        *psVar48 = (short)iVar26;
      } while (psVar17 != (short *)(iStack0000007c + -2 + iVar52));
    }
  }
  else if (0 < in_stack_00000070) {
    psVar17 = (short *)(iVar42 + -2);
    psVar48 = (short *)(iVar52 + -2);
    do {
      psVar48 = psVar48 + 1;
      psVar17 = psVar17 + 1;
      sVar2 = *psVar48;
      if (*psVar17 <= *psVar48) {
        sVar2 = *psVar17;
      }
      *psVar17 = sVar2;
    } while (psVar48 != (short *)(iStack0000007c + -2 + iVar52));
  }
  if (0 < (int)in_stack_00000060) {
    bVar54 = false;
    iVar26 = 0;
    goto LAB_0c05ff48;
  }
  if (in_stack_00000070 <= (int)in_stack_00000054) {
LAB_0c0600d8:
    *(undefined4 *)(unaff_r10 + 0x28) = puVar24[7];
    FUN_0c05f450(&stack0x000000fc,in_stack_000000a4,iStack00000078,in_stack_00000068);
    uVar16 = puVar24[7];
    iVar15 = puVar24[5];
    *(undefined4 *)(unaff_r10 + 0x34) = 0;
    if (iVar15 - (0x20 - LZCOUNT(uVar16)) <= iVar6) {
      if (puVar24[0xb] != 0) {
        *(undefined4 *)(unaff_r10 + 0x2c) = 1;
      }
      return in_stack_000000a0 / *(int *)(unaff_r10 + 0x10);
    }
    return -3;
  }
  bVar54 = false;
  iVar26 = 0;
  do {
    uVar25 = in_stack_00000070 - (int)in_stack_00000054;
    uVar35 = (uint)(9 < uVar25 - 1);
    iVar50 = (int)in_stack_00000054 + iVar26;
    iVar36 = iVar50 + (in_stack_00000070 + (iStack00000098 + in_stack_00000068) * 4 + iVar15) * 2;
    if (in_stack_00000070 <= (int)in_stack_00000054) {
      uVar35 = 0;
    }
    iVar8 = (iVar15 + (iStack00000098 + in_stack_00000068) * 4) * 2;
    iVar9 = iVar8 + 0x2d + iVar50;
    iVar38 = (iVar36 + 0x2c) * 2;
    if (iVar38 + iVar9 * -2 == 0) {
      uVar35 = 0;
    }
    uVar43 = iStack0000007c + iVar36 * 2 + iVar9 * -2 + 0x58;
    if (uVar43 != 0) {
      uVar43 = 1;
    }
    if (((uVar43 & uVar35) == 0) || (iStack0000007c == -2)) {
      puVar4 = (undefined2 *)(iVar52 + iVar50 * 2);
      puVar10 = (undefined2 *)(iVar7 + iVar50 * 2);
      puVar19 = (undefined2 *)(iVar42 + iVar50 * 2);
      uVar35 = (uint)in_stack_00000054;
      do {
        uVar35 = uVar35 + 1;
        *puVar4 = 0;
        *puVar10 = 0x9000;
        *puVar19 = 0x9000;
        puVar4 = puVar4 + 1;
        puVar10 = puVar10 + 1;
        puVar19 = puVar19 + 1;
      } while ((int)uVar35 < in_stack_00000070);
    }
    else {
      uVar35 = 0;
      if (in_stack_00000070 <= (int)in_stack_00000054) {
        uVar25 = 1;
      }
      puVar28 = (undefined4 *)(iVar36 * 2 + iStack0000007c + 0x58 + unaff_r10);
      puVar18 = (undefined4 *)(unaff_r10 + (iVar8 + 0x2c + iVar50) * 2);
      puVar30 = (undefined4 *)(iVar38 + unaff_r10);
      do {
        uVar35 = uVar35 + 1;
        *puVar18 = 0;
        *puVar28 = 0x90009000;
        *puVar30 = 0x90009000;
        puVar28 = puVar28 + 1;
        puVar18 = puVar18 + 1;
        puVar30 = puVar30 + 1;
      } while (uVar35 != uVar25 >> 1);
      if ((uVar25 & 0xfffffffe) != uVar25) {
        iVar26 = iVar26 + (int)in_stack_00000054 + (uVar25 & 0xfffffffe);
        *(undefined2 *)(iVar52 + iVar26 * 2) = 0;
        *(undefined2 *)(iVar7 + iVar26 * 2) = 0x9000;
        *(undefined2 *)(iVar42 + iVar26 * 2) = 0x9000;
      }
    }
    do {
      if (bVar54) goto LAB_0c0600d8;
      bVar54 = true;
      iVar26 = in_stack_00000070;
      if ((int)in_stack_00000060 < 1) {
        if (in_stack_00000070 <= (int)in_stack_00000054) goto LAB_0c0600d8;
        break;
      }
LAB_0c05ff48:
      iVar50 = iVar26 + (in_stack_00000070 + (iStack00000098 + in_stack_00000068) * 4 + iVar15) * 2;
      iVar8 = (iVar15 + (iStack00000098 + in_stack_00000068) * 4) * 2;
      iVar36 = iVar8 + 0x2d + iVar26;
      uVar35 = iVar36 * 2;
      uVar25 = iStack0000007c + iVar50 * 2 + iVar36 * -2 + 0x58;
      iVar36 = (iVar50 + 0x2c) * 2;
      if (uVar25 != 0) {
        uVar25 = 1;
      }
      bVar55 = SBORROW4(uVar35,iVar36);
      iVar38 = uVar35 + (iVar50 + 0x2c) * -2;
      bVar53 = iVar38 != 0;
      if (bVar53) {
        bVar55 = SBORROW4(in_stack_00000060,10);
        iVar38 = in_stack_00000060 - 10;
      }
      if ((bVar53 && in_stack_00000060 != 10) && iVar38 < 0 == bVar55) {
        uVar35 = 1;
      }
      if ((!bVar53 || in_stack_00000060 == 10) || iVar38 < 0 != bVar55) {
        uVar35 = 0;
      }
      if (((uVar25 & uVar35) == 0) || (iStack0000007c == -2)) {
        iVar50 = 0;
        iVar36 = iVar26 + 0x7fffffff;
        puVar4 = (undefined2 *)(iVar52 + iVar36 * 2);
        puVar10 = (undefined2 *)(iVar7 + iVar36 * 2);
        puVar19 = (undefined2 *)(iVar42 + iVar36 * 2);
        do {
          iVar50 = iVar50 + 1;
          puVar4 = puVar4 + 1;
          *puVar4 = 0;
          puVar10 = puVar10 + 1;
          *puVar10 = 0x9000;
          puVar19 = puVar19 + 1;
          *puVar19 = 0x9000;
        } while (iVar50 < (int)in_stack_00000060);
      }
      else {
        uVar35 = in_stack_00000060;
        if ((int)in_stack_00000060 < 1) {
          uVar35 = 1;
        }
        puVar29 = (undefined4 *)(iVar36 + unaff_r10);
        puVar28 = (undefined4 *)(iVar50 * 2 + iStack0000007c + 0x58 + unaff_r10);
        puVar18 = (undefined4 *)(unaff_r10 + (iVar8 + 0x2c + iVar26) * 2);
        puVar30 = puVar29;
        do {
          *puVar18 = 0;
          *puVar28 = 0x90009000;
          puVar31 = puVar30 + 1;
          *puVar30 = 0x90009000;
          puVar28 = puVar28 + 1;
          puVar18 = puVar18 + 1;
          puVar30 = puVar31;
        } while (puVar31 != puVar29 + (uVar35 >> 1));
        if ((uVar35 & 1) != 0) {
          iVar36 = (uVar35 & 0xfffffffe) + iVar26;
          *(undefined2 *)(iVar52 + iVar36 * 2) = 0;
          *(undefined2 *)(iVar7 + iVar36 * 2) = 0x9000;
          *(undefined2 *)(iVar42 + iVar36 * 2) = 0x9000;
        }
      }
    } while (in_stack_00000070 <= (int)in_stack_00000054);
  } while( true );
code_r0x0c05fb9a:
  piVar27 = piVar27 + 1;
  in_stack_00000064 = in_stack_00000064 + 1;
  goto LAB_0c05fb14;
}


