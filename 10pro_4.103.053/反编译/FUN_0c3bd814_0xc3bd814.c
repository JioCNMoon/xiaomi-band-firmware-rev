// FUN_0c3bd814 @ 0xc3bd814  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c3bd814(undefined4 param_1,code *param_2,code *param_3,code *param_4,int param_5)

{
  ushort uVar1;
  code cVar2;
  undefined1 uVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int *piVar10;
  code *pcVar11;
  code *pcVar12;
  undefined1 *puVar13;
  code *pcVar14;
  undefined1 *puVar15;
  code *pcVar16;
  uint uVar17;
  code *unaff_r4;
  uint uVar18;
  code *pcVar19;
  code *unaff_r6;
  undefined1 *puVar20;
  uint uVar21;
  code *pcVar22;
  uint *puVar23;
  uint *puVar24;
  code *unaff_r8;
  uint *puVar25;
  int unaff_r9;
  undefined1 *puVar26;
  uint unaff_r10;
  code *pcVar27;
  code *pcVar28;
  undefined1 *puVar29;
  code *pcVar30;
  undefined1 *puVar31;
  undefined4 uVar32;
  bool bVar33;
  undefined8 uVar34;
  undefined1 auStack_100 [4];
  code *pcStack_fc;
  code *pcStack_f8;
  code *pcStack_f4;
  undefined4 uStack_f0;
  code *pcStack_ec;
  code *pcStack_e8;
  uint uStack_e4;
  code *pcStack_e0;
  undefined1 *puStack_dc;
  undefined4 uStack_d8;
  code *pcStack_d4;
  code *pcStack_d0;
  undefined4 uStack_cc;
  code *pcStack_c8;
  undefined1 *puStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  code *pcStack_a4;
  code *pcStack_a0;
  uint uStack_9c;
  code *pcStack_98;
  undefined1 *puStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_74;
  int iStack_70;
  code *pcStack_6c;
  undefined1 *puStack_68;
  code *pcStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  uint uStack_48;
  undefined1 *puStack_44;
  code *pcStack_40;
  int iStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  code *pcStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == param_3) goto LAB_0c3bdc76;
  cVar2 = *param_2;
  if (cVar2 == (code)0x0) {
LAB_0c3bd872:
    FUN_0c9c21c0(param_4,cVar2);
    goto code_r0x0c3bd878;
  }
  if (0x33 < (byte)((char)cVar2 + 0xbcU)) {
LAB_0c3bd87e:
    pcVar4 = (code *)FUN_0c3bca60(param_1,param_2);
    return pcVar4;
  }
  unaff_r4 = param_2;
  switch(cVar2) {
  case (code)0x44:
    *(ushort *)(param_5 + 0x52) = *(ushort *)(param_5 + 0x52) | 0x40;
    return param_2 + 1;
  default:
    goto LAB_0c3bd87e;
  case (code)0x53:
    *(ushort *)(param_5 + 0x52) = *(ushort *)(param_5 + 0x52) | 1;
    return param_2 + 1;
  case (code)0x57:
    param_3 = (code *)(uint)*(byte *)(param_5 + 0x55);
    *(ushort *)(param_5 + 0x52) = *(ushort *)(param_5 + 0x52) | 0x60;
    if (param_3 == (code *)0x0) {
      param_3 = *(code **)(param_5 + 0x24);
      pcVar4 = *(code **)(param_5 + 0x28);
      param_4 = (code *)(uint)*(byte *)(param_5 + 0x56);
      if (param_4 == (code *)0x0) {
        if (param_3 != pcVar4) goto code_r0x0c3bda0a;
        pcVar14 = *(code **)(param_5 + 0x20);
        unaff_r6 = param_3 + -(int)pcVar14;
        unaff_r8 = unaff_r6 + 1;
        if ((int)unaff_r8 < 0) goto LAB_0c3bdc76;
        if (unaff_r6 < (code *)0x3fffffff) {
          pcVar27 = (code *)((int)unaff_r6 * 2);
          if (((code *)((int)unaff_r6 * 2) < unaff_r8) ||
             (unaff_r8 = pcVar27, pcVar19 = pcVar27, pcVar27 != (code *)0x0)) goto code_r0x0c3bdc4e;
        }
        else {
          unaff_r8 = (code *)0x7fffffff;
code_r0x0c3bdc4e:
          pcVar27 = (code *)FUN_0c9c1e5c(unaff_r8);
          param_3 = *(code **)(param_5 + 0x24);
          pcVar14 = *(code **)(param_5 + 0x20);
          pcVar4 = *(code **)(param_5 + 0x28);
          pcVar19 = unaff_r8 + (int)pcVar27;
        }
        pcVar28 = pcVar27 + (int)unaff_r6;
        if (pcVar28 != (code *)0x0) {
          pcVar27[(int)unaff_r6] = (code)0x5f;
        }
        pcVar22 = pcVar28 + 1;
        pcVar27 = param_3;
        pcVar30 = pcVar28;
        if (pcVar14 != param_3) {
          do {
            pcVar27 = pcVar27 + -1;
            pcVar30[-1] = *pcVar27;
            pcVar30 = pcVar30 + -1;
          } while (pcVar14 != pcVar27);
          pcVar28 = pcVar28 + ((int)pcVar14 - (int)param_3);
        }
        *(code **)(param_5 + 0x20) = pcVar28;
        *(code **)(param_5 + 0x24) = pcVar22;
        *(code **)(param_5 + 0x28) = pcVar19;
        goto joined_r0x0c3bdb88;
      }
      if (param_3 < pcVar4) {
code_r0x0c3bda0a:
        pcVar4 = param_3 + 1;
        if (param_3 != (code *)0x0) {
          *param_3 = (code)0x5f;
        }
        goto code_r0x0c3bda12;
      }
      pcVar14 = *(code **)(param_5 + 0x20);
      unaff_r6 = param_3 + -(int)pcVar14;
      unaff_r8 = unaff_r6 + 1;
      if ((int)unaff_r8 < 0) {
LAB_0c3bdc76:
        uVar32 = 0xc3bdc7b;
        uVar34 = FUN_0ca47fd4();
        pcVar4 = (code *)uVar34;
        iStack_3c = param_5;
        uVar18 = (int)param_4 - (int)param_3;
        pcStack_40 = unaff_r4;
        pcStack_38 = unaff_r6;
        puStack_34 = &stack0xffffffe0;
        pcStack_30 = unaff_r8;
        iStack_2c = unaff_r9;
        uStack_28 = unaff_r10;
        uStack_24 = uVar32;
        if (uVar18 < 0xfffffff0) {
          if (uVar18 < 0xb) {
            uStack_4c = CONCAT31(uStack_4c._1_3_,(char)uVar18 * '\x02');
            puVar20 = (undefined1 *)((int)&uStack_4c + 1);
          }
          else {
            uVar21 = uVar18 + 0x10 & 0xfffffff0;
            puVar20 = (undefined1 *)FUN_0c9c1e5c(uVar21);
            uStack_4c = uVar21 | 1;
            uStack_48 = uVar18;
            puStack_44 = puVar20;
          }
          if (param_4 != param_3) {
            func_0x0c595e30(puVar20,param_3,uVar18);
            puVar20 = puVar20 + uVar18;
          }
          *puVar20 = 0;
          piVar10 = *(int **)((int)((ulonglong)uVar34 >> 0x20) + 8);
          puVar20 = puStack_44;
          uVar18 = uStack_48;
          if (-1 < (int)(uStack_4c << 0x1f)) {
            puVar20 = (undefined1 *)((int)&uStack_4c + 1);
            uVar18 = uStack_4c >> 1 & 0x7f;
          }
          (**(code **)(*piVar10 + 0x10))(pcVar4,piVar10,puVar20,puVar20 + uVar18);
          if ((int)(uStack_4c << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_44,uStack_4c & 0xfffffffe);
            return pcVar4;
          }
          return pcVar4;
        }
        uVar34 = FUN_0ca47fd4();
        pcVar14 = (code *)((ulonglong)uVar34 >> 0x20);
        pcVar4 = (code *)uVar34;
        uStack_5c = unaff_r10;
        iStack_60 = unaff_r9;
        pcStack_64 = unaff_r8;
        puStack_68 = auStack_50;
        pcStack_6c = unaff_r6;
        iStack_70 = param_5;
        uStack_74 = uVar18;
        if (pcVar14 == param_3) {
          return pcVar14;
        }
        if (*pcVar14 == (code)0x5d) {
          return pcVar14;
        }
        pcVar19 = (code *)0x0;
        pcVar27 = (code *)&uStack_f0;
        uStack_f0 = 0;
        pcStack_ec = (code *)0x0;
        pcStack_e8 = (code *)0x0;
        if ((param_3 == pcVar14 + 1) || (*pcVar14 != (code)0x5b)) {
LAB_0c3bdd4c:
          pcVar30 = (code *)(*(ushort *)(pcVar4 + 0xc) & 0x1f0);
LAB_0c3bdd54:
          pcVar28 = (code *)(uStack_f0 >> 1 & 0x7f);
        }
        else {
          cVar2 = pcVar14[1];
          if (cVar2 == (code)0x3d) {
            pcVar4 = (code *)FUN_0c3bce60(pcVar4,pcVar14 + 2);
LAB_0c3be23e:
            if (-1 < (int)(uStack_f0 << 0x1f)) {
              return pcVar4;
            }
            FUN_0c9c1eac(pcStack_e8,uStack_f0 & 0xfffffffe);
            return pcVar4;
          }
          if (cVar2 == (code)0x3a) {
            pcVar4 = (code *)FUN_0c3bd6ac(pcVar4,pcVar14 + 2);
            goto LAB_0c3be23e;
          }
          if (cVar2 != (code)0x2e) goto LAB_0c3bdd4c;
          pcVar14 = (code *)FUN_0c3bd794(pcVar4,pcVar14 + 2);
          pcVar30 = (code *)(*(ushort *)(pcVar4 + 0xc) & 0x1f0);
          pcVar28 = pcStack_ec;
          if (-1 < (int)(uStack_f0 << 0x1f)) goto LAB_0c3bdd54;
        }
        pcVar22 = pcVar14;
        if (pcVar28 == (code *)0x0) {
          pcVar22 = pcVar14 + 1;
          if (pcVar30 == (code *)0x0) {
            if (*pcVar14 != (code)0x5c) goto LAB_0c3bdd6e;
            pcVar22 = (code *)FUN_0c3bd814(pcVar4,pcVar22,param_3,pcVar27,param_4);
          }
          else if ((pcVar30 == (code *)0x40) && (*pcVar14 == (code)0x5c)) {
            pcVar22 = (code *)FUN_0c3bcc28(pcVar4,pcVar22,param_3,pcVar27);
          }
          else {
LAB_0c3bdd6e:
            FUN_0c9c21c0(pcVar27);
          }
        }
        pcVar14 = pcStack_e8;
        pcVar28 = pcVar22;
        if ((pcVar22 == param_3) || (*pcVar22 == (code)0x5d)) {
          pcVar16 = (code *)(uStack_f0 & 1);
          if ((uStack_f0 & 1) == 0) {
            if ((byte)uStack_f0._0_1_ >> 1 == 0) {
              return pcVar22;
            }
            pcVar14 = (code *)((int)&uStack_f0 + 1);
            if ((byte)uStack_f0._0_1_ >> 1 != 1) goto LAB_0c3bde1c;
LAB_0c3bdedc:
            cVar2 = *pcVar14;
            pcVar19 = (code *)(uint)(byte)cVar2;
            if (param_4[0x55] != (code)0x0) {
              pcVar16 = *(code **)(**(int **)(param_4 + 0xc) + 0x14);
              pcVar19 = (code *)(*pcVar16)(*(int **)(param_4 + 0xc),pcVar19);
              pcVar5 = *(code **)(param_4 + 0x18);
              pcVar11 = *(code **)(param_4 + 0x1c);
              if (pcVar11 <= pcVar5) {
                pcVar12 = *(code **)(param_4 + 0x14);
                param_3 = pcVar5 + -(int)pcVar12;
                pcVar27 = param_3 + 1;
                if ((int)pcVar27 < 0) goto LAB_0c3bedc8;
                uVar18 = (int)pcVar11 - (int)pcVar12;
                if (uVar18 < 0x3fffffff) {
                  pcVar4 = (code *)(uVar18 * 2);
                  if (((code *)(uVar18 * 2) < pcVar27) || (pcVar27 = pcVar4, pcVar4 != (code *)0x0))
                  goto LAB_0c3bec22;
                }
                else {
                  pcVar27 = (code *)0x7fffffff;
LAB_0c3bec22:
                  pcVar4 = (code *)FUN_0c9c1e5c(pcVar27);
                  pcVar12 = *(code **)(param_4 + 0x14);
                  pcVar5 = *(code **)(param_4 + 0x18);
                  pcVar11 = *(code **)(param_4 + 0x1c);
                  pcVar27 = pcVar27 + (int)pcVar4;
                }
                pcVar14 = pcVar4 + (int)param_3;
                if (pcVar14 != (code *)0x0) {
                  pcVar4[(int)param_3] = SUB41(pcVar19,0);
                }
                pcVar28 = pcVar14 + 1;
                pcVar19 = pcVar14;
                pcVar4 = pcVar5;
                if (pcVar5 != pcVar12) {
                  do {
                    pcVar4 = pcVar4 + -1;
                    pcVar19[-1] = *pcVar4;
                    pcVar19 = pcVar19 + -1;
                  } while (pcVar12 != pcVar4);
                  goto LAB_0c3be5be;
                }
                goto LAB_0c3be5c4;
              }
LAB_0c3be6a0:
              if (pcVar5 != (code *)0x0) {
                *pcVar5 = SUB41(pcVar19,0);
              }
              *(code **)(param_4 + 0x18) = pcVar5 + 1;
              uVar18 = uStack_f0 & 1;
              goto LAB_0c3bddd8;
            }
            pcVar14 = *(code **)(param_4 + 0x18);
            pcVar11 = *(code **)(param_4 + 0x1c);
            if (param_4[0x56] == (code)0x0) {
              if (pcVar14 != pcVar11) {
LAB_0c3be32a:
                pcVar4 = pcVar14 + 1;
                if (pcVar14 != (code *)0x0) {
                  *pcVar14 = cVar2;
                }
LAB_0c3bddd4:
                uVar18 = uStack_f0 & 1;
                *(code **)(param_4 + 0x18) = pcVar4;
                goto LAB_0c3bddd8;
              }
              pcVar5 = *(code **)(param_4 + 0x14);
              param_3 = pcVar14 + -(int)pcVar5;
              pcVar27 = param_3 + 1;
              if ((int)pcVar27 < 0) goto LAB_0c3bedc8;
              if (param_3 < (code *)0x3fffffff) {
                pcVar4 = (code *)((int)param_3 * 2);
                if (((code *)((int)param_3 * 2) < pcVar27) ||
                   (pcVar27 = pcVar4, pcVar4 != (code *)0x0)) goto LAB_0c3bed46;
              }
              else {
                pcVar27 = (code *)0x7fffffff;
LAB_0c3bed46:
                pcVar4 = (code *)FUN_0c9c1e5c(pcVar27);
                pcVar5 = *(code **)(param_4 + 0x14);
                pcVar14 = *(code **)(param_4 + 0x18);
                pcVar11 = *(code **)(param_4 + 0x1c);
                pcVar27 = pcVar27 + (int)pcVar4;
              }
              pcVar19 = pcVar4 + (int)param_3;
              if (pcVar19 != (code *)0x0) {
                pcVar4[(int)param_3] = cVar2;
              }
              pcVar30 = pcVar19 + 1;
              pcVar4 = pcVar14;
              pcVar28 = pcVar19;
              if (pcVar14 != pcVar5) {
                do {
                  pcVar4 = pcVar4 + -1;
                  pcVar28[-1] = *pcVar4;
                  pcVar28 = pcVar28 + -1;
                } while (pcVar5 != pcVar4);
                pcVar19 = pcVar19 + ((int)pcVar5 - (int)pcVar14);
              }
              *(code **)(param_4 + 0x14) = pcVar19;
              *(code **)(param_4 + 0x18) = pcVar30;
              *(code **)(param_4 + 0x1c) = pcVar27;
            }
            else {
              if (pcVar14 < pcVar11) goto LAB_0c3be32a;
              pcVar5 = *(code **)(param_4 + 0x14);
              param_3 = pcVar14 + -(int)pcVar5;
              pcVar27 = param_3 + 1;
              if ((int)pcVar27 < 0) goto LAB_0c3bedc8;
              uVar18 = (int)pcVar11 - (int)pcVar5;
              if (uVar18 < 0x3fffffff) {
                if (((code *)(uVar18 * 2) < pcVar27) ||
                   (pcVar27 = (code *)(uVar18 * 2), (code *)(uVar18 * 2) != (code *)0x0))
                goto LAB_0c3bebf4;
                iVar6 = 0;
                pcVar27 = (code *)0x0;
              }
              else {
                pcVar27 = (code *)0x7fffffff;
LAB_0c3bebf4:
                iVar6 = FUN_0c9c1e5c(pcVar27);
                pcVar5 = *(code **)(param_4 + 0x14);
                pcVar14 = *(code **)(param_4 + 0x18);
                pcVar11 = *(code **)(param_4 + 0x1c);
                pcVar27 = pcVar27 + iVar6;
              }
              pcVar4 = param_3 + iVar6;
              if (pcVar4 != (code *)0x0) {
                param_3[iVar6] = cVar2;
              }
              pcVar30 = pcVar4 + 1;
              pcVar19 = pcVar14;
              pcVar28 = pcVar4;
              if (pcVar14 != pcVar5) {
                do {
                  pcVar19 = pcVar19 + -1;
                  pcVar28[-1] = *pcVar19;
                  pcVar28 = pcVar28 + -1;
                } while (pcVar5 != pcVar19);
LAB_0c3bdf50:
                pcVar4 = pcVar4 + ((int)pcVar5 - (int)pcVar14);
              }
LAB_0c3bdf54:
              *(code **)(param_4 + 0x14) = pcVar4;
              *(code **)(param_4 + 0x18) = pcVar30;
              *(code **)(param_4 + 0x1c) = pcVar27;
            }
joined_r0x0c3bdebc:
            if (pcVar5 != (code *)0x0) {
              FUN_0c9c1eac(pcVar5,(int)pcVar11 - (int)pcVar5);
              uVar18 = uStack_f0 & 1;
              goto LAB_0c3bddd8;
            }
          }
          else {
            if (pcStack_ec == (code *)0x0) goto LAB_0c3bddde;
            if (pcStack_ec == (code *)0x1) goto LAB_0c3bdedc;
LAB_0c3bde1c:
            uVar1 = *(ushort *)pcVar14;
            pcVar4 = (code *)(uint)uVar1;
            if (param_4[0x55] != (code)0x0) {
              param_3 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                          (*(int **)(param_4 + 0xc),(char)uVar1);
              pcVar27 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                          (*(int **)(param_4 + 0xc),uVar1 >> 8);
              pcVar4 = *(code **)(param_4 + 0x3c);
              pcVar11 = *(code **)(param_4 + 0x40);
              if (pcVar4 < pcVar11) {
                pcVar14 = pcVar4 + 2;
                if (pcVar4 != (code *)0x0) {
                  *pcVar4 = SUB41(param_3,0);
                  pcVar4[1] = SUB41(pcVar27,0);
                }
LAB_0c3be22a:
                *(code **)(param_4 + 0x3c) = pcVar14;
                uVar18 = uStack_f0 & 1;
                goto LAB_0c3bddd8;
              }
              pcVar5 = *(code **)(param_4 + 0x38);
              pcVar30 = pcVar4 + -(int)pcVar5;
              pcVar16 = (code *)(((int)pcVar30 >> 1) + 1);
              if ((int)pcVar16 < 0) goto LAB_0c3bedc8;
              pcVar14 = pcVar11 + -(int)pcVar5;
              if (pcVar14 < (code *)0x7ffffffd) {
                if (pcVar14 < pcVar16) {
                  pcVar14 = pcVar30 + 2;
                  goto LAB_0c3be60e;
                }
                if (pcVar14 != (code *)0x0) {
                  pcVar14 = (code *)((int)pcVar14 * 2);
                  goto LAB_0c3be60e;
                }
                pcVar14 = (code *)0x0;
                iVar6 = 0;
              }
              else {
                pcVar14 = (code *)0xfffffffe;
LAB_0c3be60e:
                iVar6 = FUN_0c9c1e5c(pcVar14);
                pcVar5 = *(code **)(param_4 + 0x38);
                pcVar4 = *(code **)(param_4 + 0x3c);
                pcVar11 = *(code **)(param_4 + 0x40);
                pcVar14 = pcVar14 + iVar6;
              }
              pcVar19 = pcVar30 + iVar6;
              if (pcVar19 != (code *)0x0) {
                pcVar30[iVar6] = SUB41(param_3,0);
                pcVar19[1] = SUB41(pcVar27,0);
              }
              pcVar27 = pcVar19 + 2;
              if (pcVar4 != pcVar5) {
                pcVar28 = pcVar4;
                pcVar30 = pcVar19;
                do {
                  pcVar30 = pcVar30 + -2;
                  *(ushort *)pcVar30 = *(ushort *)(pcVar28 + -2);
                  pcVar28 = pcVar28 + -2;
                } while (pcVar5 + ((int)pcVar19 - (int)pcVar4) != pcVar30);
                pcVar19 = pcVar19 + ~((uint)(pcVar4 + (-2 - (int)pcVar5)) & 0xfffffffe ^ 1);
              }
              *(code **)(param_4 + 0x38) = pcVar19;
              *(code **)(param_4 + 0x3c) = pcVar27;
              *(code **)(param_4 + 0x40) = pcVar14;
              goto joined_r0x0c3be66c;
            }
            pcVar19 = *(code **)(param_4 + 0x3c);
            pcVar11 = *(code **)(param_4 + 0x40);
            if (param_4[0x56] != (code)0x0) {
              if (pcVar19 < pcVar11) goto LAB_0c3be1de;
              pcVar5 = *(code **)(param_4 + 0x38);
              pcVar30 = pcVar19 + -(int)pcVar5;
              pcVar16 = (code *)((int)pcVar30 >> 1);
              pcVar14 = pcVar16 + 1;
              if ((int)pcVar14 < 0) goto LAB_0c3bedc8;
              pcVar4 = pcVar11 + -(int)pcVar5;
              if (pcVar4 < (code *)0x7ffffffd) {
                if (pcVar4 < pcVar14) {
                  pcVar4 = pcVar30 + 2;
                  goto LAB_0c3bde64;
                }
                if (pcVar4 != (code *)0x0) {
                  pcVar4 = (code *)((int)pcVar4 * 2);
                  goto LAB_0c3bde64;
                }
                iVar6 = 0;
                pcVar4 = (code *)0x0;
              }
              else {
                pcVar4 = (code *)0xfffffffe;
LAB_0c3bde64:
                iVar6 = FUN_0c9c1e5c(pcVar4);
                pcVar5 = *(code **)(param_4 + 0x38);
                pcVar19 = *(code **)(param_4 + 0x3c);
                pcVar11 = *(code **)(param_4 + 0x40);
                pcVar4 = pcVar4 + iVar6;
              }
              pcVar14 = pcVar30 + iVar6;
              if (pcVar14 != (code *)0x0) {
                *(ushort *)(pcVar30 + iVar6) = uVar1;
              }
              pcVar27 = pcVar14 + 2;
              if (pcVar19 != pcVar5) {
                pcVar28 = pcVar19;
                pcVar30 = pcVar14;
                do {
                  pcVar30 = pcVar30 + -2;
                  *(ushort *)pcVar30 = *(ushort *)(pcVar28 + -2);
                  pcVar28 = pcVar28 + -2;
                } while (pcVar5 + ((int)pcVar14 - (int)pcVar19) != pcVar30);
                pcVar14 = pcVar14 + ~((uint)(pcVar19 + (-2 - (int)pcVar5)) & 0xfffffffe ^ 1);
              }
              *(code **)(param_4 + 0x38) = pcVar14;
              *(code **)(param_4 + 0x3c) = pcVar27;
              *(code **)(param_4 + 0x40) = pcVar4;
              goto joined_r0x0c3bdebc;
            }
            if (pcVar19 < pcVar11) {
LAB_0c3be1de:
              pcVar4 = pcVar19 + 2;
              if (pcVar19 != (code *)0x0) {
                *(ushort *)pcVar19 = uVar1;
              }
              goto LAB_0c3be1ec;
            }
            pcVar5 = *(code **)(param_4 + 0x38);
            param_3 = pcVar19 + -(int)pcVar5;
            pcVar16 = (code *)((int)param_3 >> 1);
            pcVar14 = pcVar16 + 1;
            if ((int)pcVar14 < 0) {
LAB_0c3bedc8:
              uVar32 = 0xc3bedcd;
              uVar34 = FUN_0ca47fd4();
              pcVar22 = (code *)((ulonglong)uVar34 >> 0x20);
              iVar6 = (int)uVar34;
              if ((pcVar22 == pcVar14) || (*pcVar22 != (code)0x5b)) {
                return pcVar22;
              }
              pcVar11 = pcVar22 + 1;
              if (pcVar14 == pcVar11) goto LAB_0c3bef86;
              if (pcVar22[1] == (code)0x5e) {
                pcVar11 = pcVar22 + 2;
                param_3 = (code *)FUN_0c3bc50c(iVar6,1,0x5e,pcVar22,pcVar16,param_4,pcVar19,pcVar28,
                                               auStack_100,param_3,pcVar4,pcVar27,pcVar30,uVar32);
                if (pcVar14 == pcVar11) goto LAB_0c3bef86;
              }
              else {
                param_3 = (code *)FUN_0c3bc50c(iVar6,0,pcVar22[1],pcVar22,pcVar16,param_4,pcVar19,
                                               pcVar28,auStack_100,param_3,pcVar4,pcVar27,pcVar30,
                                               uVar32);
              }
              pcVar4 = pcVar11;
              if (((*(ushort *)(iVar6 + 0xc) & 0x1f0) != 0) && (*pcVar11 == (code)0x5d)) {
                if (param_3[0x55] == (code)0x0) {
                  puVar29 = *(undefined1 **)(param_3 + 0x18);
                  puVar20 = *(undefined1 **)(param_3 + 0x1c);
                  if (param_3[0x56] == (code)0x0) {
                    if (puVar29 != puVar20) goto LAB_0c3befaa;
                    iVar7 = *(int *)(param_3 + 0x14);
                    uVar21 = (int)puVar29 - iVar7;
                    uVar18 = uVar21 + 1;
                    if ((int)uVar18 < 0) goto LAB_0c3bef86;
                    if (uVar21 < 0x3fffffff) {
                      if ((uVar21 * 2 < uVar18) || (uVar18 = uVar21 * 2, uVar21 * 2 != 0))
                      goto LAB_0c3bf1a6;
                      iVar9 = 0;
                      puVar8 = (undefined1 *)0x0;
                    }
                    else {
                      uVar18 = 0x7fffffff;
LAB_0c3bf1a6:
                      iVar9 = FUN_0c9c1e5c(uVar18);
                      puVar8 = (undefined1 *)(iVar9 + uVar18);
                    }
                    uVar3 = (undefined1)iVar7;
                    puVar20 = (undefined1 *)(iVar9 + uVar21);
                    if (puVar20 != (undefined1 *)0x0) {
                      uVar3 = 0x5d;
                    }
                    if (puVar20 != (undefined1 *)0x0) {
                      *(undefined1 *)(iVar9 + uVar21) = uVar3;
                    }
                    puVar15 = *(undefined1 **)(param_3 + 0x14);
                    puVar26 = *(undefined1 **)(param_3 + 0x18);
                    puVar31 = puVar20 + 1;
                    puVar13 = puVar20;
                    puVar29 = puVar26;
                    if (puVar26 != puVar15) {
                      do {
                        puVar29 = puVar29 + -1;
                        puVar13[-1] = *puVar29;
                        puVar13 = puVar13 + -1;
                      } while (puVar15 != puVar29);
                      goto LAB_0c3bef66;
                    }
                  }
                  else {
                    if (puVar29 < puVar20) {
LAB_0c3befaa:
                      if (puVar29 != (undefined1 *)0x0) {
                        *puVar29 = 0x5d;
                      }
                      *(undefined1 **)(param_3 + 0x18) = puVar29 + 1;
                      goto LAB_0c3bef7e;
                    }
                    iVar7 = *(int *)(param_3 + 0x14);
                    puVar8 = puVar29 + (1 - iVar7);
                    if ((int)puVar8 < 0) goto LAB_0c3bef86;
                    puVar15 = (undefined1 *)0x3fffffff;
                    uVar18 = (int)puVar20 - iVar7;
                    if (uVar18 < 0x3fffffff) {
                      puVar15 = (undefined1 *)(uVar18 * 2);
                      if (((undefined1 *)(uVar18 * 2) < puVar8) ||
                         (puVar8 = puVar15, puVar15 != (undefined1 *)0x0)) goto LAB_0c3bf188;
                      iVar9 = 0;
                      puVar8 = (undefined1 *)0x0;
                    }
                    else {
                      puVar8 = (undefined1 *)0x7fffffff;
LAB_0c3bf188:
                      iVar9 = FUN_0c9c1e5c(puVar8);
                      puVar8 = puVar8 + iVar9;
                    }
                    uVar3 = SUB41(puVar15,0);
                    puVar20 = puVar29 + (iVar9 - iVar7);
                    if (puVar20 != (undefined1 *)0x0) {
                      uVar3 = 0x5d;
                    }
                    if (puVar20 != (undefined1 *)0x0) {
                      puVar29[iVar9 - iVar7] = uVar3;
                    }
                    puVar15 = *(undefined1 **)(param_3 + 0x14);
                    puVar26 = *(undefined1 **)(param_3 + 0x18);
                    puVar31 = puVar20 + 1;
                    puVar13 = puVar20;
                    puVar29 = puVar26;
                    if (puVar26 != puVar15) {
                      do {
                        puVar29 = puVar29 + -1;
                        puVar13[-1] = *puVar29;
                        puVar13 = puVar13 + -1;
                      } while (puVar29 != puVar15);
LAB_0c3bef66:
                      puVar20 = puVar20 + ((int)puVar15 - (int)puVar26);
                    }
                  }
                  iVar7 = *(int *)(param_3 + 0x1c);
                  *(undefined1 **)(param_3 + 0x14) = puVar20;
                  *(undefined1 **)(param_3 + 0x18) = puVar31;
                  *(undefined1 **)(param_3 + 0x1c) = puVar8;
joined_r0x0c3bf154:
                  if (puVar15 != (undefined1 *)0x0) {
                    FUN_0c9c1eac(puVar15,iVar7 - (int)puVar15);
                  }
                }
                else {
                  uVar3 = (**(code **)(**(int **)(param_3 + 0xc) + 0x14))();
                  puVar20 = *(undefined1 **)(param_3 + 0x18);
                  if (*(undefined1 **)(param_3 + 0x1c) <= puVar20) {
                    iVar7 = *(int *)(param_3 + 0x14);
                    puVar29 = puVar20 + (1 - iVar7);
                    if ((int)puVar29 < 0) goto LAB_0c3bef86;
                    uVar18 = (int)*(undefined1 **)(param_3 + 0x1c) - iVar7;
                    if (uVar18 < 0x3fffffff) {
                      puVar15 = (undefined1 *)(uVar18 * 2);
                      if (((undefined1 *)(uVar18 * 2) < puVar29) ||
                         (puVar29 = puVar15, puVar15 != (undefined1 *)0x0)) goto LAB_0c3bf198;
                    }
                    else {
                      puVar29 = (undefined1 *)0x7fffffff;
LAB_0c3bf198:
                      puVar15 = (undefined1 *)FUN_0c9c1e5c(puVar29);
                      puVar29 = puVar29 + (int)puVar15;
                    }
                    puVar8 = puVar20 + ((int)puVar15 - iVar7);
                    if (puVar8 != (undefined1 *)0x0) {
                      puVar20[(int)puVar15 - iVar7] = uVar3;
                    }
                    puVar15 = *(undefined1 **)(param_3 + 0x14);
                    puVar26 = *(undefined1 **)(param_3 + 0x18);
                    puVar31 = puVar8 + 1;
                    puVar13 = puVar8;
                    puVar20 = puVar26;
                    if (puVar26 != puVar15) {
                      do {
                        puVar20 = puVar20 + -1;
                        puVar13[-1] = *puVar20;
                        puVar13 = puVar13 + -1;
                      } while (puVar15 != puVar20);
                      puVar8 = puVar8 + ((int)puVar15 - (int)puVar26);
                    }
                    iVar7 = *(int *)(param_3 + 0x1c);
                    *(undefined1 **)(param_3 + 0x14) = puVar8;
                    *(undefined1 **)(param_3 + 0x18) = puVar31;
                    *(undefined1 **)(param_3 + 0x1c) = puVar29;
                    goto joined_r0x0c3bf154;
                  }
                  if (puVar20 != (undefined1 *)0x0) {
                    *puVar20 = uVar3;
                  }
                  *(undefined1 **)(param_3 + 0x18) = puVar20 + 1;
                }
LAB_0c3bef7e:
                pcVar11 = pcVar11 + 1;
                pcVar4 = pcVar11;
                if (pcVar14 == pcVar11) goto LAB_0c3bef86;
              }
              do {
                pcVar11 = (code *)FUN_0c3bdd14(iVar6,pcVar4,pcVar14,param_3);
                bVar33 = pcVar4 != pcVar11;
                pcVar4 = pcVar11;
              } while (bVar33);
              if (pcVar14 == pcVar11) goto LAB_0c3bef86;
              cVar2 = *pcVar11;
              if (cVar2 != (code)0x2d) goto LAB_0c3bee2e;
              if (param_3[0x55] != (code)0x0) goto LAB_0c3bef8a;
              puVar29 = *(undefined1 **)(param_3 + 0x18);
              puVar20 = *(undefined1 **)(param_3 + 0x1c);
              if (param_3[0x56] == (code)0x0) {
                if (puVar29 != puVar20) goto LAB_0c3beedc;
                uVar21 = (int)puVar29 - *(int *)(param_3 + 0x14);
                uVar18 = uVar21 + 1;
                if ((int)uVar18 < 0) goto LAB_0c3bef86;
                uVar17 = 0x3fffffff;
                if (uVar21 < 0x3fffffff) {
                  uVar17 = uVar21 * 2;
                  if ((uVar21 * 2 < uVar18) || (uVar18 = uVar17, uVar17 != 0)) goto LAB_0c3bf17a;
                  puVar15 = (undefined1 *)0x0;
                  iVar6 = 0;
                }
                else {
                  uVar18 = 0x7fffffff;
LAB_0c3bf17a:
                  iVar6 = FUN_0c9c1e5c(uVar18);
                  puVar15 = (undefined1 *)(uVar18 + iVar6);
                }
                uVar3 = (undefined1)uVar17;
                puVar20 = (undefined1 *)(iVar6 + uVar21);
                if (puVar20 != (undefined1 *)0x0) {
                  uVar3 = 0x2d;
                }
                if (puVar20 != (undefined1 *)0x0) {
                  *(undefined1 *)(iVar6 + uVar21) = uVar3;
                }
                puVar8 = *(undefined1 **)(param_3 + 0x14);
                puVar26 = *(undefined1 **)(param_3 + 0x18);
                puVar31 = puVar20 + 1;
                puVar13 = puVar20;
                puVar29 = puVar26;
                if (puVar26 == puVar8) goto LAB_0c3beec0;
                do {
                  puVar29 = puVar29 + -1;
                  puVar13[-1] = *puVar29;
                  puVar13 = puVar13 + -1;
                } while (puVar8 != puVar29);
              }
              else {
                if (puVar29 < puVar20) {
LAB_0c3beedc:
                  if (puVar29 != (undefined1 *)0x0) {
                    *puVar29 = 0x2d;
                  }
                  *(undefined1 **)(param_3 + 0x18) = puVar29 + 1;
                  goto LAB_0c3beee6;
                }
                iVar6 = *(int *)(param_3 + 0x14);
                puVar15 = puVar29 + (1 - iVar6);
                if ((int)puVar15 < 0) goto LAB_0c3bef86;
                puVar8 = (undefined1 *)0x3fffffff;
                uVar18 = (int)puVar20 - iVar6;
                if (uVar18 < 0x3fffffff) {
                  puVar8 = (undefined1 *)(uVar18 * 2);
                  if (((undefined1 *)(uVar18 * 2) < puVar15) ||
                     (puVar15 = puVar8, puVar8 != (undefined1 *)0x0)) goto LAB_0c3bf15e;
                  puVar15 = (undefined1 *)0x0;
                  iVar7 = 0;
                }
                else {
                  puVar15 = (undefined1 *)0x7fffffff;
LAB_0c3bf15e:
                  iVar7 = FUN_0c9c1e5c(puVar15);
                  puVar15 = puVar15 + iVar7;
                }
                uVar3 = SUB41(puVar8,0);
                puVar20 = puVar29 + (iVar7 - iVar6);
                if (puVar20 != (undefined1 *)0x0) {
                  uVar3 = 0x2d;
                }
                if (puVar20 != (undefined1 *)0x0) {
                  puVar29[iVar7 - iVar6] = uVar3;
                }
                puVar8 = *(undefined1 **)(param_3 + 0x14);
                puVar26 = *(undefined1 **)(param_3 + 0x18);
                puVar31 = puVar20 + 1;
                puVar13 = puVar20;
                puVar29 = puVar26;
                if (puVar26 == puVar8) goto LAB_0c3beec0;
                do {
                  puVar29 = puVar29 + -1;
                  puVar13[-1] = *puVar29;
                  puVar13 = puVar13 + -1;
                } while (puVar8 != puVar29);
              }
              puVar20 = puVar20 + ((int)puVar8 - (int)puVar26);
LAB_0c3beec0:
              *(undefined1 **)(param_3 + 0x14) = puVar20;
              *(undefined1 **)(param_3 + 0x18) = puVar31;
              iVar6 = *(int *)(param_3 + 0x1c);
              *(undefined1 **)(param_3 + 0x1c) = puVar15;
              do {
                if (puVar8 != (undefined1 *)0x0) {
                  FUN_0c9c1eac(puVar8,iVar6 - (int)puVar8);
                }
LAB_0c3beee6:
                if (pcVar14 != pcVar11 + 1) {
                  cVar2 = pcVar11[1];
                  pcVar11 = pcVar11 + 1;
LAB_0c3bee2e:
                  if (cVar2 == (code)0x5d) {
                    return pcVar11 + 1;
                  }
                }
LAB_0c3bef86:
                do {
                  FUN_0ca47fd4();
LAB_0c3bef8a:
                  uVar3 = (**(code **)(**(int **)(param_3 + 0xc) + 0x14))();
                  puVar20 = *(undefined1 **)(param_3 + 0x18);
                  if (puVar20 < *(undefined1 **)(param_3 + 0x1c)) goto code_r0x0c3bef9e;
                  iVar6 = *(int *)(param_3 + 0x14);
                  puVar29 = puVar20 + (1 - iVar6);
                } while ((int)puVar29 < 0);
                uVar18 = (int)*(undefined1 **)(param_3 + 0x1c) - iVar6;
                if (uVar18 < 0x3fffffff) {
                  puVar15 = (undefined1 *)(uVar18 * 2);
                  if (((undefined1 *)(uVar18 * 2) < puVar29) ||
                     (puVar29 = puVar15, puVar15 != (undefined1 *)0x0)) goto LAB_0c3bf16c;
                }
                else {
                  puVar29 = (undefined1 *)0x7fffffff;
LAB_0c3bf16c:
                  puVar15 = (undefined1 *)FUN_0c9c1e5c(puVar29);
                  puVar29 = puVar29 + (int)puVar15;
                }
                puVar13 = puVar20 + ((int)puVar15 - iVar6);
                if (puVar13 != (undefined1 *)0x0) {
                  puVar20[(int)puVar15 - iVar6] = uVar3;
                }
                puVar8 = *(undefined1 **)(param_3 + 0x14);
                puVar31 = *(undefined1 **)(param_3 + 0x18);
                puVar26 = puVar13 + 1;
                puVar15 = puVar13;
                puVar20 = puVar31;
                if (puVar31 != puVar8) {
                  do {
                    puVar20 = puVar20 + -1;
                    puVar15[-1] = *puVar20;
                    puVar15 = puVar15 + -1;
                  } while (puVar8 != puVar20);
                  puVar13 = puVar13 + ((int)puVar8 - (int)puVar31);
                }
                *(undefined1 **)(param_3 + 0x14) = puVar13;
                *(undefined1 **)(param_3 + 0x18) = puVar26;
                iVar6 = *(int *)(param_3 + 0x1c);
                *(undefined1 **)(param_3 + 0x1c) = puVar29;
              } while( true );
            }
            pcVar4 = pcVar11 + -(int)pcVar5;
            if (pcVar4 < (code *)0x7ffffffd) {
              if (pcVar4 < pcVar14) {
                pcVar4 = param_3 + 2;
                goto LAB_0c3be08c;
              }
              if (pcVar4 != (code *)0x0) {
                pcVar4 = (code *)((int)pcVar4 * 2);
                goto LAB_0c3be08c;
              }
              iVar6 = 0;
              pcVar4 = (code *)0x0;
            }
            else {
              pcVar4 = (code *)0xfffffffe;
LAB_0c3be08c:
              iVar6 = FUN_0c9c1e5c(pcVar4);
              pcVar5 = *(code **)(param_4 + 0x38);
              pcVar19 = *(code **)(param_4 + 0x3c);
              pcVar11 = *(code **)(param_4 + 0x40);
              pcVar4 = pcVar4 + iVar6;
            }
            pcVar14 = param_3 + iVar6;
            if (pcVar14 != (code *)0x0) {
              *(ushort *)(param_3 + iVar6) = uVar1;
            }
            pcVar30 = pcVar14 + 2;
            pcVar27 = pcVar14;
            pcVar28 = pcVar19;
            if (pcVar19 != pcVar5) {
              do {
                pcVar16 = pcVar28;
                *(ushort *)(pcVar27 + -2) = *(ushort *)(pcVar16 + -2);
                pcVar27 = pcVar27 + -2;
                pcVar28 = pcVar16 + -2;
              } while (pcVar5 != pcVar16 + -2);
              pcVar14 = pcVar14 + ~((int)pcVar19 - (int)pcVar16 & 0xfffffffeU ^ 1);
            }
            *(code **)(param_4 + 0x38) = pcVar14;
            *(code **)(param_4 + 0x3c) = pcVar30;
            *(code **)(param_4 + 0x40) = pcVar4;
            if (pcVar5 != (code *)0x0) {
              FUN_0c9c1eac(pcVar5,(int)pcVar11 - (int)pcVar5);
              goto LAB_0c3be0ea;
            }
          }
LAB_0c3be056:
          uVar18 = uStack_f0 & 1;
        }
        else if (((param_3 == pcVar22 + 1) || (*pcVar22 != (code)0x2d)) ||
                (pcVar22[1] == (code)0x5d)) {
          pcVar16 = (code *)(uStack_f0 & 1);
          if ((uStack_f0 & 1) == 0) {
            if ((byte)uStack_f0._0_1_ >> 1 == 0) {
              return pcVar22;
            }
            pcVar14 = (code *)((int)&uStack_f0 + 1);
            if ((byte)uStack_f0._0_1_ >> 1 != 1) goto LAB_0c3bdfb6;
LAB_0c3bdda0:
            cVar2 = *pcVar14;
            param_3 = (code *)(uint)(byte)cVar2;
            if (param_4[0x55] == (code)0x0) {
              pcVar14 = *(code **)(param_4 + 0x18);
              pcVar11 = *(code **)(param_4 + 0x1c);
              if (param_4[0x56] != (code)0x0) {
                if (pcVar14 < pcVar11) {
                  pcVar4 = pcVar14 + 1;
                  if (pcVar14 != (code *)0x0) {
                    *pcVar14 = cVar2;
                  }
                  goto LAB_0c3bddd4;
                }
                pcVar5 = *(code **)(param_4 + 0x14);
                pcVar19 = pcVar14 + -(int)pcVar5;
                pcVar27 = pcVar19 + 1;
                if ((int)pcVar27 < 0) goto LAB_0c3bedc8;
                uVar18 = (int)pcVar11 - (int)pcVar5;
                if (uVar18 < 0x3fffffff) {
                  if (((code *)(uVar18 * 2) < pcVar27) ||
                     (pcVar27 = (code *)(uVar18 * 2), (code *)(uVar18 * 2) != (code *)0x0))
                  goto LAB_0c3bed00;
                  iVar6 = 0;
                  pcVar27 = (code *)0x0;
                }
                else {
                  pcVar27 = (code *)0x7fffffff;
LAB_0c3bed00:
                  iVar6 = FUN_0c9c1e5c(pcVar27);
                  pcVar5 = *(code **)(param_4 + 0x14);
                  pcVar14 = *(code **)(param_4 + 0x18);
                  pcVar11 = *(code **)(param_4 + 0x1c);
                  pcVar27 = pcVar27 + iVar6;
                }
                pcVar4 = pcVar19 + iVar6;
                if (pcVar4 != (code *)0x0) {
                  pcVar19[iVar6] = cVar2;
                }
                pcVar30 = pcVar4 + 1;
                pcVar19 = pcVar14;
                pcVar28 = pcVar4;
                if (pcVar14 != pcVar5) {
                  do {
                    pcVar19 = pcVar19 + -1;
                    pcVar28[-1] = *pcVar19;
                    pcVar28 = pcVar28 + -1;
                  } while (pcVar5 != pcVar19);
                  goto LAB_0c3bdf50;
                }
                goto LAB_0c3bdf54;
              }
              if (pcVar14 != pcVar11) {
                if (pcVar14 != (code *)0x0) {
                  *pcVar14 = cVar2;
                }
                uVar18 = uStack_f0 & 1;
                *(code **)(param_4 + 0x18) = pcVar14 + 1;
                goto LAB_0c3bddd8;
              }
              pcVar12 = *(code **)(param_4 + 0x14);
              pcVar4 = pcVar14 + -(int)pcVar12;
              pcVar27 = pcVar4 + 1;
              pcVar19 = pcVar14;
              if ((int)pcVar27 < 0) goto LAB_0c3bedc8;
              if (pcVar4 < (code *)0x3fffffff) {
                pcVar19 = (code *)((int)pcVar4 * 2);
                if (((code *)((int)pcVar4 * 2) < pcVar27) ||
                   (pcVar27 = pcVar19, pcVar19 != (code *)0x0)) goto LAB_0c3bed6a;
              }
              else {
                pcVar27 = (code *)0x7fffffff;
LAB_0c3bed6a:
                pcVar19 = (code *)FUN_0c9c1e5c(pcVar27);
                pcVar14 = *(code **)(param_4 + 0x18);
                pcVar11 = *(code **)(param_4 + 0x1c);
                pcVar12 = *(code **)(param_4 + 0x14);
              }
              pcVar28 = pcVar19 + (int)pcVar4;
              if (pcVar28 != (code *)0x0) {
                pcVar19[(int)pcVar4] = cVar2;
              }
              pcVar16 = pcVar28 + 1;
              pcVar30 = pcVar28;
              pcVar4 = pcVar14;
              if (pcVar14 != pcVar12) {
                do {
                  pcVar4 = pcVar4 + -1;
                  pcVar30[-1] = *pcVar4;
                  pcVar30 = pcVar30 + -1;
                } while (pcVar4 != pcVar12);
                pcVar28 = pcVar28 + ((int)pcVar12 - (int)pcVar14);
              }
              *(code **)(param_4 + 0x14) = pcVar28;
              *(code **)(param_4 + 0x18) = pcVar16;
              *(code **)(param_4 + 0x1c) = pcVar19 + (int)pcVar27;
            }
            else {
              pcVar16 = *(code **)(**(int **)(param_4 + 0xc) + 0x14);
              pcVar19 = (code *)(*pcVar16)(*(int **)(param_4 + 0xc),param_3);
              pcVar5 = *(code **)(param_4 + 0x18);
              pcVar11 = *(code **)(param_4 + 0x1c);
              if (pcVar5 < pcVar11) goto LAB_0c3be6a0;
              pcVar12 = *(code **)(param_4 + 0x14);
              param_3 = pcVar5 + -(int)pcVar12;
              pcVar27 = param_3 + 1;
              if ((int)pcVar27 < 0) goto LAB_0c3bedc8;
              uVar18 = (int)pcVar11 - (int)pcVar12;
              if (uVar18 < 0x3fffffff) {
                pcVar4 = (code *)(uVar18 * 2);
                if (((code *)(uVar18 * 2) < pcVar27) || (pcVar27 = pcVar4, pcVar4 != (code *)0x0))
                goto LAB_0c3bed18;
              }
              else {
                pcVar27 = (code *)0x7fffffff;
LAB_0c3bed18:
                pcVar4 = (code *)FUN_0c9c1e5c(pcVar27);
                pcVar12 = *(code **)(param_4 + 0x14);
                pcVar5 = *(code **)(param_4 + 0x18);
                pcVar11 = *(code **)(param_4 + 0x1c);
                pcVar27 = pcVar27 + (int)pcVar4;
              }
              pcVar14 = pcVar4 + (int)param_3;
              if (pcVar14 != (code *)0x0) {
                pcVar4[(int)param_3] = SUB41(pcVar19,0);
              }
              pcVar28 = pcVar14 + 1;
              pcVar19 = pcVar14;
              pcVar4 = pcVar5;
              if (pcVar5 != pcVar12) {
                do {
                  pcVar4 = pcVar4 + -1;
                  pcVar19[-1] = *pcVar4;
                  pcVar19 = pcVar19 + -1;
                } while (pcVar4 != pcVar12);
LAB_0c3be5be:
                pcVar14 = pcVar14 + ((int)pcVar12 - (int)pcVar5);
              }
LAB_0c3be5c4:
              *(code **)(param_4 + 0x14) = pcVar14;
              *(code **)(param_4 + 0x18) = pcVar28;
              *(code **)(param_4 + 0x1c) = pcVar27;
            }
            if (pcVar12 != (code *)0x0) {
              FUN_0c9c1eac(pcVar12,(int)pcVar11 - (int)pcVar12);
              uVar18 = uStack_f0 & 1;
              goto LAB_0c3bddd8;
            }
            goto LAB_0c3be056;
          }
          if (pcStack_ec == (code *)0x0) goto LAB_0c3bddde;
          if (pcStack_ec == (code *)0x1) goto LAB_0c3bdda0;
LAB_0c3bdfb6:
          uVar1 = *(ushort *)pcVar14;
          param_3 = (code *)(uint)uVar1;
          if (param_4[0x55] == (code)0x0) {
            pcVar19 = *(code **)(param_4 + 0x3c);
            pcVar11 = *(code **)(param_4 + 0x40);
            if (param_4[0x56] == (code)0x0) {
              if (pcVar19 < pcVar11) goto LAB_0c3be254;
              pcVar5 = *(code **)(param_4 + 0x38);
              pcVar4 = pcVar19 + -(int)pcVar5;
              pcVar16 = (code *)((int)pcVar4 >> 1);
              pcVar14 = pcVar16 + 1;
              if ((int)pcVar14 < 0) goto LAB_0c3bedc8;
              pcVar27 = pcVar11 + -(int)pcVar5;
              if (pcVar27 < (code *)0x7ffffffd) {
                if (pcVar27 < pcVar14) {
                  pcVar27 = pcVar4 + 2;
                  goto LAB_0c3be290;
                }
                if (pcVar27 != (code *)0x0) {
                  pcVar27 = (code *)((int)pcVar27 * 2);
                  goto LAB_0c3be290;
                }
                iVar6 = 0;
                pcVar27 = (code *)0x0;
              }
              else {
                pcVar27 = (code *)0xfffffffe;
LAB_0c3be290:
                iVar6 = FUN_0c9c1e5c(pcVar27);
                pcVar5 = *(code **)(param_4 + 0x38);
                pcVar19 = *(code **)(param_4 + 0x3c);
                pcVar11 = *(code **)(param_4 + 0x40);
                pcVar27 = pcVar27 + iVar6;
              }
              pcVar14 = pcVar4 + iVar6;
              if (pcVar14 != (code *)0x0) {
                *(ushort *)(pcVar4 + iVar6) = uVar1;
              }
              pcVar30 = pcVar14 + 2;
              pcVar4 = pcVar14;
              pcVar28 = pcVar19;
              if (pcVar19 != pcVar5) {
                do {
                  pcVar16 = pcVar28;
                  *(ushort *)(pcVar4 + -2) = *(ushort *)(pcVar16 + -2);
                  pcVar4 = pcVar4 + -2;
                  pcVar28 = pcVar16 + -2;
                } while (pcVar5 != pcVar16 + -2);
                pcVar14 = pcVar14 + ~((int)pcVar19 - (int)pcVar16 & 0xfffffffeU ^ 1);
              }
              *(code **)(param_4 + 0x38) = pcVar14;
              *(code **)(param_4 + 0x3c) = pcVar30;
              *(code **)(param_4 + 0x40) = pcVar27;
              goto joined_r0x0c3bdebc;
            }
            if (pcVar11 <= pcVar19) {
              pcVar5 = *(code **)(param_4 + 0x38);
              pcVar27 = pcVar19 + -(int)pcVar5;
              pcVar16 = (code *)((int)pcVar27 >> 1);
              pcVar14 = pcVar16 + 1;
              if (-1 < (int)pcVar14) {
                pcVar4 = pcVar11 + -(int)pcVar5;
                if (pcVar4 < (code *)0x7ffffffd) {
                  if (pcVar4 < pcVar14) {
                    pcVar4 = pcVar27 + 2;
                    goto LAB_0c3bdffe;
                  }
                  if (pcVar4 != (code *)0x0) {
                    pcVar4 = (code *)((int)pcVar4 * 2);
                    goto LAB_0c3bdffe;
                  }
                  iVar6 = 0;
                  pcVar4 = (code *)0x0;
                }
                else {
                  pcVar4 = (code *)0xfffffffe;
LAB_0c3bdffe:
                  iVar6 = FUN_0c9c1e5c(pcVar4);
                  pcVar5 = *(code **)(param_4 + 0x38);
                  pcVar19 = *(code **)(param_4 + 0x3c);
                  pcVar11 = *(code **)(param_4 + 0x40);
                  pcVar4 = pcVar4 + iVar6;
                }
                pcVar14 = pcVar27 + iVar6;
                if (pcVar14 != (code *)0x0) {
                  *(ushort *)(pcVar27 + iVar6) = uVar1;
                }
                pcVar30 = pcVar14 + 2;
                pcVar27 = pcVar14;
                pcVar28 = pcVar19;
                if (pcVar19 != pcVar5) {
                  do {
                    pcVar16 = pcVar28;
                    *(ushort *)(pcVar27 + -2) = *(ushort *)(pcVar16 + -2);
                    pcVar27 = pcVar27 + -2;
                    pcVar28 = pcVar16 + -2;
                  } while (pcVar5 != pcVar16 + -2);
                  pcVar14 = pcVar14 + ~((int)pcVar19 - (int)pcVar16 & 0xfffffffeU ^ 1);
                }
                *(code **)(param_4 + 0x38) = pcVar14;
                *(code **)(param_4 + 0x3c) = pcVar30;
                *(code **)(param_4 + 0x40) = pcVar4;
                goto joined_r0x0c3bdebc;
              }
              goto LAB_0c3bedc8;
            }
LAB_0c3be254:
            pcVar4 = pcVar19 + 2;
            if (pcVar19 != (code *)0x0) {
              *(ushort *)pcVar19 = uVar1;
            }
LAB_0c3be1ec:
            uVar18 = uStack_f0 & 1;
            *(code **)(param_4 + 0x3c) = pcVar4;
            goto LAB_0c3bddd8;
          }
          param_3 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                      (*(int **)(param_4 + 0xc),(char)uVar1);
          pcVar14 = param_3;
          pcVar4 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                     (*(int **)(param_4 + 0xc),uVar1 >> 8);
          pcVar19 = *(code **)(param_4 + 0x3c);
          pcVar11 = *(code **)(param_4 + 0x40);
          if (pcVar19 < pcVar11) {
            pcVar14 = pcVar19 + 2;
            if (pcVar19 != (code *)0x0) {
              *pcVar19 = SUB41(param_3,0);
              pcVar19[1] = SUB41(pcVar4,0);
            }
            goto LAB_0c3be22a;
          }
          pcVar5 = *(code **)(param_4 + 0x38);
          pcVar27 = pcVar19 + -(int)pcVar5;
          pcVar16 = (code *)(((int)pcVar27 >> 1) + 1);
          if ((int)pcVar16 < 0) goto LAB_0c3bedc8;
          pcVar14 = pcVar11 + -(int)pcVar5;
          if (pcVar14 < (code *)0x7ffffffd) {
            if (pcVar14 < pcVar16) {
              pcVar14 = pcVar27 + 2;
              goto LAB_0c3be786;
            }
            if (pcVar14 != (code *)0x0) {
              pcVar14 = (code *)((int)pcVar14 * 2);
              goto LAB_0c3be786;
            }
            pcVar14 = (code *)0x0;
            iVar6 = 0;
          }
          else {
            pcVar14 = (code *)0xfffffffe;
LAB_0c3be786:
            iVar6 = FUN_0c9c1e5c(pcVar14);
            pcVar5 = *(code **)(param_4 + 0x38);
            pcVar19 = *(code **)(param_4 + 0x3c);
            pcVar11 = *(code **)(param_4 + 0x40);
            pcVar14 = pcVar14 + iVar6;
          }
          pcVar28 = pcVar27 + iVar6;
          if (pcVar28 != (code *)0x0) {
            pcVar27[iVar6] = SUB41(param_3,0);
            pcVar28[1] = SUB41(pcVar4,0);
          }
          pcVar30 = pcVar28 + 2;
          pcVar4 = pcVar28;
          pcVar27 = pcVar19;
          if (pcVar19 != pcVar5) {
            do {
              pcVar16 = pcVar27;
              *(ushort *)(pcVar4 + -2) = *(ushort *)(pcVar16 + -2);
              pcVar4 = pcVar4 + -2;
              pcVar27 = pcVar16 + -2;
            } while (pcVar5 != pcVar16 + -2);
            pcVar28 = pcVar28 + ~((int)pcVar19 - (int)pcVar16 & 0xfffffffeU ^ 1);
          }
          *(code **)(param_4 + 0x38) = pcVar28;
          *(code **)(param_4 + 0x3c) = pcVar30;
          *(code **)(param_4 + 0x40) = pcVar14;
joined_r0x0c3be66c:
          if (pcVar5 == (code *)0x0) goto LAB_0c3be056;
          FUN_0c9c1eac(pcVar5,(int)pcVar11 - (int)pcVar5);
          uVar18 = uStack_f0 & 1;
        }
        else {
          uStack_e4 = 0;
          pcStack_e0 = (code *)0x0;
          puStack_dc = (undefined1 *)0x0;
          pcVar14 = pcVar22 + 2;
          cVar2 = pcVar22[1];
          if ((param_3 == pcVar14) || (cVar2 != (code)0x5b)) {
            if (pcVar30 == (code *)0x0) {
              if (cVar2 != (code)0x5c) goto LAB_0c3be122;
              pcVar22 = (code *)FUN_0c3bd814(pcVar4,pcVar14,param_3,&uStack_e4,param_4);
            }
            else if ((pcVar30 == (code *)0x40) && (cVar2 == (code)0x5c)) {
              pcVar22 = (code *)FUN_0c3bcc28(pcVar4,pcVar14,param_3);
            }
            else {
LAB_0c3be122:
              FUN_0c9c21c0(&uStack_e4);
              pcVar22 = pcVar14;
            }
          }
          else {
            if (pcVar22[2] != (code)0x2e) goto LAB_0c3be122;
            pcVar22 = (code *)FUN_0c3bd794(pcVar4,pcVar22 + 3,param_3);
          }
          pcVar5 = pcStack_e0;
          uStack_cc = uStack_e4;
          pcVar11 = pcStack_e8;
          pcVar16 = pcStack_ec;
          uVar18 = uStack_f0;
          param_3 = (code *)&uStack_d8;
          uStack_d8 = uStack_f0;
          pcStack_d4 = pcStack_ec;
          pcStack_d0 = pcStack_e8;
          uStack_f0 = 0;
          uStack_e4 = 0;
          pcStack_c8 = pcStack_e0;
          puStack_c4 = puStack_dc;
          pcStack_ec = (code *)0x0;
          pcStack_e8 = (code *)0x0;
          pcStack_e0 = (code *)0x0;
          puStack_dc = (undefined1 *)0x0;
          pcVar19 = pcVar22;
          if (param_4[0x56] == (code)0x0) {
            pcVar14 = (code *)(uVar18 & 1);
            if ((uVar18 & 1) == 0) {
              pcVar16 = (code *)((uVar18 & 0xff) >> 1);
            }
            pcVar28 = (code *)&uStack_cc;
            if (pcVar16 == (code *)0x1) {
              uVar21 = uStack_cc & 0xff;
              pcVar16 = pcVar5;
              if (-1 < (int)(uVar21 << 0x1f)) {
                pcVar16 = (code *)(uVar21 >> 1);
              }
              if (pcVar16 == (code *)0x1) {
                if (param_4[0x55] != (code)0x0) {
                  if ((uVar18 & 1) == 0) {
                    pcVar11 = (code *)((int)&uStack_d8 + 1);
                  }
                  cVar2 = (code)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                          (*(int **)(param_4 + 0xc),*pcVar11);
                  pcVar4 = pcStack_d0;
                  if (-1 < (int)(uStack_d8 << 0x1f)) {
                    pcVar4 = (code *)((int)&uStack_d8 + 1);
                  }
                  *pcVar4 = cVar2;
                  puVar20 = puStack_c4;
                  if (-1 < (int)(uStack_cc << 0x1f)) {
                    puVar20 = (undefined1 *)((int)&uStack_cc + 1);
                  }
                  uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                    (*(int **)(param_4 + 0xc),*puVar20);
                  puVar20 = puStack_c4;
                  if (-1 < (int)(uStack_cc << 0x1f)) {
                    puVar20 = (undefined1 *)((int)&uStack_cc + 1);
                  }
                  *puVar20 = uVar3;
                }
                puStack_94 = puStack_c4;
                pcStack_98 = pcStack_c8;
                uStack_9c = uStack_cc;
                pcStack_a0 = pcStack_d0;
                pcStack_a4 = pcStack_d4;
                uStack_a8 = uStack_d8;
                pcVar16 = *(code **)(param_4 + 0x30);
                pcVar30 = (code *)&uStack_a8;
                pcVar4 = (code *)&uStack_9c;
                uStack_d8 = 0;
                uStack_cc = 0;
                pcStack_d4 = (code *)0x0;
                pcStack_d0 = (code *)0x0;
                pcStack_c8 = (code *)0x0;
                puStack_c4 = (undefined1 *)0x0;
                if (pcVar16 < *(code **)(param_4 + 0x34)) {
                  if (pcVar16 == (code *)0x0) {
                    *(undefined4 *)(param_4 + 0x30) = 0x18;
                    goto joined_r0x0c3be90a;
                  }
                  *(uint *)pcVar16 = uStack_a8;
                  *(code **)(pcVar16 + 4) = pcStack_a4;
                  *(code **)(pcVar16 + 8) = pcStack_a0;
                  *(uint *)(pcVar16 + 0xc) = uStack_9c;
                  *(code **)(pcVar16 + 0x10) = pcStack_98;
                  *(undefined1 **)(pcVar16 + 0x14) = puStack_94;
                  *(code **)(param_4 + 0x30) = pcVar16 + 0x18;
                }
                else {
                  pcVar27 = *(code **)(param_4 + 0x2c);
                  pcVar28 = pcVar16 + -(int)pcVar27;
                  pcVar14 = (code *)(((int)pcVar28 >> 3) * -0x55555555 + 1);
                  if ((code *)0xaaaaaaa < pcVar14) goto LAB_0c3bedc8;
                  uVar18 = (int)*(code **)(param_4 + 0x34) - (int)pcVar27;
                  iVar6 = (int)uVar18 >> 3;
                  if (uVar18 < 0x7fffffe1) {
                    if ((code *)(iVar6 * 0x55555556) < pcVar14) {
                      pcVar4 = pcVar28 + 0x18;
                      goto LAB_0c3be822;
                    }
                    if (iVar6 * 0x55555556 != 0) {
                      pcVar4 = (code *)(iVar6 * 0x10);
                      goto LAB_0c3be822;
                    }
                    iVar6 = 0;
                    pcStack_f4 = (code *)0x0;
                  }
                  else {
                    pcVar4 = (code *)0xfffffff0;
LAB_0c3be822:
                    iVar6 = FUN_0c9c1e5c(pcVar4);
                    pcVar27 = *(code **)(param_4 + 0x2c);
                    pcVar16 = *(code **)(param_4 + 0x30);
                    pcStack_f4 = pcVar4 + iVar6;
                  }
                  pcVar14 = pcStack_a0;
                  pcVar4 = pcStack_a4;
                  uVar18 = uStack_a8;
                  pcVar28 = pcVar28 + iVar6;
                  if (pcVar28 != (code *)0x0) {
                    uStack_a8 = 0;
                    pcStack_a4 = (code *)0x0;
                    pcStack_a0 = (code *)0x0;
                    *(uint *)pcVar28 = uVar18;
                    *(code **)(pcVar28 + 4) = pcVar4;
                    *(code **)(pcVar28 + 8) = pcVar14;
                    *(uint *)(pcVar28 + 0xc) = uStack_9c;
                    *(code **)(pcVar28 + 0x10) = pcStack_98;
                    *(undefined1 **)(pcVar28 + 0x14) = puStack_94;
                    uStack_9c = 0;
                    pcStack_98 = (code *)0x0;
                    puStack_94 = (undefined1 *)0x0;
                  }
                  pcVar4 = pcVar28;
                  pcVar14 = pcVar16;
                  if (pcVar16 != pcVar27) {
                    do {
                      pcVar19 = pcVar14 + -0x18;
                      uVar18 = *(uint *)(pcVar14 + -0x14);
                      uVar21 = *(uint *)(pcVar14 + -0x10);
                      *(uint *)(pcVar4 + -0x18) = *(uint *)pcVar19;
                      *(uint *)(pcVar4 + -0x14) = uVar18;
                      *(uint *)(pcVar4 + -0x10) = uVar21;
                      *(uint *)(pcVar14 + -0x18) = 0;
                      *(uint *)(pcVar14 + -0x14) = 0;
                      *(uint *)(pcVar14 + -0x10) = 0;
                      uVar18 = *(uint *)(pcVar14 + -0xc);
                      uVar21 = *(uint *)(pcVar14 + -8);
                      *(uint *)(pcVar14 + -0xc) = 0;
                      *(uint *)(pcVar4 + -4) = *(uint *)(pcVar14 + -4);
                      *(uint *)(pcVar4 + -8) = uVar21;
                      *(uint *)(pcVar4 + -0xc) = uVar18;
                      *(uint *)(pcVar14 + -8) = 0;
                      *(uint *)(pcVar14 + -4) = 0;
                      pcVar4 = pcVar4 + -0x18;
                      pcVar14 = pcVar19;
                    } while (pcVar27 != pcVar19);
                    pcVar4 = pcVar28 + ((((uint)(pcVar16 + (-0x18 - (int)pcVar27)) >> 3) * 0xaaaaaab
                                        & 0x1fffffff) + 1) * -0x18;
                    pcStack_fc = pcVar16;
                    pcStack_f8 = pcVar28;
                  }
                  puVar25 = *(uint **)(param_4 + 0x2c);
                  puVar24 = *(uint **)(param_4 + 0x30);
                  iVar6 = *(int *)(param_4 + 0x34);
                  *(code **)(param_4 + 0x2c) = pcVar4;
                  *(code **)(param_4 + 0x30) = pcVar28 + 0x18;
                  *(code **)(param_4 + 0x34) = pcStack_f4;
                  if (puVar25 == puVar24) {
                    if (puVar25 == (uint *)0x0) goto joined_r0x0c3be90a;
                  }
                  else {
                    do {
                      while( true ) {
                        puVar23 = puVar24 + -6;
                        if ((int)((uint)(byte)puVar24[-3] << 0x1f) < 0) {
                          FUN_0c9c1eac(puVar24[-1],puVar24[-3] & 0xfffffffe);
                        }
                        if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) break;
                        puVar24 = puVar23;
                        if (puVar25 == puVar23) goto LAB_0c3be8f0;
                      }
                      FUN_0c9c1eac(puVar24[-4],*puVar23 & 0xfffffffe);
                      puVar24 = puVar23;
                    } while (puVar25 != puVar23);
                  }
LAB_0c3be8f0:
                  FUN_0c9c1eac(puVar25,iVar6 - (int)puVar25);
joined_r0x0c3be90a:
                  uVar18 = uStack_a8 & 1;
                  if ((uStack_9c & 1) != 0) {
                    FUN_0c9c1eac(puStack_94,uStack_9c & 0xfffffffe);
                  }
                  if (uVar18 != 0) {
                    FUN_0c9c1eac(pcStack_a0,uStack_a8 & 0xfffffffe);
                  }
                }
                goto LAB_0c3be40a;
              }
            }
            goto LAB_0c3bedc8;
          }
          if (param_4[0x55] != (code)0x0) {
            pcVar4 = (code *)0x0;
            do {
              if ((uStack_d8 & 1) == 0) {
                if ((code *)(uStack_d8 >> 1 & 0x7f) <= pcVar4) goto LAB_0c3be964;
                pcVar14 = (code *)((int)&uStack_d8 + 1);
              }
              else {
                pcVar14 = pcStack_d0;
                if (pcStack_d4 <= pcVar4) goto LAB_0c3be964;
              }
              cVar2 = (code)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                      (*(int **)(param_4 + 0xc),pcVar14[(int)pcVar4]);
              pcVar14 = pcStack_d0;
              if (-1 < (int)(uStack_d8 << 0x1f)) {
                pcVar14 = (code *)((int)&uStack_d8 + 1);
              }
              pcVar14[(int)pcVar4] = cVar2;
              pcVar4 = pcVar4 + 1;
            } while( true );
          }
LAB_0c3be434:
          pcVar4 = pcStack_d0;
          pcVar14 = pcStack_d4;
          if (-1 < (int)(uStack_d8 << 0x1f)) {
            pcVar4 = (code *)((int)&uStack_d8 + 1);
            pcVar14 = (code *)(uStack_d8 >> 1 & 0x7f);
          }
          FUN_0c3bdc7c(&uStack_b4,param_4 + 8,pcVar4,pcVar14 + (int)pcVar4);
          FUN_0c3bdc7c(&uStack_c0,param_4 + 8);
          uStack_88 = uStack_ac;
          uStack_8c = uStack_b0;
          uStack_90 = uStack_b4;
          uStack_7c = uStack_b8;
          uStack_80 = uStack_bc;
          uStack_84 = uStack_c0;
          pcVar16 = *(code **)(param_4 + 0x30);
          param_3 = (code *)&uStack_90;
          uStack_b4 = 0;
          uStack_c0 = 0;
          uStack_b0 = 0;
          uStack_ac = 0;
          uStack_bc = 0;
          uStack_b8 = 0;
          if (pcVar16 < *(code **)(param_4 + 0x34)) {
            if (pcVar16 == (code *)0x0) {
              *(undefined4 *)(param_4 + 0x30) = 0x18;
              goto joined_r0x0c3bead6;
            }
            *(uint *)pcVar16 = uStack_90;
            *(uint *)(pcVar16 + 4) = uStack_8c;
            *(uint *)(pcVar16 + 8) = uStack_88;
            *(uint *)(pcVar16 + 0xc) = uStack_84;
            *(uint *)(pcVar16 + 0x10) = uStack_80;
            *(uint *)(pcVar16 + 0x14) = uStack_7c;
            *(code **)(param_4 + 0x30) = pcVar16 + 0x18;
          }
          else {
            pcVar27 = *(code **)(param_4 + 0x2c);
            pcVar4 = pcVar16 + -(int)pcVar27;
            pcVar14 = (code *)(((int)pcVar4 >> 3) * -0x55555555 + 1);
            pcVar28 = (code *)&uStack_84;
            if ((code *)0xaaaaaaa < pcVar14) goto LAB_0c3bedc8;
            uVar18 = (int)*(code **)(param_4 + 0x34) - (int)pcVar27;
            iVar6 = (int)uVar18 >> 3;
            if (uVar18 < 0x7fffffe1) {
              if ((code *)(iVar6 * 0x55555556) < pcVar14) {
                pcVar14 = pcVar4 + 0x18;
                goto LAB_0c3be9e6;
              }
              if (iVar6 * 0x55555556 != 0) {
                pcVar14 = (code *)(iVar6 * 0x10);
                goto LAB_0c3be9e6;
              }
              iVar6 = 0;
              pcVar14 = (code *)0x0;
            }
            else {
              pcVar14 = (code *)0xfffffff0;
LAB_0c3be9e6:
              iVar6 = FUN_0c9c1e5c(pcVar14);
              pcVar27 = *(code **)(param_4 + 0x2c);
              pcVar16 = *(code **)(param_4 + 0x30);
              pcVar14 = pcVar14 + iVar6;
            }
            uVar17 = uStack_88;
            uVar21 = uStack_8c;
            uVar18 = uStack_90;
            pcVar4 = pcVar4 + iVar6;
            if (pcVar4 != (code *)0x0) {
              uStack_90 = 0;
              uStack_8c = 0;
              uStack_88 = 0;
              *(uint *)pcVar4 = uVar18;
              *(uint *)(pcVar4 + 4) = uVar21;
              *(uint *)(pcVar4 + 8) = uVar17;
              *(uint *)(pcVar4 + 0xc) = uStack_84;
              *(uint *)(pcVar4 + 0x10) = uStack_80;
              *(uint *)(pcVar4 + 0x14) = uStack_7c;
              uStack_84 = 0;
              uStack_80 = 0;
              uStack_7c = 0;
            }
            pcVar19 = pcVar4;
            pcVar28 = pcVar16;
            if (pcVar16 != pcVar27) {
              do {
                pcVar30 = pcVar28 + -0x18;
                uVar18 = *(uint *)(pcVar28 + -0x14);
                uVar21 = *(uint *)(pcVar28 + -0x10);
                *(uint *)(pcVar19 + -0x18) = *(uint *)pcVar30;
                *(uint *)(pcVar19 + -0x14) = uVar18;
                *(uint *)(pcVar19 + -0x10) = uVar21;
                *(uint *)(pcVar28 + -0x18) = 0;
                *(uint *)(pcVar28 + -0x14) = 0;
                *(uint *)(pcVar28 + -0x10) = 0;
                uVar18 = *(uint *)(pcVar28 + -0xc);
                uVar21 = *(uint *)(pcVar28 + -8);
                *(uint *)(pcVar28 + -0xc) = 0;
                *(uint *)(pcVar19 + -4) = *(uint *)(pcVar28 + -4);
                *(uint *)(pcVar19 + -8) = uVar21;
                *(uint *)(pcVar19 + -0xc) = uVar18;
                *(uint *)(pcVar28 + -8) = 0;
                *(uint *)(pcVar28 + -4) = 0;
                pcVar19 = pcVar19 + -0x18;
                pcVar28 = pcVar30;
              } while (pcVar27 != pcVar30);
              pcVar19 = pcVar4 + ((((uint)(pcVar16 + (-0x18 - (int)pcVar27)) >> 3) * 0xaaaaaab &
                                  0x1fffffff) + 1) * -0x18;
              pcStack_fc = pcVar4;
              pcStack_f8 = pcVar4 + 0x18;
              pcStack_f4 = pcVar16;
            }
            puVar25 = *(uint **)(param_4 + 0x2c);
            puVar24 = *(uint **)(param_4 + 0x30);
            iVar6 = *(int *)(param_4 + 0x34);
            *(code **)(param_4 + 0x2c) = pcVar19;
            *(code **)(param_4 + 0x30) = pcVar4 + 0x18;
            *(code **)(param_4 + 0x34) = pcVar14;
            if (puVar25 == puVar24) {
              if (puVar25 == (uint *)0x0) goto joined_r0x0c3bead6;
            }
            else {
              do {
                while( true ) {
                  puVar23 = puVar24 + -6;
                  if ((int)((uint)(byte)puVar24[-3] << 0x1f) < 0) {
                    FUN_0c9c1eac(puVar24[-1],puVar24[-3] & 0xfffffffe);
                  }
                  if ((int)((uint)(byte)*puVar23 << 0x1f) < 0) break;
                  puVar24 = puVar23;
                  if (puVar25 == puVar23) goto LAB_0c3beabc;
                }
                FUN_0c9c1eac(puVar24[-4],*puVar23 & 0xfffffffe);
                puVar24 = puVar23;
              } while (puVar25 != puVar23);
            }
LAB_0c3beabc:
            FUN_0c9c1eac(puVar25,iVar6 - (int)puVar25);
joined_r0x0c3bead6:
            uVar18 = uStack_90 & 1;
            if ((uStack_84 & 1) != 0) {
              FUN_0c9c1eac(uStack_7c,uStack_84 & 0xfffffffe);
            }
            if (uVar18 != 0) {
              FUN_0c9c1eac(uStack_88,uStack_90 & 0xfffffffe);
            }
          }
          if ((int)(uStack_c0 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_b8,uStack_c0 & 0xfffffffe);
          }
          if ((int)(uStack_b4 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_ac,uStack_b4 & 0xfffffffe);
          }
LAB_0c3be40a:
          if ((int)(uStack_cc << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_c4,uStack_cc & 0xfffffffe);
          }
          if ((int)(uStack_d8 << 0x1f) < 0) {
            FUN_0c9c1eac(pcStack_d0,uStack_d8 & 0xfffffffe);
          }
          if ((int)(uStack_e4 << 0x1f) < 0) {
            FUN_0c9c1eac(puStack_dc,uStack_e4 & 0xfffffffe);
          }
LAB_0c3be0ea:
          uVar18 = uStack_f0 & 1;
        }
LAB_0c3bddd8:
        if (uVar18 == 0) {
          return pcVar22;
        }
LAB_0c3bddde:
        FUN_0c9c1eac(pcStack_e8,uStack_f0 & 0xfffffffe);
        return pcVar22;
      }
      uVar18 = (int)pcVar4 - (int)pcVar14;
      if (uVar18 < 0x3fffffff) {
        if (((code *)(uVar18 * 2) < unaff_r8) ||
           (unaff_r8 = (code *)(uVar18 * 2), (code *)(uVar18 * 2) != (code *)0x0))
        goto code_r0x0c3bdc06;
        iVar6 = 0;
        pcVar27 = (code *)0x0;
      }
      else {
        unaff_r8 = (code *)0x7fffffff;
code_r0x0c3bdc06:
        iVar6 = FUN_0c9c1e5c(unaff_r8);
        param_3 = *(code **)(param_5 + 0x24);
        pcVar14 = *(code **)(param_5 + 0x20);
        pcVar4 = *(code **)(param_5 + 0x28);
        pcVar27 = unaff_r8 + iVar6;
      }
      pcVar19 = unaff_r6 + iVar6;
      if (pcVar19 != (code *)0x0) {
        unaff_r6[iVar6] = (code)0x5f;
      }
      pcVar22 = pcVar19 + 1;
      pcVar28 = param_3;
      pcVar30 = pcVar19;
      if (param_3 != pcVar14) {
        do {
          pcVar28 = pcVar28 + -1;
          pcVar30[-1] = *pcVar28;
          pcVar30 = pcVar30 + -1;
        } while (pcVar14 != pcVar28);
        pcVar19 = pcVar19 + ((int)pcVar14 - (int)param_3);
      }
      *(code **)(param_5 + 0x20) = pcVar19;
      *(code **)(param_5 + 0x24) = pcVar22;
      *(code **)(param_5 + 0x28) = pcVar27;
joined_r0x0c3bdb88:
      if (pcVar14 != (code *)0x0) {
        FUN_0c9c1eac(pcVar14,(int)pcVar4 - (int)pcVar14);
      }
      goto code_r0x0c3bd878;
    }
    param_4 = *(code **)(**(int **)(param_5 + 0xc) + 0x14);
    unaff_r8 = (code *)(*param_4)(*(int **)(param_5 + 0xc),0x5f);
    unaff_r6 = *(code **)(param_5 + 0x24);
    pcVar4 = *(code **)(param_5 + 0x28);
    if (unaff_r6 < pcVar4) {
      pcVar4 = unaff_r6 + 1;
      if (unaff_r6 != (code *)0x0) {
        *unaff_r6 = SUB41(unaff_r8,0);
      }
code_r0x0c3bda12:
      *(code **)(param_5 + 0x24) = pcVar4;
      goto code_r0x0c3bd878;
    }
    pcVar14 = *(code **)(param_5 + 0x20);
    unaff_r9 = (int)unaff_r6 - (int)pcVar14;
    unaff_r10 = unaff_r9 + 1;
    if ((int)unaff_r10 < 0) goto LAB_0c3bdc76;
    uVar18 = (int)pcVar4 - (int)pcVar14;
    if (uVar18 < 0x3fffffff) {
      uVar21 = uVar18 * 2;
      if ((uVar18 * 2 < unaff_r10) || (unaff_r10 = uVar21, uVar18 = uVar21, uVar21 != 0))
      goto code_r0x0c3bdc1e;
    }
    else {
      unaff_r10 = 0x7fffffff;
code_r0x0c3bdc1e:
      uVar21 = FUN_0c9c1e5c(unaff_r10);
      pcVar14 = *(code **)(param_5 + 0x20);
      unaff_r6 = *(code **)(param_5 + 0x24);
      pcVar4 = *(code **)(param_5 + 0x28);
      uVar18 = unaff_r10 + uVar21;
    }
    pcVar27 = (code *)(uVar21 + unaff_r9);
    if (pcVar27 != (code *)0x0) {
      *(code *)(uVar21 + unaff_r9) = SUB41(unaff_r8,0);
    }
    pcVar30 = pcVar27 + 1;
    pcVar28 = pcVar27;
    pcVar19 = unaff_r6;
    if (unaff_r6 != pcVar14) {
      do {
        pcVar19 = pcVar19 + -1;
        pcVar28[-1] = *pcVar19;
        pcVar28 = pcVar28 + -1;
      } while (pcVar19 != pcVar14);
      pcVar27 = pcVar27 + ((int)pcVar14 - (int)unaff_r6);
    }
    *(code **)(param_5 + 0x20) = pcVar27;
    *(code **)(param_5 + 0x24) = pcVar30;
    *(uint *)(param_5 + 0x28) = uVar18;
    break;
  case (code)0x62:
    cVar2 = (code)0x8;
    goto LAB_0c3bd872;
  case (code)0x64:
    *(ushort *)(param_5 + 0x50) = *(ushort *)(param_5 + 0x50) | 0x40;
    return param_2 + 1;
  case (code)0x73:
    *(ushort *)(param_5 + 0x50) = *(ushort *)(param_5 + 0x50) | 1;
    return param_2 + 1;
  case (code)0x77:
    param_3 = (code *)(uint)*(byte *)(param_5 + 0x55);
    *(ushort *)(param_5 + 0x50) = *(ushort *)(param_5 + 0x50) | 0x60;
    if (param_3 == (code *)0x0) {
      param_3 = *(code **)(param_5 + 0x18);
      pcVar4 = *(code **)(param_5 + 0x1c);
      param_4 = (code *)(uint)*(byte *)(param_5 + 0x56);
      if (param_4 == (code *)0x0) {
        if (param_3 != pcVar4) goto code_r0x0c3bd9f8;
        pcVar14 = *(code **)(param_5 + 0x14);
        unaff_r6 = param_3 + -(int)pcVar14;
        unaff_r8 = unaff_r6 + 1;
        if ((int)unaff_r8 < 0) goto LAB_0c3bdc76;
        if (unaff_r6 < (code *)0x3fffffff) {
          pcVar27 = (code *)((int)unaff_r6 * 2);
          if (((code *)((int)unaff_r6 * 2) < unaff_r8) ||
             (unaff_r8 = pcVar27, pcVar19 = pcVar27, pcVar27 != (code *)0x0)) goto code_r0x0c3bdc64;
        }
        else {
          unaff_r8 = (code *)0x7fffffff;
code_r0x0c3bdc64:
          pcVar27 = (code *)FUN_0c9c1e5c(unaff_r8);
          param_3 = *(code **)(param_5 + 0x18);
          pcVar14 = *(code **)(param_5 + 0x14);
          pcVar4 = *(code **)(param_5 + 0x1c);
          pcVar19 = unaff_r8 + (int)pcVar27;
        }
        pcVar28 = pcVar27 + (int)unaff_r6;
        if (pcVar28 != (code *)0x0) {
          pcVar27[(int)unaff_r6] = (code)0x5f;
        }
        pcVar22 = pcVar28 + 1;
        pcVar27 = param_3;
        pcVar30 = pcVar28;
        if (param_3 != pcVar14) {
          do {
            pcVar27 = pcVar27 + -1;
            pcVar30[-1] = *pcVar27;
            pcVar30 = pcVar30 + -1;
          } while (pcVar27 != pcVar14);
          pcVar28 = pcVar28 + ((int)pcVar14 - (int)param_3);
        }
        *(code **)(param_5 + 0x14) = pcVar28;
        *(code **)(param_5 + 0x18) = pcVar22;
        *(code **)(param_5 + 0x1c) = pcVar19;
      }
      else {
        if (param_3 < pcVar4) {
code_r0x0c3bd9f8:
          pcVar4 = param_3 + 1;
          if (param_3 != (code *)0x0) {
            *param_3 = (code)0x5f;
          }
          goto code_r0x0c3bda00;
        }
        pcVar14 = *(code **)(param_5 + 0x14);
        unaff_r6 = param_3 + -(int)pcVar14;
        unaff_r8 = unaff_r6 + 1;
        if ((int)unaff_r8 < 0) goto LAB_0c3bdc76;
        uVar18 = (int)pcVar4 - (int)pcVar14;
        if (uVar18 < 0x3fffffff) {
          if (((code *)(uVar18 * 2) < unaff_r8) ||
             (unaff_r8 = (code *)(uVar18 * 2), (code *)(uVar18 * 2) != (code *)0x0))
          goto code_r0x0c3bdbee;
          iVar6 = 0;
          pcVar27 = (code *)0x0;
        }
        else {
          unaff_r8 = (code *)0x7fffffff;
code_r0x0c3bdbee:
          iVar6 = FUN_0c9c1e5c(unaff_r8);
          param_3 = *(code **)(param_5 + 0x18);
          pcVar14 = *(code **)(param_5 + 0x14);
          pcVar4 = *(code **)(param_5 + 0x1c);
          pcVar27 = unaff_r8 + iVar6;
        }
        pcVar19 = unaff_r6 + iVar6;
        if (pcVar19 != (code *)0x0) {
          unaff_r6[iVar6] = (code)0x5f;
        }
        pcVar22 = pcVar19 + 1;
        pcVar28 = param_3;
        pcVar30 = pcVar19;
        if (pcVar14 != param_3) {
          do {
            pcVar28 = pcVar28 + -1;
            pcVar30[-1] = *pcVar28;
            pcVar30 = pcVar30 + -1;
          } while (pcVar14 != pcVar28);
          pcVar19 = pcVar19 + ((int)pcVar14 - (int)param_3);
        }
        *(code **)(param_5 + 0x14) = pcVar19;
        *(code **)(param_5 + 0x18) = pcVar22;
        *(code **)(param_5 + 0x1c) = pcVar27;
      }
      goto joined_r0x0c3bdb88;
    }
    param_4 = *(code **)(**(int **)(param_5 + 0xc) + 0x14);
    unaff_r8 = (code *)(*param_4)(*(int **)(param_5 + 0xc),0x5f);
    unaff_r6 = *(code **)(param_5 + 0x18);
    pcVar4 = *(code **)(param_5 + 0x1c);
    if (unaff_r6 < pcVar4) {
      pcVar4 = unaff_r6 + 1;
      if (unaff_r6 != (code *)0x0) {
        *unaff_r6 = SUB41(unaff_r8,0);
      }
code_r0x0c3bda00:
      *(code **)(param_5 + 0x18) = pcVar4;
      goto code_r0x0c3bd878;
    }
    pcVar14 = *(code **)(param_5 + 0x14);
    unaff_r9 = (int)unaff_r6 - (int)pcVar14;
    unaff_r10 = unaff_r9 + 1;
    if ((int)unaff_r10 < 0) goto LAB_0c3bdc76;
    uVar18 = (int)pcVar4 - (int)pcVar14;
    if (uVar18 < 0x3fffffff) {
      uVar21 = uVar18 * 2;
      if ((uVar18 * 2 < unaff_r10) || (unaff_r10 = uVar21, uVar18 = uVar21, uVar21 != 0))
      goto code_r0x0c3bdc36;
    }
    else {
      unaff_r10 = 0x7fffffff;
code_r0x0c3bdc36:
      uVar21 = FUN_0c9c1e5c(unaff_r10);
      pcVar14 = *(code **)(param_5 + 0x14);
      unaff_r6 = *(code **)(param_5 + 0x18);
      pcVar4 = *(code **)(param_5 + 0x1c);
      uVar18 = unaff_r10 + uVar21;
    }
    pcVar27 = (code *)(uVar21 + unaff_r9);
    if (pcVar27 != (code *)0x0) {
      *(code *)(uVar21 + unaff_r9) = SUB41(unaff_r8,0);
    }
    pcVar30 = pcVar27 + 1;
    pcVar28 = pcVar27;
    pcVar19 = unaff_r6;
    if (unaff_r6 != pcVar14) {
      do {
        pcVar19 = pcVar19 + -1;
        pcVar28[-1] = *pcVar19;
        pcVar28 = pcVar28 + -1;
      } while (pcVar19 != pcVar14);
      pcVar27 = pcVar27 + ((int)pcVar14 - (int)unaff_r6);
    }
    *(code **)(param_5 + 0x14) = pcVar27;
    *(code **)(param_5 + 0x18) = pcVar30;
    *(uint *)(param_5 + 0x1c) = uVar18;
  }
  if (pcVar14 != (code *)0x0) {
    FUN_0c9c1eac(pcVar14,(int)pcVar4 - (int)pcVar14);
  }
code_r0x0c3bd878:
  return param_2 + 1;
LAB_0c3be964:
  pcVar4 = (code *)0x0;
  do {
    if ((int)(uStack_cc << 0x1f) < 0) {
      puVar20 = puStack_c4;
      if (pcStack_c8 <= pcVar4) goto LAB_0c3be434;
    }
    else {
      if ((code *)(uStack_cc >> 1 & 0x7f) <= pcVar4) goto LAB_0c3be434;
      puVar20 = (undefined1 *)((int)&uStack_cc + 1);
    }
    uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                      (*(int **)(param_4 + 0xc),puVar20[(int)pcVar4]);
    puVar20 = puStack_c4;
    if (-1 < (int)(uStack_cc << 0x1f)) {
      puVar20 = (undefined1 *)((int)&uStack_cc + 1);
    }
    puVar20[(int)pcVar4] = uVar3;
    pcVar4 = pcVar4 + 1;
  } while( true );
code_r0x0c3bef9e:
  if (puVar20 != (undefined1 *)0x0) {
    *puVar20 = uVar3;
  }
  *(undefined1 **)(param_3 + 0x18) = puVar20 + 1;
  goto LAB_0c3beee6;
}


