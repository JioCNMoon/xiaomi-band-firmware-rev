// FUN_0c383720 @ 0xc383720  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c383720(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  code ***pppcVar4;
  undefined4 uVar5;
  float fVar6;
  char *pcVar7;
  code ******ppppppcVar8;
  code ******ppppppcVar9;
  short sVar10;
  code ****ppppcVar11;
  code *****pppppcVar12;
  code ******ppppppcVar13;
  uint uVar14;
  int iVar15;
  char *pcVar16;
  code ****ppppcVar17;
  code ***pppcVar18;
  code ****ppppcVar19;
  code *****unaff_r4;
  int *unaff_r5;
  int *piVar20;
  code ****unaff_r6;
  code ******unaff_r8;
  int unaff_r9;
  code ****unaff_r10;
  ushort unaff_r11;
  code *****pppppcVar21;
  code *****pppppcVar22;
  bool bVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  char *pcStack_ac;
  int *piStack_a0;
  code **ppcStack_98;
  undefined4 uStack_94;
  code ***pppcStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  code **ppcStack_88;
  undefined4 uStack_84;
  code ***pppcStack_80;
  undefined2 uStack_7c;
  ushort uStack_7a;
  code ****ppppcStack_78;
  undefined4 uStack_74;
  code *****pppppcStack_70;
  undefined2 uStack_6c;
  ushort uStack_6a;
  code **ppcStack_68;
  undefined4 uStack_64;
  code ***pppcStack_60;
  undefined2 uStack_5c;
  ushort uStack_5a;
  code ****ppppcStack_58;
  undefined4 uStack_54;
  code *****pppppcStack_50;
  undefined2 uStack_4c;
  ushort uStack_4a;
  code **ppcStack_48;
  undefined4 uStack_44;
  code ***pppcStack_40;
  undefined2 uStack_3c;
  ushort uStack_3a;
  code *****pppppcStack_38;
  code *****pppppcStack_34;
  code *****pppppcStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  
  iVar15 = param_2[2];
  if (*(short *)((int)param_2 + 0xe) != 4) goto LAB_0c383852;
  unaff_r11 = 0x405;
  unaff_r10 = (code ****)0x2cbeab10;
  unaff_r4 = (code *****)(iVar15 + 0x10);
  unaff_r5 = param_2;
LAB_0c383744:
  if (unaff_r4 + -4 == (code *****)(iVar15 + *unaff_r5 * 0x10)) {
    return;
  }
  pcVar16 = (char *)0x2cbeab10;
  do {
    pcVar16 = pcVar16 + 1;
  } while (*pcVar16 != '\0');
  ppcStack_98 = (code **)(pcVar16 + -(int)unaff_r10);
  uStack_8c = 0;
  uStack_94 = 0;
  ppppcVar17 = unaff_r6;
  pppcStack_90 = (code ***)unaff_r10;
  uStack_8a = unaff_r11;
  if (*(short *)((int)unaff_r4 - 2) != 3) goto LAB_0c38385e;
  ppppcVar17 = unaff_r4[-2];
  sVar10 = 3;
  unaff_r6 = ppppcVar17;
  do {
    if (unaff_r6 == ppppcVar17 + (int)unaff_r4[-4] * 8) goto LAB_0c38386a;
    ppppcVar17 = unaff_r6;
    if (-1 < (int)((uint)uStack_8a << 0x15)) goto LAB_0c38383a;
    uVar3 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
    if (-1 < (int)(uVar3 << 0x15)) goto LAB_0c383846;
    pppcVar18 = (code ***)(uStack_8a & 0x1000);
    ppppcVar17 = (code ****)pppcStack_90;
    if ((uStack_8a & 0x1000) == 0) {
      pppcVar4 = (code ***)ppcStack_98;
      if ((int)(uVar3 << 0x13) < 0) goto LAB_0c3837cc;
      pppcVar18 = *unaff_r6;
      if (pppcVar18 == (code ***)ppcStack_98) goto LAB_0c3837e4;
    }
    else {
      pppcVar4 = (code ***)(0xd - (uint)uStack_8c._1_1_);
      if ((int)(uVar3 << 0x13) < 0) {
LAB_0c3837cc:
        if (pppcVar4 != (code ***)(0xd - (uint)(byte)*(code *)((int)unaff_r6 + 0xd)))
        goto LAB_0c3837ae;
        ppppcVar19 = unaff_r6;
        if ((uStack_8a & 0x1000) != 0) {
          ppppcVar17 = (code ****)&ppcStack_98;
        }
      }
      else {
        pppcVar18 = *unaff_r6;
        if ((code ***)(0xd - (uint)uStack_8c._1_1_) != pppcVar18) goto LAB_0c3837ae;
        ppppcVar17 = (code ****)&ppcStack_98;
LAB_0c3837e4:
        ppppcVar19 = (code ****)unaff_r6[2];
      }
      if (ppppcVar17 == ppppcVar19) goto LAB_0c38386a;
      iVar15 = FUN_0ca4ed90();
      sVar10 = *(short *)((int)unaff_r4 - 2);
      if (iVar15 == 0) {
        if (sVar10 == 3) goto LAB_0c38386a;
LAB_0c3837fa:
        FUN_0ca3dfe4(0x2cc09220,0x437,0);
        goto LAB_0c383806;
      }
    }
LAB_0c3837ae:
    unaff_r6 = unaff_r6 + 8;
    ppppcVar17 = unaff_r6;
    if (sVar10 != 3) {
LAB_0c38382e:
      FUN_0ca3dfe4(0x2cc09220,0x43d,0);
LAB_0c38383a:
      FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
LAB_0c383846:
      FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
      unaff_r6 = ppppcVar17;
      unaff_r9 = param_1;
LAB_0c383852:
      param_1 = unaff_r9;
      FUN_0ca3dfe4(0x2cc09220,0x5e5,0);
      ppppcVar17 = unaff_r6;
LAB_0c38385e:
      do {
        do {
          do {
            FUN_0ca3dfe4(0x2cc09220,0x483,0);
            unaff_r6 = ppppcVar17;
LAB_0c38386a:
            ppppppcVar9 = unaff_r8;
            if (unaff_r6 == unaff_r4[-2] + (int)unaff_r4[-4] * 8) goto LAB_0c38387a;
            pcVar16 = (char *)0x2cbf0f7c;
            do {
              pcVar7 = pcVar16;
              pcVar16 = pcVar7 + 1;
            } while (*pcVar16 != '\0');
            ppcStack_88 = (code **)(pcVar7 + -0x2cbf0f7b);
            pppcStack_80 = (code ***)0x2cbf0f7c;
            uStack_7c = 0;
            uStack_7a = 0x405;
            uStack_84 = 0;
            ppppcVar17 = (code ****)0x2cbf0f7c;
          } while (*(short *)((int)unaff_r4 - 2) != 3);
          unaff_r6 = unaff_r4[-2];
          sVar10 = 3;
          if (unaff_r6 != unaff_r6 + (int)unaff_r4[-4] * 8) {
            do {
              ppppcVar17 = unaff_r6;
              if (-1 < (int)((uint)uStack_7a << 0x15)) goto LAB_0c38383a;
              uVar3 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
              if (-1 < (int)(uVar3 << 0x15)) goto LAB_0c383846;
              pppcVar18 = (code ***)(uStack_7a & 0x1000);
              ppppcVar17 = (code ****)pppcStack_80;
              if ((uStack_7a & 0x1000) == 0) {
                pppcVar4 = (code ***)ppcStack_88;
                if ((int)(uVar3 << 0x13) < 0) goto LAB_0c3839c8;
                pppcVar18 = *unaff_r6;
                if (pppcVar18 == (code ***)ppcStack_88) goto LAB_0c3839b0;
              }
              else {
                pppcVar4 = (code ***)(0xd - (uint)uStack_7c._1_1_);
                if ((int)(uVar3 << 0x13) < 0) {
LAB_0c3839c8:
                  if ((code ***)(0xd - (uint)(byte)*(code *)((int)unaff_r6 + 0xd)) != pppcVar4)
                  goto LAB_0c3838e8;
                  ppppcVar19 = unaff_r6;
                  if ((uStack_7a & 0x1000) != 0) {
                    ppppcVar17 = (code ****)&ppcStack_88;
                  }
                }
                else {
                  pppcVar18 = *unaff_r6;
                  if (pppcVar18 != (code ***)(0xd - (uint)uStack_7c._1_1_)) goto LAB_0c3838e8;
                  ppppcVar17 = (code ****)&ppcStack_88;
LAB_0c3839b0:
                  ppppcVar19 = (code ****)unaff_r6[2];
                }
                if (ppppcVar17 == ppppcVar19) break;
                iVar15 = FUN_0ca4ed90();
                sVar10 = *(short *)((int)unaff_r4 - 2);
                if (iVar15 == 0) {
                  if (sVar10 != 3) goto LAB_0c3837fa;
                  break;
                }
              }
LAB_0c3838e8:
              unaff_r6 = unaff_r6 + 8;
              ppppcVar17 = unaff_r6;
              if (sVar10 != 3) goto LAB_0c38382e;
            } while (unaff_r6 != unaff_r4[-2] + (int)unaff_r4[-4] * 8);
          }
          if (unaff_r6 == unaff_r4[-2] + (int)unaff_r4[-4] * 8) goto LAB_0c38387a;
          piStack_a0 = (int *)(**(code **)(*param_3 + 0x18))();
          pcVar16 = (char *)0x2cbeab10;
          do {
            pcVar16 = pcVar16 + 1;
          } while (*pcVar16 != '\0');
          ppcStack_68 = (code **)(pcVar16 + -(int)unaff_r10);
          uStack_5c = 0;
          uStack_5a = 0x405;
          uStack_64 = 0;
          ppppcVar17 = unaff_r6;
          pppcStack_60 = (code ***)unaff_r10;
        } while (*(short *)((int)unaff_r4 - 2) != 3);
        sVar10 = 3;
        ppppcVar19 = unaff_r4[-2];
        ppppcVar17 = ppppcVar19;
        while (ppppcVar17 != ppppcVar19 + (int)unaff_r4[-4] * 8) {
          if (-1 < (int)((uint)uStack_5a << 0x15)) goto LAB_0c38383a;
          uVar2 = *(ushort *)((int)ppppcVar17 + 0xe);
          if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c383846;
          pppcVar18 = (code ***)ppcStack_68;
          if ((uStack_5a & 0x1000) != 0) {
            pppcVar18 = (code ***)(0xd - (uint)uStack_5c._1_1_);
          }
          if ((uVar2 & 0x1000) == 0) {
            pppcVar4 = *ppppcVar17;
          }
          else {
            pppcVar4 = (code ***)(0xd - (uint)(byte)*(code *)((int)ppppcVar17 + 0xd));
          }
          if (pppcVar4 == pppcVar18) {
            ppppcVar19 = (code ****)pppcStack_60;
            if ((uStack_5a & 0x1000) != 0) {
              ppppcVar19 = (code ****)&ppcStack_68;
            }
            ppppcVar11 = ppppcVar17;
            if ((uVar2 & 0x1000) == 0) {
              ppppcVar11 = (code ****)ppppcVar17[2];
            }
            if ((ppppcVar19 == ppppcVar11) || (iVar15 = FUN_0ca4ed90(), iVar15 == 0)) break;
            sVar10 = *(short *)((int)unaff_r4 - 2);
          }
          ppppcVar17 = ppppcVar17 + 8;
          if (sVar10 != 3) goto LAB_0c38382e;
          ppppcVar19 = unaff_r4[-2];
        }
        uVar5 = (**(code **)(*piStack_a0 + 0x18))();
        FUN_0c383260(param_1,ppppcVar17 + 4,uVar5);
        ppppcVar17 = (code ****)0x2cbf0f7c;
        unaff_r6 = (code ****)0x2cbf0f7c;
        pcStack_ac = (char *)0x2cbf0f7c;
        pcVar16 = (char *)0x2cbf0f7c;
        do {
          pcVar7 = pcVar16;
          pcVar16 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        ppppcStack_78 = (code ****)(pcVar7 + -0x2cbf0f7c);
        uStack_6c = 0;
        pppppcStack_70 = (code *****)0x2cbf0f7c;
        uStack_6a = 0x405;
        uStack_74 = 0;
      } while (*(short *)((int)unaff_r4 - 2) != 3);
      unaff_r8 = (code ******)unaff_r4[-2];
      sVar10 = 3;
      while( true ) {
        if (sVar10 != 3) goto LAB_0c38382e;
        if (unaff_r8 == (code ******)(unaff_r4[-2] + (int)unaff_r4[-4] * 8)) break;
        if (-1 < (int)((uint)uStack_6a << 0x15)) goto LAB_0c38383a;
        uVar2 = *(ushort *)((int)unaff_r8 + 0xe);
        if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c383846;
        pppppcVar12 = (code *****)ppppcStack_78;
        if ((uStack_6a & 0x1000) != 0) {
          pppppcVar12 = (code *****)(0xd - (uint)uStack_6c._1_1_);
        }
        if ((uVar2 & 0x1000) == 0) {
          pppppcVar21 = *unaff_r8;
        }
        else {
          pppppcVar21 = (code *****)(0xd - (uint)(byte)*(code *)((int)unaff_r8 + 0xd));
        }
        if (pppppcVar12 == pppppcVar21) {
          ppppppcVar9 = (code ******)pppppcStack_70;
          if ((uStack_6a & 0x1000) != 0) {
            ppppppcVar9 = (code ******)&ppppcStack_78;
          }
          ppppppcVar8 = unaff_r8;
          if ((uVar2 & 0x1000) == 0) {
            ppppppcVar8 = (code ******)unaff_r8[2];
          }
          if ((ppppppcVar9 == ppppppcVar8) || (iVar15 = FUN_0ca4ed90(), iVar15 == 0)) break;
          sVar10 = *(short *)((int)unaff_r4 - 2);
        }
        unaff_r8 = unaff_r8 + 8;
      }
      pppppcVar12 = unaff_r4;
      ppppcVar17 = unaff_r6;
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r8 + 0x1e) << 0x1b)) {
        pcVar16 = (char *)0x2cbf0f7c;
        do {
          pcVar7 = pcVar16;
          pcVar16 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
        ppppcStack_58 = (code ****)(pcVar7 + -0x2cbf0f7c);
        uStack_4c = 0;
        pppppcStack_50 = (code *****)0x2cbf0f7c;
        uStack_4a = 0x405;
        uStack_54 = 0;
        if (*(short *)((int)unaff_r4 - 2) != 3) goto LAB_0c38385e;
        unaff_r8 = (code ******)unaff_r4[-2];
        sVar10 = 3;
        while( true ) {
          if (sVar10 != 3) goto LAB_0c38382e;
          if (unaff_r8 == (code ******)(unaff_r4[-2] + (int)unaff_r4[-4] * 8)) break;
          if (-1 < (int)((uint)uStack_4a << 0x15)) goto LAB_0c38383a;
          uVar2 = *(ushort *)((int)unaff_r8 + 0xe);
          if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c383846;
          pppppcVar21 = (code *****)ppppcStack_58;
          if ((uStack_4a & 0x1000) != 0) {
            pppppcVar21 = (code *****)(0xd - (uint)uStack_4c._1_1_);
          }
          if ((uVar2 & 0x1000) == 0) {
            pppppcVar22 = *unaff_r8;
          }
          else {
            pppppcVar22 = (code *****)(0xd - (uint)(byte)*(code *)((int)unaff_r8 + 0xd));
          }
          if (pppppcVar21 == pppppcVar22) {
            ppppppcVar9 = (code ******)pppppcStack_50;
            if ((uStack_4a & 0x1000) != 0) {
              ppppppcVar9 = (code ******)&ppppcStack_58;
            }
            ppppppcVar8 = unaff_r8;
            if ((uVar2 & 0x1000) == 0) {
              ppppppcVar8 = (code ******)unaff_r8[2];
            }
            if ((ppppppcVar9 == ppppppcVar8) || (iVar15 = FUN_0ca4ed90(), iVar15 == 0)) break;
            sVar10 = *(short *)((int)unaff_r4 - 2);
          }
          unaff_r8 = unaff_r8 + 8;
        }
        uVar3 = (uint)*(ushort *)((int)unaff_r8 + 0x1e);
        if (-1 < (int)(uVar3 << 0x16)) goto LAB_0c383c64;
        piVar20 = unaff_r5;
        if (-1 < (int)(uVar3 << 0x1b)) goto LAB_0c383f74;
        uVar5 = (undefined4)((ulonglong)*(undefined8 *)(unaff_r8 + 4) >> 0x20);
        uVar24 = (undefined4)*(undefined8 *)(unaff_r8 + 4);
        iVar15 = FUN_0ca9d918(uVar24,uVar5,0xd586b834,0xc7efffff);
        if (iVar15 == 0) goto LAB_0c383c64;
        iVar15 = FUN_0ca9d904(uVar24,uVar5,0xd586b834,0x47efffff);
        if (iVar15 == 0) goto LAB_0c383c64;
      }
      unaff_r8 = *(code *******)(*piStack_a0 + 0x14);
      do {
        pcVar16 = pcStack_ac;
        pcStack_ac = pcVar16 + 1;
      } while (*pcVar16 != '\0');
      ppcStack_48 = (code **)(pcVar16 + -0x2cbf0f7c);
      pppcStack_40 = (code ***)0x2cbf0f7c;
      uStack_3c = 0;
      uStack_3a = 0x405;
      uStack_44 = 0;
      if (*(short *)((int)unaff_r4 - 2) == 3) {
        unaff_r6 = unaff_r4[-2];
        sVar10 = 3;
        while (unaff_r4 = pppppcVar12, ppppcVar17 = unaff_r6, sVar10 == 3) {
          piVar20 = unaff_r5;
          ppppppcVar9 = unaff_r8;
          if (unaff_r6 == pppppcVar12[-2] + (int)pppppcVar12[-4] * 8) goto LAB_0c383c1a;
          if (-1 < (int)((uint)uStack_3a << 0x15)) goto LAB_0c38383a;
          uVar2 = *(ushort *)((int)unaff_r6 + 0xe);
          if (-1 < (int)((uint)uVar2 << 0x15)) goto LAB_0c383846;
          pppcVar18 = (code ***)ppcStack_48;
          if ((uStack_3a & 0x1000) != 0) {
            pppcVar18 = (code ***)(0xd - (uint)uStack_3c._1_1_);
          }
          uVar3 = uVar2 & 0x1000;
          if ((uVar2 & 0x1000) == 0) {
            pppcVar4 = *unaff_r6;
          }
          else {
            pppcVar4 = (code ***)(0xd - (uint)(byte)*(code *)((int)unaff_r6 + 0xd));
          }
          if (pppcVar18 == pppcVar4) {
            ppppcVar17 = (code ****)pppcStack_40;
            if ((uStack_3a & 0x1000) != 0) goto LAB_0c383f80;
            while( true ) {
              ppppcVar19 = unaff_r6;
              if (uVar3 == 0) {
                ppppcVar19 = (code ****)unaff_r6[2];
              }
              if ((ppppcVar17 != ppppcVar19) && (iVar15 = FUN_0ca4ed90(), iVar15 != 0)) break;
LAB_0c383c1a:
              uVar3 = (uint)*(ushort *)((int)unaff_r6 + 0x1e);
              unaff_r8 = ppppppcVar9;
              if ((int)(uVar3 << 0x1b) < 0) {
                unaff_r4 = pppppcVar12;
                unaff_r5 = piVar20;
                if ((int)(uVar3 << 0x16) < 0) {
                  uVar25 = *(undefined8 *)(unaff_r6 + 4);
                }
                else if ((int)(uVar3 << 0x1a) < 0) {
                  uVar25 = FUN_0ca9d338(unaff_r6[4]);
                }
                else if ((int)(uVar3 << 0x19) < 0) {
                  uVar25 = FUN_0ca9d318(unaff_r6[4]);
                }
                else {
                  if ((int)(uVar3 << 0x18) < 0) goto LAB_0c383f0e;
                  if (-1 < (int)(uVar3 << 0x17)) goto LAB_0c383f02;
                  uVar25 = FUN_0ca9d3a0(unaff_r6[4],unaff_r6[5]);
                }
                while( true ) {
                  fVar6 = (float)FUN_0ca9d9fc((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                  (*(code *)unaff_r8)(piStack_a0,(int)(fVar6 * 1000.0));
LAB_0c383c64:
                  (**(code **)(*param_3 + 0x1c))(param_3,piStack_a0);
                  pcVar16 = (char *)0x2ccd0554;
                  do {
                    pcVar7 = pcVar16;
                    pcVar16 = pcVar7 + 1;
                  } while (*pcVar7 != '\0');
                  pppppcStack_38 = (code *****)(pcVar7 + -0x2ccd0554);
                  pppppcStack_30 = (code *****)0x2ccd0554;
                  uStack_2c = 0;
                  uStack_2a = 0x405;
                  pppppcStack_34 = (code *****)0x0;
                  ppppcVar17 = unaff_r6;
                  if (*(short *)((int)unaff_r4 - 2) != 3) break;
                  unaff_r8 = (code ******)unaff_r4[-2];
                  sVar10 = 3;
                  piVar20 = unaff_r5;
                  while( true ) {
                    unaff_r5 = piVar20;
                    ppppcVar17 = unaff_r6;
                    if (sVar10 != 3) goto LAB_0c38382e;
                    ppppppcVar9 = unaff_r8;
                    if (unaff_r8 == (code ******)(unaff_r4[-2] + (int)unaff_r4[-4] * 8))
                    goto LAB_0c383d72;
                    if (-1 < (int)((uint)uStack_2a << 0x15)) goto LAB_0c38383a;
                    uVar2 = *(ushort *)((int)unaff_r8 + 0xe);
                    ppppcVar17 = (code ****)((uint)uVar2 << 0x15);
                    if (-1 < (int)ppppcVar17) goto LAB_0c383846;
                    unaff_r6 = (code ****)(uStack_2a & 0x1000);
                    ppppppcVar9 = (code ******)pppppcStack_38;
                    if ((uStack_2a & 0x1000) != 0) {
                      ppppppcVar9 = (code ******)(0xd - (uint)uStack_2c._1_1_);
                    }
                    pppcVar18 = (code ***)(uVar2 & 0x1000);
                    if ((uVar2 & 0x1000) == 0) {
                      ppppppcVar8 = (code ******)*unaff_r8;
                    }
                    else {
                      ppppppcVar8 = (code ******)(0xd - (uint)(byte)*(code *)((int)unaff_r8 + 0xd));
                    }
                    if (ppppppcVar9 == ppppppcVar8) break;
LAB_0c383cf2:
                    unaff_r8 = unaff_r8 + 8;
                  }
                  ppppppcVar8 = (code ******)pppppcStack_30;
                  if ((uStack_2a & 0x1000) != 0) {
LAB_0c383806:
                    ppppppcVar8 = &pppppcStack_38;
                    piVar20 = unaff_r5;
                  }
                  ppppppcVar9 = unaff_r8;
                  if (pppcVar18 == (code ***)0x0) {
                    ppppppcVar9 = (code ******)unaff_r8[2];
                  }
LAB_0c383814:
                  bVar23 = ppppppcVar8 != ppppppcVar9;
                  unaff_r5 = piVar20;
                  ppppppcVar9 = unaff_r8;
                  if (bVar23) {
                    iVar15 = FUN_0ca4ed90();
                    sVar10 = *(short *)((int)unaff_r4 - 2);
                    if (iVar15 != 0) goto LAB_0c383cf2;
                    ppppcVar17 = unaff_r6;
                    if (sVar10 != 3) goto LAB_0c38382e;
                  }
LAB_0c383d72:
                  if (((ppppppcVar9 == (code ******)(unaff_r4[-2] + (int)unaff_r4[-4] * 8)) ||
                      (*(short *)((int)ppppppcVar9 + 0x1e) != 4)) ||
                     (ppppppcVar9[4] == (code *****)0x0)) goto LAB_0c38387a;
                  pppppcStack_38 = (code *****)0x0;
                  pppppcStack_34 = (code *****)0x0;
                  pppppcStack_30 = (code *****)0x0;
                  pppppcVar12 = ppppppcVar9[6];
                  if ((int)((uint)*(ushort *)((int)pppppcVar12 + 0xe) << 0x15) < 0) {
                    unaff_r6 = *(code *****)(*piStack_a0 + 0x20);
                    if (-1 < (int)((uint)*(ushort *)((int)pppppcVar12 + 0xe) << 0x13)) {
                      pppppcVar12 = (code *****)pppppcVar12[2];
                    }
                    uVar5 = FUN_0c37ebe4(*(undefined4 *)(param_1 + 0x38),pppppcVar12);
                    (*(code *)unaff_r6)(piStack_a0,uVar5);
                  }
                  pppppcVar12 = (code *****)0x1;
                  sVar10 = *(short *)((int)ppppppcVar9 + 0x1e);
                  piVar20 = unaff_r5;
LAB_0c383dd2:
                  unaff_r8 = ppppppcVar9;
                  if (sVar10 != 4) goto LAB_0c383f5e;
                  if (ppppppcVar9[4] <= pppppcVar12) {
                    piVar20 = (int *)(**(code **)(*piStack_a0 + 0x24))();
                    if (*(code **)(*piVar20 + 0x10) != (code *)0xc382c71) {
                      (**(code **)(*piVar20 + 0x10))(piVar20,&pppppcStack_38);
                    }
                    if ((code ******)pppppcStack_38 != (code ******)0x0) {
                      pppppcStack_34 = pppppcStack_38;
                      FUN_0c9c1eac(pppppcStack_38,(int)pppppcStack_30 - (int)pppppcStack_38);
                    }
                    goto LAB_0c38387a;
                  }
                  pppppcVar21 = ppppppcVar9[6];
                  unaff_r6 = (code ****)((int)pppppcVar12 * 0x10);
                  pppppcVar22 = pppppcVar21 + (int)pppppcVar12 * 4;
                  uVar2 = *(ushort *)((int)pppppcVar22 + 0xe);
                  uVar3 = (uint)uVar2;
                  piVar20 = (int *)(uVar3 & 0x10);
                  if ((uVar2 & 0x200) != 0) {
                    if ((uVar2 & 0x10) == 0) goto LAB_0c383f74;
                    uVar25 = *(undefined8 *)pppppcVar22;
LAB_0c383e02:
                    pppppcVar21 = (code *****)
                                  FUN_0ca9d9fc((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
                    if (pppppcStack_34 < pppppcStack_30) {
                      if ((code ******)pppppcStack_34 != (code ******)0x0) {
                        *pppppcStack_34 = (code ****)pppppcVar21;
                      }
                      sVar10 = *(short *)((int)ppppppcVar9 + 0x1e);
                      pppppcStack_34 = pppppcStack_34 + 1;
                    }
                    else {
                      iVar15 = (int)pppppcStack_34 - (int)pppppcStack_38;
                      uVar3 = (iVar15 >> 2) + 1;
                      if (0x3fffffff < uVar3) {
                        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
                        halt_baddata();
                      }
                      iVar1 = (int)pppppcStack_30 - (int)pppppcStack_38 >> 2;
                      if ((uint)((int)pppppcStack_30 - (int)pppppcStack_38) < 0x7ffffff9) {
                        uVar14 = iVar1 << 1;
                        if (((uint)(iVar1 * 2) < uVar3) || (uVar3 = uVar14, uVar14 != 0))
                        goto LAB_0c383ed0;
                      }
                      else {
                        uVar3 = 0x3fffffff;
LAB_0c383ed0:
                        uVar14 = uVar3;
                        uVar3 = FUN_0c9c1e5c(uVar14 << 2);
                      }
                      ppppppcVar8 = (code ******)(uVar3 + uVar14 * 4);
                      ppppcVar17 = (code ****)(uVar3 + iVar15);
                      if (ppppcVar17 != (code ****)0x0) {
                        *ppppcVar17 = (code ***)pppppcVar21;
                      }
                      ppppppcVar13 = (code ******)pppppcStack_34;
                      unaff_r6 = ppppcVar17;
                      while (ppppppcVar13 != (code ******)pppppcStack_38) {
                        ppppppcVar13 = ppppppcVar13 + -1;
                        unaff_r6 = unaff_r6 + -1;
                        *unaff_r6 = (code ***)*ppppppcVar13;
                      }
                      piVar20 = (int *)0xfffffffc;
                      uVar3 = (uint)((int)pppppcStack_34 - (int)ppppppcVar13) >> 2;
                      pppppcStack_38 = (code *****)(ppppcVar17 + -uVar3);
                      ppppppcVar13 = (code ******)pppppcStack_34 + -uVar3;
                      pppppcStack_34 = (code *****)(ppppcVar17 + 1);
                      if (ppppppcVar13 != (code ******)0x0) {
                        iVar15 = (int)pppppcStack_30 - (int)ppppppcVar13;
                        pppppcStack_30 = (code *****)ppppppcVar8;
                        FUN_0c9c1eac(ppppppcVar13,iVar15);
                        ppppppcVar8 = (code ******)pppppcStack_30;
                      }
                      pppppcStack_30 = (code *****)ppppppcVar8;
                      sVar10 = *(short *)((int)ppppppcVar9 + 0x1e);
                    }
LAB_0c383e20:
                    pppppcVar12 = (code *****)((int)pppppcVar12 + 1);
                    goto LAB_0c383dd2;
                  }
                  if ((uVar2 & 0x10) == 0) goto LAB_0c383e20;
                  if ((int)(uVar3 << 0x1a) < 0) {
                    uVar25 = FUN_0ca9d338(*(code *****)((int)unaff_r6 + (int)pppppcVar21));
                    goto LAB_0c383e02;
                  }
                  piVar20 = (int *)(uVar3 << 0x19);
                  if ((int)piVar20 < 0) {
                    uVar25 = FUN_0ca9d318(*(code *****)((int)unaff_r6 + (int)pppppcVar21));
                    goto LAB_0c383e02;
                  }
                  if ((int)(uVar3 << 0x18) < 0) {
                    uVar25 = FUN_0ca9d3b0(*pppppcVar22,pppppcVar22[1]);
                    goto LAB_0c383e02;
                  }
                  if ((int)(uVar3 << 0x17) < 0) {
                    uVar25 = FUN_0ca9d3a0(*pppppcVar22,pppppcVar22[1]);
                    goto LAB_0c383e02;
                  }
LAB_0c383f02:
                  FUN_0ca3dfe4(0x2cc09220,0x67c,0);
LAB_0c383f0e:
                  uVar25 = FUN_0ca9d3b0(unaff_r6[4],unaff_r6[5]);
                  unaff_r4 = pppppcVar12;
                  unaff_r5 = piVar20;
                  unaff_r8 = ppppppcVar9;
                }
                goto LAB_0c38385e;
              }
LAB_0c383f74:
              FUN_0ca3dfe4(0x2cc09220,0x677,0);
LAB_0c383f80:
              ppppcVar17 = (code ****)&ppcStack_48;
              ppppppcVar9 = unaff_r8;
            }
            sVar10 = *(short *)((int)pppppcVar12 - 2);
            unaff_r5 = piVar20;
            unaff_r8 = ppppppcVar9;
          }
          unaff_r6 = unaff_r6 + 8;
        }
        goto LAB_0c38382e;
      }
      goto LAB_0c38385e;
    }
    ppppcVar17 = unaff_r4[-2];
  } while( true );
LAB_0c383f5e:
  ppppppcVar8 = (code ******)FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
  unaff_r4 = pppppcVar12;
  goto LAB_0c383814;
LAB_0c38387a:
  unaff_r4 = unaff_r4 + 4;
  unaff_r8 = ppppppcVar9;
  unaff_r9 = param_1;
  if (*(short *)((int)unaff_r5 + 0xe) == 4) {
    iVar15 = unaff_r5[2];
    goto LAB_0c383744;
  }
  goto LAB_0c383852;
}


