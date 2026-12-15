// FUN_0ca575d8 @ 0xca575d8  (thumb)

/* WARNING: Instruction at (ram,0x0ca572d4) overlaps instruction at (ram,0x0ca572d2)
    */
/* WARNING: Type propagation algorithm not settling */

code * FUN_0ca575d8(code *param_1,code *param_2,code *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  code *extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  code *extraout_r1_03;
  uint uVar6;
  code *pcVar7;
  code *pcVar8;
  code *extraout_r1_04;
  uint extraout_r1_05;
  int iVar9;
  byte bVar10;
  int iVar12;
  code *pcVar13;
  code *pcVar14;
  code *unaff_r6;
  code **ppcVar15;
  code *unaff_r8;
  code *pcVar16;
  code *pcVar17;
  code *pcVar18;
  uint uVar19;
  code *in_r12;
  code **ppcVar20;
  code *pcVar21;
  char cVar22;
  bool bVar23;
  bool bVar24;
  char cVar25;
  bool bVar26;
  ulonglong uVar27;
  longlong lVar28;
  undefined8 uVar29;
  code *pcStack_98;
  code *pcStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  code *pcStack_84;
  code *pcStack_80;
  code *pcStack_7c;
  code *pcStack_78;
  undefined4 uStack_74;
  code *pcStack_70;
  undefined4 uStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  code *pcStack_58;
  undefined1 auStack_50 [32];
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uVar11;
  
  if (param_2 == (code *)0x0) {
code_r0x0ca56f8c:
    ppcVar15 = (code **)auStack_50;
    bVar10 = 0;
    bVar23 = (bool)isCurrentModePrivileged();
    if (bVar23) {
      uVar11 = getBasePriority();
      bVar10 = (byte)uVar11;
    }
    bVar23 = (bool)isCurrentModePrivileged();
    if (bVar23) {
      setBasePriority(0x80);
    }
    pcVar5 = *(code **)(param_1 + 0x15c);
    pcVar4 = (code *)(uint)bVar10;
    *(uint *)(param_1 + 0x15c) = 0;
    bVar23 = (bool)isCurrentModePrivileged();
    if (bVar23) {
      setBasePriority(pcVar4);
    }
    if (pcVar5 != (code *)0x0) {
      pcVar18 = *(code **)pcVar5;
      pcVar4 = *(code **)(pcVar5 + 4);
      if (pcVar4 == (code *)0x0) goto LAB_0ca56fd2;
      do {
        (*pcVar4)(pcVar5);
        FUN_0ca56ae4(param_1,pcVar5);
        pcVar5 = pcVar18;
        while( true ) {
          unaff_r6 = pcVar5;
          if (pcVar5 == (code *)0x0) goto LAB_0ca56fde;
          pcVar18 = *(code **)pcVar5;
          pcVar4 = *(code **)(pcVar5 + 4);
          if (pcVar4 != (code *)0x0) break;
LAB_0ca56fd2:
          FUN_0ca56ae4(param_1,pcVar5);
          pcVar5 = pcVar18;
        }
      } while( true );
    }
LAB_0ca56fde:
    if (*(uint *)(param_1 + 0x164) != 0) {
      pcVar4 = (code *)0x1;
      pcVar5 = (code *)FUN_0ca55ca4(*(uint *)(param_1 + 0x164),param_3,0xffffffff);
      if (pcVar5 != (code *)0x0) {
        return pcVar5;
      }
    }
    if (param_3 < (code *)0xc) {
      param_3 = (code *)0xc;
    }
    pcVar5 = (code *)((uint)(param_3 + 0xb) & 0xfffffff8);
    if (pcVar5 < param_3) {
      return (code *)0x0;
    }
    iVar3 = FUN_0ca42594(param_1);
    if (iVar3 < 0) goto LAB_0ca57150;
    if (pcVar5 < (code *)0x400000) {
      iVar3 = 0x1f - LZCOUNT((uint)(param_3 + 0xb) >> 4);
    }
    else {
      iVar3 = 0x12;
    }
    pcVar4 = *(code **)(param_1 + iVar3 * 0x10 + 0x34);
    do {
      if (pcVar4 == (code *)0x0) {
LAB_0ca5705c:
        iVar3 = FUN_0ca42720(param_1);
        pcVar18 = pcVar4;
        if (iVar3 < 0) goto LAB_0ca57166;
        cVar25 = SBORROW4((int)pcRam20133f48,(int)param_1);
        if (pcRam20133f48 == param_1) goto LAB_0ca571ba;
        return (code *)0x0;
      }
      pcVar18 = *(code **)(pcVar4 + 0xc);
      if (*(code **)(pcVar18 + 8) != pcVar4) {
        FUN_0ca3dfe4(0x2ccfdbd8,0xea,0);
        goto LAB_0ca5705c;
      }
      pcVar8 = (code *)(*(uint *)(pcVar4 + 4) & 0xfffffffc);
      if (pcVar5 <= pcVar8) {
        if (pcVar18 == (code *)0x0) goto LAB_0ca57172;
        uVar6 = *(uint *)(pcVar4 + 8);
        *(uint *)(pcVar18 + 8) = uVar6;
        if (uVar6 != 0) {
          *(undefined4 *)(uVar6 + 0xc) = *(undefined4 *)(pcVar4 + 0xc);
        }
        pcVar18 = pcVar4 + (int)pcVar8;
        unaff_r6 = (code *)(*(uint *)(pcVar18 + 4) & 3);
        if (unaff_r6 != (code *)0x3) goto LAB_0ca5715a;
        unaff_r6 = *(code **)(pcVar4 + (int)pcVar8);
        if (unaff_r6 != pcVar8) goto LAB_0ca5715a;
        uVar6 = (int)pcVar8 - (int)pcVar5;
        if (uVar6 < 0x10) {
          *(uint *)(pcVar18 + 4) = *(uint *)(pcVar18 + 4) & 0xfffffffd;
          goto LAB_0ca57108;
        }
        unaff_r6 = pcVar4 + (int)pcVar5;
        *(uint *)(unaff_r6 + 4) = uVar6;
        *(uint *)(pcVar4 + 4) = *(uint *)(pcVar4 + 4) & 3 | (uint)pcVar5;
        *(uint *)pcVar18 = uVar6;
        uVar19 = *(uint *)(unaff_r6 + 4);
        uVar6 = uVar19 & 0xfffffffc;
        if (0xf < uVar6) {
          if (-1 < (int)(uVar19 << 0x1f)) {
            if (uVar6 < 0x400000) {
              iVar9 = (0x1f - LZCOUNT(uVar19 >> 4)) * 0x10;
              iVar3 = iVar9 + 0x2c;
            }
            else {
              iVar3 = 0x14c;
              iVar9 = 0x120;
            }
            pcVar8 = param_1 + iVar9;
            pcVar5 = param_1 + iVar3;
            pcVar18 = *(code **)(pcVar8 + 0x34);
            if (*(code **)(pcVar8 + 0x34) == (code *)0x0) {
              uVar6 = 0;
              goto LAB_0ca571a6;
            }
            while ((pcVar8 = pcVar18, *(uint *)(pcVar8 + 4) != 0 &&
                   ((*(uint *)(pcVar8 + 4) & 0xfffffffc) < uVar6))) {
              pcVar18 = *(code **)(pcVar8 + 8);
              pcVar5 = pcVar8;
              if (pcVar18 == (code *)0x0) goto LAB_0ca5717c;
            }
            *(code **)(pcVar5 + 8) = unaff_r6;
            *(code **)(unaff_r6 + 8) = pcVar8;
            *(code **)(unaff_r6 + 0xc) = pcVar5;
            *(code **)(pcVar8 + 0xc) = unaff_r6;
            goto LAB_0ca57108;
          }
          FUN_0ca3dfe4(0x2ccfdb04,0x16a,0);
        }
        pcVar8 = (code *)0x0;
        iVar3 = 0x169;
        do {
          FUN_0ca3dfe4(0x2ccfdb04,iVar3);
          uVar6 = extraout_r1_00;
LAB_0ca571a6:
          *(code **)(pcVar8 + 0x34) = unaff_r6;
          *(uint *)(unaff_r6 + 8) = uVar6;
          *(code **)(unaff_r6 + 0xc) = pcVar5;
LAB_0ca57108:
          while( true ) {
            uVar6 = (*(uint *)(pcVar4 + 4) & 0xfffffffc) + *(uint *)(param_1 + 0x1c);
            if (*(uint *)(param_1 + 0x18) < uVar6) {
              *(uint *)(param_1 + 0x18) = uVar6;
            }
            *(uint *)(param_1 + 0x1c) = uVar6;
            pcVar5 = pcVar4 + 8;
            *(uint *)(pcVar4 + 4) = *(uint *)(pcVar4 + 4) | 1;
            pcVar18 = pcVar4;
            iVar3 = FUN_0ca57a5c(param_1,pcVar5);
            cVar25 = '\0';
            if (iVar3 == 0) break;
            iVar3 = FUN_0ca42720(param_1);
            if (-1 < iVar3) {
              pcVar4 = (code *)((int)pcVar4 << 0x1d);
              if (pcVar4 == (code *)0x0) {
                return pcVar5;
              }
              FUN_0ca3dfe4(0x2ccfdbd8,0x1a8,0);
LAB_0ca57150:
              FUN_0ca3dfe4(0x2ccfdbd8,0xdc,0);
LAB_0ca5715a:
              FUN_0ca3dfe4(0x2ccfdbd8,0x111,0);
              pcVar18 = pcVar4;
            }
LAB_0ca57166:
            pcVar4 = pcVar18;
            pcVar18 = (code *)0x0;
            FUN_0ca3dfe4(0x2ccfdbd8,0x153);
LAB_0ca57172:
            FUN_0ca3dfe4(0x2ccfdbd8,0x101);
            pcVar8 = extraout_r1;
LAB_0ca5717c:
            *(code **)(pcVar8 + 8) = unaff_r6;
            *(code **)(unaff_r6 + 8) = pcVar18;
            *(code **)(unaff_r6 + 0xc) = pcVar8;
          }
          FUN_0ca3dfe4(0x2ccfdbd8,0x149,0);
LAB_0ca571ba:
          do {
            do {
              pcStack_70 = pcVar5;
              FUN_0ca4ef40(0x1804,0,0x2ccfdbfc,0x2ce28080);
              FUN_0ca56e68((undefined1 *)((int)ppcVar15 + 0xc),param_1);
              pcStack_70 = *(code **)((int)ppcVar15 + 0xc);
              *(code **)((int)ppcVar15 + 4) = pcStack_70;
              pcVar13 = *(code **)((int)ppcVar15 + 0x10);
              pcVar17 = *(code **)((int)ppcVar15 + 0x14);
              pcVar16 = *(code **)((int)ppcVar15 + 0x18);
              uVar11 = *(undefined4 *)((int)ppcVar15 + 0x1c);
              pcVar18 = *(code **)((int)ppcVar15 + 0x20);
              uStack_6c = uVar11;
              pcStack_68 = pcVar18;
              pcStack_64 = pcVar16;
              pcStack_60 = pcVar17;
              pcStack_5c = pcVar13;
              FUN_0ca4ef40(0x1804,0,0x2ccfdc28,0x2ce28080);
              uStack_6c = *(undefined4 *)((int)ppcVar15 + 4);
              pcStack_70 = pcVar5;
              pcStack_68 = (code *)uVar11;
              pcStack_64 = pcVar18;
              pcStack_60 = pcVar16;
              pcStack_5c = pcVar17;
              pcStack_58 = pcVar13;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b4,0x2ce28040);
              unaff_r6 = (code *)0x2ccf9394;
              pcVar5 = (code *)0x2ccf936c;
              pcStack_60 = (code *)0x2ccfdc84;
              pcStack_5c = (code *)0x2ccfda20;
              pcStack_68 = (code *)0x2ccf939c;
              pcStack_64 = (code *)0x2ccf9394;
              pcVar4 = (code *)0x2ce28080;
              pcStack_70 = (code *)0x2ccfda28;
              uStack_6c = 0x2ccf936c;
              FUN_0ca4ef40(0x1804,0,0x2ccfdc68);
              cVar22 = '\0';
              FUN_0ca5611c(*(uint *)(param_1 + 0x164),0xca56efd);
              pcVar8 = (code *)0x2cbbc434;
              uVar11 = 0xca5726b;
              FUN_0ca3dfe4(0x2ccfdbd8,0x1a4);
            } while (cVar22 != cVar25);
            bVar26 = SBORROW4((int)ppcVar15,0x48);
            ppcVar15 = (code **)((int)ppcVar15 + -0x48);
            bVar24 = false;
            bVar23 = false;
            if (!bVar26) {
              do {
                uRam00000017 = 0x13;
              } while ((int)param_1 < 0xe2);
              bVar26 = SBORROW4((int)param_1,0xcf);
              bVar23 = (int)(param_1 + -0xcf) < 0;
              bVar24 = param_1 == (code *)0xcf;
            }
            ppcVar20 = &pcStack_70;
            uVar1 = 0x2ccf93942ccf936c;
            if (!bVar24 && bVar23 == bVar26) goto LAB_0ca572d6;
            uRam00000015 = 0x13;
            cVar25 = SBORROW4((int)param_1,0xe2);
          } while (param_1 < (code *)0xe3);
          iVar3 = extraout_r1_01 + -0x47;
          uVar27 = CONCAT44(iVar3,0x13);
          ppcVar20 = &pcStack_70;
          uVar1 = 0x2ccf93942ccf936c;
          if (0xce < (int)param_1) goto LAB_0ca572d6;
        } while (0xcf < (int)param_1);
        pcVar21 = pcVar16;
        ppcVar20 = &pcStack_70;
        pcVar5 = param_1 + -0xcf;
        if (0xce < (int)param_1) goto LAB_0ca572f0;
        cVar25 = SBORROW4((int)param_1,0xcf);
        ppcVar20 = &pcStack_70;
        uVar1 = 0x2ccf93942ccf936c;
        if (0xcf < (int)param_1) goto LAB_0ca57378;
        uVar6 = (uint)param_1 >> 0x12;
        *(code **)param_1 = pcVar8;
        *(code **)(param_1 + 4) = param_1;
        *(uint *)(param_1 + 8) = uVar6;
        uStack_8c = 0x2ccf9394;
        ppcVar20 = &pcStack_98;
        pcStack_98 = pcVar4;
        pcStack_94 = param_1;
        uStack_90 = uVar6;
        puStack_88 = (undefined1 *)ppcVar15;
        pcStack_84 = pcVar18;
        pcStack_80 = pcVar16;
        pcStack_7c = pcVar17;
        pcStack_78 = pcVar13;
        uStack_74 = uVar11;
        while( true ) {
          ppcVar15 = ppcVar20;
          iVar3 = (int)(uVar27 >> 0x20);
          uVar1 = CONCAT44(iVar3,uVar6);
          ppcVar20 = ppcVar15;
          if (iVar3 != 0) break;
LAB_0ca57364:
          FUN_0ca3dfe4(0x2ccfdc8c,0x42,iVar3);
LAB_0ca5736e:
          pcVar5 = (code *)FUN_0ca42720((int)uVar1);
          cVar25 = false;
          if (-1 < (int)pcVar5) {
            return pcVar5;
          }
LAB_0ca57378:
          FUN_0ca3dfe4(0x2ccfdc8c,0x85,0);
LAB_0ca57382:
          FUN_0ca3dfe4(0x2ccfdc8c,0x5e,param_1);
LAB_0ca5738c:
          pcVar5 = (code *)(uVar1 >> 0x20);
          uVar6 = (uint)uVar1;
          pcVar8 = (code *)0x0;
          bVar23 = false;
          cVar22 = '\0';
          uVar11 = 0xca57397;
          uVar27 = FUN_0ca3dfe4(0x2ccfdc8c);
          uVar19 = (uint)(uVar27 >> 0x20);
          iVar3 = (int)uVar27;
          if (bVar23 || cVar22 != cVar25) {
            *(undefined4 *)((int)ppcVar20 + -4) = uVar11;
            *(code **)((int)ppcVar20 + -8) = pcVar13;
            *(code **)((int)ppcVar20 + -0xc) = pcVar17;
            *(code **)((int)ppcVar20 + -0x10) = pcVar16;
            *(code **)((int)ppcVar20 + -0x14) = pcVar18;
            *(code ***)((int)ppcVar20 + -0x18) = ppcVar15;
            *(ulonglong *)((int)ppcVar20 + -0x20) = uVar1;
            *(code **)((int)ppcVar20 + -0x24) = param_1;
            *(code **)((int)ppcVar20 + -0x28) = pcVar4;
            if ((uVar27 < 0x7fffffff00000000) && ((uVar19 & ~-uVar19) == 0)) {
              if ((*(int *)(iVar3 + 0x164) != 0) &&
                 (pcVar4 = (code *)FUN_0ca5604c(), pcVar4 != (code *)0x0)) {
                return pcVar4;
              }
              if (uVar27 < 0x900000000) goto LAB_0ca5754a;
              if (pcVar8 < (code *)0xc) {
                pcVar8 = (code *)0xc;
              }
              if (uVar27 < 0x1000000000) {
                uVar19 = 0x10;
              }
              pcVar4 = (code *)((uint)(pcVar8 + 7) & 0xfffffff8);
              pcVar16 = pcVar4 + uVar19 * 2;
              if (((pcVar8 <= pcVar4) && (!CARRY4(uVar19 * 2,(uint)pcVar4))) &&
                 (pcVar18 = (code *)FUN_0ca56f8c(iVar3), pcVar18 != (code *)0x0)) {
                iVar9 = FUN_0ca42594(iVar3);
                if (iVar9 < 0) {
                  FUN_0ca3dfe4(0x2ccfdcb0,0x99,0);
                  pcVar5 = (code *)0x0;
                  goto LAB_0ca57598;
                }
                *(uint *)(iVar3 + 0x1c) =
                     *(int *)(iVar3 + 0x1c) - (*(uint *)(pcVar18 + -4) & 0xfffffffc);
                pcVar5 = (code *)((uint)(pcVar18 + (uVar19 - 1)) & -uVar19);
                pcVar21 = pcVar18 + -8;
                pcVar13 = pcVar21;
                if (pcVar18 == pcVar5) goto LAB_0ca57506;
                uVar6 = (int)pcVar5 - (int)pcVar18;
                if (uVar6 < 0x10) {
                  pcVar5 = pcVar5 + uVar19;
                }
                uVar2 = *(uint *)(pcVar18 + -4) & 0xfffffffc;
                if (uVar6 < 0x10) {
                  uVar6 = (int)pcVar5 - (int)pcVar18;
                }
                pcVar13 = pcVar5 + -8;
                pcVar17 = pcVar21;
                if ((int)(*(uint *)(pcVar18 + -4) << 0x1e) < 0) {
                  pcVar17 = pcVar21 + -*(int *)(pcVar18 + -8);
                  pcVar4 = *(code **)(pcVar17 + 0xc);
                  if (pcVar4 == (code *)0x0) goto LAB_0ca575bc;
                  in_r12 = *(code **)(pcVar17 + 8);
                  *(code **)(pcVar4 + 8) = in_r12;
                  if (in_r12 != (code *)0x0) {
                    *(uint *)(in_r12 + 0xc) = *(uint *)(pcVar17 + 0xc);
                  }
                  uVar6 = uVar6 + (*(uint *)(pcVar17 + 4) & 0xfffffffc);
                }
                pcVar16 = pcVar21 + (uVar2 - (int)pcVar13);
                *(uint *)(pcVar17 + 4) = uVar6;
                *(uint *)pcVar13 = uVar6;
                *(uint *)(pcVar5 + -4) = (uint)pcVar16 | 3;
                *(uint *)(pcVar21 + uVar2 + 4) = *(uint *)(pcVar21 + uVar2 + 4) & 0xfffffffd;
                pcVar18 = *(code **)(pcVar17 + 4);
                uVar6 = (uint)pcVar18 & 0xfffffffc;
                pcVar4 = pcVar18;
                if (uVar6 < 0x10) goto LAB_0ca575a4;
                pcVar4 = (code *)((int)pcVar18 << 0x1f);
                if ((int)pcVar4 < 0) goto LAB_0ca575b0;
                if (0x3fffff < uVar6) goto LAB_0ca57570;
                iVar12 = (0x1f - LZCOUNT((uint)pcVar18 >> 4)) * 0x10;
                iVar9 = iVar12 + 0x2c;
                while( true ) {
                  pcVar4 = (code *)(iVar3 + iVar12);
                  in_r12 = (code *)(iVar3 + iVar9);
                  pcVar18 = *(code **)(pcVar4 + 0x34);
                  pcVar21 = in_r12;
                  if (*(code **)(pcVar4 + 0x34) != (code *)0x0) {
                    while ((in_r12 = pcVar18, *(uint *)(in_r12 + 4) != 0 &&
                           ((*(uint *)(in_r12 + 4) & 0xfffffffc) < uVar6))) {
                      pcVar18 = *(code **)(in_r12 + 8);
                      pcVar21 = in_r12;
                      if (*(code **)(in_r12 + 8) == (code *)0x0) {
                        *(code **)(in_r12 + 8) = pcVar17;
                        *(uint *)(pcVar17 + 8) = 0;
                        *(code **)(pcVar17 + 0xc) = in_r12;
                        goto LAB_0ca57500;
                      }
                    }
                    *(code **)(pcVar21 + 8) = pcVar17;
                    *(code **)(pcVar17 + 8) = in_r12;
                    *(code **)(pcVar17 + 0xc) = pcVar21;
                    *(code **)(in_r12 + 0xc) = pcVar17;
                    in_r12 = pcVar21;
                    goto LAB_0ca57500;
                  }
                  lVar28 = ZEXT48(pcVar13) << 0x20;
                  while( true ) {
                    pcVar13 = (code *)((ulonglong)lVar28 >> 0x20);
                    *(code **)(pcVar4 + 0x34) = pcVar17;
                    *(uint *)(pcVar17 + 8) = (uint)lVar28;
                    *(code **)(pcVar17 + 0xc) = in_r12;
LAB_0ca57500:
                    pcVar16 = pcVar16 + -4;
LAB_0ca57506:
                    if ((code *)((uint)(pcVar8 + 0xb) & 0xfffffff8) < pcVar16) {
                      FUN_0ca56944(iVar3,pcVar13);
                    }
                    pcVar4 = (code *)((*(uint *)(pcVar13 + 4) & 0xfffffffc) + *(int *)(iVar3 + 0x1c)
                                     );
                    if (*(code **)(iVar3 + 0x18) < pcVar4) {
                      *(code **)(iVar3 + 0x18) = pcVar4;
                    }
                    *(code **)(iVar3 + 0x1c) = pcVar4;
                    iVar9 = FUN_0ca42720(iVar3);
                    pcVar17 = pcVar13;
                    if (-1 < iVar9) break;
LAB_0ca57598:
                    FUN_0ca3dfe4(0x2ccfdcb0,0x121,0);
LAB_0ca575a4:
                    FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca575b0:
                    FUN_0ca3dfe4(0x2ccfdb04,0x16a,0);
LAB_0ca575bc:
                    lVar28 = FUN_0ca3dfe4(0x2ccfdcb0,0xdb,pcVar4);
                  }
                  if (pcVar5 == (code *)(uVar19 * ((uint)pcVar5 / uVar19))) {
                    return pcVar5;
                  }
                  FUN_0ca3dfe4(0x2ccfdcb0,0x126,0);
LAB_0ca5754a:
                  pcVar4 = (code *)FUN_0ca56f8c(iVar3,pcVar8);
                  if (pcVar4 == (code *)0x0) break;
                  if (pcVar4 == (code *)(uVar19 * ((uint)pcVar4 / uVar19))) {
                    return pcVar4;
                  }
                  uVar6 = 0;
                  FUN_0ca3dfe4(0x2ccfdcb0,99);
                  pcVar13 = extraout_r1_03;
LAB_0ca57570:
                  iVar9 = 0x14c;
                  iVar12 = 0x120;
                }
              }
            }
            return (code *)0x0;
          }
        }
        param_1 = (code *)0x0;
        bVar23 = (bool)isCurrentModePrivileged();
        if (bVar23) {
          uVar6 = getCurrentExceptionNumber();
          param_1 = (code *)(uVar6 & 0x1f);
        }
        cVar25 = '\0';
        pcVar18 = pcVar8;
        uVar1 = uVar27;
        if (param_1 == (code *)0x0) goto LAB_0ca57342;
        if ((~*(uint *)(code *)uVar27 & 0x7fffffff) != 0) {
          return (code *)uVar27;
        }
        pcVar17 = (code *)0x0;
        pcVar4 = (code *)0x0;
LAB_0ca572d6:
        param_1 = *(code **)((int)uVar1 + 0x20);
        pcVar5 = *(code **)((int)uVar1 + 0x24);
        pcVar13 = param_1;
        if (param_1 < pcVar5) {
          pcVar16 = (code *)0x0;
          do {
            uVar6 = *(uint *)(param_1 + 4);
            pcVar13 = param_1;
            if ((code *)(uVar6 & 0xfffffffc) < (code *)0x8) {
              pcVar5 = (code *)FUN_0ca3dfe4(0x2ccfdc8c,0x70,0);
              break;
            }
            (*(code *)(uVar1 >> 0x20))(param_1,pcVar18);
            pcVar4 = (code *)(*(uint *)(param_1 + 4) << 0x1e);
            param_1 = (code *)(uVar6 & 0xfffffffc);
            pcVar21 = pcVar16;
            pcVar5 = pcVar4;
LAB_0ca572f0:
            pcVar16 = pcVar13;
            pcVar13 = pcVar16;
            if ((int)pcVar5 < 0) {
              pcVar4 = (code *)(*(uint *)(pcVar21 + 4) & 0xfffffffc);
              cVar25 = SBORROW4((int)pcVar4,(int)*(code **)pcVar16);
              if (pcVar4 != *(code **)pcVar16) goto code_r0x0ca57338;
            }
            pcVar5 = *(code **)((int)uVar1 + 0x24);
            param_1 = param_1 + (int)pcVar16;
            if (pcVar5 <= param_1) break;
          } while( true );
        }
        cVar25 = SBORROW4((int)pcVar5,(int)param_1);
        if (pcVar5 == param_1) {
          pcVar5 = (code *)(*(code *)(uVar1 >> 0x20))(pcVar5,pcVar18);
          if (pcVar17 == (code *)0x0) {
            return pcVar5;
          }
          goto LAB_0ca5736e;
        }
        goto LAB_0ca5738c;
      }
      pcVar4 = *(code **)(pcVar4 + 8);
    } while( true );
  }
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    FUN_0ca3dfe4(0x2ccfdcd8,0x5a,0);
LAB_0ca577aa:
    FUN_0ca3dfe4(0x2ccfdcd8,0x83,0x2cbbc434);
    return (code *)0x0;
  }
  pcVar4 = unaff_r6;
  if (*(uint *)(param_1 + 0x164) != 0) {
    pcVar4 = (code *)FUN_0ca55d48(*(uint *)(param_1 + 0x164),param_2,param_3);
    if (pcVar4 != (code *)0x0) {
      return pcVar4;
    }
    if (param_3 <= *(code **)(param_1 + 0x160)) {
LAB_0ca57774:
      pcVar4 = (code *)FUN_0ca56f8c(param_1,param_3);
      if (pcVar4 == (code *)0x0) {
        return (code *)0x0;
      }
      pcVar5 = (code *)FUN_0ca5690c(param_1,param_2);
      if (pcVar5 <= param_3) {
        param_3 = (code *)FUN_0ca5690c(param_1,param_2);
      }
      func_0x0cbbb388(pcVar4,param_2,param_3);
      FUN_0ca56d98(param_1,param_2);
      return pcVar4;
    }
    iVar3 = FUN_0ca55fa0(*(uint *)(param_1 + 0x164),param_2);
    pcVar4 = (code *)0x0;
    if (-1 < iVar3) goto LAB_0ca57774;
  }
  if (param_3 < (code *)0xc) {
    param_3 = (code *)0xc;
  }
  pcVar5 = param_3 + 0xb;
  pcVar18 = (code *)((uint)pcVar5 & 0xfffffff8);
  if (pcVar18 < param_3) goto LAB_0ca577aa;
  iVar3 = FUN_0ca42594(param_1);
  pcVar17 = param_2 + -8;
  pcVar8 = param_2;
  if (iVar3 < 0) {
    FUN_0ca3dfe4(0x2ccfdcd8,0x8e,0);
LAB_0ca57888:
    pcVar21 = (code *)0xca57893;
    FUN_0ca3dfe4(0x2ccfdcd8,0x91,0);
    pcVar13 = pcVar5;
    pcVar16 = unaff_r8;
    goto LAB_0ca576b2;
  }
  uVar6 = *(uint *)(param_2 + -4);
  if ((~uVar6 & 1) != 0) goto LAB_0ca57888;
  unaff_r8 = (code *)(uVar6 & 0xfffffffc);
  if (pcVar18 <= unaff_r8) {
    if (pcVar18 < unaff_r8) {
      *(code **)(param_1 + 0x1c) = pcVar18 + (*(uint *)(param_1 + 0x1c) - (int)unaff_r8);
      FUN_0ca56944(param_1,pcVar17,pcVar18);
    }
    iVar3 = FUN_0ca42720(param_1);
    if (-1 < iVar3) {
      return param_2;
    }
    param_3 = (code *)0x0;
    param_1 = (code *)FUN_0ca3dfe4(0x2ccfdcd8,0xaf);
    goto code_r0x0ca56f8c;
  }
  pcVar21 = pcVar17 + (int)unaff_r8;
  pcVar13 = *(code **)(pcVar21 + 4);
  pcVar5 = (code *)0x0;
  if (((uint)pcVar13 & 1) == 0) {
    pcVar4 = (code *)((int)pcVar13 << 0x1e);
    if ((int)pcVar4 < 0) goto LAB_0ca579a4;
    pcVar14 = (code *)((uint)pcVar13 & 0xfffffffc);
    pcVar13 = pcVar14;
    if ((uVar6 & 2) != 0) goto LAB_0ca57676;
    pcVar7 = (code *)0x0;
    pcVar4 = (code *)0x0;
    in_r12 = pcVar14;
  }
  else {
    pcVar13 = pcVar5;
    pcVar16 = (code *)(uVar6 << 0x1e);
    if (-1 < (int)(uVar6 << 0x1e)) goto LAB_0ca577bc;
LAB_0ca57676:
    pcVar4 = pcVar17 + -*(uint *)(param_2 + -8);
    if ((int)(*(uint *)(pcVar4 + 4) << 0x1f) < 0) goto LAB_0ca579ac;
    pcVar7 = (code *)(*(uint *)(pcVar4 + 4) & 0xfffffffc);
    pcVar14 = pcVar13 + (int)pcVar7;
    in_r12 = pcVar13;
  }
  pcVar16 = pcVar14 + (int)unaff_r8;
  if (pcVar14 + (int)unaff_r8 < pcVar18) {
LAB_0ca577bc:
    pcVar13 = pcVar16;
    iVar3 = FUN_0ca42720(param_1);
    if (iVar3 < 0) goto LAB_0ca579c2;
    pcVar4 = (code *)FUN_0ca56f8c(param_1,param_3);
    if (pcVar4 != (code *)0x0) {
      func_0x0cbbb388(pcVar4,param_2,unaff_r8 + -4);
      FUN_0ca56d98(param_1,param_2);
      return pcVar4;
    }
    return (code *)0x0;
  }
  pcVar13 = pcVar18 + -(int)unaff_r8;
  pcVar16 = unaff_r8;
  if (pcVar7 < in_r12) {
    pcVar18 = pcVar13;
    if ((pcVar7 < pcVar13) &&
       (pcVar5 = pcVar13 + -(int)pcVar7, pcVar18 = pcVar7, pcVar7 == (code *)0x0))
    goto LAB_0ca576b2;
  }
  else {
    pcVar5 = pcVar13;
    if (pcVar13 <= in_r12) goto LAB_0ca576b2;
    pcVar5 = in_r12;
    pcVar18 = pcVar13 + -(int)in_r12;
  }
  if (pcVar4 == (code *)0x0) goto LAB_0ca579b6;
  if (*(uint *)(pcVar4 + 0xc) == 0) goto LAB_0ca579b6;
  uVar6 = *(uint *)(pcVar4 + 8);
  *(uint *)(*(uint *)(pcVar4 + 0xc) + 8) = uVar6;
  if (uVar6 != 0) {
    *(uint *)(uVar6 + 0xc) = *(uint *)(pcVar4 + 0xc);
  }
  if (pcVar7 < pcVar18 + 0x10) {
    pcVar17 = pcVar17 + -(int)pcVar7;
    *(code **)(param_1 + 0x1c) = pcVar7 + (*(uint *)(param_1 + 0x1c) - (int)pcVar18);
LAB_0ca5782e:
    pcVar18 = pcVar7 + (int)unaff_r8;
    *(uint *)(pcVar17 + 4) = *(uint *)(pcVar17 + 4) & 3 | (uint)pcVar18 | 1;
  }
  else {
    pcVar17 = pcVar17 + -(int)pcVar18;
    if (pcVar7 <= pcVar18) goto LAB_0ca5782e;
    uVar6 = (int)pcVar7 - (int)pcVar18;
    pcVar18 = pcVar18 + (int)unaff_r8;
    *(uint *)(pcVar4 + 4) = *(uint *)(pcVar4 + 4) & 3 | uVar6;
    *(uint *)pcVar17 = uVar6;
    *(uint *)(pcVar17 + 4) = (uint)pcVar18 | 3;
    uVar6 = *(uint *)(pcVar4 + 4);
    uVar19 = uVar6 & 0xfffffffc;
    if (uVar19 < 0x10) goto LAB_0ca579ec;
    if ((int)(uVar6 << 0x1f) < 0) {
      pcVar5 = (code *)0x0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
      uVar6 = extraout_r1_05;
LAB_0ca57a1a:
      *(code **)(pcVar5 + 0x34) = pcVar18;
      *(uint *)(pcVar18 + 8) = uVar6;
      *(code **)(pcVar18 + 0xc) = in_r12;
      goto LAB_0ca57702;
    }
    if (uVar19 < 0x400000) {
      iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
      iVar3 = iVar9 + 0x2c;
    }
    else {
      iVar3 = 0x14c;
      iVar9 = 0x120;
    }
    pcStack_2c = param_1 + iVar3;
    pcVar8 = *(code **)(param_1 + iVar9 + 0x34);
    pcVar16 = pcStack_2c;
    if (*(code **)(param_1 + iVar9 + 0x34) == (code *)0x0) {
      *(code **)(param_1 + iVar9 + 0x34) = pcVar4;
      *(uint *)(pcVar4 + 8) = 0;
      *(code **)(pcVar4 + 0xc) = pcStack_2c;
    }
    else {
      while( true ) {
        pcVar14 = pcVar8;
        uVar29 = CONCAT44(pcVar14,pcVar5);
        pcStack_30 = in_r12;
        if ((*(uint *)(pcVar14 + 4) == 0) || (uVar19 <= (*(uint *)(pcVar14 + 4) & 0xfffffffc)))
        break;
        pcVar8 = *(code **)(pcVar14 + 8);
        pcVar16 = pcVar14;
        if (pcVar8 == (code *)0x0) goto LAB_0ca579f8;
      }
      *(code **)(pcVar16 + 8) = pcVar4;
      *(code **)(pcVar4 + 8) = pcVar14;
      *(code **)(pcVar4 + 0xc) = pcVar16;
      *(code **)(pcVar14 + 0xc) = pcVar4;
      pcStack_2c = pcVar16;
    }
  }
  while (pcVar4 = pcVar17 + 8, pcVar8 = pcVar4, pcVar16 = pcVar18, pcVar5 != (code *)0x0) {
LAB_0ca576b2:
    pcVar18 = pcVar16;
    pcVar4 = pcVar8;
    pcVar8 = pcVar21 + (int)in_r12;
    if (*(int *)(pcVar21 + 0xc) == 0) {
      uVar6 = FUN_0ca3dfe4(0x2ccfdcd8,0x15a);
LAB_0ca579e2:
      iVar3 = 0x14c;
      iVar9 = 0x120;
LAB_0ca578dc:
      pcVar5 = param_1 + iVar9;
      in_r12 = param_1 + iVar3;
      pcVar8 = *(code **)(pcVar5 + 0x34);
      if (*(code **)(pcVar5 + 0x34) != (code *)0x0) goto LAB_0ca578f8;
      uVar6 = 0;
      goto LAB_0ca57a1a;
    }
    iVar3 = *(int *)(pcVar21 + 8);
    *(int *)(*(int *)(pcVar21 + 0xc) + 8) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(pcVar21 + 0xc);
    }
    if (in_r12 < pcVar5 + 0x10) {
      pcVar18 = pcVar18 + (int)in_r12;
      *(code **)(param_1 + 0x1c) = in_r12 + (*(uint *)(param_1 + 0x1c) - (int)pcVar5);
      *(uint *)(pcVar17 + 4) = *(uint *)(pcVar17 + 4) & 3 | (uint)pcVar18;
LAB_0ca576fa:
      *(uint *)(pcVar8 + 4) = *(uint *)(pcVar8 + 4) & 0xfffffffd;
      break;
    }
    pcVar18 = pcVar18 + (int)pcVar5;
    *(uint *)(pcVar17 + 4) = *(uint *)(pcVar17 + 4) & 3 | (uint)pcVar18;
    if (in_r12 <= pcVar5) goto LAB_0ca576fa;
    uVar6 = (int)in_r12 - (int)pcVar5;
    pcVar18 = pcVar18 + (int)pcVar17;
    *(uint *)(pcVar18 + 4) = uVar6;
    *(uint *)pcVar8 = uVar6;
    if (0xf < uVar6) {
      if (0x3fffff < uVar6) goto LAB_0ca579e2;
      iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
      iVar3 = iVar9 + 0x2c;
      goto LAB_0ca578dc;
    }
LAB_0ca579ec:
    pcVar8 = (code *)0x0;
    pcVar21 = (code *)0xca579f9;
    uVar29 = FUN_0ca3dfe4(0x2ccfdb04,0x169);
LAB_0ca579f8:
    uVar6 = (uint)((ulonglong)uVar29 >> 0x20);
    *(code **)(uVar6 + 8) = pcVar4;
    *(code **)(pcVar4 + 8) = pcVar8;
    *(uint *)(pcVar4 + 0xc) = uVar6;
    in_r12 = pcStack_30;
    pcVar5 = (code *)uVar29;
  }
LAB_0ca57702:
  while( true ) {
    pcVar13 = pcVar13 + *(uint *)(param_1 + 0x1c);
    *(code **)(param_1 + 0x1c) = pcVar13;
    if (*(code **)(param_1 + 0x18) < pcVar13) {
      *(code **)(param_1 + 0x18) = pcVar13;
    }
    iVar3 = FUN_0ca42720(param_1);
    if (-1 < iVar3) break;
    FUN_0ca3dfe4(0x2ccfdcd8,0x198,0);
LAB_0ca579a4:
    FUN_0ca3dfe4(0x2ccfdcd8,0xbc);
LAB_0ca579ac:
    FUN_0ca3dfe4(0x2ccfdcd8,0xc4,0);
LAB_0ca579b6:
    FUN_0ca3dfe4(0x2ccfdcd8,0x110,0);
LAB_0ca579c2:
    pcVar8 = (code *)0x0;
    FUN_0ca3dfe4(0x2ccfdcd8,0x1b4);
    pcVar5 = extraout_r1_04;
LAB_0ca579ce:
    *(code **)(pcVar5 + 8) = pcVar18;
    *(code **)(pcVar18 + 8) = pcVar8;
    *(code **)(pcVar18 + 0xc) = pcVar5;
  }
  if (param_2 != pcVar4) {
    func_0x0cbbb388(pcVar4,param_2,unaff_r8 + -4);
    return pcVar4;
  }
  return pcVar4;
code_r0x0ca57338:
  FUN_0ca3dfe4(0x2ccfdc8c,0x78,0);
LAB_0ca57342:
  pcVar16 = (code *)FUN_0ca6711c();
  if (pcVar16 != (code *)0x0) goto LAB_0ca57382;
  iVar3 = FUN_0ca42594((int)uVar1);
  if (iVar3 < 0) {
    FUN_0ca3dfe4(0x2ccfdc8c,0x5f,0);
    iVar3 = extraout_r1_02;
    goto LAB_0ca57364;
  }
  pcVar17 = (code *)0x1;
  goto LAB_0ca572d6;
LAB_0ca578f8:
  while ((pcVar5 = pcVar8, *(uint *)(pcVar5 + 4) != 0 &&
         ((*(uint *)(pcVar5 + 4) & 0xfffffffc) < uVar6))) {
    pcVar8 = *(code **)(pcVar5 + 8);
    in_r12 = pcVar5;
    if (pcVar8 == (code *)0x0) goto LAB_0ca579ce;
  }
  *(code **)(in_r12 + 8) = pcVar18;
  *(code **)(pcVar18 + 8) = pcVar5;
  *(code **)(pcVar18 + 0xc) = in_r12;
  *(code **)(pcVar5 + 0xc) = pcVar18;
  goto LAB_0ca57702;
}


