// localtime_r @ 0xc020c14  (thumb)

int localtime_r(int *param_1,int param_2,uint param_3,int param_4,int param_5,int *param_6,
               undefined4 param_7,uint param_8)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined2 *puVar22;
  int *piVar23;
  undefined8 *puVar24;
  short *psVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  short *psVar29;
  undefined4 *puVar30;
  undefined2 *puVar31;
  int *piVar32;
  int *piVar33;
  int iVar34;
  int *piVar35;
  undefined4 *puVar36;
  undefined4 *puVar37;
  undefined4 *puVar38;
  int iVar39;
  int *piVar40;
  int *piVar41;
  int iVar42;
  uint uVar43;
  int *piVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  uint uVar48;
  int iVar49;
  short *psVar50;
  int iVar51;
  int iVar52;
  short *psVar53;
  short *psVar54;
  int iVar55;
  bool bVar56;
  bool bVar57;
  bool bVar58;
  uint uStack_168;
  int *piStack_164;
  uint uStack_160;
  int *piStack_154;
  int iStack_148;
  int iStack_140;
  int iStack_13c;
  uint uStack_134;
  int iStack_128;
  int iStack_124;
  uint uStack_108;
  int iStack_100;
  undefined4 uStack_f4;
  uint uStack_f0;
  uint uStack_e4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int aiStack_c4 [20];
  int aiStack_74 [14];
  
  iVar9 = param_1[3];
  iVar26 = *param_1;
  iVar10 = *(int *)(iVar26 + 8);
  param_5 = param_1[4] * param_5;
  iVar11 = *(int *)(iVar26 + 0x18);
  iVar3 = param_1[2];
  uVar12 = param_1[5];
  uVar13 = param_1[6];
  iVar46 = *(int *)(iVar26 + 4);
  uStack_cc = 0;
  uStack_c8 = 0;
  if (*(int *)(iVar26 + 0x1c) < 0) {
    return -1;
  }
  piVar41 = param_1 + 0x16;
  if (param_5 == *(int *)(iVar26 + 0x24)) {
    uStack_168 = 0;
    uStack_e4 = 1;
    iStack_140 = param_5;
  }
  else {
    uStack_168 = 0;
    do {
      uStack_168 = uStack_168 + 1;
      iStack_140 = *(int *)(iVar26 + 0x24) << (uStack_168 & 0xff);
      if (*(int *)(iVar26 + 0x1c) < (int)uStack_168) {
        return -1;
      }
    } while (iStack_140 != param_5);
    uStack_e4 = 1 << (uStack_168 & 0xff);
  }
  if (0x4fb < param_3) {
    return -1;
  }
  if (param_4 == 0) {
    return -1;
  }
  iVar27 = 0;
  iVar51 = 0x800 - iStack_140;
  piVar35 = aiStack_c4;
  piVar32 = aiStack_c4 + 2;
  piVar44 = piVar41;
  do {
    iVar27 = iVar27 + 1;
    *piVar35 = (int)piVar44;
    *piVar32 = (int)(piVar44 + iVar51);
    piVar44 = piVar44 + iVar46 + 0x800;
    piVar35 = piVar35 + 1;
    piVar32 = piVar32 + 1;
  } while (iVar27 < iVar3);
  uVar7 = *(uint *)(iVar26 + 0xc);
  if ((int)uVar13 <= (int)*(uint *)(iVar26 + 0xc)) {
    uVar7 = uVar13;
  }
  if ((param_2 == 0) || ((int)param_3 < 2)) {
    iVar46 = 0;
    iVar9 = *(int *)(iVar26 + 4);
    iVar47 = iVar9 + 0x800;
    iVar27 = iVar47 * 4;
    piVar35 = piVar41;
    piVar32 = aiStack_c4 + 4;
    piVar44 = aiStack_c4 + 6;
    do {
      iVar46 = iVar46 + 1;
      *piVar32 = (int)piVar35;
      *piVar44 = (int)(piVar35 + iVar51);
      piVar35 = piVar35 + iVar47;
      piVar32 = piVar32 + 1;
      piVar44 = piVar44 + 1;
    } while (iVar46 < iVar3);
    iVar47 = iVar3 * iVar47;
    iVar46 = param_1[0xd];
    uStack_160 = uVar7;
    if (iVar46 < 5) {
      if ((uVar12 == 0) && (param_1[0xe] == 0)) {
        if (iVar46 == 0) {
          iVar11 = param_1[9];
          iVar10 = (param_8 & 1) + param_8;
          func_0x0c02268c(aiStack_c4 + 4,iVar10,0x800,iVar3,iVar11,iVar10 + 0x800);
          func_0x0c022b7c(iVar10 + 0x2d0,iVar10,0x530,0x26c,aiStack_c4 + 8,iVar11,iVar10 + 0x800);
          iVar10 = 0x2d0 - aiStack_c4[8];
          param_1[0xc] = iVar10;
          uStack_134._0_2_ = 0x7fff;
        }
        else {
          uStack_134._0_2_ = 0x6666;
          iVar10 = param_1[0xc];
        }
        piStack_164 = aiStack_c4 + 8;
        piVar35 = (int *)(param_8 + iVar27 + -0x2000 + (-param_8 & 3));
        iVar27 = param_8 + (-param_8 & 3);
        uVar12 = (uint)piVar35 & 1;
        iVar14 = (int)piVar35 + uVar12 + 0x30;
        iVar11 = iVar10 * 2;
        if (0x3ff < iVar11) {
          iVar11 = 0x400;
        }
        iVar42 = (0x400007ff - iStack_140) * 4;
        uStack_168 = 0;
        iVar28 = iStack_140 + iVar9;
        iVar17 = *(int *)(iVar26 + 0x34);
        iVar34 = iVar11 >> 1;
        iVar16 = (0x400007e7 - iVar11) * 4;
        psVar54 = (short *)(iVar14 + (0x400 - iVar11) * 2);
        iVar55 = (int)piVar35 + uVar12 + 0x830;
        psVar50 = (short *)(iVar17 + -2);
        psVar29 = (short *)((int)piVar41 + iVar47 * 4 + 0x2e);
        do {
          iVar49 = aiStack_c4[uStack_168 + 4];
          piVar44 = (int *)(iVar49 + 0x1ffc);
          piVar32 = (int *)(iVar49 + 0xffc);
          puVar8 = (undefined2 *)((int)piVar35 + uVar12 + 0x2e);
          do {
            piVar32 = piVar32 + 1;
            puVar8 = puVar8 + 1;
            *puVar8 = (short)(*piVar32 + 0x800 >> 0xc);
          } while (piVar44 != piVar32);
          if (iVar46 == 0) {
            func_0x0c0143c4(iVar14,piStack_164,iVar17,iVar9,0x18,0x400,param_1[9],iVar55);
            iVar18 = 1;
            aiStack_c4[8] = aiStack_c4[8] + (aiStack_c4[8] >> 0xd);
            piVar32 = piStack_164;
            do {
              sVar2 = (short)iVar18;
              piVar32 = piVar32 + 1;
              iVar18 = iVar18 + 1;
              *piVar32 = *piVar32 +
                         (int)((ulonglong)
                               ((longlong)*piVar32 * (longlong)(short)(sVar2 * sVar2 * 2)) >> 0x10)
                         * -2;
            } while (iVar18 != 0x19);
            upgrade_firmware_judge(psVar29 + -0x17,piStack_164,0x18);
            psVar53 = (short *)((int)piVar41 + uStack_168 * 0x30 + iVar47 * 4 + -2);
            while( true ) {
              iVar18 = 0x1000;
              psVar25 = psVar53;
              do {
                psVar25 = psVar25 + 1;
                uVar13 = (uint)*psVar25;
                if ((int)uVar13 < 0) {
                  uVar13 = -uVar13;
                }
                iVar18 = iVar18 + (uVar13 & 0xffff);
              } while (psVar29 != psVar25);
              if (iVar18 < 0xffff) break;
              iVar18 = 0x7fff;
              psVar25 = psVar53;
              do {
                psVar25 = psVar25 + 1;
                iVar52 = (short)iVar18 * 0xfd70;
                iVar18 = iVar52 >> 0x10;
                *psVar25 = (short)((int)*psVar25 * (int)(short)((uint)iVar52 >> 0x10) >> 0xf);
              } while (psVar29 != psVar25);
            }
          }
          piVar32 = (int *)(iVar49 + iVar16);
          puVar8 = (undefined2 *)((int)piVar35 + (-0x7ffffc01 - iVar11) * 2 + uVar12);
          do {
            piVar32 = piVar32 + 1;
            puVar8 = puVar8 + 1;
            *puVar8 = (short)(*piVar32 + 0x800 >> 0xc);
          } while ((int *)(iVar49 + iVar16 + 0x60) != piVar32);
          firmware_verify_128bytes_bin_data
                    (psVar54,psVar29 + -0x17,psVar54,iVar11,0x18,param_1[9],iVar55);
          if (iVar10 < 1) {
            uVar13 = 0;
          }
          else {
            iVar18 = 0;
            uVar5 = 0;
            uVar7 = 0;
            psVar53 = psVar54;
            do {
              uVar13 = (uint)*psVar53;
              iVar18 = iVar18 + 1;
              if ((int)uVar7 < (int)uVar13) {
                uVar7 = uVar13;
              }
              if ((int)uVar13 <= (int)uVar5) {
                uVar5 = uVar13;
              }
              psVar53 = psVar53 + 1;
            } while (iVar18 < iVar11);
            uVar13 = -uVar5;
            if ((int)-uVar5 < (int)uVar7) {
              uVar13 = uVar7;
            }
            if ((uVar13 != 0) &&
               (iVar18 = LZCOUNT(uVar13), uVar13 = 0, 9 < (0x1fU - iVar18 & 0xffff))) {
              iVar52 = 0;
              iVar18 = 0;
              psVar53 = psVar54;
              do {
                iVar20 = (int)*psVar53;
                uVar13 = uVar13 + 1;
                if (iVar18 < iVar20) {
                  iVar18 = iVar20;
                }
                if (iVar20 <= iVar52) {
                  iVar52 = iVar20;
                }
                psVar53 = psVar53 + 1;
              } while ((int)uVar13 < iVar11);
              iVar20 = -iVar52;
              if (-iVar52 < iVar18) {
                iVar20 = iVar18;
              }
              if (iVar20 == 0) {
                uVar13 = 0xffffffec;
              }
              else {
                uVar13 = (0x15 - LZCOUNT(iVar20)) * 2;
              }
            }
          }
          if (iVar34 < 1) {
            iVar18 = 0;
            iVar52 = 1;
          }
          else {
            iVar52 = 1;
            iVar18 = 1;
            psVar53 = (short *)((int)piVar35 + (-0x7ffffbe9 - iVar34) * 2 + uVar12);
            psVar25 = (short *)((int)piVar35 + (0x200 - iVar34) * 4 + uVar12 + 0x2e);
            do {
              psVar53 = psVar53 + 1;
              iVar18 = iVar18 + ((int)*psVar53 * (int)*psVar53 >> (uVar13 & 0xff));
              psVar25 = psVar25 + 1;
              iVar52 = iVar52 + ((int)*psVar25 * (int)*psVar25 >> (uVar13 & 0xff));
            } while (psVar53 != (short *)((int)piVar35 + uVar12 + 0x82e));
            if (iVar52 <= iVar18) {
              iVar18 = iVar52;
            }
            iVar18 = iVar18 >> 1;
          }
          bes_settime(iVar18,iVar52);
          sVar2 = FUN_0c01bf44();
          func_0x0c034bdc(iVar49,iVar49 + iStack_140 * 4,iVar51 * 4);
          iVar52 = 0;
          iVar18 = (int)(short)uStack_134 * (int)sVar2 * 2 >> 0x10;
          if (0 < iVar28) {
            piVar32 = (int *)(iVar49 + iVar42);
            iVar20 = 0;
            iVar45 = 0;
            do {
              iVar20 = iVar20 + 1;
              if (iVar10 <= iVar45) {
                iVar45 = iVar45 - iVar10;
                iVar18 = (int)(short)iVar18 * (int)sVar2 * 2 >> 0x10;
              }
              piVar32 = piVar32 + 1;
              *piVar32 = ((int)(short)iVar18 *
                          (int)*(short *)(iVar14 + (iVar45 + (0x400 - iVar10)) * 2) >> 0xf) << 0xc;
              iVar39 = iVar45 + (0x400 - iStack_140) + (0x400 - iVar10);
              iVar45 = iVar45 + 1;
              sVar1 = (short)((uint)((*(int *)(iVar49 + iVar39 * 4) + 0x800) * 0x10) >> 0x10);
              iVar52 = iVar52 + ((int)sVar1 * (int)sVar1 >> 10);
            } while (iVar28 != iVar20);
          }
          piVar33 = (int *)(iVar49 + iVar51 * 4);
          piVar32 = piVar33;
          piVar40 = piStack_164;
          do {
            piVar32 = piVar32 + -1;
            piVar23 = (int *)((int)piVar40 + 2);
            *(short *)piVar40 = (short)(*piVar32 + 0x800 >> 0xc);
            piVar40 = piVar23;
          } while (aiStack_74 != piVar23);
          cst9217_ts_esd_check
                    (piVar33,psVar29 + -0x17,piVar33,iVar28,0x18,piStack_164,param_1[9],iVar55);
          if (0 < iVar28) {
            piVar40 = (int *)(iVar49 + iVar42);
            piVar32 = piVar40;
            iVar18 = 0;
            do {
              iVar20 = iVar18;
              piVar32 = piVar32 + 1;
              iVar45 = *piVar32;
              if (iVar45 < -300000000) {
                iVar45 = -300000000;
              }
              iVar18 = iVar20 + 1;
              if (299999999 < iVar45) {
                iVar45 = 300000000;
              }
              *piVar32 = iVar45;
            } while (iVar28 != iVar18);
            iVar45 = 0;
            iVar39 = 0;
            piVar32 = piVar40;
            do {
              piVar32 = piVar32 + 1;
              bVar57 = iVar20 != iVar39;
              iVar39 = iVar39 + 1;
              sVar2 = (short)((uint)((*piVar32 + 0x800) * 0x10) >> 0x10);
              iVar45 = iVar45 + ((int)sVar2 * (int)sVar2 >> 10);
            } while (bVar57);
            if (iVar45 >> 2 < iVar52) {
              if (iVar52 < iVar45) {
                bes_settime((iVar52 >> 1) + 1,iVar45 + 1);
                sVar2 = FUN_0c01bf44();
                if (0 < iVar9) {
                  psVar53 = psVar50;
                  do {
                    psVar53 = psVar53 + 1;
                    piVar40 = piVar40 + 1;
                    *piVar40 = (int)((ulonglong)
                                     ((longlong)*piVar40 *
                                     (longlong)
                                     (short)(0x7fff - (short)((int)*psVar53 *
                                                              (int)(short)(0x7fff - sVar2) >> 0xf)))
                                    >> 0x10) << 1;
                  } while (psVar50 + iVar9 != psVar53);
                }
                if (iVar9 < iVar28) {
                  iVar18 = iVar9;
                  piVar32 = (int *)(iVar49 + (iVar51 + iVar9) * 4);
                  do {
                    iVar18 = iVar18 + 1;
                    *piVar32 = (int)((ulonglong)((longlong)*piVar32 * (longlong)sVar2) >> 0x10) << 1
                    ;
                    piVar32 = piVar32 + 1;
                  } while (iVar28 != iVar18);
                }
              }
            }
            else {
              iVar52 = (iVar49 + iVar42 + 4) * 0x20000000 >> 0x1f;
              iVar45 = -iVar52;
              if (iVar28 - 1U < 6) {
                iVar52 = 0;
              }
              else {
                if (iVar45 != 0) {
                  *(undefined4 *)(iVar49 + iVar42 + 4) = 0;
                }
                uVar7 = iVar28 + iVar52;
                uVar13 = 0;
                puVar24 = (undefined8 *)(iVar49 + (iVar45 + iVar51) * 4);
                do {
                  uVar13 = uVar13 + 1;
                  *puVar24 = 0;
                  puVar24 = puVar24 + 1;
                } while (uVar13 != uVar7 >> 1);
                iVar52 = (uint)(iVar45 != 0) + (uVar7 & 0xfffffffe);
                if ((uVar7 & 0xfffffffe) == uVar7) goto LAB_0c021d20;
              }
              *(undefined4 *)(iVar49 + (iVar51 + iVar52) * 4) = 0;
              if (iVar52 < iVar20) {
                *(undefined4 *)(iVar49 + (iVar52 + 1 + iVar51) * 4) = 0;
                if (iVar52 + 2 < iVar18) {
                  *(undefined4 *)(iVar49 + (iVar52 + 2 + iVar51) * 4) = 0;
                  if (iVar52 + 3 < iVar18) {
                    *(undefined4 *)(iVar49 + (iVar52 + 3 + iVar51) * 4) = 0;
                    if (iVar52 + 4 < iVar18) {
                      iVar45 = iVar52 + 5;
                      iVar20 = iVar45;
                      if (iVar45 < iVar18) {
                        iVar20 = iVar45 + iVar51;
                      }
                      *(undefined4 *)(iVar49 + (iVar52 + 4 + iVar51) * 4) = 0;
                      if (iVar45 < iVar18) {
                        *(undefined4 *)(iVar49 + iVar20 * 4) = 0;
                      }
                    }
                  }
                }
              }
            }
          }
LAB_0c021d20:
          bes_partition_init(iVar27,iVar49 + 0x2000,param_1[0xf],param_1[0xf],iVar9,
                             (int)(short)-(short)param_1[0x11],(int)(short)-(short)param_1[0x11],
                             param_1[0x12],param_1[0x12],0,0,param_1[9]);
          if (1 < iVar9) {
            iVar49 = 0;
            piVar40 = (int *)(iVar27 + -4);
            piVar32 = piVar35;
            psVar53 = (short *)(iVar17 + iVar9 * 2);
            psVar25 = psVar50;
            do {
              psVar53 = psVar53 + -1;
              piVar40 = piVar40 + 1;
              iVar49 = iVar49 + 1;
              piVar32 = piVar32 + -1;
              psVar25 = psVar25 + 1;
              piVar44 = piVar44 + 1;
              *piVar44 = (int)((ulonglong)((longlong)*piVar40 * (longlong)*psVar53) >> 0x10) * 2 +
                         (int)((ulonglong)((longlong)*piVar32 * (longlong)*psVar25) >> 0x10) * 2;
            } while (iVar49 < iVar9 / 2);
          }
          uStack_168 = uStack_168 + 1;
          psVar29 = psVar29 + 0x18;
        } while ((int)uStack_168 < iVar3);
        goto LAB_0c02177c;
      }
      if ((int)uVar7 < (int)uVar12) {
        uStack_160 = uVar12;
      }
      if (iVar46 != 0) {
        iVar27 = 0x200;
      }
      if (iVar46 == 0) {
        iVar27 = 0x600;
      }
      iStack_148 = (param_8 & 1) + iStack_140 * iVar3 * 2;
    }
    else {
      iVar27 = 0x200;
      if ((int)uVar7 < (int)uVar12) {
        uStack_160 = uVar12;
      }
      iStack_148 = (param_8 & 1) + iStack_140 * iVar3 * 2;
    }
    iStack_148 = param_8 + iStack_148;
    iVar14 = (param_8 & 1) + param_8;
    if ((int)uVar12 < (int)uVar13) {
      iVar34 = 0;
      psVar54 = (short *)((int)(piVar41 + iVar47 + iVar3 * 0xc) + uVar12 * 2);
      do {
        psVar29 = psVar54 + iVar10 * 6 + -1;
        psVar50 = psVar54;
        uVar7 = uVar12;
        do {
          psVar29 = psVar29 + 1;
          iVar16 = *psVar50 - iVar27;
          if (*psVar50 - iVar27 < (int)*psVar29) {
            iVar16 = (int)*psVar29;
          }
          uVar7 = uVar7 + 1;
          *psVar50 = (short)iVar16;
          psVar50 = psVar50 + 1;
        } while (uVar13 != uVar7);
        iVar34 = iVar34 + 1;
        psVar54 = psVar54 + iVar10;
      } while (iVar34 < iVar3);
    }
    iVar10 = param_1[10];
    if (0 < iVar3) {
      piStack_164 = (int *)0x0;
      piStack_154 = (int *)0x0;
      do {
        uVar13 = uVar12;
        psVar54 = (short *)(iVar11 + uVar12 * 2);
        if ((int)uVar12 < (int)uStack_160) {
          do {
            iVar34 = (int)psVar54[1] - (int)*psVar54 << (uStack_168 & 0xff);
            iVar27 = ((int)*psVar54 << (uStack_168 & 0xff)) + (int)piStack_164;
            if (0 < iVar34) {
              psVar29 = (short *)(iVar14 + iVar27 * 2);
              do {
                iVar10 = func_0x0c01d6d8(iVar10);
                psVar50 = psVar29 + 1;
                *psVar29 = (short)(iVar10 >> 0x14);
                psVar29 = psVar50;
              } while (psVar50 != (short *)(iVar14 + (iVar34 + iVar27) * 2));
            }
            bes_rdtime(iVar14 + iVar27 * 2,iVar34,0x7fff,param_1[9]);
            uVar13 = uVar13 + 1;
            psVar54 = psVar54 + 1;
          } while (uVar13 != uStack_160);
        }
        piStack_164 = (int *)((int)piStack_164 + iStack_140);
        piStack_154 = (int *)((int)piStack_154 + 1);
      } while ((int *)iVar3 != piStack_154);
    }
    iVar11 = 0;
    param_1[10] = iVar10;
    do {
      iVar10 = iVar11 + 4;
      iVar11 = iVar11 + 1;
      func_0x0c034bdc(aiStack_c4[iVar10],aiStack_c4[iVar10] + iStack_140 * 4,
                      (iVar51 + (iVar9 >> 1)) * 4);
    } while (iVar11 < iVar3);
    FUN_0c02059c(iVar26,iVar14,aiStack_c4 + 6,piVar41 + iVar47 + iVar3 * 0xc,uVar12,uStack_160,iVar3
                 ,iVar3,0,uStack_168,param_1[4],0,param_1[9],iStack_148);
LAB_0c02177c:
    param_1[0xd] = iVar46 + 1;
    FUN_0c0208b4(aiStack_c4 + 2,param_4,iStack_140,iVar3,param_1[4],(int)*(short *)(iVar26 + 0x10),
                 param_1 + 0x14,param_7,param_8);
    return param_5 / param_1[4];
  }
  iVar27 = param_1[0xd];
  if (iVar27 != 0) {
    iVar27 = 1;
  }
  param_1[0xe] = iVar27;
  if (param_6 == (int *)0x0) {
    bin_firmware_parse(aiStack_c4 + 8,param_2,param_3);
    param_6 = aiStack_c4 + 8;
  }
  iVar27 = iVar3 * (iVar46 + 0x800);
  piVar41 = piVar41 + iVar27 + iVar3 * 0xc;
  if ((iVar9 == 1) && (0 < iVar10)) {
    iStack_13c = iVar10 * 4;
    psVar54 = (short *)((int)piVar41 + (iVar10 + 0x7fffffff) * 2);
    psVar29 = (short *)((int)piVar41 + -2);
    do {
      psVar54 = psVar54 + 1;
      psVar29 = psVar29 + 1;
      sVar2 = *psVar54;
      if (*psVar54 < *psVar29) {
        sVar2 = *psVar29;
      }
      *psVar29 = sVar2;
    } while (psVar54 != (short *)(iStack_13c + -2 + (int)piVar41));
  }
  else {
    iStack_13c = iVar10 << 2;
  }
  iVar34 = param_6[5];
  iVar47 = iVar34 - (0x20 - LZCOUNT(param_6[7]));
  iVar14 = param_3 * 8;
  if ((int)(iVar47 + param_3 * -8) < 0 == SBORROW4(iVar47,param_3 * 8)) {
    iStack_100 = 1;
LAB_0c020d6e:
    param_6[5] = iVar34 + (iVar14 - iVar47);
    iVar47 = iVar14;
  }
  else if (iVar47 == 1) {
    iStack_100 = tp_notify(param_6,0xf);
    if (iStack_100 != 0) {
      iVar34 = param_6[5];
      iVar47 = iVar34 - (0x20 - LZCOUNT(param_6[7]));
      goto LAB_0c020d6e;
    }
  }
  else {
    iStack_100 = 0;
  }
  if (uVar12 == 0) {
    iStack_128 = 0;
    iStack_124 = iStack_128;
    if (iVar47 + 0xf < iVar14) {
      iVar47 = tp_notify(param_6,1);
      if (iVar47 == 0) {
        iVar47 = param_6[5] - (0x20 - LZCOUNT(param_6[7]));
        iVar34 = 0;
      }
      else {
        uVar5 = get_rawdata_data(param_6,6);
        iVar47 = hynitron_worker(param_6,uVar5 + 4);
        iVar34 = (0x10 << (uVar5 & 0xff)) + iVar47 + -1;
        sVar2 = hynitron_worker(param_6,3);
        iVar47 = param_6[5] - (0x20 - LZCOUNT(param_6[7]));
        if (iVar47 + 1 < iVar14) {
          iStack_128 = hynitron_interrupt(param_6,0x3c0288dc,2);
          iVar47 = param_6[5] - (0x20 - LZCOUNT(param_6[7]));
        }
        iStack_124 = (int)(short)((sVar2 + 1) * 0xc00);
      }
    }
    else {
      iVar34 = 0;
    }
  }
  else {
    iVar34 = 0;
    iStack_128 = 0;
    iStack_124 = 0;
  }
  if (uStack_168 == 0) {
    uStack_134 = uStack_168;
    uStack_f0 = uStack_168;
LAB_0c0217e4:
    if (iVar47 + 2 < iVar14) {
      uVar4 = tp_notify(param_6,3);
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    if (iVar47 + 2 < iVar14) {
      uStack_134 = tp_notify(param_6,3);
      iVar47 = param_6[5] - (0x20 - LZCOUNT(param_6[7]));
      uStack_f0 = uStack_e4;
      if (uStack_134 == 0) {
        uStack_f0 = 0;
      }
      goto LAB_0c0217e4;
    }
    uVar4 = 0;
    uStack_134 = 0;
    uStack_f0 = 0;
  }
  arm_hardfault(iVar26,uVar12,uVar13,piVar41,uVar4,param_6,iVar9,uStack_168);
  uVar15 = -param_8 & 3;
  iVar16 = param_8 + uVar15;
  iVar42 = param_8 + iStack_13c + uVar15;
  iVar47 = param_6[5] - (0x20 - LZCOUNT(param_6[7]));
  uVar5 = param_6[1] * 8;
  if (uStack_134 == 0) {
    iVar17 = 4;
    iVar55 = 4;
    if (uStack_168 != 0) goto LAB_0c020e04;
LAB_0c0217cc:
    if ((int)uVar13 <= (int)uVar12) goto LAB_0c020f06;
    uStack_160 = uStack_168;
    uVar48 = uVar5;
LAB_0c020e20:
    if (uStack_134 == 0) {
      iVar55 = 5;
    }
    else {
      iVar55 = 4;
    }
    uVar6 = iVar17 + iVar47;
    uVar5 = 0;
    iVar17 = iVar16 + (uVar12 + 0x3fffffff) * 4;
    uVar43 = 0;
    uVar19 = uVar12;
    while( true ) {
      uVar19 = uVar19 + 1;
      if (uVar48 < uVar6) {
        *(uint *)(iVar17 + 4) = uVar5;
      }
      else {
        uVar6 = tp_notify(param_6);
        iVar28 = param_6[7];
        uVar5 = uVar5 ^ uVar6;
        iVar47 = param_6[5];
        *(uint *)(iVar17 + 4) = uVar5;
        uVar43 = uVar43 | uVar5;
        iVar47 = iVar47 - (0x20 - LZCOUNT(iVar28));
      }
      iVar17 = iVar17 + 4;
      if ((int)uVar13 <= (int)uVar19) break;
      uVar6 = iVar55 + iVar47;
    }
    if (uStack_160 == 0) {
LAB_0c020ebc:
      iVar47 = 0;
    }
    else {
LAB_0c020e9c:
      iVar47 = uStack_168 * 8 + 0x3c029f58 + uStack_134 * 4;
      if (*(char *)(iVar47 + uVar43) == *(char *)(iVar47 + uVar43 + 2)) goto LAB_0c020ebc;
      iVar47 = tp_notify(param_6,1);
    }
    if ((int)uVar12 < (int)uVar13) {
      piVar35 = (int *)(iVar16 + (uVar12 + 0x3fffffff) * 4);
      uVar5 = uVar12;
      do {
        piVar35 = piVar35 + 1;
        uVar5 = uVar5 + 1;
        *piVar35 = (int)*(char *)(uStack_168 * 8 + 0x3c029f58 + (iVar47 + uStack_134 * 2) * 2 +
                                 *piVar35);
      } while (uVar13 != uVar5);
    }
    iVar47 = param_6[5] - (0x20 - LZCOUNT(param_6[7]));
  }
  else {
    iVar17 = 2;
    iVar55 = 2;
    if (uStack_168 == 0) goto LAB_0c0217cc;
LAB_0c020e04:
    iVar17 = iVar55;
    uVar43 = iVar47 + 1 + iVar17;
    uStack_160 = (uint)(uVar43 <= uVar5);
    uVar48 = uVar5 - uStack_160;
    if ((int)uVar12 < (int)uVar13) goto LAB_0c020e20;
    if (uVar43 <= uVar5) {
      uVar43 = 0;
      goto LAB_0c020e9c;
    }
  }
LAB_0c020f06:
  if (iVar47 + 3 < iVar14) {
    uStack_f4 = hynitron_interrupt(param_6,0x3c0288d4,5);
  }
  else {
    uStack_f4 = 2;
  }
  uVar5 = -iVar42 & 3;
  iVar28 = iStack_13c + uVar5 + iVar42;
  iVar42 = iVar42 + uVar5;
  FUN_0c01ae6c(iVar26,iVar42,uStack_168,iVar9);
  uVar48 = -iVar28 & 3;
  iVar17 = iVar28 + iStack_13c + uVar48;
  iVar55 = miwear_bluetooth(param_6);
  iVar28 = iVar28 + uVar48;
  iVar49 = param_3 * 0x40;
  iVar47 = iVar49;
  if ((int)uVar12 < (int)uVar13) {
    piStack_154 = (int *)(iVar28 + uVar12 * 4);
    psVar54 = (short *)(iVar11 + uVar12 * 2);
    uStack_160 = 6;
    piVar35 = (int *)(iVar42 + uVar12 * 4);
    uVar43 = uVar12;
LAB_0c020f78:
    psVar29 = psVar54 + 1;
    sVar2 = *psVar54;
    psVar54 = psVar54 + 1;
    iVar18 = iVar9 * ((int)*psVar29 - (int)sVar2) << (uStack_168 & 0xff);
    iVar11 = iVar18;
    if (iVar18 < 0x30) {
      iVar11 = 0x30;
    }
    if (iVar11 + iVar18 * -8 < 0 == SBORROW4(iVar11,iVar18 * 8)) {
      iVar11 = iVar18 * 8;
    }
    if ((int)(iVar55 + uStack_160 * 8) < iVar47) {
      iVar18 = 0;
      uVar19 = uStack_160;
      do {
        if (*piVar35 <= iVar18) break;
        iVar52 = tp_notify(param_6,uVar19);
        iVar55 = miwear_bluetooth(param_6);
        if (iVar52 == 0) break;
        iVar47 = iVar47 - iVar11;
        uVar19 = 1;
        iVar18 = iVar18 + iVar11;
      } while (iVar55 + 8 < iVar47);
      *piStack_154 = iVar18;
      if (0 < iVar18) {
        if ((int)uStack_160 < 3) {
          uStack_160 = 3;
        }
        uStack_160 = uStack_160 + -1;
      }
      uVar43 = uVar43 + 1;
      if (uVar13 != uVar43) goto code_r0x0c020ffe;
    }
    else {
      *piStack_154 = 0;
      uVar19 = uVar43 + 1;
      if (uVar13 != uVar19) {
        iVar11 = param_8 + uVar15 + iVar10 * 8 + uVar5 + uVar48;
        iVar18 = uVar13 - uVar19;
        if ((int)uVar13 <= (int)uVar19) {
          iVar18 = 1;
        }
        iVar52 = (int)((iVar11 + uVar19 * 4) * 0x20000000) >> 0x1f;
        iVar45 = -iVar52;
        iVar20 = uVar19 * 4;
        if (((uVar13 - 1) - uVar19 < 6) || ((int)uVar13 <= (int)uVar19)) goto LAB_0c021e88;
        uVar5 = uVar19;
        if (iVar45 != 0) {
          *(undefined4 *)(iVar28 + iVar20) = 0;
          uVar5 = uVar43 + 2;
        }
        uVar15 = iVar18 + iVar52;
        uVar48 = 0;
        puVar21 = (undefined4 *)(iVar11 + (iVar45 + uVar19) * 4);
        do {
          uVar48 = uVar48 + 1;
          *puVar21 = 0;
          puVar21[1] = 0;
          puVar21 = puVar21 + 2;
        } while (uVar15 >> 1 != uVar48);
        uVar19 = uVar5 + (uVar15 & 0xfffffffe);
        if ((uVar15 & 0xfffffffe) != uVar15) {
          iVar20 = uVar19 * 4;
LAB_0c021e88:
          *(undefined4 *)(iVar28 + uVar19 * 4) = 0;
          if ((int)(uVar19 + 1) < (int)uVar13) {
            iVar20 = iVar20 + iVar28;
            *(undefined4 *)(iVar20 + 4) = 0;
            if ((((int)(uVar19 + 2) < (int)uVar13) &&
                (*(undefined4 *)(iVar20 + 8) = 0, (int)(uVar19 + 3) < (int)uVar13)) &&
               (*(undefined4 *)(iVar20 + 0xc) = 0, (int)(uVar19 + 4) < (int)uVar13)) {
              *(undefined4 *)(iVar20 + 0x10) = 0;
              if ((int)(uVar19 + 5) < (int)uVar13) {
                *(undefined4 *)(iVar20 + 0x14) = 0;
              }
            }
          }
        }
      }
    }
  }
  iVar11 = iVar17 + (-iVar17 & 3U);
  iVar17 = iStack_13c + (-iVar17 & 3U) + iVar17;
  if (iVar55 + 0x2f < iVar47) {
    uVar4 = hynitron_interrupt(param_6,0x3c0288ec,7);
  }
  else {
    uVar4 = 5;
  }
  iVar47 = miwear_bluetooth(param_6);
  iVar47 = (iVar49 + -1) - iVar47;
  uStack_108 = uStack_134;
  if (uStack_134 != 0) {
    if (((int)uStack_168 < 2) ||
       ((int)(iVar47 + (uStack_168 + 2) * -8) < 0 != SBORROW4(iVar47,(uStack_168 + 2) * 8))) {
      uStack_108 = 0;
    }
    else {
      iVar47 = iVar47 + -8;
      uStack_108 = 8;
    }
  }
  iVar49 = 0;
  iVar55 = iStack_13c + (-iVar17 & 3U) + iVar17;
  iVar17 = iVar17 + (-iVar17 & 3U);
  iVar18 = iStack_13c + (-iVar55 & 3U) + iVar55;
  iVar55 = iVar55 + (-iVar55 & 3U);
  uVar4 = get_diff_data(iVar26,uVar12,uVar13,iVar28,iVar42,uVar4,&uStack_cc,&uStack_c8,iVar47,
                        aiStack_c4 + 6,iVar17,iVar11,iVar55,iVar9,uStack_168,param_6,0,0,0,iVar18);
  FUN_0c01ba20(iVar26,uVar12,uVar13,piVar41,iVar11,param_6,iVar9);
  do {
    piVar35 = aiStack_c4 + iVar49;
    iVar49 = iVar49 + 1;
    func_0x0c034bdc(*piVar35,*piVar35 + iStack_140 * 4,(iVar51 + iVar46 / 2) * 4);
  } while (iVar49 < iVar3);
  uVar15 = iVar10 * iVar9;
  uVar5 = iVar18 + uVar15;
  iVar47 = (uVar5 & 1) + iStack_140 * iVar9 * 2 + uVar5;
  iVar51 = iStack_140;
  if (iVar9 != 2) {
    iVar51 = 0;
  }
  iVar42 = (uVar5 & 1) + uVar5;
  if (iVar9 == 2) {
    iVar51 = iVar42 + iVar51 * 2;
  }
  iVar28 = (int)piVar41 + iStack_13c;
  iVar49 = (int)piVar41 + iStack_13c * 2;
  FUN_0c01ec3c(0,iVar26,uVar12,uVar13,iVar42,iVar51,iVar18,0,iVar17,uStack_f0,uStack_f4,uStack_c8,
               uStack_cc,iVar16,param_3 * 0x40 - uStack_108,aiStack_c4[6],param_6,uStack_168,uVar4,
               param_1 + 10,0,param_1[9],param_1[8],iVar47);
  if (uStack_108 == 0) {
    arm_memfault(iVar26,uVar12,uVar13,piVar41,iVar11,iVar55,
                 iVar14 - (param_6[5] - (0x20 - LZCOUNT(param_6[7]))),param_6,iVar9);
  }
  else {
    iVar51 = hynitron_worker(param_6,1);
    arm_memfault(iVar26,uVar12,uVar13,piVar41,iVar11,iVar55,
                 iVar14 - (param_6[5] - (0x20 - LZCOUNT(param_6[7]))),param_6,iVar9);
    if (iVar51 != 0) {
      FUN_0c01db50(iVar26,iVar42,iVar18,uStack_168,iVar9,iStack_140,uVar12,uVar13,piVar41,iVar28,
                   iVar49,iVar17,param_1[10],param_1[9]);
    }
  }
  if ((iStack_100 != 0) && (0 < (int)uVar15)) {
    if (uVar15 - 1 < 3) {
      uVar5 = 0;
    }
    else {
      piVar35 = param_1 + iVar27 + iVar3 * 0xc + 0x16;
      do {
        piVar32 = piVar35 + 1;
        *piVar35 = -0x6fff7000;
        piVar35 = piVar32;
      } while (piVar32 != param_1 + iVar27 + iVar3 * 0xc + 0x16 + (uVar15 >> 1));
      uVar5 = uVar15 & 0xfffffffe;
      if ((uVar15 & 1) == 0) goto LAB_0c021238;
    }
    *(undefined2 *)((int)piVar41 + uVar5 * 2) = 0x9000;
    if ((uVar15 - (uVar5 + 1) != 0 && (int)(uVar5 + 1) <= (int)uVar15) &&
       (*(undefined2 *)((int)piVar41 + uVar5 * 2 + 2) = 0x9000,
       uVar15 - (uVar5 + 2) != 0 && (int)(uVar5 + 2) <= (int)uVar15)) {
      *(undefined2 *)((int)piVar41 + uVar5 * 2 + 4) = 0x9000;
    }
  }
LAB_0c021238:
  FUN_0c02059c(iVar26,iVar42,aiStack_c4 + 2,piVar41,uVar12,uVar7,iVar9,iVar3,uStack_134,uStack_168,
               param_1[4],iStack_100,param_1[9],iVar47);
  iVar11 = 0;
  do {
    while( true ) {
      iVar16 = param_1[0xf];
      iVar51 = param_1[0x10];
      if (iVar16 < 0xf) {
        iVar16 = 0xf;
      }
      if (iVar51 < 0xf) {
        iVar51 = 0xf;
      }
      iVar55 = param_1[9];
      param_1[0xf] = iVar16;
      param_1[0x10] = iVar51;
      iVar18 = param_1[0x13];
      iVar51 = (int)(short)param_1[0x11];
      uVar4 = *(undefined4 *)(iVar26 + 0x34);
      iVar16 = param_1[0x12];
      iVar52 = (int)*(short *)((int)param_1 + 0x46);
      iVar17 = *(int *)(iVar26 + 0x24);
      iVar42 = iVar46;
      bes_partition_init(aiStack_c4[iVar11 + 2]);
      if (uStack_168 == 0) break;
      iVar55 = param_1[9];
      iVar20 = aiStack_c4[iVar11 + 2] + *(int *)(iVar26 + 0x24) * 4;
      iVar17 = iStack_140 - *(int *)(iVar26 + 0x24);
      uVar4 = *(undefined4 *)(iVar26 + 0x34);
      iVar18 = param_1[0x12];
      iVar11 = iVar11 + 1;
      iVar52 = (int)(short)param_1[0x11];
      iVar51 = iStack_124;
      iVar16 = iStack_128;
      iVar42 = iVar46;
      bes_partition_init(iVar20,iVar20,param_1[0xf],iVar34,iVar17,iVar52,iStack_124,iVar18,
                         iStack_128,uVar4,iVar46,iVar55);
      if (iVar3 <= iVar11) goto LAB_0c021326;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < iVar3);
LAB_0c021326:
  param_1[0x10] = param_1[0xf];
  *(short *)((int)param_1 + 0x46) = (short)param_1[0x11];
  param_1[0xf] = iVar34;
  param_1[0x13] = param_1[0x12];
  *(short *)(param_1 + 0x11) = (short)iStack_124;
  param_1[0x12] = iStack_128;
  if (uStack_168 != 0) {
    param_1[0x10] = iVar34;
    *(short *)((int)param_1 + 0x46) = (short)iStack_124;
    param_1[0x13] = iStack_128;
  }
  if (iVar9 == 1) {
    func_0x0c034bec((int)piVar41 + iVar10 * 2,piVar41,iVar10 << 1,iVar10,iVar17,iVar52,iVar51,iVar18
                    ,iVar16,uVar4,iVar42,iVar55);
  }
  if (uStack_134 == 0) {
    func_0x0c034bec(iVar49,iVar28,iStack_13c,0,iVar17,iVar52,iVar51,iVar18,iVar16,uVar4,iVar42,
                    iVar55);
    func_0x0c034bec(iVar28,piVar41,iStack_13c);
    sVar2 = (short)uStack_e4;
    if (9 < param_1[0xd]) {
      sVar2 = 0x400;
    }
    if (0 < iVar10) {
      psVar54 = (short *)(iVar49 + iStack_13c + -2);
      psVar29 = (short *)((int)piVar41 + -2);
      do {
        psVar54 = psVar54 + 1;
        psVar29 = psVar29 + 1;
        iVar9 = (int)*psVar54 + (int)sVar2;
        if ((int)*psVar29 <= (int)*psVar54 + (int)sVar2) {
          iVar9 = (int)*psVar29;
        }
        *psVar54 = (short)iVar9;
      } while (psVar29 != (short *)(iStack_13c + -2 + (int)piVar41));
    }
  }
  else if (0 < iVar10) {
    psVar29 = (short *)(iVar28 + -2);
    psVar54 = (short *)((int)piVar41 + -2);
    do {
      psVar54 = psVar54 + 1;
      psVar29 = psVar29 + 1;
      sVar2 = *psVar54;
      if (*psVar29 <= *psVar54) {
        sVar2 = *psVar29;
      }
      *psVar29 = sVar2;
    } while (psVar54 != (short *)(iStack_13c + -2 + (int)piVar41));
  }
  if (0 < (int)uVar12) {
    bVar57 = false;
    iVar9 = 0;
    goto LAB_0c0213ac;
  }
  if (iVar10 <= (int)uVar13) {
LAB_0c02153c:
    param_1[10] = param_6[7];
    FUN_0c0208b4(aiStack_c4 + 2,param_4,iStack_140,iVar3,param_1[4],(int)*(short *)(iVar26 + 0x10),
                 param_1 + 0x14,param_7,iVar47);
    iVar9 = param_6[7];
    iVar3 = param_6[5];
    param_1[0xd] = 0;
    if (iVar3 - (0x20 - LZCOUNT(iVar9)) <= iVar14) {
      if (param_6[0xb] != 0) {
        param_1[0xb] = 1;
      }
      return param_5 / param_1[4];
    }
    return -3;
  }
  bVar57 = false;
  iVar9 = 0;
  do {
    uVar5 = iVar10 - uVar13;
    uVar7 = (uint)(9 < uVar5 - 1);
    iVar46 = uVar13 + iVar9;
    iVar11 = iVar46 + (iVar10 + iVar3 * 0xc + iVar27) * 2;
    if (iVar10 <= (int)uVar13) {
      uVar7 = 0;
    }
    iVar51 = (iVar27 + iVar3 * 0xc) * 2;
    iVar16 = iVar51 + 0x2d + iVar46;
    iVar34 = (iVar11 + 0x2c) * 2;
    if (iVar34 + iVar16 * -2 == 0) {
      uVar7 = 0;
    }
    uVar15 = iStack_13c + iVar11 * 2 + iVar16 * -2 + 0x58;
    if (uVar15 != 0) {
      uVar15 = 1;
    }
    if (((uVar15 & uVar7) == 0) || (iStack_13c == -2)) {
      puVar8 = (undefined2 *)((int)piVar41 + iVar46 * 2);
      puVar22 = (undefined2 *)(iVar49 + iVar46 * 2);
      puVar31 = (undefined2 *)(iVar28 + iVar46 * 2);
      uVar7 = uVar13;
      do {
        uVar7 = uVar7 + 1;
        *puVar8 = 0;
        *puVar22 = 0x9000;
        *puVar31 = 0x9000;
        puVar8 = puVar8 + 1;
        puVar22 = puVar22 + 1;
        puVar31 = puVar31 + 1;
      } while ((int)uVar7 < iVar10);
    }
    else {
      uVar7 = 0;
      if (iVar10 <= (int)uVar13) {
        uVar5 = 1;
      }
      puVar21 = (undefined4 *)(iVar11 * 2 + iStack_13c + 0x58 + (int)param_1);
      puVar30 = (undefined4 *)((int)param_1 + (iVar51 + 0x2c + iVar46) * 2);
      puVar37 = (undefined4 *)(iVar34 + (int)param_1);
      do {
        uVar7 = uVar7 + 1;
        *puVar30 = 0;
        *puVar21 = 0x90009000;
        *puVar37 = 0x90009000;
        puVar21 = puVar21 + 1;
        puVar30 = puVar30 + 1;
        puVar37 = puVar37 + 1;
      } while (uVar7 != uVar5 >> 1);
      if ((uVar5 & 0xfffffffe) != uVar5) {
        iVar9 = iVar9 + uVar13 + (uVar5 & 0xfffffffe);
        *(undefined2 *)((int)piVar41 + iVar9 * 2) = 0;
        *(undefined2 *)(iVar49 + iVar9 * 2) = 0x9000;
        *(undefined2 *)(iVar28 + iVar9 * 2) = 0x9000;
      }
    }
    do {
      if (bVar57) goto LAB_0c02153c;
      bVar57 = true;
      iVar9 = iVar10;
      if ((int)uVar12 < 1) {
        if (iVar10 <= (int)uVar13) goto LAB_0c02153c;
        break;
      }
LAB_0c0213ac:
      iVar46 = iVar9 + (iVar10 + iVar3 * 0xc + iVar27) * 2;
      iVar51 = (iVar27 + iVar3 * 0xc) * 2;
      iVar11 = iVar51 + 0x2d + iVar9;
      uVar7 = iVar11 * 2;
      uVar5 = iStack_13c + iVar46 * 2 + iVar11 * -2 + 0x58;
      iVar11 = (iVar46 + 0x2c) * 2;
      if (uVar5 != 0) {
        uVar5 = 1;
      }
      bVar58 = SBORROW4(uVar7,iVar11);
      iVar34 = uVar7 + (iVar46 + 0x2c) * -2;
      bVar56 = iVar34 != 0;
      if (bVar56) {
        bVar58 = SBORROW4(uVar12,10);
        iVar34 = uVar12 - 10;
      }
      if ((bVar56 && uVar12 != 10) && iVar34 < 0 == bVar58) {
        uVar7 = 1;
      }
      if ((!bVar56 || uVar12 == 10) || iVar34 < 0 != bVar58) {
        uVar7 = 0;
      }
      if (((uVar5 & uVar7) == 0) || (iStack_13c == -2)) {
        iVar46 = 0;
        iVar11 = iVar9 + 0x7fffffff;
        puVar8 = (undefined2 *)((int)piVar41 + iVar11 * 2);
        puVar22 = (undefined2 *)(iVar49 + iVar11 * 2);
        puVar31 = (undefined2 *)(iVar28 + iVar11 * 2);
        do {
          iVar46 = iVar46 + 1;
          puVar8 = puVar8 + 1;
          *puVar8 = 0;
          puVar22 = puVar22 + 1;
          *puVar22 = 0x9000;
          puVar31 = puVar31 + 1;
          *puVar31 = 0x9000;
        } while (iVar46 < (int)uVar12);
      }
      else {
        uVar7 = uVar12;
        if ((int)uVar12 < 1) {
          uVar7 = 1;
        }
        puVar36 = (undefined4 *)(iVar11 + (int)param_1);
        puVar21 = (undefined4 *)(iVar46 * 2 + iStack_13c + 0x58 + (int)param_1);
        puVar30 = (undefined4 *)((int)param_1 + (iVar51 + 0x2c + iVar9) * 2);
        puVar37 = puVar36;
        do {
          *puVar30 = 0;
          *puVar21 = 0x90009000;
          puVar38 = puVar37 + 1;
          *puVar37 = 0x90009000;
          puVar21 = puVar21 + 1;
          puVar30 = puVar30 + 1;
          puVar37 = puVar38;
        } while (puVar38 != puVar36 + (uVar7 >> 1));
        if ((uVar7 & 1) != 0) {
          iVar11 = (uVar7 & 0xfffffffe) + iVar9;
          *(undefined2 *)((int)piVar41 + iVar11 * 2) = 0;
          *(undefined2 *)(iVar49 + iVar11 * 2) = 0x9000;
          *(undefined2 *)(iVar28 + iVar11 * 2) = 0x9000;
        }
      }
    } while (iVar10 <= (int)uVar13);
  } while( true );
code_r0x0c020ffe:
  piVar35 = piVar35 + 1;
  piStack_154 = piStack_154 + 1;
  goto LAB_0c020f78;
}


