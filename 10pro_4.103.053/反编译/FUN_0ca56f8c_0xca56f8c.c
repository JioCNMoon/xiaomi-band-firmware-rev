// FUN_0ca56f8c @ 0xca56f8c  (thumb)

/* WARNING: Instruction at (ram,0x0ca572d4) overlaps instruction at (ram,0x0ca572d2)
    */

code * FUN_0ca56f8c(code *param_1,code *param_2)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  code *extraout_r1_03;
  code *pcVar5;
  byte bVar6;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  code *unaff_r6;
  code *pcVar13;
  code **ppcVar14;
  code *pcVar15;
  code *pcVar16;
  code *pcVar17;
  code *pcVar18;
  uint in_r12;
  uint uVar19;
  code **ppcVar20;
  char cVar21;
  bool bVar22;
  bool bVar23;
  char cVar24;
  bool bVar25;
  ulonglong uVar26;
  longlong lVar27;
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
  undefined1 auStack_50 [44];
  undefined4 uVar7;
  
  ppcVar14 = (code **)auStack_50;
  bVar6 = 0;
  bVar22 = (bool)isCurrentModePrivileged();
  if (bVar22) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar22 = (bool)isCurrentModePrivileged();
  if (bVar22) {
    setBasePriority(0x80);
  }
  pcVar11 = *(code **)(param_1 + 0x15c);
  pcVar8 = (code *)(uint)bVar6;
  *(uint *)(param_1 + 0x15c) = 0;
  bVar22 = (bool)isCurrentModePrivileged();
  if (bVar22) {
    setBasePriority(pcVar8);
  }
  if (pcVar11 != (code *)0x0) {
    pcVar13 = *(code **)pcVar11;
    pcVar8 = *(code **)(pcVar11 + 4);
    if (pcVar8 == (code *)0x0) goto LAB_0ca56fd2;
    do {
      (*pcVar8)(pcVar11);
      FUN_0ca56ae4(param_1,pcVar11);
      pcVar11 = pcVar13;
      while( true ) {
        unaff_r6 = pcVar11;
        if (pcVar11 == (code *)0x0) goto LAB_0ca56fde;
        pcVar13 = *(code **)pcVar11;
        pcVar8 = *(code **)(pcVar11 + 4);
        if (pcVar8 != (code *)0x0) break;
LAB_0ca56fd2:
        FUN_0ca56ae4(param_1,pcVar11);
        pcVar11 = pcVar13;
      }
    } while( true );
  }
LAB_0ca56fde:
  if (*(uint *)(param_1 + 0x164) != 0) {
    pcVar8 = (code *)0x1;
    pcVar11 = (code *)FUN_0ca55ca4(*(uint *)(param_1 + 0x164),param_2,0xffffffff);
    if (pcVar11 != (code *)0x0) {
      return pcVar11;
    }
  }
  if (param_2 < (code *)0xc) {
    param_2 = (code *)0xc;
  }
  pcVar11 = (code *)((uint)(param_2 + 0xb) & 0xfffffff8);
  if (pcVar11 < param_2) {
    return (code *)0x0;
  }
  iVar2 = FUN_0ca42594(param_1);
  if (iVar2 < 0) goto LAB_0ca57150;
  if (pcVar11 < (code *)0x400000) {
    iVar2 = 0x1f - LZCOUNT((uint)(param_2 + 0xb) >> 4);
  }
  else {
    iVar2 = 0x12;
  }
  pcVar8 = *(code **)(param_1 + iVar2 * 0x10 + 0x34);
  do {
    if (pcVar8 == (code *)0x0) {
LAB_0ca5705c:
      iVar2 = FUN_0ca42720(param_1);
      pcVar13 = pcVar8;
      if (iVar2 < 0) goto LAB_0ca57166;
      cVar24 = SBORROW4((int)pcRam20133f48,(int)param_1);
      if (pcRam20133f48 != param_1) {
        return (code *)0x0;
      }
      while( true ) {
        do {
          do {
            pcStack_70 = pcVar11;
            FUN_0ca4ef40(0x1804,0,0x2ccfdbfc,0x2ce28080);
            FUN_0ca56e68((undefined1 *)((int)ppcVar14 + 0xc),param_1);
            pcStack_70 = *(code **)((int)ppcVar14 + 0xc);
            *(code **)((int)ppcVar14 + 4) = pcStack_70;
            pcVar18 = *(code **)((int)ppcVar14 + 0x10);
            pcVar16 = *(code **)((int)ppcVar14 + 0x14);
            pcVar15 = *(code **)((int)ppcVar14 + 0x18);
            uVar7 = *(undefined4 *)((int)ppcVar14 + 0x1c);
            pcVar13 = *(code **)((int)ppcVar14 + 0x20);
            uStack_6c = uVar7;
            pcStack_68 = pcVar13;
            pcStack_64 = pcVar15;
            pcStack_60 = pcVar16;
            pcStack_5c = pcVar18;
            FUN_0ca4ef40(0x1804,0,0x2ccfdc28,0x2ce28080);
            uStack_6c = *(undefined4 *)((int)ppcVar14 + 4);
            pcStack_70 = pcVar11;
            pcStack_68 = (code *)uVar7;
            pcStack_64 = pcVar13;
            pcStack_60 = pcVar15;
            pcStack_5c = pcVar16;
            pcStack_58 = pcVar18;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b4,0x2ce28040);
            unaff_r6 = (code *)0x2ccf9394;
            pcVar11 = (code *)0x2ccf936c;
            pcStack_60 = (code *)0x2ccfdc84;
            pcStack_5c = (code *)0x2ccfda20;
            pcStack_68 = (code *)0x2ccf939c;
            pcStack_64 = (code *)0x2ccf9394;
            pcVar8 = (code *)0x2ce28080;
            pcStack_70 = (code *)0x2ccfda28;
            uStack_6c = 0x2ccf936c;
            FUN_0ca4ef40(0x1804,0,0x2ccfdc68);
            cVar21 = '\0';
            FUN_0ca5611c(*(uint *)(param_1 + 0x164),0xca56efd);
            pcVar5 = (code *)0x2cbbc434;
            uVar7 = 0xca5726b;
            FUN_0ca3dfe4(0x2ccfdbd8,0x1a4);
          } while (cVar21 != cVar24);
          bVar25 = SBORROW4((int)ppcVar14,0x48);
          ppcVar14 = (code **)((int)ppcVar14 + -0x48);
          bVar23 = false;
          bVar22 = false;
          if (!bVar25) {
            do {
              uRam00000017 = 0x13;
            } while ((int)param_1 < 0xe2);
            bVar25 = SBORROW4((int)param_1,0xcf);
            bVar22 = (int)(param_1 + -0xcf) < 0;
            bVar23 = param_1 == (code *)0xcf;
          }
          ppcVar20 = &pcStack_70;
          uVar1 = 0x2ccf93942ccf936c;
          if (!bVar23 && bVar22 == bVar25) goto LAB_0ca572d6;
          uRam00000015 = 0x13;
          cVar24 = SBORROW4((int)param_1,0xe2);
        } while (param_1 < (code *)0xe3);
        iVar2 = extraout_r1_01 + -0x47;
        uVar26 = CONCAT44(iVar2,0x13);
        ppcVar20 = &pcStack_70;
        uVar1 = 0x2ccf93942ccf936c;
        if (0xce < (int)param_1) goto LAB_0ca572d6;
        if ((int)param_1 < 0xd0) break;
LAB_0ca571a0:
        FUN_0ca3dfe4(0x2ccfdb04,iVar2);
        uVar7 = extraout_r1_00;
LAB_0ca571a6:
        *(code **)(pcVar5 + 0x34) = unaff_r6;
        *(undefined4 *)(unaff_r6 + 8) = uVar7;
        *(code **)(unaff_r6 + 0xc) = pcVar11;
LAB_0ca57108:
        while( true ) {
          uVar12 = (*(uint *)(pcVar8 + 4) & 0xfffffffc) + *(uint *)(param_1 + 0x1c);
          if (*(uint *)(param_1 + 0x18) < uVar12) {
            *(uint *)(param_1 + 0x18) = uVar12;
          }
          *(uint *)(param_1 + 0x1c) = uVar12;
          pcVar11 = pcVar8 + 8;
          *(uint *)(pcVar8 + 4) = *(uint *)(pcVar8 + 4) | 1;
          pcVar13 = pcVar8;
          iVar2 = FUN_0ca57a5c(param_1,pcVar11);
          cVar24 = '\0';
          if (iVar2 == 0) break;
          iVar2 = FUN_0ca42720(param_1);
          if (-1 < iVar2) {
            pcVar8 = (code *)((int)pcVar8 << 0x1d);
            if (pcVar8 == (code *)0x0) {
              return pcVar11;
            }
            FUN_0ca3dfe4(0x2ccfdbd8,0x1a8,0);
LAB_0ca57150:
            FUN_0ca3dfe4(0x2ccfdbd8,0xdc,0);
LAB_0ca5715a:
            FUN_0ca3dfe4(0x2ccfdbd8,0x111,0);
            pcVar13 = pcVar8;
          }
LAB_0ca57166:
          pcVar8 = pcVar13;
          pcVar13 = (code *)0x0;
          FUN_0ca3dfe4(0x2ccfdbd8,0x153);
LAB_0ca57172:
          FUN_0ca3dfe4(0x2ccfdbd8,0x101);
          pcVar5 = extraout_r1;
LAB_0ca5717c:
          *(code **)(pcVar5 + 8) = unaff_r6;
          *(code **)(unaff_r6 + 8) = pcVar13;
          *(code **)(unaff_r6 + 0xc) = pcVar5;
        }
        FUN_0ca3dfe4(0x2ccfdbd8,0x149,0);
      }
      pcVar17 = pcVar15;
      ppcVar20 = &pcStack_70;
      pcVar11 = param_1 + -0xcf;
      if (0xce < (int)param_1) goto LAB_0ca572f0;
      cVar24 = SBORROW4((int)param_1,0xcf);
      ppcVar20 = &pcStack_70;
      uVar1 = 0x2ccf93942ccf936c;
      if (0xcf < (int)param_1) goto LAB_0ca57378;
      uVar12 = (uint)param_1 >> 0x12;
      *(code **)param_1 = pcVar5;
      *(code **)(param_1 + 4) = param_1;
      *(uint *)(param_1 + 8) = uVar12;
      uStack_8c = 0x2ccf9394;
      ppcVar20 = &pcStack_98;
      pcStack_98 = pcVar8;
      pcStack_94 = param_1;
      uStack_90 = uVar12;
      puStack_88 = (undefined1 *)ppcVar14;
      pcStack_84 = pcVar13;
      pcStack_80 = pcVar15;
      pcStack_7c = pcVar16;
      pcStack_78 = pcVar18;
      uStack_74 = uVar7;
      while( true ) {
        ppcVar14 = ppcVar20;
        iVar2 = (int)(uVar26 >> 0x20);
        uVar1 = CONCAT44(iVar2,uVar12);
        ppcVar20 = ppcVar14;
        if (iVar2 != 0) break;
LAB_0ca57364:
        FUN_0ca3dfe4(0x2ccfdc8c,0x42,iVar2);
LAB_0ca5736e:
        pcVar11 = (code *)FUN_0ca42720((int)uVar1);
        cVar24 = false;
        if (-1 < (int)pcVar11) {
          return pcVar11;
        }
LAB_0ca57378:
        FUN_0ca3dfe4(0x2ccfdc8c,0x85,0);
LAB_0ca57382:
        FUN_0ca3dfe4(0x2ccfdc8c,0x5e,param_1);
LAB_0ca5738c:
        pcVar11 = (code *)(uVar1 >> 0x20);
        uVar12 = (uint)uVar1;
        pcVar5 = (code *)0x0;
        bVar22 = false;
        cVar21 = '\0';
        uVar7 = 0xca57397;
        uVar26 = FUN_0ca3dfe4(0x2ccfdc8c);
        uVar10 = (uint)(uVar26 >> 0x20);
        iVar2 = (int)uVar26;
        if (bVar22 || cVar21 != cVar24) {
          *(undefined4 *)((int)ppcVar20 + -4) = uVar7;
          *(code **)((int)ppcVar20 + -8) = pcVar18;
          *(code **)((int)ppcVar20 + -0xc) = pcVar16;
          *(code **)((int)ppcVar20 + -0x10) = pcVar15;
          *(code **)((int)ppcVar20 + -0x14) = pcVar13;
          *(code ***)((int)ppcVar20 + -0x18) = ppcVar14;
          *(ulonglong *)((int)ppcVar20 + -0x20) = uVar1;
          *(code **)((int)ppcVar20 + -0x24) = param_1;
          *(code **)((int)ppcVar20 + -0x28) = pcVar8;
          if ((uVar26 < 0x7fffffff00000000) && ((uVar10 & ~-uVar10) == 0)) {
            if ((*(int *)(iVar2 + 0x164) != 0) &&
               (pcVar8 = (code *)FUN_0ca5604c(), pcVar8 != (code *)0x0)) {
              return pcVar8;
            }
            if (uVar26 < 0x900000000) goto LAB_0ca5754a;
            if (pcVar5 < (code *)0xc) {
              pcVar5 = (code *)0xc;
            }
            if (uVar26 < 0x1000000000) {
              uVar10 = 0x10;
            }
            pcVar8 = (code *)((uint)(pcVar5 + 7) & 0xfffffff8);
            pcVar15 = pcVar8 + uVar10 * 2;
            if (((pcVar5 <= pcVar8) && (!CARRY4(uVar10 * 2,(uint)pcVar8))) &&
               (pcVar13 = (code *)FUN_0ca56f8c(iVar2), pcVar13 != (code *)0x0)) {
              iVar3 = FUN_0ca42594(iVar2);
              if (iVar3 < 0) {
                FUN_0ca3dfe4(0x2ccfdcb0,0x99,0);
                pcVar11 = (code *)0x0;
                goto LAB_0ca57598;
              }
              *(uint *)(iVar2 + 0x1c) =
                   *(int *)(iVar2 + 0x1c) - (*(uint *)(pcVar13 + -4) & 0xfffffffc);
              pcVar11 = (code *)((uint)(pcVar13 + (uVar10 - 1)) & -uVar10);
              pcVar17 = pcVar13 + -8;
              pcVar18 = pcVar17;
              if (pcVar13 == pcVar11) goto LAB_0ca57506;
              uVar12 = (int)pcVar11 - (int)pcVar13;
              if (uVar12 < 0x10) {
                pcVar11 = pcVar11 + uVar10;
              }
              uVar4 = *(uint *)(pcVar13 + -4) & 0xfffffffc;
              if (uVar12 < 0x10) {
                uVar12 = (int)pcVar11 - (int)pcVar13;
              }
              pcVar18 = pcVar11 + -8;
              pcVar16 = pcVar17;
              if ((int)(*(uint *)(pcVar13 + -4) << 0x1e) < 0) {
                pcVar16 = pcVar17 + -*(int *)(pcVar13 + -8);
                pcVar8 = *(code **)(pcVar16 + 0xc);
                if (pcVar8 == (code *)0x0) goto LAB_0ca575bc;
                in_r12 = *(uint *)(pcVar16 + 8);
                *(uint *)(pcVar8 + 8) = in_r12;
                if (in_r12 != 0) {
                  *(uint *)(in_r12 + 0xc) = *(uint *)(pcVar16 + 0xc);
                }
                uVar12 = uVar12 + (*(uint *)(pcVar16 + 4) & 0xfffffffc);
              }
              pcVar15 = pcVar17 + (uVar4 - (int)pcVar18);
              *(uint *)(pcVar16 + 4) = uVar12;
              *(uint *)pcVar18 = uVar12;
              *(uint *)(pcVar11 + -4) = (uint)pcVar15 | 3;
              *(uint *)(pcVar17 + uVar4 + 4) = *(uint *)(pcVar17 + uVar4 + 4) & 0xfffffffd;
              pcVar13 = *(code **)(pcVar16 + 4);
              uVar12 = (uint)pcVar13 & 0xfffffffc;
              pcVar8 = pcVar13;
              if (uVar12 < 0x10) goto LAB_0ca575a4;
              pcVar8 = (code *)((int)pcVar13 << 0x1f);
              if ((int)pcVar8 < 0) goto LAB_0ca575b0;
              if (0x3fffff < uVar12) goto LAB_0ca57570;
              iVar9 = (0x1f - LZCOUNT((uint)pcVar13 >> 4)) * 0x10;
              iVar3 = iVar9 + 0x2c;
              while( true ) {
                pcVar8 = (code *)(iVar2 + iVar9);
                in_r12 = iVar2 + iVar3;
                uVar4 = *(uint *)(pcVar8 + 0x34);
                uVar19 = in_r12;
                if (*(uint *)(pcVar8 + 0x34) != 0) {
                  while ((in_r12 = uVar4, *(uint *)(in_r12 + 4) != 0 &&
                         ((*(uint *)(in_r12 + 4) & 0xfffffffc) < uVar12))) {
                    uVar4 = *(uint *)(in_r12 + 8);
                    uVar19 = in_r12;
                    if (*(uint *)(in_r12 + 8) == 0) {
                      *(code **)(in_r12 + 8) = pcVar16;
                      *(uint *)(pcVar16 + 8) = 0;
                      *(uint *)(pcVar16 + 0xc) = in_r12;
                      goto LAB_0ca57500;
                    }
                  }
                  *(code **)(uVar19 + 8) = pcVar16;
                  *(uint *)(pcVar16 + 8) = in_r12;
                  *(uint *)(pcVar16 + 0xc) = uVar19;
                  *(code **)(in_r12 + 0xc) = pcVar16;
                  in_r12 = uVar19;
                  goto LAB_0ca57500;
                }
                lVar27 = ZEXT48(pcVar18) << 0x20;
                while( true ) {
                  pcVar18 = (code *)((ulonglong)lVar27 >> 0x20);
                  *(code **)(pcVar8 + 0x34) = pcVar16;
                  *(uint *)(pcVar16 + 8) = (uint)lVar27;
                  *(uint *)(pcVar16 + 0xc) = in_r12;
LAB_0ca57500:
                  pcVar15 = pcVar15 + -4;
LAB_0ca57506:
                  if ((code *)((uint)(pcVar5 + 0xb) & 0xfffffff8) < pcVar15) {
                    FUN_0ca56944(iVar2,pcVar18);
                  }
                  pcVar8 = (code *)((*(uint *)(pcVar18 + 4) & 0xfffffffc) + *(int *)(iVar2 + 0x1c));
                  if (*(code **)(iVar2 + 0x18) < pcVar8) {
                    *(code **)(iVar2 + 0x18) = pcVar8;
                  }
                  *(code **)(iVar2 + 0x1c) = pcVar8;
                  iVar3 = FUN_0ca42720(iVar2);
                  pcVar16 = pcVar18;
                  if (-1 < iVar3) break;
LAB_0ca57598:
                  FUN_0ca3dfe4(0x2ccfdcb0,0x121,0);
LAB_0ca575a4:
                  FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca575b0:
                  FUN_0ca3dfe4(0x2ccfdb04,0x16a,0);
LAB_0ca575bc:
                  lVar27 = FUN_0ca3dfe4(0x2ccfdcb0,0xdb,pcVar8);
                }
                if (pcVar11 == (code *)(uVar10 * ((uint)pcVar11 / uVar10))) {
                  return pcVar11;
                }
                FUN_0ca3dfe4(0x2ccfdcb0,0x126,0);
LAB_0ca5754a:
                pcVar8 = (code *)FUN_0ca56f8c(iVar2,pcVar5);
                if (pcVar8 == (code *)0x0) break;
                if (pcVar8 == (code *)(uVar10 * ((uint)pcVar8 / uVar10))) {
                  return pcVar8;
                }
                uVar12 = 0;
                FUN_0ca3dfe4(0x2ccfdcb0,99);
                pcVar18 = extraout_r1_03;
LAB_0ca57570:
                iVar3 = 0x14c;
                iVar9 = 0x120;
              }
            }
          }
          return (code *)0x0;
        }
      }
      param_1 = (code *)0x0;
      bVar22 = (bool)isCurrentModePrivileged();
      if (bVar22) {
        uVar12 = getCurrentExceptionNumber();
        param_1 = (code *)(uVar12 & 0x1f);
      }
      cVar24 = '\0';
      pcVar13 = pcVar5;
      uVar1 = uVar26;
      if (param_1 == (code *)0x0) goto LAB_0ca57342;
      if ((~*(uint *)(code *)uVar26 & 0x7fffffff) != 0) {
        return (code *)uVar26;
      }
      pcVar16 = (code *)0x0;
      pcVar8 = (code *)0x0;
LAB_0ca572d6:
      param_1 = *(code **)((int)uVar1 + 0x20);
      pcVar11 = *(code **)((int)uVar1 + 0x24);
      pcVar18 = param_1;
      if (param_1 < pcVar11) {
        pcVar15 = (code *)0x0;
        do {
          uVar12 = *(uint *)(param_1 + 4);
          pcVar18 = param_1;
          if ((code *)(uVar12 & 0xfffffffc) < (code *)0x8) {
            pcVar11 = (code *)FUN_0ca3dfe4(0x2ccfdc8c,0x70,0);
            break;
          }
          (*(code *)(uVar1 >> 0x20))(param_1,pcVar13);
          pcVar8 = (code *)(*(uint *)(param_1 + 4) << 0x1e);
          param_1 = (code *)(uVar12 & 0xfffffffc);
          pcVar17 = pcVar15;
          pcVar11 = pcVar8;
LAB_0ca572f0:
          pcVar15 = pcVar18;
          pcVar18 = pcVar15;
          if ((int)pcVar11 < 0) {
            pcVar8 = (code *)(*(uint *)(pcVar17 + 4) & 0xfffffffc);
            cVar24 = SBORROW4((int)pcVar8,(int)*(code **)pcVar15);
            if (pcVar8 != *(code **)pcVar15) goto code_r0x0ca57338;
          }
          pcVar11 = *(code **)((int)uVar1 + 0x24);
          param_1 = param_1 + (int)pcVar15;
          if (pcVar11 <= param_1) break;
        } while( true );
      }
      cVar24 = SBORROW4((int)pcVar11,(int)param_1);
      if (pcVar11 == param_1) {
        pcVar11 = (code *)(*(code *)(uVar1 >> 0x20))(pcVar11,pcVar13);
        if (pcVar16 == (code *)0x0) {
          return pcVar11;
        }
        goto LAB_0ca5736e;
      }
      goto LAB_0ca5738c;
    }
    pcVar13 = *(code **)(pcVar8 + 0xc);
    if (*(code **)(pcVar13 + 8) != pcVar8) {
      FUN_0ca3dfe4(0x2ccfdbd8,0xea,0);
      goto LAB_0ca5705c;
    }
    pcVar5 = (code *)(*(uint *)(pcVar8 + 4) & 0xfffffffc);
    if (pcVar11 <= pcVar5) {
      if (pcVar13 == (code *)0x0) goto LAB_0ca57172;
      iVar2 = *(int *)(pcVar8 + 8);
      *(int *)(pcVar13 + 8) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(pcVar8 + 0xc);
      }
      pcVar13 = pcVar8 + (int)pcVar5;
      unaff_r6 = (code *)(*(uint *)(pcVar13 + 4) & 3);
      if (unaff_r6 != (code *)0x3) goto LAB_0ca5715a;
      unaff_r6 = *(code **)(pcVar8 + (int)pcVar5);
      if (unaff_r6 != pcVar5) goto LAB_0ca5715a;
      uVar12 = (int)pcVar5 - (int)pcVar11;
      if (uVar12 < 0x10) {
        *(uint *)(pcVar13 + 4) = *(uint *)(pcVar13 + 4) & 0xfffffffd;
        goto LAB_0ca57108;
      }
      unaff_r6 = pcVar8 + (int)pcVar11;
      *(uint *)(unaff_r6 + 4) = uVar12;
      *(uint *)(pcVar8 + 4) = *(uint *)(pcVar8 + 4) & 3 | (uint)pcVar11;
      *(uint *)pcVar13 = uVar12;
      uVar10 = *(uint *)(unaff_r6 + 4);
      uVar12 = uVar10 & 0xfffffffc;
      if (0xf < uVar12) {
        if (-1 < (int)(uVar10 << 0x1f)) {
          if (uVar12 < 0x400000) {
            iVar3 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
            iVar2 = iVar3 + 0x2c;
          }
          else {
            iVar2 = 0x14c;
            iVar3 = 0x120;
          }
          pcVar5 = param_1 + iVar3;
          pcVar11 = param_1 + iVar2;
          pcVar13 = *(code **)(pcVar5 + 0x34);
          if (*(code **)(pcVar5 + 0x34) != (code *)0x0) {
            while ((pcVar5 = pcVar13, *(uint *)(pcVar5 + 4) != 0 &&
                   ((*(uint *)(pcVar5 + 4) & 0xfffffffc) < uVar12))) {
              pcVar13 = *(code **)(pcVar5 + 8);
              pcVar11 = pcVar5;
              if (pcVar13 == (code *)0x0) goto LAB_0ca5717c;
            }
            *(code **)(pcVar11 + 8) = unaff_r6;
            *(code **)(unaff_r6 + 8) = pcVar5;
            *(code **)(unaff_r6 + 0xc) = pcVar11;
            *(code **)(pcVar5 + 0xc) = unaff_r6;
            goto LAB_0ca57108;
          }
          uVar7 = 0;
          goto LAB_0ca571a6;
        }
        FUN_0ca3dfe4(0x2ccfdb04,0x16a,0);
      }
      pcVar5 = (code *)0x0;
      iVar2 = 0x169;
      goto LAB_0ca571a0;
    }
    pcVar8 = *(code **)(pcVar8 + 8);
  } while( true );
code_r0x0ca57338:
  FUN_0ca3dfe4(0x2ccfdc8c,0x78,0);
LAB_0ca57342:
  pcVar15 = (code *)FUN_0ca6711c();
  if (pcVar15 != (code *)0x0) goto LAB_0ca57382;
  iVar2 = FUN_0ca42594((int)uVar1);
  if (iVar2 < 0) {
    FUN_0ca3dfe4(0x2ccfdc8c,0x5f,0);
    iVar2 = extraout_r1_02;
    goto LAB_0ca57364;
  }
  pcVar16 = (code *)0x1;
  goto LAB_0ca572d6;
}


