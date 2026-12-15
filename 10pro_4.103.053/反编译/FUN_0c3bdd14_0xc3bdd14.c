// FUN_0c3bdd14 @ 0xc3bdd14  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c3bdd14(code *param_1,code *param_2,code *param_3,int param_4)

{
  ushort uVar1;
  code cVar2;
  undefined1 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  undefined1 *puVar12;
  code *pcVar13;
  undefined1 *puVar14;
  code *pcVar15;
  uint uVar16;
  uint uVar17;
  code *pcVar18;
  undefined1 *puVar19;
  uint uVar20;
  code *pcVar21;
  uint *puVar22;
  uint *puVar23;
  code *pcVar24;
  uint *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  code *pcVar28;
  undefined1 *puVar29;
  undefined4 uVar30;
  bool bVar31;
  undefined8 uVar32;
  undefined1 auStack_b0 [4];
  code *pcStack_ac;
  code *pcStack_a8;
  code *pcStack_a4;
  undefined4 uStack_a0;
  code *pcStack_9c;
  code *pcStack_98;
  uint uStack_94;
  code *pcStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_88;
  code *pcStack_84;
  code *pcStack_80;
  undefined4 uStack_7c;
  code *pcStack_78;
  undefined1 *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  uint uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_2 == param_3) {
    return param_2;
  }
  if (*param_2 == (code)0x5d) {
    return param_2;
  }
  pcVar18 = (code *)0x0;
  pcVar10 = (code *)&uStack_a0;
  uStack_a0 = 0;
  pcStack_9c = (code *)0x0;
  pcStack_98 = (code *)0x0;
  if ((param_3 == param_2 + 1) || (*param_2 != (code)0x5b)) {
LAB_0c3bdd4c:
    pcVar28 = (code *)(*(ushort *)(param_1 + 0xc) & 0x1f0);
LAB_0c3bdd54:
    pcVar13 = (code *)(uStack_a0 >> 1 & 0x7f);
  }
  else {
    cVar2 = param_2[1];
    if (cVar2 == (code)0x3d) {
      pcVar10 = (code *)FUN_0c3bce60(param_1,param_2 + 2);
LAB_0c3be23e:
      if (-1 < (int)(uStack_a0 << 0x1f)) {
        return pcVar10;
      }
      FUN_0c9c1eac(pcStack_98,uStack_a0 & 0xfffffffe);
      return pcVar10;
    }
    if (cVar2 == (code)0x3a) {
      pcVar10 = (code *)FUN_0c3bd6ac(param_1,param_2 + 2);
      goto LAB_0c3be23e;
    }
    if (cVar2 != (code)0x2e) goto LAB_0c3bdd4c;
    param_2 = (code *)FUN_0c3bd794(param_1,param_2 + 2,param_3,pcVar10);
    pcVar28 = (code *)(*(ushort *)(param_1 + 0xc) & 0x1f0);
    pcVar13 = pcStack_9c;
    if (-1 < (int)(uStack_a0 << 0x1f)) goto LAB_0c3bdd54;
  }
  pcVar21 = param_2;
  if (pcVar13 == (code *)0x0) {
    pcVar21 = param_2 + 1;
    if (pcVar28 == (code *)0x0) {
      if (*param_2 != (code)0x5c) goto LAB_0c3bdd6e;
      pcVar21 = (code *)FUN_0c3bd814(param_1,pcVar21,param_3,pcVar10,param_4);
    }
    else if ((pcVar28 == (code *)0x40) && (*param_2 == (code)0x5c)) {
      pcVar21 = (code *)FUN_0c3bcc28(param_1,pcVar21,param_3,pcVar10);
    }
    else {
LAB_0c3bdd6e:
      FUN_0c9c21c0(pcVar10);
    }
  }
  pcVar13 = pcStack_98;
  pcVar24 = pcVar21;
  if ((pcVar21 == param_3) || (*pcVar21 == (code)0x5d)) {
    pcVar15 = (code *)(uStack_a0 & 1);
    if ((uStack_a0 & 1) == 0) {
      if ((byte)uStack_a0._0_1_ >> 1 == 0) {
        return pcVar21;
      }
      pcVar13 = (code *)((int)&uStack_a0 + 1);
      if ((byte)uStack_a0._0_1_ >> 1 != 1) goto LAB_0c3bde1c;
LAB_0c3bdedc:
      cVar2 = *pcVar13;
      pcVar18 = (code *)(uint)(byte)cVar2;
      if (*(char *)(param_4 + 0x55) != '\0') {
        pcVar15 = *(code **)(**(int **)(param_4 + 0xc) + 0x14);
        pcVar18 = (code *)(*pcVar15)(*(int **)(param_4 + 0xc),pcVar18);
        pcVar4 = *(code **)(param_4 + 0x18);
        pcVar9 = *(code **)(param_4 + 0x1c);
        if (pcVar9 <= pcVar4) {
          pcVar11 = *(code **)(param_4 + 0x14);
          param_3 = pcVar4 + -(int)pcVar11;
          pcVar10 = param_3 + 1;
          if ((int)pcVar10 < 0) goto LAB_0c3bedc8;
          uVar16 = (int)pcVar9 - (int)pcVar11;
          if (uVar16 < 0x3fffffff) {
            pcVar13 = (code *)(uVar16 * 2);
            if (((code *)(uVar16 * 2) < pcVar10) || (pcVar10 = pcVar13, pcVar13 != (code *)0x0))
            goto LAB_0c3bec22;
          }
          else {
            pcVar10 = (code *)0x7fffffff;
LAB_0c3bec22:
            pcVar13 = (code *)FUN_0c9c1e5c(pcVar10);
            pcVar11 = *(code **)(param_4 + 0x14);
            pcVar4 = *(code **)(param_4 + 0x18);
            pcVar9 = *(code **)(param_4 + 0x1c);
            pcVar10 = pcVar10 + (int)pcVar13;
          }
          pcVar28 = pcVar13 + (int)param_3;
          if (pcVar28 != (code *)0x0) {
            pcVar13[(int)param_3] = SUB41(pcVar18,0);
          }
          pcVar24 = pcVar28 + 1;
          pcVar13 = pcVar28;
          pcVar18 = pcVar4;
          if (pcVar4 != pcVar11) {
            do {
              pcVar18 = pcVar18 + -1;
              pcVar13[-1] = *pcVar18;
              pcVar13 = pcVar13 + -1;
            } while (pcVar11 != pcVar18);
            goto LAB_0c3be5be;
          }
          goto LAB_0c3be5c4;
        }
LAB_0c3be6a0:
        if (pcVar4 != (code *)0x0) {
          *pcVar4 = SUB41(pcVar18,0);
        }
        *(code **)(param_4 + 0x18) = pcVar4 + 1;
        uVar16 = uStack_a0 & 1;
        goto LAB_0c3bddd8;
      }
      pcVar13 = *(code **)(param_4 + 0x18);
      pcVar9 = *(code **)(param_4 + 0x1c);
      if (*(char *)(param_4 + 0x56) == '\0') {
        if (pcVar13 != pcVar9) {
LAB_0c3be32a:
          pcVar10 = pcVar13 + 1;
          if (pcVar13 != (code *)0x0) {
            *pcVar13 = cVar2;
          }
LAB_0c3bddd4:
          uVar16 = uStack_a0 & 1;
          *(code **)(param_4 + 0x18) = pcVar10;
          goto LAB_0c3bddd8;
        }
        pcVar4 = *(code **)(param_4 + 0x14);
        param_3 = pcVar13 + -(int)pcVar4;
        pcVar10 = param_3 + 1;
        if ((int)pcVar10 < 0) goto LAB_0c3bedc8;
        if (param_3 < (code *)0x3fffffff) {
          pcVar18 = (code *)((int)param_3 * 2);
          if (((code *)((int)param_3 * 2) < pcVar10) || (pcVar10 = pcVar18, pcVar18 != (code *)0x0))
          goto LAB_0c3bed46;
        }
        else {
          pcVar10 = (code *)0x7fffffff;
LAB_0c3bed46:
          pcVar18 = (code *)FUN_0c9c1e5c(pcVar10);
          pcVar4 = *(code **)(param_4 + 0x14);
          pcVar13 = *(code **)(param_4 + 0x18);
          pcVar9 = *(code **)(param_4 + 0x1c);
          pcVar10 = pcVar10 + (int)pcVar18;
        }
        pcVar28 = pcVar18 + (int)param_3;
        if (pcVar28 != (code *)0x0) {
          pcVar18[(int)param_3] = cVar2;
        }
        pcVar15 = pcVar28 + 1;
        pcVar18 = pcVar13;
        pcVar24 = pcVar28;
        if (pcVar13 != pcVar4) {
          do {
            pcVar18 = pcVar18 + -1;
            pcVar24[-1] = *pcVar18;
            pcVar24 = pcVar24 + -1;
          } while (pcVar4 != pcVar18);
          pcVar28 = pcVar28 + ((int)pcVar4 - (int)pcVar13);
        }
        *(code **)(param_4 + 0x14) = pcVar28;
        *(code **)(param_4 + 0x18) = pcVar15;
        *(code **)(param_4 + 0x1c) = pcVar10;
      }
      else {
        if (pcVar13 < pcVar9) goto LAB_0c3be32a;
        pcVar4 = *(code **)(param_4 + 0x14);
        param_3 = pcVar13 + -(int)pcVar4;
        pcVar10 = param_3 + 1;
        if ((int)pcVar10 < 0) goto LAB_0c3bedc8;
        uVar16 = (int)pcVar9 - (int)pcVar4;
        if (uVar16 < 0x3fffffff) {
          if (((code *)(uVar16 * 2) < pcVar10) ||
             (pcVar10 = (code *)(uVar16 * 2), (code *)(uVar16 * 2) != (code *)0x0))
          goto LAB_0c3bebf4;
          iVar5 = 0;
          pcVar10 = (code *)0x0;
        }
        else {
          pcVar10 = (code *)0x7fffffff;
LAB_0c3bebf4:
          iVar5 = FUN_0c9c1e5c(pcVar10);
          pcVar4 = *(code **)(param_4 + 0x14);
          pcVar13 = *(code **)(param_4 + 0x18);
          pcVar9 = *(code **)(param_4 + 0x1c);
          pcVar10 = pcVar10 + iVar5;
        }
        pcVar28 = param_3 + iVar5;
        if (pcVar28 != (code *)0x0) {
          param_3[iVar5] = cVar2;
        }
        pcVar15 = pcVar28 + 1;
        pcVar18 = pcVar13;
        pcVar24 = pcVar28;
        if (pcVar13 != pcVar4) {
          do {
            pcVar18 = pcVar18 + -1;
            pcVar24[-1] = *pcVar18;
            pcVar24 = pcVar24 + -1;
          } while (pcVar4 != pcVar18);
LAB_0c3bdf50:
          pcVar28 = pcVar28 + ((int)pcVar4 - (int)pcVar13);
        }
LAB_0c3bdf54:
        *(code **)(param_4 + 0x14) = pcVar28;
        *(code **)(param_4 + 0x18) = pcVar15;
        *(code **)(param_4 + 0x1c) = pcVar10;
      }
joined_r0x0c3be54e:
      if (pcVar4 != (code *)0x0) {
        FUN_0c9c1eac(pcVar4,(int)pcVar9 - (int)pcVar4);
        uVar16 = uStack_a0 & 1;
        goto LAB_0c3bddd8;
      }
    }
    else {
      if (pcStack_9c == (code *)0x0) goto LAB_0c3bddde;
      if (pcStack_9c == (code *)0x1) goto LAB_0c3bdedc;
LAB_0c3bde1c:
      uVar1 = *(ushort *)pcVar13;
      param_1 = (code *)(uint)uVar1;
      if (*(char *)(param_4 + 0x55) != '\0') {
        param_3 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                    (*(int **)(param_4 + 0xc),(char)uVar1);
        pcVar10 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                    (*(int **)(param_4 + 0xc),uVar1 >> 8);
        param_1 = *(code **)(param_4 + 0x3c);
        pcVar9 = *(code **)(param_4 + 0x40);
        if (param_1 < pcVar9) {
          pcVar13 = param_1 + 2;
          if (param_1 != (code *)0x0) {
            *param_1 = SUB41(param_3,0);
            param_1[1] = SUB41(pcVar10,0);
          }
LAB_0c3be22a:
          *(code **)(param_4 + 0x3c) = pcVar13;
          uVar16 = uStack_a0 & 1;
          goto LAB_0c3bddd8;
        }
        pcVar4 = *(code **)(param_4 + 0x38);
        pcVar28 = param_1 + -(int)pcVar4;
        pcVar15 = (code *)(((int)pcVar28 >> 1) + 1);
        if ((int)pcVar15 < 0) goto LAB_0c3bedc8;
        pcVar18 = pcVar9 + -(int)pcVar4;
        if (pcVar18 < (code *)0x7ffffffd) {
          if (pcVar18 < pcVar15) {
            pcVar18 = pcVar28 + 2;
            goto LAB_0c3be60e;
          }
          if (pcVar18 != (code *)0x0) {
            pcVar18 = (code *)((int)pcVar18 * 2);
            goto LAB_0c3be60e;
          }
          pcVar18 = (code *)0x0;
          iVar5 = 0;
        }
        else {
          pcVar18 = (code *)0xfffffffe;
LAB_0c3be60e:
          iVar5 = FUN_0c9c1e5c(pcVar18);
          pcVar4 = *(code **)(param_4 + 0x38);
          param_1 = *(code **)(param_4 + 0x3c);
          pcVar9 = *(code **)(param_4 + 0x40);
          pcVar18 = pcVar18 + iVar5;
        }
        pcVar13 = pcVar28 + iVar5;
        if (pcVar13 != (code *)0x0) {
          pcVar28[iVar5] = SUB41(param_3,0);
          pcVar13[1] = SUB41(pcVar10,0);
        }
        pcVar10 = pcVar13 + 2;
        if (param_1 != pcVar4) {
          pcVar28 = param_1;
          pcVar24 = pcVar13;
          do {
            pcVar24 = pcVar24 + -2;
            *(ushort *)pcVar24 = *(ushort *)(pcVar28 + -2);
            pcVar28 = pcVar28 + -2;
          } while (pcVar4 + ((int)pcVar13 - (int)param_1) != pcVar24);
          pcVar13 = pcVar13 + ~((uint)(param_1 + (-2 - (int)pcVar4)) & 0xfffffffe ^ 1);
        }
        *(code **)(param_4 + 0x38) = pcVar13;
        *(code **)(param_4 + 0x3c) = pcVar10;
        *(code **)(param_4 + 0x40) = pcVar18;
        goto joined_r0x0c3be66c;
      }
      pcVar18 = *(code **)(param_4 + 0x3c);
      pcVar9 = *(code **)(param_4 + 0x40);
      if (*(char *)(param_4 + 0x56) != '\0') {
        if (pcVar18 < pcVar9) goto LAB_0c3be1de;
        pcVar4 = *(code **)(param_4 + 0x38);
        pcVar28 = pcVar18 + -(int)pcVar4;
        pcVar15 = (code *)((int)pcVar28 >> 1);
        pcVar13 = pcVar15 + 1;
        if ((int)pcVar13 < 0) goto LAB_0c3bedc8;
        pcVar10 = pcVar9 + -(int)pcVar4;
        if (pcVar10 < (code *)0x7ffffffd) {
          if (pcVar10 < pcVar13) {
            pcVar10 = pcVar28 + 2;
            goto LAB_0c3bde64;
          }
          if (pcVar10 != (code *)0x0) {
            pcVar10 = (code *)((int)pcVar10 * 2);
            goto LAB_0c3bde64;
          }
          iVar5 = 0;
          pcVar10 = (code *)0x0;
        }
        else {
          pcVar10 = (code *)0xfffffffe;
LAB_0c3bde64:
          iVar5 = FUN_0c9c1e5c(pcVar10);
          pcVar4 = *(code **)(param_4 + 0x38);
          pcVar18 = *(code **)(param_4 + 0x3c);
          pcVar9 = *(code **)(param_4 + 0x40);
          pcVar10 = pcVar10 + iVar5;
        }
        pcVar13 = pcVar28 + iVar5;
        if (pcVar13 != (code *)0x0) {
          *(ushort *)(pcVar28 + iVar5) = uVar1;
        }
        pcVar28 = pcVar13 + 2;
        if (pcVar18 != pcVar4) {
          pcVar24 = pcVar18;
          pcVar15 = pcVar13;
          do {
            pcVar15 = pcVar15 + -2;
            *(ushort *)pcVar15 = *(ushort *)(pcVar24 + -2);
            pcVar24 = pcVar24 + -2;
          } while (pcVar4 + ((int)pcVar13 - (int)pcVar18) != pcVar15);
          pcVar13 = pcVar13 + ~((uint)(pcVar18 + (-2 - (int)pcVar4)) & 0xfffffffe ^ 1);
        }
        *(code **)(param_4 + 0x38) = pcVar13;
        *(code **)(param_4 + 0x3c) = pcVar28;
        *(code **)(param_4 + 0x40) = pcVar10;
        goto joined_r0x0c3be54e;
      }
      if (pcVar18 < pcVar9) {
LAB_0c3be1de:
        pcVar10 = pcVar18 + 2;
        if (pcVar18 != (code *)0x0) {
          *(ushort *)pcVar18 = uVar1;
        }
        goto LAB_0c3be1ec;
      }
      pcVar4 = *(code **)(param_4 + 0x38);
      param_3 = pcVar18 + -(int)pcVar4;
      pcVar15 = (code *)((int)param_3 >> 1);
      pcVar13 = pcVar15 + 1;
      if ((int)pcVar13 < 0) {
LAB_0c3bedc8:
        uVar30 = 0xc3bedcd;
        uVar32 = FUN_0ca47fd4();
        pcVar21 = (code *)((ulonglong)uVar32 >> 0x20);
        iVar5 = (int)uVar32;
        if ((pcVar21 == pcVar13) || (*pcVar21 != (code)0x5b)) {
          return pcVar21;
        }
        pcVar9 = pcVar21 + 1;
        if (pcVar13 == pcVar9) goto LAB_0c3bef86;
        if (pcVar21[1] == (code)0x5e) {
          pcVar9 = pcVar21 + 2;
          param_3 = (code *)FUN_0c3bc50c(iVar5,1,0x5e,pcVar21,pcVar15,param_4,pcVar18,pcVar24,
                                         auStack_b0,param_3,param_1,pcVar10,pcVar28,uVar30);
          if (pcVar13 == pcVar9) goto LAB_0c3bef86;
        }
        else {
          param_3 = (code *)FUN_0c3bc50c(iVar5,0,pcVar21[1],pcVar21,pcVar15,param_4,pcVar18,pcVar24,
                                         auStack_b0,param_3,param_1,pcVar10,pcVar28,uVar30);
        }
        pcVar10 = pcVar9;
        if (((*(ushort *)(iVar5 + 0xc) & 0x1f0) != 0) && (*pcVar9 == (code)0x5d)) {
          if (param_3[0x55] == (code)0x0) {
            puVar27 = *(undefined1 **)(param_3 + 0x18);
            puVar19 = *(undefined1 **)(param_3 + 0x1c);
            if (param_3[0x56] == (code)0x0) {
              if (puVar27 != puVar19) goto LAB_0c3befaa;
              iVar6 = *(int *)(param_3 + 0x14);
              uVar20 = (int)puVar27 - iVar6;
              uVar16 = uVar20 + 1;
              if ((int)uVar16 < 0) goto LAB_0c3bef86;
              if (uVar20 < 0x3fffffff) {
                if ((uVar20 * 2 < uVar16) || (uVar16 = uVar20 * 2, uVar20 * 2 != 0))
                goto LAB_0c3bf1a6;
                iVar8 = 0;
                puVar7 = (undefined1 *)0x0;
              }
              else {
                uVar16 = 0x7fffffff;
LAB_0c3bf1a6:
                iVar8 = FUN_0c9c1e5c(uVar16);
                puVar7 = (undefined1 *)(iVar8 + uVar16);
              }
              uVar3 = (undefined1)iVar6;
              puVar19 = (undefined1 *)(iVar8 + uVar20);
              if (puVar19 != (undefined1 *)0x0) {
                uVar3 = 0x5d;
              }
              if (puVar19 != (undefined1 *)0x0) {
                *(undefined1 *)(iVar8 + uVar20) = uVar3;
              }
              puVar14 = *(undefined1 **)(param_3 + 0x14);
              puVar26 = *(undefined1 **)(param_3 + 0x18);
              puVar29 = puVar19 + 1;
              puVar12 = puVar19;
              puVar27 = puVar26;
              if (puVar26 != puVar14) {
                do {
                  puVar27 = puVar27 + -1;
                  puVar12[-1] = *puVar27;
                  puVar12 = puVar12 + -1;
                } while (puVar14 != puVar27);
                goto LAB_0c3bef66;
              }
            }
            else {
              if (puVar27 < puVar19) {
LAB_0c3befaa:
                if (puVar27 != (undefined1 *)0x0) {
                  *puVar27 = 0x5d;
                }
                *(undefined1 **)(param_3 + 0x18) = puVar27 + 1;
                goto LAB_0c3bef7e;
              }
              iVar6 = *(int *)(param_3 + 0x14);
              puVar7 = puVar27 + (1 - iVar6);
              if ((int)puVar7 < 0) goto LAB_0c3bef86;
              puVar14 = (undefined1 *)0x3fffffff;
              uVar16 = (int)puVar19 - iVar6;
              if (uVar16 < 0x3fffffff) {
                puVar14 = (undefined1 *)(uVar16 * 2);
                if (((undefined1 *)(uVar16 * 2) < puVar7) ||
                   (puVar7 = puVar14, puVar14 != (undefined1 *)0x0)) goto LAB_0c3bf188;
                iVar8 = 0;
                puVar7 = (undefined1 *)0x0;
              }
              else {
                puVar7 = (undefined1 *)0x7fffffff;
LAB_0c3bf188:
                iVar8 = FUN_0c9c1e5c(puVar7);
                puVar7 = puVar7 + iVar8;
              }
              uVar3 = SUB41(puVar14,0);
              puVar19 = puVar27 + (iVar8 - iVar6);
              if (puVar19 != (undefined1 *)0x0) {
                uVar3 = 0x5d;
              }
              if (puVar19 != (undefined1 *)0x0) {
                puVar27[iVar8 - iVar6] = uVar3;
              }
              puVar14 = *(undefined1 **)(param_3 + 0x14);
              puVar26 = *(undefined1 **)(param_3 + 0x18);
              puVar29 = puVar19 + 1;
              puVar12 = puVar19;
              puVar27 = puVar26;
              if (puVar26 != puVar14) {
                do {
                  puVar27 = puVar27 + -1;
                  puVar12[-1] = *puVar27;
                  puVar12 = puVar12 + -1;
                } while (puVar27 != puVar14);
LAB_0c3bef66:
                puVar19 = puVar19 + ((int)puVar14 - (int)puVar26);
              }
            }
            iVar6 = *(int *)(param_3 + 0x1c);
            *(undefined1 **)(param_3 + 0x14) = puVar19;
            *(undefined1 **)(param_3 + 0x18) = puVar29;
            *(undefined1 **)(param_3 + 0x1c) = puVar7;
joined_r0x0c3bf154:
            if (puVar14 != (undefined1 *)0x0) {
              FUN_0c9c1eac(puVar14,iVar6 - (int)puVar14);
            }
          }
          else {
            uVar3 = (**(code **)(**(int **)(param_3 + 0xc) + 0x14))();
            puVar19 = *(undefined1 **)(param_3 + 0x18);
            if (*(undefined1 **)(param_3 + 0x1c) <= puVar19) {
              iVar6 = *(int *)(param_3 + 0x14);
              puVar27 = puVar19 + (1 - iVar6);
              if ((int)puVar27 < 0) goto LAB_0c3bef86;
              uVar16 = (int)*(undefined1 **)(param_3 + 0x1c) - iVar6;
              if (uVar16 < 0x3fffffff) {
                puVar14 = (undefined1 *)(uVar16 * 2);
                if (((undefined1 *)(uVar16 * 2) < puVar27) ||
                   (puVar27 = puVar14, puVar14 != (undefined1 *)0x0)) goto LAB_0c3bf198;
              }
              else {
                puVar27 = (undefined1 *)0x7fffffff;
LAB_0c3bf198:
                puVar14 = (undefined1 *)FUN_0c9c1e5c(puVar27);
                puVar27 = puVar27 + (int)puVar14;
              }
              puVar7 = puVar19 + ((int)puVar14 - iVar6);
              if (puVar7 != (undefined1 *)0x0) {
                puVar19[(int)puVar14 - iVar6] = uVar3;
              }
              puVar14 = *(undefined1 **)(param_3 + 0x14);
              puVar26 = *(undefined1 **)(param_3 + 0x18);
              puVar29 = puVar7 + 1;
              puVar12 = puVar7;
              puVar19 = puVar26;
              if (puVar26 != puVar14) {
                do {
                  puVar19 = puVar19 + -1;
                  puVar12[-1] = *puVar19;
                  puVar12 = puVar12 + -1;
                } while (puVar14 != puVar19);
                puVar7 = puVar7 + ((int)puVar14 - (int)puVar26);
              }
              iVar6 = *(int *)(param_3 + 0x1c);
              *(undefined1 **)(param_3 + 0x14) = puVar7;
              *(undefined1 **)(param_3 + 0x18) = puVar29;
              *(undefined1 **)(param_3 + 0x1c) = puVar27;
              goto joined_r0x0c3bf154;
            }
            if (puVar19 != (undefined1 *)0x0) {
              *puVar19 = uVar3;
            }
            *(undefined1 **)(param_3 + 0x18) = puVar19 + 1;
          }
LAB_0c3bef7e:
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar9;
          if (pcVar13 == pcVar9) goto LAB_0c3bef86;
        }
        do {
          pcVar9 = (code *)FUN_0c3bdd14(iVar5,pcVar10,pcVar13,param_3);
          bVar31 = pcVar10 != pcVar9;
          pcVar10 = pcVar9;
        } while (bVar31);
        if (pcVar13 == pcVar9) goto LAB_0c3bef86;
        cVar2 = *pcVar9;
        if (cVar2 != (code)0x2d) goto LAB_0c3bee2e;
        if (param_3[0x55] != (code)0x0) goto LAB_0c3bef8a;
        puVar27 = *(undefined1 **)(param_3 + 0x18);
        puVar19 = *(undefined1 **)(param_3 + 0x1c);
        if (param_3[0x56] == (code)0x0) {
          if (puVar27 != puVar19) goto LAB_0c3beedc;
          uVar20 = (int)puVar27 - *(int *)(param_3 + 0x14);
          uVar16 = uVar20 + 1;
          if ((int)uVar16 < 0) goto LAB_0c3bef86;
          uVar17 = 0x3fffffff;
          if (uVar20 < 0x3fffffff) {
            uVar17 = uVar20 * 2;
            if ((uVar20 * 2 < uVar16) || (uVar16 = uVar17, uVar17 != 0)) goto LAB_0c3bf17a;
            puVar14 = (undefined1 *)0x0;
            iVar5 = 0;
          }
          else {
            uVar16 = 0x7fffffff;
LAB_0c3bf17a:
            iVar5 = FUN_0c9c1e5c(uVar16);
            puVar14 = (undefined1 *)(uVar16 + iVar5);
          }
          uVar3 = (undefined1)uVar17;
          puVar19 = (undefined1 *)(iVar5 + uVar20);
          if (puVar19 != (undefined1 *)0x0) {
            uVar3 = 0x2d;
          }
          if (puVar19 != (undefined1 *)0x0) {
            *(undefined1 *)(iVar5 + uVar20) = uVar3;
          }
          puVar7 = *(undefined1 **)(param_3 + 0x14);
          puVar26 = *(undefined1 **)(param_3 + 0x18);
          puVar29 = puVar19 + 1;
          puVar12 = puVar19;
          puVar27 = puVar26;
          if (puVar26 == puVar7) goto LAB_0c3beec0;
          do {
            puVar27 = puVar27 + -1;
            puVar12[-1] = *puVar27;
            puVar12 = puVar12 + -1;
          } while (puVar7 != puVar27);
        }
        else {
          if (puVar27 < puVar19) {
LAB_0c3beedc:
            if (puVar27 != (undefined1 *)0x0) {
              *puVar27 = 0x2d;
            }
            *(undefined1 **)(param_3 + 0x18) = puVar27 + 1;
            goto LAB_0c3beee6;
          }
          iVar5 = *(int *)(param_3 + 0x14);
          puVar14 = puVar27 + (1 - iVar5);
          if ((int)puVar14 < 0) goto LAB_0c3bef86;
          puVar7 = (undefined1 *)0x3fffffff;
          uVar16 = (int)puVar19 - iVar5;
          if (uVar16 < 0x3fffffff) {
            puVar7 = (undefined1 *)(uVar16 * 2);
            if (((undefined1 *)(uVar16 * 2) < puVar14) ||
               (puVar14 = puVar7, puVar7 != (undefined1 *)0x0)) goto LAB_0c3bf15e;
            puVar14 = (undefined1 *)0x0;
            iVar6 = 0;
          }
          else {
            puVar14 = (undefined1 *)0x7fffffff;
LAB_0c3bf15e:
            iVar6 = FUN_0c9c1e5c(puVar14);
            puVar14 = puVar14 + iVar6;
          }
          uVar3 = SUB41(puVar7,0);
          puVar19 = puVar27 + (iVar6 - iVar5);
          if (puVar19 != (undefined1 *)0x0) {
            uVar3 = 0x2d;
          }
          if (puVar19 != (undefined1 *)0x0) {
            puVar27[iVar6 - iVar5] = uVar3;
          }
          puVar7 = *(undefined1 **)(param_3 + 0x14);
          puVar26 = *(undefined1 **)(param_3 + 0x18);
          puVar29 = puVar19 + 1;
          puVar12 = puVar19;
          puVar27 = puVar26;
          if (puVar26 == puVar7) goto LAB_0c3beec0;
          do {
            puVar27 = puVar27 + -1;
            puVar12[-1] = *puVar27;
            puVar12 = puVar12 + -1;
          } while (puVar7 != puVar27);
        }
        puVar19 = puVar19 + ((int)puVar7 - (int)puVar26);
LAB_0c3beec0:
        *(undefined1 **)(param_3 + 0x14) = puVar19;
        *(undefined1 **)(param_3 + 0x18) = puVar29;
        iVar5 = *(int *)(param_3 + 0x1c);
        *(undefined1 **)(param_3 + 0x1c) = puVar14;
        do {
          if (puVar7 != (undefined1 *)0x0) {
            FUN_0c9c1eac(puVar7,iVar5 - (int)puVar7);
          }
LAB_0c3beee6:
          if (pcVar13 != pcVar9 + 1) {
            cVar2 = pcVar9[1];
            pcVar9 = pcVar9 + 1;
LAB_0c3bee2e:
            if (cVar2 == (code)0x5d) {
              return pcVar9 + 1;
            }
          }
LAB_0c3bef86:
          do {
            FUN_0ca47fd4();
LAB_0c3bef8a:
            uVar3 = (**(code **)(**(int **)(param_3 + 0xc) + 0x14))();
            puVar19 = *(undefined1 **)(param_3 + 0x18);
            if (puVar19 < *(undefined1 **)(param_3 + 0x1c)) goto code_r0x0c3bef9e;
            iVar5 = *(int *)(param_3 + 0x14);
            puVar27 = puVar19 + (1 - iVar5);
          } while ((int)puVar27 < 0);
          uVar16 = (int)*(undefined1 **)(param_3 + 0x1c) - iVar5;
          if (uVar16 < 0x3fffffff) {
            puVar14 = (undefined1 *)(uVar16 * 2);
            if (((undefined1 *)(uVar16 * 2) < puVar27) ||
               (puVar27 = puVar14, puVar14 != (undefined1 *)0x0)) goto LAB_0c3bf16c;
          }
          else {
            puVar27 = (undefined1 *)0x7fffffff;
LAB_0c3bf16c:
            puVar14 = (undefined1 *)FUN_0c9c1e5c(puVar27);
            puVar27 = puVar27 + (int)puVar14;
          }
          puVar12 = puVar19 + ((int)puVar14 - iVar5);
          if (puVar12 != (undefined1 *)0x0) {
            puVar19[(int)puVar14 - iVar5] = uVar3;
          }
          puVar7 = *(undefined1 **)(param_3 + 0x14);
          puVar29 = *(undefined1 **)(param_3 + 0x18);
          puVar26 = puVar12 + 1;
          puVar14 = puVar12;
          puVar19 = puVar29;
          if (puVar29 != puVar7) {
            do {
              puVar19 = puVar19 + -1;
              puVar14[-1] = *puVar19;
              puVar14 = puVar14 + -1;
            } while (puVar7 != puVar19);
            puVar12 = puVar12 + ((int)puVar7 - (int)puVar29);
          }
          *(undefined1 **)(param_3 + 0x14) = puVar12;
          *(undefined1 **)(param_3 + 0x18) = puVar26;
          iVar5 = *(int *)(param_3 + 0x1c);
          *(undefined1 **)(param_3 + 0x1c) = puVar27;
        } while( true );
      }
      pcVar10 = pcVar9 + -(int)pcVar4;
      if (pcVar10 < (code *)0x7ffffffd) {
        if (pcVar10 < pcVar13) {
          pcVar10 = param_3 + 2;
          goto LAB_0c3be08c;
        }
        if (pcVar10 != (code *)0x0) {
          pcVar10 = (code *)((int)pcVar10 * 2);
          goto LAB_0c3be08c;
        }
        iVar5 = 0;
        pcVar10 = (code *)0x0;
      }
      else {
        pcVar10 = (code *)0xfffffffe;
LAB_0c3be08c:
        iVar5 = FUN_0c9c1e5c(pcVar10);
        pcVar4 = *(code **)(param_4 + 0x38);
        pcVar18 = *(code **)(param_4 + 0x3c);
        pcVar9 = *(code **)(param_4 + 0x40);
        pcVar10 = pcVar10 + iVar5;
      }
      pcVar13 = param_3 + iVar5;
      if (pcVar13 != (code *)0x0) {
        *(ushort *)(param_3 + iVar5) = uVar1;
      }
      pcVar15 = pcVar13 + 2;
      pcVar28 = pcVar13;
      pcVar24 = pcVar18;
      if (pcVar18 != pcVar4) {
        do {
          pcVar11 = pcVar24;
          *(ushort *)(pcVar28 + -2) = *(ushort *)(pcVar11 + -2);
          pcVar28 = pcVar28 + -2;
          pcVar24 = pcVar11 + -2;
        } while (pcVar4 != pcVar11 + -2);
        pcVar13 = pcVar13 + ~((int)pcVar18 - (int)pcVar11 & 0xfffffffeU ^ 1);
      }
      *(code **)(param_4 + 0x38) = pcVar13;
      *(code **)(param_4 + 0x3c) = pcVar15;
      *(code **)(param_4 + 0x40) = pcVar10;
      if (pcVar4 != (code *)0x0) {
        FUN_0c9c1eac(pcVar4,(int)pcVar9 - (int)pcVar4);
        goto LAB_0c3be0ea;
      }
    }
LAB_0c3be056:
    uVar16 = uStack_a0 & 1;
  }
  else if (((param_3 == pcVar21 + 1) || (*pcVar21 != (code)0x2d)) || (pcVar21[1] == (code)0x5d)) {
    pcVar15 = (code *)(uStack_a0 & 1);
    if ((uStack_a0 & 1) == 0) {
      if ((byte)uStack_a0._0_1_ >> 1 == 0) {
        return pcVar21;
      }
      pcVar13 = (code *)((int)&uStack_a0 + 1);
      if ((byte)uStack_a0._0_1_ >> 1 != 1) goto LAB_0c3bdfb6;
LAB_0c3bdda0:
      cVar2 = *pcVar13;
      param_3 = (code *)(uint)(byte)cVar2;
      if (*(char *)(param_4 + 0x55) == '\0') {
        pcVar13 = *(code **)(param_4 + 0x18);
        pcVar9 = *(code **)(param_4 + 0x1c);
        if (*(char *)(param_4 + 0x56) != '\0') {
          if (pcVar13 < pcVar9) {
            pcVar10 = pcVar13 + 1;
            if (pcVar13 != (code *)0x0) {
              *pcVar13 = cVar2;
            }
            goto LAB_0c3bddd4;
          }
          pcVar4 = *(code **)(param_4 + 0x14);
          pcVar18 = pcVar13 + -(int)pcVar4;
          pcVar10 = pcVar18 + 1;
          if ((int)pcVar10 < 0) goto LAB_0c3bedc8;
          uVar16 = (int)pcVar9 - (int)pcVar4;
          if (uVar16 < 0x3fffffff) {
            if (((code *)(uVar16 * 2) < pcVar10) ||
               (pcVar10 = (code *)(uVar16 * 2), (code *)(uVar16 * 2) != (code *)0x0))
            goto LAB_0c3bed00;
            iVar5 = 0;
            pcVar10 = (code *)0x0;
          }
          else {
            pcVar10 = (code *)0x7fffffff;
LAB_0c3bed00:
            iVar5 = FUN_0c9c1e5c(pcVar10);
            pcVar4 = *(code **)(param_4 + 0x14);
            pcVar13 = *(code **)(param_4 + 0x18);
            pcVar9 = *(code **)(param_4 + 0x1c);
            pcVar10 = pcVar10 + iVar5;
          }
          pcVar28 = pcVar18 + iVar5;
          if (pcVar28 != (code *)0x0) {
            pcVar18[iVar5] = cVar2;
          }
          pcVar15 = pcVar28 + 1;
          pcVar18 = pcVar13;
          pcVar24 = pcVar28;
          if (pcVar13 != pcVar4) {
            do {
              pcVar18 = pcVar18 + -1;
              pcVar24[-1] = *pcVar18;
              pcVar24 = pcVar24 + -1;
            } while (pcVar4 != pcVar18);
            goto LAB_0c3bdf50;
          }
          goto LAB_0c3bdf54;
        }
        if (pcVar13 != pcVar9) {
          if (pcVar13 != (code *)0x0) {
            *pcVar13 = cVar2;
          }
          uVar16 = uStack_a0 & 1;
          *(code **)(param_4 + 0x18) = pcVar13 + 1;
          goto LAB_0c3bddd8;
        }
        pcVar11 = *(code **)(param_4 + 0x14);
        param_1 = pcVar13 + -(int)pcVar11;
        pcVar10 = param_1 + 1;
        pcVar18 = pcVar13;
        if ((int)pcVar10 < 0) goto LAB_0c3bedc8;
        if (param_1 < (code *)0x3fffffff) {
          pcVar18 = (code *)((int)param_1 * 2);
          if (((code *)((int)param_1 * 2) < pcVar10) || (pcVar10 = pcVar18, pcVar18 != (code *)0x0))
          goto LAB_0c3bed6a;
        }
        else {
          pcVar10 = (code *)0x7fffffff;
LAB_0c3bed6a:
          pcVar18 = (code *)FUN_0c9c1e5c(pcVar10);
          pcVar13 = *(code **)(param_4 + 0x18);
          pcVar9 = *(code **)(param_4 + 0x1c);
          pcVar11 = *(code **)(param_4 + 0x14);
        }
        pcVar28 = pcVar18 + (int)param_1;
        if (pcVar28 != (code *)0x0) {
          pcVar18[(int)param_1] = cVar2;
        }
        pcVar4 = pcVar28 + 1;
        pcVar15 = pcVar28;
        pcVar24 = pcVar13;
        if (pcVar13 != pcVar11) {
          do {
            pcVar24 = pcVar24 + -1;
            pcVar15[-1] = *pcVar24;
            pcVar15 = pcVar15 + -1;
          } while (pcVar24 != pcVar11);
          pcVar28 = pcVar28 + ((int)pcVar11 - (int)pcVar13);
        }
        *(code **)(param_4 + 0x14) = pcVar28;
        *(code **)(param_4 + 0x18) = pcVar4;
        *(code **)(param_4 + 0x1c) = pcVar18 + (int)pcVar10;
      }
      else {
        pcVar15 = *(code **)(**(int **)(param_4 + 0xc) + 0x14);
        pcVar18 = (code *)(*pcVar15)(*(int **)(param_4 + 0xc),param_3);
        pcVar4 = *(code **)(param_4 + 0x18);
        pcVar9 = *(code **)(param_4 + 0x1c);
        if (pcVar4 < pcVar9) goto LAB_0c3be6a0;
        pcVar11 = *(code **)(param_4 + 0x14);
        param_3 = pcVar4 + -(int)pcVar11;
        pcVar10 = param_3 + 1;
        if ((int)pcVar10 < 0) goto LAB_0c3bedc8;
        uVar16 = (int)pcVar9 - (int)pcVar11;
        if (uVar16 < 0x3fffffff) {
          pcVar13 = (code *)(uVar16 * 2);
          if (((code *)(uVar16 * 2) < pcVar10) || (pcVar10 = pcVar13, pcVar13 != (code *)0x0))
          goto LAB_0c3bed18;
        }
        else {
          pcVar10 = (code *)0x7fffffff;
LAB_0c3bed18:
          pcVar13 = (code *)FUN_0c9c1e5c(pcVar10);
          pcVar11 = *(code **)(param_4 + 0x14);
          pcVar4 = *(code **)(param_4 + 0x18);
          pcVar9 = *(code **)(param_4 + 0x1c);
          pcVar10 = pcVar10 + (int)pcVar13;
        }
        pcVar28 = pcVar13 + (int)param_3;
        if (pcVar28 != (code *)0x0) {
          pcVar13[(int)param_3] = SUB41(pcVar18,0);
        }
        pcVar24 = pcVar28 + 1;
        pcVar13 = pcVar28;
        pcVar18 = pcVar4;
        if (pcVar4 != pcVar11) {
          do {
            pcVar18 = pcVar18 + -1;
            pcVar13[-1] = *pcVar18;
            pcVar13 = pcVar13 + -1;
          } while (pcVar18 != pcVar11);
LAB_0c3be5be:
          pcVar28 = pcVar28 + ((int)pcVar11 - (int)pcVar4);
        }
LAB_0c3be5c4:
        *(code **)(param_4 + 0x14) = pcVar28;
        *(code **)(param_4 + 0x18) = pcVar24;
        *(code **)(param_4 + 0x1c) = pcVar10;
      }
      if (pcVar11 != (code *)0x0) {
        FUN_0c9c1eac(pcVar11,(int)pcVar9 - (int)pcVar11);
        uVar16 = uStack_a0 & 1;
        goto LAB_0c3bddd8;
      }
      goto LAB_0c3be056;
    }
    if (pcStack_9c == (code *)0x0) goto LAB_0c3bddde;
    if (pcStack_9c == (code *)0x1) goto LAB_0c3bdda0;
LAB_0c3bdfb6:
    uVar1 = *(ushort *)pcVar13;
    param_3 = (code *)(uint)uVar1;
    if (*(char *)(param_4 + 0x55) == '\0') {
      pcVar18 = *(code **)(param_4 + 0x3c);
      pcVar9 = *(code **)(param_4 + 0x40);
      if (*(char *)(param_4 + 0x56) == '\0') {
        if (pcVar18 < pcVar9) goto LAB_0c3be254;
        pcVar4 = *(code **)(param_4 + 0x38);
        param_1 = pcVar18 + -(int)pcVar4;
        pcVar15 = (code *)((int)param_1 >> 1);
        pcVar13 = pcVar15 + 1;
        if ((int)pcVar13 < 0) goto LAB_0c3bedc8;
        pcVar10 = pcVar9 + -(int)pcVar4;
        if (pcVar10 < (code *)0x7ffffffd) {
          if (pcVar10 < pcVar13) {
            pcVar10 = param_1 + 2;
            goto LAB_0c3be290;
          }
          if (pcVar10 != (code *)0x0) {
            pcVar10 = (code *)((int)pcVar10 * 2);
            goto LAB_0c3be290;
          }
          iVar5 = 0;
          pcVar10 = (code *)0x0;
        }
        else {
          pcVar10 = (code *)0xfffffffe;
LAB_0c3be290:
          iVar5 = FUN_0c9c1e5c(pcVar10);
          pcVar4 = *(code **)(param_4 + 0x38);
          pcVar18 = *(code **)(param_4 + 0x3c);
          pcVar9 = *(code **)(param_4 + 0x40);
          pcVar10 = pcVar10 + iVar5;
        }
        pcVar13 = param_1 + iVar5;
        if (pcVar13 != (code *)0x0) {
          *(ushort *)(param_1 + iVar5) = uVar1;
        }
        pcVar15 = pcVar13 + 2;
        pcVar28 = pcVar13;
        pcVar24 = pcVar18;
        if (pcVar18 != pcVar4) {
          do {
            pcVar11 = pcVar24;
            *(ushort *)(pcVar28 + -2) = *(ushort *)(pcVar11 + -2);
            pcVar28 = pcVar28 + -2;
            pcVar24 = pcVar11 + -2;
          } while (pcVar4 != pcVar11 + -2);
          pcVar13 = pcVar13 + ~((int)pcVar18 - (int)pcVar11 & 0xfffffffeU ^ 1);
        }
        *(code **)(param_4 + 0x38) = pcVar13;
        *(code **)(param_4 + 0x3c) = pcVar15;
        *(code **)(param_4 + 0x40) = pcVar10;
        goto joined_r0x0c3be54e;
      }
      if (pcVar9 <= pcVar18) {
        pcVar4 = *(code **)(param_4 + 0x38);
        pcVar10 = pcVar18 + -(int)pcVar4;
        pcVar15 = (code *)((int)pcVar10 >> 1);
        pcVar13 = pcVar15 + 1;
        if (-1 < (int)pcVar13) {
          pcVar28 = pcVar9 + -(int)pcVar4;
          if (pcVar28 < (code *)0x7ffffffd) {
            if (pcVar28 < pcVar13) {
              pcVar28 = pcVar10 + 2;
              goto LAB_0c3bdffe;
            }
            if (pcVar28 != (code *)0x0) {
              pcVar28 = (code *)((int)pcVar28 * 2);
              goto LAB_0c3bdffe;
            }
            iVar5 = 0;
            pcVar28 = (code *)0x0;
          }
          else {
            pcVar28 = (code *)0xfffffffe;
LAB_0c3bdffe:
            iVar5 = FUN_0c9c1e5c(pcVar28);
            pcVar4 = *(code **)(param_4 + 0x38);
            pcVar18 = *(code **)(param_4 + 0x3c);
            pcVar9 = *(code **)(param_4 + 0x40);
            pcVar28 = pcVar28 + iVar5;
          }
          pcVar13 = pcVar10 + iVar5;
          if (pcVar13 != (code *)0x0) {
            *(ushort *)(pcVar10 + iVar5) = uVar1;
          }
          pcVar15 = pcVar13 + 2;
          pcVar10 = pcVar13;
          pcVar24 = pcVar18;
          if (pcVar18 != pcVar4) {
            do {
              pcVar11 = pcVar24;
              *(ushort *)(pcVar10 + -2) = *(ushort *)(pcVar11 + -2);
              pcVar10 = pcVar10 + -2;
              pcVar24 = pcVar11 + -2;
            } while (pcVar4 != pcVar11 + -2);
            pcVar13 = pcVar13 + ~((int)pcVar18 - (int)pcVar11 & 0xfffffffeU ^ 1);
          }
          *(code **)(param_4 + 0x38) = pcVar13;
          *(code **)(param_4 + 0x3c) = pcVar15;
          *(code **)(param_4 + 0x40) = pcVar28;
          goto joined_r0x0c3be54e;
        }
        goto LAB_0c3bedc8;
      }
LAB_0c3be254:
      pcVar10 = pcVar18 + 2;
      if (pcVar18 != (code *)0x0) {
        *(ushort *)pcVar18 = uVar1;
      }
LAB_0c3be1ec:
      uVar16 = uStack_a0 & 1;
      *(code **)(param_4 + 0x3c) = pcVar10;
      goto LAB_0c3bddd8;
    }
    param_3 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                (*(int **)(param_4 + 0xc),(char)uVar1);
    pcVar13 = param_3;
    param_1 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                (*(int **)(param_4 + 0xc),uVar1 >> 8);
    pcVar18 = *(code **)(param_4 + 0x3c);
    pcVar9 = *(code **)(param_4 + 0x40);
    if (pcVar18 < pcVar9) {
      pcVar13 = pcVar18 + 2;
      if (pcVar18 != (code *)0x0) {
        *pcVar18 = SUB41(param_3,0);
        pcVar18[1] = SUB41(param_1,0);
      }
      goto LAB_0c3be22a;
    }
    pcVar4 = *(code **)(param_4 + 0x38);
    pcVar10 = pcVar18 + -(int)pcVar4;
    pcVar15 = (code *)(((int)pcVar10 >> 1) + 1);
    if ((int)pcVar15 < 0) goto LAB_0c3bedc8;
    pcVar13 = pcVar9 + -(int)pcVar4;
    if (pcVar13 < (code *)0x7ffffffd) {
      if (pcVar13 < pcVar15) {
        pcVar13 = pcVar10 + 2;
        goto LAB_0c3be786;
      }
      if (pcVar13 != (code *)0x0) {
        pcVar13 = (code *)((int)pcVar13 * 2);
        goto LAB_0c3be786;
      }
      pcVar13 = (code *)0x0;
      iVar5 = 0;
    }
    else {
      pcVar13 = (code *)0xfffffffe;
LAB_0c3be786:
      iVar5 = FUN_0c9c1e5c(pcVar13);
      pcVar4 = *(code **)(param_4 + 0x38);
      pcVar18 = *(code **)(param_4 + 0x3c);
      pcVar9 = *(code **)(param_4 + 0x40);
      pcVar13 = pcVar13 + iVar5;
    }
    pcVar28 = pcVar10 + iVar5;
    if (pcVar28 != (code *)0x0) {
      pcVar10[iVar5] = SUB41(param_3,0);
      pcVar28[1] = SUB41(param_1,0);
    }
    pcVar15 = pcVar28 + 2;
    pcVar10 = pcVar28;
    pcVar24 = pcVar18;
    if (pcVar18 != pcVar4) {
      do {
        pcVar11 = pcVar24;
        *(ushort *)(pcVar10 + -2) = *(ushort *)(pcVar11 + -2);
        pcVar10 = pcVar10 + -2;
        pcVar24 = pcVar11 + -2;
      } while (pcVar4 != pcVar11 + -2);
      pcVar28 = pcVar28 + ~((int)pcVar18 - (int)pcVar11 & 0xfffffffeU ^ 1);
    }
    *(code **)(param_4 + 0x38) = pcVar28;
    *(code **)(param_4 + 0x3c) = pcVar15;
    *(code **)(param_4 + 0x40) = pcVar13;
joined_r0x0c3be66c:
    if (pcVar4 == (code *)0x0) goto LAB_0c3be056;
    FUN_0c9c1eac(pcVar4,(int)pcVar9 - (int)pcVar4);
    uVar16 = uStack_a0 & 1;
  }
  else {
    uStack_94 = 0;
    pcStack_90 = (code *)0x0;
    puStack_8c = (undefined1 *)0x0;
    pcVar18 = pcVar21 + 2;
    cVar2 = pcVar21[1];
    if ((param_3 == pcVar18) || (cVar2 != (code)0x5b)) {
      if (pcVar28 == (code *)0x0) {
        if (cVar2 != (code)0x5c) goto LAB_0c3be122;
        pcVar21 = (code *)FUN_0c3bd814(param_1,pcVar18,param_3,&uStack_94,param_4);
      }
      else if ((pcVar28 == (code *)0x40) && (cVar2 == (code)0x5c)) {
        pcVar21 = (code *)FUN_0c3bcc28(param_1,pcVar18,param_3);
      }
      else {
LAB_0c3be122:
        FUN_0c9c21c0(&uStack_94);
        pcVar21 = pcVar18;
      }
    }
    else {
      if (pcVar21[2] != (code)0x2e) goto LAB_0c3be122;
      pcVar21 = (code *)FUN_0c3bd794(param_1,pcVar21 + 3,param_3);
    }
    pcVar4 = pcStack_90;
    uStack_7c = uStack_94;
    pcVar9 = pcStack_98;
    pcVar15 = pcStack_9c;
    uVar16 = uStack_a0;
    param_3 = (code *)&uStack_88;
    uStack_88 = uStack_a0;
    pcStack_84 = pcStack_9c;
    pcStack_80 = pcStack_98;
    uStack_a0 = 0;
    uStack_94 = 0;
    pcStack_78 = pcStack_90;
    puStack_74 = puStack_8c;
    pcStack_9c = (code *)0x0;
    pcStack_98 = (code *)0x0;
    pcStack_90 = (code *)0x0;
    puStack_8c = (undefined1 *)0x0;
    pcVar18 = pcVar21;
    if (*(char *)(param_4 + 0x56) == '\0') {
      pcVar13 = (code *)(uVar16 & 1);
      if ((uVar16 & 1) == 0) {
        pcVar15 = (code *)((uVar16 & 0xff) >> 1);
      }
      pcVar24 = (code *)&uStack_7c;
      if (pcVar15 == (code *)0x1) {
        uVar20 = uStack_7c & 0xff;
        pcVar15 = pcVar4;
        if (-1 < (int)(uVar20 << 0x1f)) {
          pcVar15 = (code *)(uVar20 >> 1);
        }
        if (pcVar15 == (code *)0x1) {
          if (*(char *)(param_4 + 0x55) != '\0') {
            if ((uVar16 & 1) == 0) {
              pcVar9 = (code *)((int)&uStack_88 + 1);
            }
            cVar2 = (code)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                    (*(int **)(param_4 + 0xc),*pcVar9);
            pcVar10 = pcStack_80;
            if (-1 < (int)(uStack_88 << 0x1f)) {
              pcVar10 = (code *)((int)&uStack_88 + 1);
            }
            *pcVar10 = cVar2;
            puVar19 = puStack_74;
            if (-1 < (int)(uStack_7c << 0x1f)) {
              puVar19 = (undefined1 *)((int)&uStack_7c + 1);
            }
            uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                              (*(int **)(param_4 + 0xc),*puVar19);
            puVar19 = puStack_74;
            if (-1 < (int)(uStack_7c << 0x1f)) {
              puVar19 = (undefined1 *)((int)&uStack_7c + 1);
            }
            *puVar19 = uVar3;
          }
          puStack_44 = puStack_74;
          pcStack_48 = pcStack_78;
          uStack_4c = uStack_7c;
          pcStack_50 = pcStack_80;
          pcStack_54 = pcStack_84;
          uStack_58 = uStack_88;
          pcVar15 = *(code **)(param_4 + 0x30);
          pcVar28 = (code *)&uStack_58;
          param_1 = (code *)&uStack_4c;
          uStack_88 = 0;
          uStack_7c = 0;
          pcStack_84 = (code *)0x0;
          pcStack_80 = (code *)0x0;
          pcStack_78 = (code *)0x0;
          puStack_74 = (undefined1 *)0x0;
          if (pcVar15 < *(code **)(param_4 + 0x34)) {
            if (pcVar15 == (code *)0x0) {
              *(undefined4 *)(param_4 + 0x30) = 0x18;
              goto joined_r0x0c3be90a;
            }
            *(uint *)pcVar15 = uStack_58;
            *(code **)(pcVar15 + 4) = pcStack_54;
            *(code **)(pcVar15 + 8) = pcStack_50;
            *(uint *)(pcVar15 + 0xc) = uStack_4c;
            *(code **)(pcVar15 + 0x10) = pcStack_48;
            *(undefined1 **)(pcVar15 + 0x14) = puStack_44;
            *(code **)(param_4 + 0x30) = pcVar15 + 0x18;
          }
          else {
            pcVar10 = *(code **)(param_4 + 0x2c);
            pcVar24 = pcVar15 + -(int)pcVar10;
            pcVar13 = (code *)(((int)pcVar24 >> 3) * -0x55555555 + 1);
            if ((code *)0xaaaaaaa < pcVar13) goto LAB_0c3bedc8;
            uVar16 = (int)*(code **)(param_4 + 0x34) - (int)pcVar10;
            iVar5 = (int)uVar16 >> 3;
            if (uVar16 < 0x7fffffe1) {
              if ((code *)(iVar5 * 0x55555556) < pcVar13) {
                pcVar18 = pcVar24 + 0x18;
                goto LAB_0c3be822;
              }
              if (iVar5 * 0x55555556 != 0) {
                pcVar18 = (code *)(iVar5 * 0x10);
                goto LAB_0c3be822;
              }
              iVar5 = 0;
              pcStack_a4 = (code *)0x0;
            }
            else {
              pcVar18 = (code *)0xfffffff0;
LAB_0c3be822:
              iVar5 = FUN_0c9c1e5c(pcVar18);
              pcVar10 = *(code **)(param_4 + 0x2c);
              pcVar15 = *(code **)(param_4 + 0x30);
              pcStack_a4 = pcVar18 + iVar5;
            }
            pcVar13 = pcStack_50;
            pcVar18 = pcStack_54;
            uVar16 = uStack_58;
            pcVar24 = pcVar24 + iVar5;
            if (pcVar24 != (code *)0x0) {
              uStack_58 = 0;
              pcStack_54 = (code *)0x0;
              pcStack_50 = (code *)0x0;
              *(uint *)pcVar24 = uVar16;
              *(code **)(pcVar24 + 4) = pcVar18;
              *(code **)(pcVar24 + 8) = pcVar13;
              *(uint *)(pcVar24 + 0xc) = uStack_4c;
              *(code **)(pcVar24 + 0x10) = pcStack_48;
              *(undefined1 **)(pcVar24 + 0x14) = puStack_44;
              uStack_4c = 0;
              pcStack_48 = (code *)0x0;
              puStack_44 = (undefined1 *)0x0;
            }
            pcVar18 = pcVar24;
            pcVar13 = pcVar15;
            if (pcVar15 != pcVar10) {
              do {
                pcVar28 = pcVar13 + -0x18;
                uVar16 = *(uint *)(pcVar13 + -0x14);
                uVar20 = *(uint *)(pcVar13 + -0x10);
                *(uint *)(pcVar18 + -0x18) = *(uint *)pcVar28;
                *(uint *)(pcVar18 + -0x14) = uVar16;
                *(uint *)(pcVar18 + -0x10) = uVar20;
                *(uint *)(pcVar13 + -0x18) = 0;
                *(uint *)(pcVar13 + -0x14) = 0;
                *(uint *)(pcVar13 + -0x10) = 0;
                uVar16 = *(uint *)(pcVar13 + -0xc);
                uVar20 = *(uint *)(pcVar13 + -8);
                *(uint *)(pcVar13 + -0xc) = 0;
                *(uint *)(pcVar18 + -4) = *(uint *)(pcVar13 + -4);
                *(uint *)(pcVar18 + -8) = uVar20;
                *(uint *)(pcVar18 + -0xc) = uVar16;
                *(uint *)(pcVar13 + -8) = 0;
                *(uint *)(pcVar13 + -4) = 0;
                pcVar18 = pcVar18 + -0x18;
                pcVar13 = pcVar28;
              } while (pcVar10 != pcVar28);
              pcVar18 = pcVar24 + ((((uint)(pcVar15 + (-0x18 - (int)pcVar10)) >> 3) * 0xaaaaaab &
                                   0x1fffffff) + 1) * -0x18;
              pcStack_ac = pcVar15;
              pcStack_a8 = pcVar24;
            }
            puVar25 = *(uint **)(param_4 + 0x2c);
            puVar23 = *(uint **)(param_4 + 0x30);
            iVar5 = *(int *)(param_4 + 0x34);
            *(code **)(param_4 + 0x2c) = pcVar18;
            *(code **)(param_4 + 0x30) = pcVar24 + 0x18;
            *(code **)(param_4 + 0x34) = pcStack_a4;
            if (puVar25 == puVar23) {
              if (puVar25 == (uint *)0x0) goto joined_r0x0c3be90a;
            }
            else {
              do {
                while( true ) {
                  puVar22 = puVar23 + -6;
                  if ((int)((uint)(byte)puVar23[-3] << 0x1f) < 0) {
                    FUN_0c9c1eac(puVar23[-1],puVar23[-3] & 0xfffffffe);
                  }
                  if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) break;
                  puVar23 = puVar22;
                  if (puVar25 == puVar22) goto LAB_0c3be8f0;
                }
                FUN_0c9c1eac(puVar23[-4],*puVar22 & 0xfffffffe);
                puVar23 = puVar22;
              } while (puVar25 != puVar22);
            }
LAB_0c3be8f0:
            FUN_0c9c1eac(puVar25,iVar5 - (int)puVar25);
joined_r0x0c3be90a:
            uVar16 = uStack_58 & 1;
            if ((uStack_4c & 1) != 0) {
              FUN_0c9c1eac(puStack_44,uStack_4c & 0xfffffffe);
            }
            if (uVar16 != 0) {
              FUN_0c9c1eac(pcStack_50,uStack_58 & 0xfffffffe);
            }
          }
          goto LAB_0c3be40a;
        }
      }
      goto LAB_0c3bedc8;
    }
    if (*(char *)(param_4 + 0x55) != '\0') {
      pcVar10 = (code *)0x0;
      do {
        if ((uStack_88 & 1) == 0) {
          if ((code *)(uStack_88 >> 1 & 0x7f) <= pcVar10) goto LAB_0c3be964;
          pcVar13 = (code *)((int)&uStack_88 + 1);
        }
        else {
          pcVar13 = pcStack_80;
          if (pcStack_84 <= pcVar10) goto LAB_0c3be964;
        }
        cVar2 = (code)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                (*(int **)(param_4 + 0xc),pcVar13[(int)pcVar10]);
        pcVar13 = pcStack_80;
        if (-1 < (int)(uStack_88 << 0x1f)) {
          pcVar13 = (code *)((int)&uStack_88 + 1);
        }
        pcVar13[(int)pcVar10] = cVar2;
        pcVar10 = pcVar10 + 1;
      } while( true );
    }
LAB_0c3be434:
    pcVar10 = pcStack_80;
    pcVar13 = pcStack_84;
    if (-1 < (int)(uStack_88 << 0x1f)) {
      pcVar10 = (code *)((int)&uStack_88 + 1);
      pcVar13 = (code *)(uStack_88 >> 1 & 0x7f);
    }
    FUN_0c3bdc7c(&uStack_64,param_4 + 8,pcVar10,pcVar13 + (int)pcVar10);
    FUN_0c3bdc7c(&uStack_70,param_4 + 8);
    uStack_38 = uStack_5c;
    uStack_3c = uStack_60;
    uStack_40 = uStack_64;
    uStack_2c = uStack_68;
    uStack_30 = uStack_6c;
    uStack_34 = uStack_70;
    pcVar15 = *(code **)(param_4 + 0x30);
    param_3 = (code *)&uStack_40;
    uStack_64 = 0;
    uStack_70 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    if (pcVar15 < *(code **)(param_4 + 0x34)) {
      if (pcVar15 == (code *)0x0) {
        *(undefined4 *)(param_4 + 0x30) = 0x18;
        goto joined_r0x0c3bead6;
      }
      *(uint *)pcVar15 = uStack_40;
      *(uint *)(pcVar15 + 4) = uStack_3c;
      *(uint *)(pcVar15 + 8) = uStack_38;
      *(uint *)(pcVar15 + 0xc) = uStack_34;
      *(uint *)(pcVar15 + 0x10) = uStack_30;
      *(uint *)(pcVar15 + 0x14) = uStack_2c;
      *(code **)(param_4 + 0x30) = pcVar15 + 0x18;
    }
    else {
      pcVar10 = *(code **)(param_4 + 0x2c);
      param_1 = pcVar15 + -(int)pcVar10;
      pcVar13 = (code *)(((int)param_1 >> 3) * -0x55555555 + 1);
      pcVar24 = (code *)&uStack_34;
      if ((code *)0xaaaaaaa < pcVar13) goto LAB_0c3bedc8;
      uVar16 = (int)*(code **)(param_4 + 0x34) - (int)pcVar10;
      iVar5 = (int)uVar16 >> 3;
      if (uVar16 < 0x7fffffe1) {
        if ((code *)(iVar5 * 0x55555556) < pcVar13) {
          pcVar18 = param_1 + 0x18;
          goto LAB_0c3be9e6;
        }
        if (iVar5 * 0x55555556 != 0) {
          pcVar18 = (code *)(iVar5 * 0x10);
          goto LAB_0c3be9e6;
        }
        iVar5 = 0;
        pcVar18 = (code *)0x0;
      }
      else {
        pcVar18 = (code *)0xfffffff0;
LAB_0c3be9e6:
        iVar5 = FUN_0c9c1e5c(pcVar18);
        pcVar10 = *(code **)(param_4 + 0x2c);
        pcVar15 = *(code **)(param_4 + 0x30);
        pcVar18 = pcVar18 + iVar5;
      }
      uVar17 = uStack_38;
      uVar20 = uStack_3c;
      uVar16 = uStack_40;
      param_1 = param_1 + iVar5;
      if (param_1 != (code *)0x0) {
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        *(uint *)param_1 = uVar16;
        *(uint *)(param_1 + 4) = uVar20;
        *(uint *)(param_1 + 8) = uVar17;
        *(uint *)(param_1 + 0xc) = uStack_34;
        *(uint *)(param_1 + 0x10) = uStack_30;
        *(uint *)(param_1 + 0x14) = uStack_2c;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
      }
      pcVar13 = param_1;
      pcVar28 = pcVar15;
      if (pcVar15 != pcVar10) {
        do {
          pcVar24 = pcVar28 + -0x18;
          uVar16 = *(uint *)(pcVar28 + -0x14);
          uVar20 = *(uint *)(pcVar28 + -0x10);
          *(uint *)(pcVar13 + -0x18) = *(uint *)pcVar24;
          *(uint *)(pcVar13 + -0x14) = uVar16;
          *(uint *)(pcVar13 + -0x10) = uVar20;
          *(uint *)(pcVar28 + -0x18) = 0;
          *(uint *)(pcVar28 + -0x14) = 0;
          *(uint *)(pcVar28 + -0x10) = 0;
          uVar16 = *(uint *)(pcVar28 + -0xc);
          uVar20 = *(uint *)(pcVar28 + -8);
          *(uint *)(pcVar28 + -0xc) = 0;
          *(uint *)(pcVar13 + -4) = *(uint *)(pcVar28 + -4);
          *(uint *)(pcVar13 + -8) = uVar20;
          *(uint *)(pcVar13 + -0xc) = uVar16;
          *(uint *)(pcVar28 + -8) = 0;
          *(uint *)(pcVar28 + -4) = 0;
          pcVar13 = pcVar13 + -0x18;
          pcVar28 = pcVar24;
        } while (pcVar10 != pcVar24);
        pcVar13 = param_1 + ((((uint)(pcVar15 + (-0x18 - (int)pcVar10)) >> 3) * 0xaaaaaab &
                             0x1fffffff) + 1) * -0x18;
        pcStack_ac = param_1;
        pcStack_a8 = param_1 + 0x18;
        pcStack_a4 = pcVar15;
      }
      puVar25 = *(uint **)(param_4 + 0x2c);
      puVar23 = *(uint **)(param_4 + 0x30);
      iVar5 = *(int *)(param_4 + 0x34);
      *(code **)(param_4 + 0x2c) = pcVar13;
      *(code **)(param_4 + 0x30) = param_1 + 0x18;
      *(code **)(param_4 + 0x34) = pcVar18;
      if (puVar25 == puVar23) {
        if (puVar25 == (uint *)0x0) goto joined_r0x0c3bead6;
      }
      else {
        do {
          while( true ) {
            puVar22 = puVar23 + -6;
            if ((int)((uint)(byte)puVar23[-3] << 0x1f) < 0) {
              FUN_0c9c1eac(puVar23[-1],puVar23[-3] & 0xfffffffe);
            }
            if ((int)((uint)(byte)*puVar22 << 0x1f) < 0) break;
            puVar23 = puVar22;
            if (puVar25 == puVar22) goto LAB_0c3beabc;
          }
          FUN_0c9c1eac(puVar23[-4],*puVar22 & 0xfffffffe);
          puVar23 = puVar22;
        } while (puVar25 != puVar22);
      }
LAB_0c3beabc:
      FUN_0c9c1eac(puVar25,iVar5 - (int)puVar25);
joined_r0x0c3bead6:
      uVar16 = uStack_40 & 1;
      if ((uStack_34 & 1) != 0) {
        FUN_0c9c1eac(uStack_2c,uStack_34 & 0xfffffffe);
      }
      if (uVar16 != 0) {
        FUN_0c9c1eac(uStack_38,uStack_40 & 0xfffffffe);
      }
    }
    if ((int)(uStack_70 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
    }
    if ((int)(uStack_64 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_5c,uStack_64 & 0xfffffffe);
    }
LAB_0c3be40a:
    if ((int)(uStack_7c << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_74,uStack_7c & 0xfffffffe);
    }
    if ((int)(uStack_88 << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_80,uStack_88 & 0xfffffffe);
    }
    if ((int)(uStack_94 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_8c,uStack_94 & 0xfffffffe);
    }
LAB_0c3be0ea:
    uVar16 = uStack_a0 & 1;
  }
LAB_0c3bddd8:
  if (uVar16 == 0) {
    return pcVar21;
  }
LAB_0c3bddde:
  FUN_0c9c1eac(pcStack_98,uStack_a0 & 0xfffffffe);
  return pcVar21;
LAB_0c3be964:
  pcVar10 = (code *)0x0;
  do {
    if ((int)(uStack_7c << 0x1f) < 0) {
      puVar19 = puStack_74;
      if (pcStack_78 <= pcVar10) goto LAB_0c3be434;
    }
    else {
      if ((code *)(uStack_7c >> 1 & 0x7f) <= pcVar10) goto LAB_0c3be434;
      puVar19 = (undefined1 *)((int)&uStack_7c + 1);
    }
    uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                      (*(int **)(param_4 + 0xc),puVar19[(int)pcVar10]);
    puVar19 = puStack_74;
    if (-1 < (int)(uStack_7c << 0x1f)) {
      puVar19 = (undefined1 *)((int)&uStack_7c + 1);
    }
    puVar19[(int)pcVar10] = uVar3;
    pcVar10 = pcVar10 + 1;
  } while( true );
code_r0x0c3bef9e:
  if (puVar19 != (undefined1 *)0x0) {
    *puVar19 = uVar3;
  }
  *(undefined1 **)(param_3 + 0x18) = puVar19 + 1;
  goto LAB_0c3beee6;
}


