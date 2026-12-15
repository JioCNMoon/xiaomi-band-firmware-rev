// FUN_0c3bdc7c @ 0xc3bdc7c  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c3bdc7c(code *param_1,int param_2,code *param_3,code *param_4)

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
  uint *puVar24;
  undefined1 *puVar25;
  code *pcVar26;
  code *pcVar27;
  undefined1 *puVar28;
  code *pcVar29;
  undefined1 *puVar30;
  undefined4 uVar31;
  bool bVar32;
  undefined8 uVar33;
  undefined1 auStack_e0 [4];
  code *pcStack_dc;
  code *pcStack_d8;
  code *pcStack_d4;
  undefined4 uStack_d0;
  code *pcStack_cc;
  code *pcStack_c8;
  uint uStack_c4;
  code *pcStack_c0;
  undefined1 *puStack_bc;
  undefined4 uStack_b8;
  code *pcStack_b4;
  code *pcStack_b0;
  undefined4 uStack_ac;
  code *pcStack_a8;
  undefined1 *puStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  code *pcStack_84;
  code *pcStack_80;
  uint uStack_7c;
  code *pcStack_78;
  undefined1 *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_54;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  
  uVar17 = (int)param_4 - (int)param_3;
  if (uVar17 < 0xfffffff0) {
    if (uVar17 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar17 * '\x02');
      puVar19 = (undefined1 *)((int)&uStack_2c + 1);
    }
    else {
      uVar20 = uVar17 + 0x10 & 0xfffffff0;
      puVar19 = (undefined1 *)FUN_0c9c1e5c(uVar20);
      uStack_2c = uVar20 | 1;
      uStack_28 = uVar17;
      puStack_24 = puVar19;
    }
    if (param_4 != param_3) {
      func_0x0c595e30(puVar19,param_3,uVar17);
      puVar19 = puVar19 + uVar17;
    }
    *puVar19 = 0;
    puVar19 = puStack_24;
    uVar17 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      puVar19 = (undefined1 *)((int)&uStack_2c + 1);
      uVar17 = uStack_2c >> 1 & 0x7f;
    }
    (**(code **)(**(int **)(param_2 + 8) + 0x10))
              (param_1,*(int **)(param_2 + 8),puVar19,puVar19 + uVar17);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_24,uStack_2c & 0xfffffffe);
      return param_1;
    }
    return param_1;
  }
  uVar33 = FUN_0ca47fd4();
  pcVar13 = (code *)((ulonglong)uVar33 >> 0x20);
  pcVar10 = (code *)uVar33;
  uStack_54 = uVar17;
  if (pcVar13 == param_3) {
    return pcVar13;
  }
  if (*pcVar13 == (code)0x5d) {
    return pcVar13;
  }
  pcVar18 = (code *)0x0;
  pcVar26 = (code *)&uStack_d0;
  uStack_d0 = 0;
  pcStack_cc = (code *)0x0;
  pcStack_c8 = (code *)0x0;
  if ((param_3 == pcVar13 + 1) || (*pcVar13 != (code)0x5b)) {
LAB_0c3bdd4c:
    pcVar29 = (code *)(*(ushort *)(pcVar10 + 0xc) & 0x1f0);
LAB_0c3bdd54:
    pcVar27 = (code *)(uStack_d0 >> 1 & 0x7f);
  }
  else {
    cVar2 = pcVar13[1];
    if (cVar2 == (code)0x3d) {
      pcVar10 = (code *)FUN_0c3bce60(pcVar10,pcVar13 + 2);
LAB_0c3be23e:
      if (-1 < (int)(uStack_d0 << 0x1f)) {
        return pcVar10;
      }
      FUN_0c9c1eac(pcStack_c8,uStack_d0 & 0xfffffffe);
      return pcVar10;
    }
    if (cVar2 == (code)0x3a) {
      pcVar10 = (code *)FUN_0c3bd6ac(pcVar10,pcVar13 + 2);
      goto LAB_0c3be23e;
    }
    if (cVar2 != (code)0x2e) goto LAB_0c3bdd4c;
    pcVar13 = (code *)FUN_0c3bd794(pcVar10,pcVar13 + 2);
    pcVar29 = (code *)(*(ushort *)(pcVar10 + 0xc) & 0x1f0);
    pcVar27 = pcStack_cc;
    if (-1 < (int)(uStack_d0 << 0x1f)) goto LAB_0c3bdd54;
  }
  pcVar21 = pcVar13;
  if (pcVar27 == (code *)0x0) {
    pcVar21 = pcVar13 + 1;
    if (pcVar29 == (code *)0x0) {
      if (*pcVar13 != (code)0x5c) goto LAB_0c3bdd6e;
      pcVar21 = (code *)FUN_0c3bd814(pcVar10,pcVar21,param_3,pcVar26,param_4);
    }
    else if ((pcVar29 == (code *)0x40) && (*pcVar13 == (code)0x5c)) {
      pcVar21 = (code *)FUN_0c3bcc28(pcVar10,pcVar21,param_3,pcVar26);
    }
    else {
LAB_0c3bdd6e:
      FUN_0c9c21c0(pcVar26);
    }
  }
  pcVar13 = pcStack_c8;
  pcVar27 = pcVar21;
  if ((pcVar21 == param_3) || (*pcVar21 == (code)0x5d)) {
    pcVar15 = (code *)(uStack_d0 & 1);
    if ((uStack_d0 & 1) == 0) {
      if ((byte)uStack_d0._0_1_ >> 1 == 0) {
        return pcVar21;
      }
      pcVar13 = (code *)((int)&uStack_d0 + 1);
      if ((byte)uStack_d0._0_1_ >> 1 != 1) goto LAB_0c3bde1c;
LAB_0c3bdedc:
      cVar2 = *pcVar13;
      pcVar18 = (code *)(uint)(byte)cVar2;
      if (param_4[0x55] != (code)0x0) {
        pcVar15 = *(code **)(**(int **)(param_4 + 0xc) + 0x14);
        pcVar18 = (code *)(*pcVar15)(*(int **)(param_4 + 0xc),pcVar18);
        pcVar4 = *(code **)(param_4 + 0x18);
        pcVar9 = *(code **)(param_4 + 0x1c);
        if (pcVar9 <= pcVar4) {
          pcVar11 = *(code **)(param_4 + 0x14);
          param_3 = pcVar4 + -(int)pcVar11;
          pcVar26 = param_3 + 1;
          if ((int)pcVar26 < 0) goto LAB_0c3bedc8;
          uVar17 = (int)pcVar9 - (int)pcVar11;
          if (uVar17 < 0x3fffffff) {
            pcVar10 = (code *)(uVar17 * 2);
            if (((code *)(uVar17 * 2) < pcVar26) || (pcVar26 = pcVar10, pcVar10 != (code *)0x0))
            goto LAB_0c3bec22;
          }
          else {
            pcVar26 = (code *)0x7fffffff;
LAB_0c3bec22:
            pcVar10 = (code *)FUN_0c9c1e5c(pcVar26);
            pcVar11 = *(code **)(param_4 + 0x14);
            pcVar4 = *(code **)(param_4 + 0x18);
            pcVar9 = *(code **)(param_4 + 0x1c);
            pcVar26 = pcVar26 + (int)pcVar10;
          }
          pcVar13 = pcVar10 + (int)param_3;
          if (pcVar13 != (code *)0x0) {
            pcVar10[(int)param_3] = SUB41(pcVar18,0);
          }
          pcVar27 = pcVar13 + 1;
          pcVar18 = pcVar13;
          pcVar10 = pcVar4;
          if (pcVar4 != pcVar11) {
            do {
              pcVar10 = pcVar10 + -1;
              pcVar18[-1] = *pcVar10;
              pcVar18 = pcVar18 + -1;
            } while (pcVar11 != pcVar10);
            goto LAB_0c3be5be;
          }
          goto LAB_0c3be5c4;
        }
LAB_0c3be6a0:
        if (pcVar4 != (code *)0x0) {
          *pcVar4 = SUB41(pcVar18,0);
        }
        *(code **)(param_4 + 0x18) = pcVar4 + 1;
        uVar17 = uStack_d0 & 1;
        goto LAB_0c3bddd8;
      }
      pcVar13 = *(code **)(param_4 + 0x18);
      pcVar9 = *(code **)(param_4 + 0x1c);
      if (param_4[0x56] == (code)0x0) {
        if (pcVar13 != pcVar9) {
LAB_0c3be32a:
          pcVar10 = pcVar13 + 1;
          if (pcVar13 != (code *)0x0) {
            *pcVar13 = cVar2;
          }
LAB_0c3bddd4:
          uVar17 = uStack_d0 & 1;
          *(code **)(param_4 + 0x18) = pcVar10;
          goto LAB_0c3bddd8;
        }
        pcVar4 = *(code **)(param_4 + 0x14);
        param_3 = pcVar13 + -(int)pcVar4;
        pcVar26 = param_3 + 1;
        if ((int)pcVar26 < 0) goto LAB_0c3bedc8;
        if (param_3 < (code *)0x3fffffff) {
          pcVar10 = (code *)((int)param_3 * 2);
          if (((code *)((int)param_3 * 2) < pcVar26) || (pcVar26 = pcVar10, pcVar10 != (code *)0x0))
          goto LAB_0c3bed46;
        }
        else {
          pcVar26 = (code *)0x7fffffff;
LAB_0c3bed46:
          pcVar10 = (code *)FUN_0c9c1e5c(pcVar26);
          pcVar4 = *(code **)(param_4 + 0x14);
          pcVar13 = *(code **)(param_4 + 0x18);
          pcVar9 = *(code **)(param_4 + 0x1c);
          pcVar26 = pcVar26 + (int)pcVar10;
        }
        pcVar18 = pcVar10 + (int)param_3;
        if (pcVar18 != (code *)0x0) {
          pcVar10[(int)param_3] = cVar2;
        }
        pcVar29 = pcVar18 + 1;
        pcVar10 = pcVar13;
        pcVar27 = pcVar18;
        if (pcVar13 != pcVar4) {
          do {
            pcVar10 = pcVar10 + -1;
            pcVar27[-1] = *pcVar10;
            pcVar27 = pcVar27 + -1;
          } while (pcVar4 != pcVar10);
          pcVar18 = pcVar18 + ((int)pcVar4 - (int)pcVar13);
        }
        *(code **)(param_4 + 0x14) = pcVar18;
        *(code **)(param_4 + 0x18) = pcVar29;
        *(code **)(param_4 + 0x1c) = pcVar26;
      }
      else {
        if (pcVar13 < pcVar9) goto LAB_0c3be32a;
        pcVar4 = *(code **)(param_4 + 0x14);
        param_3 = pcVar13 + -(int)pcVar4;
        pcVar26 = param_3 + 1;
        if ((int)pcVar26 < 0) goto LAB_0c3bedc8;
        uVar17 = (int)pcVar9 - (int)pcVar4;
        if (uVar17 < 0x3fffffff) {
          if (((code *)(uVar17 * 2) < pcVar26) ||
             (pcVar26 = (code *)(uVar17 * 2), (code *)(uVar17 * 2) != (code *)0x0))
          goto LAB_0c3bebf4;
          iVar5 = 0;
          pcVar26 = (code *)0x0;
        }
        else {
          pcVar26 = (code *)0x7fffffff;
LAB_0c3bebf4:
          iVar5 = FUN_0c9c1e5c(pcVar26);
          pcVar4 = *(code **)(param_4 + 0x14);
          pcVar13 = *(code **)(param_4 + 0x18);
          pcVar9 = *(code **)(param_4 + 0x1c);
          pcVar26 = pcVar26 + iVar5;
        }
        pcVar10 = param_3 + iVar5;
        if (pcVar10 != (code *)0x0) {
          param_3[iVar5] = cVar2;
        }
        pcVar29 = pcVar10 + 1;
        pcVar18 = pcVar13;
        pcVar27 = pcVar10;
        if (pcVar13 != pcVar4) {
          do {
            pcVar18 = pcVar18 + -1;
            pcVar27[-1] = *pcVar18;
            pcVar27 = pcVar27 + -1;
          } while (pcVar4 != pcVar18);
LAB_0c3bdf50:
          pcVar10 = pcVar10 + ((int)pcVar4 - (int)pcVar13);
        }
LAB_0c3bdf54:
        *(code **)(param_4 + 0x14) = pcVar10;
        *(code **)(param_4 + 0x18) = pcVar29;
        *(code **)(param_4 + 0x1c) = pcVar26;
      }
joined_r0x0c3be54e:
      if (pcVar4 != (code *)0x0) {
        FUN_0c9c1eac(pcVar4,(int)pcVar9 - (int)pcVar4);
        uVar17 = uStack_d0 & 1;
        goto LAB_0c3bddd8;
      }
    }
    else {
      if (pcStack_cc == (code *)0x0) goto LAB_0c3bddde;
      if (pcStack_cc == (code *)0x1) goto LAB_0c3bdedc;
LAB_0c3bde1c:
      uVar1 = *(ushort *)pcVar13;
      pcVar10 = (code *)(uint)uVar1;
      if (param_4[0x55] != (code)0x0) {
        param_3 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                    (*(int **)(param_4 + 0xc),(char)uVar1);
        pcVar26 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                    (*(int **)(param_4 + 0xc),uVar1 >> 8);
        pcVar10 = *(code **)(param_4 + 0x3c);
        pcVar9 = *(code **)(param_4 + 0x40);
        if (pcVar10 < pcVar9) {
          pcVar13 = pcVar10 + 2;
          if (pcVar10 != (code *)0x0) {
            *pcVar10 = SUB41(param_3,0);
            pcVar10[1] = SUB41(pcVar26,0);
          }
LAB_0c3be22a:
          *(code **)(param_4 + 0x3c) = pcVar13;
          uVar17 = uStack_d0 & 1;
          goto LAB_0c3bddd8;
        }
        pcVar4 = *(code **)(param_4 + 0x38);
        pcVar29 = pcVar10 + -(int)pcVar4;
        pcVar15 = (code *)(((int)pcVar29 >> 1) + 1);
        if ((int)pcVar15 < 0) goto LAB_0c3bedc8;
        pcVar13 = pcVar9 + -(int)pcVar4;
        if (pcVar13 < (code *)0x7ffffffd) {
          if (pcVar13 < pcVar15) {
            pcVar13 = pcVar29 + 2;
            goto LAB_0c3be60e;
          }
          if (pcVar13 != (code *)0x0) {
            pcVar13 = (code *)((int)pcVar13 * 2);
            goto LAB_0c3be60e;
          }
          pcVar13 = (code *)0x0;
          iVar5 = 0;
        }
        else {
          pcVar13 = (code *)0xfffffffe;
LAB_0c3be60e:
          iVar5 = FUN_0c9c1e5c(pcVar13);
          pcVar4 = *(code **)(param_4 + 0x38);
          pcVar10 = *(code **)(param_4 + 0x3c);
          pcVar9 = *(code **)(param_4 + 0x40);
          pcVar13 = pcVar13 + iVar5;
        }
        pcVar18 = pcVar29 + iVar5;
        if (pcVar18 != (code *)0x0) {
          pcVar29[iVar5] = SUB41(param_3,0);
          pcVar18[1] = SUB41(pcVar26,0);
        }
        pcVar26 = pcVar18 + 2;
        if (pcVar10 != pcVar4) {
          pcVar27 = pcVar10;
          pcVar29 = pcVar18;
          do {
            pcVar29 = pcVar29 + -2;
            *(ushort *)pcVar29 = *(ushort *)(pcVar27 + -2);
            pcVar27 = pcVar27 + -2;
          } while (pcVar4 + ((int)pcVar18 - (int)pcVar10) != pcVar29);
          pcVar18 = pcVar18 + ~((uint)(pcVar10 + (-2 - (int)pcVar4)) & 0xfffffffe ^ 1);
        }
        *(code **)(param_4 + 0x38) = pcVar18;
        *(code **)(param_4 + 0x3c) = pcVar26;
        *(code **)(param_4 + 0x40) = pcVar13;
        goto joined_r0x0c3be66c;
      }
      pcVar18 = *(code **)(param_4 + 0x3c);
      pcVar9 = *(code **)(param_4 + 0x40);
      if (param_4[0x56] != (code)0x0) {
        if (pcVar18 < pcVar9) goto LAB_0c3be1de;
        pcVar4 = *(code **)(param_4 + 0x38);
        pcVar29 = pcVar18 + -(int)pcVar4;
        pcVar15 = (code *)((int)pcVar29 >> 1);
        pcVar13 = pcVar15 + 1;
        if ((int)pcVar13 < 0) goto LAB_0c3bedc8;
        pcVar10 = pcVar9 + -(int)pcVar4;
        if (pcVar10 < (code *)0x7ffffffd) {
          if (pcVar10 < pcVar13) {
            pcVar10 = pcVar29 + 2;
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
        pcVar13 = pcVar29 + iVar5;
        if (pcVar13 != (code *)0x0) {
          *(ushort *)(pcVar29 + iVar5) = uVar1;
        }
        pcVar26 = pcVar13 + 2;
        if (pcVar18 != pcVar4) {
          pcVar27 = pcVar18;
          pcVar29 = pcVar13;
          do {
            pcVar29 = pcVar29 + -2;
            *(ushort *)pcVar29 = *(ushort *)(pcVar27 + -2);
            pcVar27 = pcVar27 + -2;
          } while (pcVar4 + ((int)pcVar13 - (int)pcVar18) != pcVar29);
          pcVar13 = pcVar13 + ~((uint)(pcVar18 + (-2 - (int)pcVar4)) & 0xfffffffe ^ 1);
        }
        *(code **)(param_4 + 0x38) = pcVar13;
        *(code **)(param_4 + 0x3c) = pcVar26;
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
        uVar31 = 0xc3bedcd;
        uVar33 = FUN_0ca47fd4();
        pcVar21 = (code *)((ulonglong)uVar33 >> 0x20);
        iVar5 = (int)uVar33;
        if ((pcVar21 == pcVar13) || (*pcVar21 != (code)0x5b)) {
          return pcVar21;
        }
        pcVar9 = pcVar21 + 1;
        if (pcVar13 == pcVar9) goto LAB_0c3bef86;
        if (pcVar21[1] == (code)0x5e) {
          pcVar9 = pcVar21 + 2;
          param_3 = (code *)FUN_0c3bc50c(iVar5,1,0x5e,pcVar21,pcVar15,param_4,pcVar18,pcVar27,
                                         auStack_e0,param_3,pcVar10,pcVar26,pcVar29,uVar31);
          if (pcVar13 == pcVar9) goto LAB_0c3bef86;
        }
        else {
          param_3 = (code *)FUN_0c3bc50c(iVar5,0,pcVar21[1],pcVar21,pcVar15,param_4,pcVar18,pcVar27,
                                         auStack_e0,param_3,pcVar10,pcVar26,pcVar29,uVar31);
        }
        pcVar10 = pcVar9;
        if (((*(ushort *)(iVar5 + 0xc) & 0x1f0) != 0) && (*pcVar9 == (code)0x5d)) {
          if (param_3[0x55] == (code)0x0) {
            puVar28 = *(undefined1 **)(param_3 + 0x18);
            puVar19 = *(undefined1 **)(param_3 + 0x1c);
            if (param_3[0x56] == (code)0x0) {
              if (puVar28 != puVar19) goto LAB_0c3befaa;
              iVar6 = *(int *)(param_3 + 0x14);
              uVar20 = (int)puVar28 - iVar6;
              uVar17 = uVar20 + 1;
              if ((int)uVar17 < 0) goto LAB_0c3bef86;
              if (uVar20 < 0x3fffffff) {
                if ((uVar20 * 2 < uVar17) || (uVar17 = uVar20 * 2, uVar20 * 2 != 0))
                goto LAB_0c3bf1a6;
                iVar8 = 0;
                puVar7 = (undefined1 *)0x0;
              }
              else {
                uVar17 = 0x7fffffff;
LAB_0c3bf1a6:
                iVar8 = FUN_0c9c1e5c(uVar17);
                puVar7 = (undefined1 *)(iVar8 + uVar17);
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
              puVar25 = *(undefined1 **)(param_3 + 0x18);
              puVar30 = puVar19 + 1;
              puVar12 = puVar19;
              puVar28 = puVar25;
              if (puVar25 != puVar14) {
                do {
                  puVar28 = puVar28 + -1;
                  puVar12[-1] = *puVar28;
                  puVar12 = puVar12 + -1;
                } while (puVar14 != puVar28);
                goto LAB_0c3bef66;
              }
            }
            else {
              if (puVar28 < puVar19) {
LAB_0c3befaa:
                if (puVar28 != (undefined1 *)0x0) {
                  *puVar28 = 0x5d;
                }
                *(undefined1 **)(param_3 + 0x18) = puVar28 + 1;
                goto LAB_0c3bef7e;
              }
              iVar6 = *(int *)(param_3 + 0x14);
              puVar7 = puVar28 + (1 - iVar6);
              if ((int)puVar7 < 0) goto LAB_0c3bef86;
              puVar14 = (undefined1 *)0x3fffffff;
              uVar17 = (int)puVar19 - iVar6;
              if (uVar17 < 0x3fffffff) {
                puVar14 = (undefined1 *)(uVar17 * 2);
                if (((undefined1 *)(uVar17 * 2) < puVar7) ||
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
              puVar19 = puVar28 + (iVar8 - iVar6);
              if (puVar19 != (undefined1 *)0x0) {
                uVar3 = 0x5d;
              }
              if (puVar19 != (undefined1 *)0x0) {
                puVar28[iVar8 - iVar6] = uVar3;
              }
              puVar14 = *(undefined1 **)(param_3 + 0x14);
              puVar25 = *(undefined1 **)(param_3 + 0x18);
              puVar30 = puVar19 + 1;
              puVar12 = puVar19;
              puVar28 = puVar25;
              if (puVar25 != puVar14) {
                do {
                  puVar28 = puVar28 + -1;
                  puVar12[-1] = *puVar28;
                  puVar12 = puVar12 + -1;
                } while (puVar28 != puVar14);
LAB_0c3bef66:
                puVar19 = puVar19 + ((int)puVar14 - (int)puVar25);
              }
            }
            iVar6 = *(int *)(param_3 + 0x1c);
            *(undefined1 **)(param_3 + 0x14) = puVar19;
            *(undefined1 **)(param_3 + 0x18) = puVar30;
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
              puVar28 = puVar19 + (1 - iVar6);
              if ((int)puVar28 < 0) goto LAB_0c3bef86;
              uVar17 = (int)*(undefined1 **)(param_3 + 0x1c) - iVar6;
              if (uVar17 < 0x3fffffff) {
                puVar14 = (undefined1 *)(uVar17 * 2);
                if (((undefined1 *)(uVar17 * 2) < puVar28) ||
                   (puVar28 = puVar14, puVar14 != (undefined1 *)0x0)) goto LAB_0c3bf198;
              }
              else {
                puVar28 = (undefined1 *)0x7fffffff;
LAB_0c3bf198:
                puVar14 = (undefined1 *)FUN_0c9c1e5c(puVar28);
                puVar28 = puVar28 + (int)puVar14;
              }
              puVar7 = puVar19 + ((int)puVar14 - iVar6);
              if (puVar7 != (undefined1 *)0x0) {
                puVar19[(int)puVar14 - iVar6] = uVar3;
              }
              puVar14 = *(undefined1 **)(param_3 + 0x14);
              puVar25 = *(undefined1 **)(param_3 + 0x18);
              puVar30 = puVar7 + 1;
              puVar12 = puVar7;
              puVar19 = puVar25;
              if (puVar25 != puVar14) {
                do {
                  puVar19 = puVar19 + -1;
                  puVar12[-1] = *puVar19;
                  puVar12 = puVar12 + -1;
                } while (puVar14 != puVar19);
                puVar7 = puVar7 + ((int)puVar14 - (int)puVar25);
              }
              iVar6 = *(int *)(param_3 + 0x1c);
              *(undefined1 **)(param_3 + 0x14) = puVar7;
              *(undefined1 **)(param_3 + 0x18) = puVar30;
              *(undefined1 **)(param_3 + 0x1c) = puVar28;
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
          bVar32 = pcVar10 != pcVar9;
          pcVar10 = pcVar9;
        } while (bVar32);
        if (pcVar13 == pcVar9) goto LAB_0c3bef86;
        cVar2 = *pcVar9;
        if (cVar2 != (code)0x2d) goto LAB_0c3bee2e;
        if (param_3[0x55] != (code)0x0) goto LAB_0c3bef8a;
        puVar28 = *(undefined1 **)(param_3 + 0x18);
        puVar19 = *(undefined1 **)(param_3 + 0x1c);
        if (param_3[0x56] == (code)0x0) {
          if (puVar28 != puVar19) goto LAB_0c3beedc;
          uVar20 = (int)puVar28 - *(int *)(param_3 + 0x14);
          uVar17 = uVar20 + 1;
          if ((int)uVar17 < 0) goto LAB_0c3bef86;
          uVar16 = 0x3fffffff;
          if (uVar20 < 0x3fffffff) {
            uVar16 = uVar20 * 2;
            if ((uVar20 * 2 < uVar17) || (uVar17 = uVar16, uVar16 != 0)) goto LAB_0c3bf17a;
            puVar14 = (undefined1 *)0x0;
            iVar5 = 0;
          }
          else {
            uVar17 = 0x7fffffff;
LAB_0c3bf17a:
            iVar5 = FUN_0c9c1e5c(uVar17);
            puVar14 = (undefined1 *)(uVar17 + iVar5);
          }
          uVar3 = (undefined1)uVar16;
          puVar19 = (undefined1 *)(iVar5 + uVar20);
          if (puVar19 != (undefined1 *)0x0) {
            uVar3 = 0x2d;
          }
          if (puVar19 != (undefined1 *)0x0) {
            *(undefined1 *)(iVar5 + uVar20) = uVar3;
          }
          puVar7 = *(undefined1 **)(param_3 + 0x14);
          puVar25 = *(undefined1 **)(param_3 + 0x18);
          puVar30 = puVar19 + 1;
          puVar12 = puVar19;
          puVar28 = puVar25;
          if (puVar25 == puVar7) goto LAB_0c3beec0;
          do {
            puVar28 = puVar28 + -1;
            puVar12[-1] = *puVar28;
            puVar12 = puVar12 + -1;
          } while (puVar7 != puVar28);
        }
        else {
          if (puVar28 < puVar19) {
LAB_0c3beedc:
            if (puVar28 != (undefined1 *)0x0) {
              *puVar28 = 0x2d;
            }
            *(undefined1 **)(param_3 + 0x18) = puVar28 + 1;
            goto LAB_0c3beee6;
          }
          iVar5 = *(int *)(param_3 + 0x14);
          puVar14 = puVar28 + (1 - iVar5);
          if ((int)puVar14 < 0) goto LAB_0c3bef86;
          puVar7 = (undefined1 *)0x3fffffff;
          uVar17 = (int)puVar19 - iVar5;
          if (uVar17 < 0x3fffffff) {
            puVar7 = (undefined1 *)(uVar17 * 2);
            if (((undefined1 *)(uVar17 * 2) < puVar14) ||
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
          puVar19 = puVar28 + (iVar6 - iVar5);
          if (puVar19 != (undefined1 *)0x0) {
            uVar3 = 0x2d;
          }
          if (puVar19 != (undefined1 *)0x0) {
            puVar28[iVar6 - iVar5] = uVar3;
          }
          puVar7 = *(undefined1 **)(param_3 + 0x14);
          puVar25 = *(undefined1 **)(param_3 + 0x18);
          puVar30 = puVar19 + 1;
          puVar12 = puVar19;
          puVar28 = puVar25;
          if (puVar25 == puVar7) goto LAB_0c3beec0;
          do {
            puVar28 = puVar28 + -1;
            puVar12[-1] = *puVar28;
            puVar12 = puVar12 + -1;
          } while (puVar7 != puVar28);
        }
        puVar19 = puVar19 + ((int)puVar7 - (int)puVar25);
LAB_0c3beec0:
        *(undefined1 **)(param_3 + 0x14) = puVar19;
        *(undefined1 **)(param_3 + 0x18) = puVar30;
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
            puVar28 = puVar19 + (1 - iVar5);
          } while ((int)puVar28 < 0);
          uVar17 = (int)*(undefined1 **)(param_3 + 0x1c) - iVar5;
          if (uVar17 < 0x3fffffff) {
            puVar14 = (undefined1 *)(uVar17 * 2);
            if (((undefined1 *)(uVar17 * 2) < puVar28) ||
               (puVar28 = puVar14, puVar14 != (undefined1 *)0x0)) goto LAB_0c3bf16c;
          }
          else {
            puVar28 = (undefined1 *)0x7fffffff;
LAB_0c3bf16c:
            puVar14 = (undefined1 *)FUN_0c9c1e5c(puVar28);
            puVar28 = puVar28 + (int)puVar14;
          }
          puVar12 = puVar19 + ((int)puVar14 - iVar5);
          if (puVar12 != (undefined1 *)0x0) {
            puVar19[(int)puVar14 - iVar5] = uVar3;
          }
          puVar7 = *(undefined1 **)(param_3 + 0x14);
          puVar30 = *(undefined1 **)(param_3 + 0x18);
          puVar25 = puVar12 + 1;
          puVar14 = puVar12;
          puVar19 = puVar30;
          if (puVar30 != puVar7) {
            do {
              puVar19 = puVar19 + -1;
              puVar14[-1] = *puVar19;
              puVar14 = puVar14 + -1;
            } while (puVar7 != puVar19);
            puVar12 = puVar12 + ((int)puVar7 - (int)puVar30);
          }
          *(undefined1 **)(param_3 + 0x14) = puVar12;
          *(undefined1 **)(param_3 + 0x18) = puVar25;
          iVar5 = *(int *)(param_3 + 0x1c);
          *(undefined1 **)(param_3 + 0x1c) = puVar28;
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
      pcVar29 = pcVar13 + 2;
      pcVar26 = pcVar13;
      pcVar27 = pcVar18;
      if (pcVar18 != pcVar4) {
        do {
          pcVar15 = pcVar27;
          *(ushort *)(pcVar26 + -2) = *(ushort *)(pcVar15 + -2);
          pcVar26 = pcVar26 + -2;
          pcVar27 = pcVar15 + -2;
        } while (pcVar4 != pcVar15 + -2);
        pcVar13 = pcVar13 + ~((int)pcVar18 - (int)pcVar15 & 0xfffffffeU ^ 1);
      }
      *(code **)(param_4 + 0x38) = pcVar13;
      *(code **)(param_4 + 0x3c) = pcVar29;
      *(code **)(param_4 + 0x40) = pcVar10;
      if (pcVar4 != (code *)0x0) {
        FUN_0c9c1eac(pcVar4,(int)pcVar9 - (int)pcVar4);
        goto LAB_0c3be0ea;
      }
    }
LAB_0c3be056:
    uVar17 = uStack_d0 & 1;
  }
  else if (((param_3 == pcVar21 + 1) || (*pcVar21 != (code)0x2d)) || (pcVar21[1] == (code)0x5d)) {
    pcVar15 = (code *)(uStack_d0 & 1);
    if ((uStack_d0 & 1) == 0) {
      if ((byte)uStack_d0._0_1_ >> 1 == 0) {
        return pcVar21;
      }
      pcVar13 = (code *)((int)&uStack_d0 + 1);
      if ((byte)uStack_d0._0_1_ >> 1 != 1) goto LAB_0c3bdfb6;
LAB_0c3bdda0:
      cVar2 = *pcVar13;
      param_3 = (code *)(uint)(byte)cVar2;
      if (param_4[0x55] == (code)0x0) {
        pcVar13 = *(code **)(param_4 + 0x18);
        pcVar9 = *(code **)(param_4 + 0x1c);
        if (param_4[0x56] != (code)0x0) {
          if (pcVar13 < pcVar9) {
            pcVar10 = pcVar13 + 1;
            if (pcVar13 != (code *)0x0) {
              *pcVar13 = cVar2;
            }
            goto LAB_0c3bddd4;
          }
          pcVar4 = *(code **)(param_4 + 0x14);
          pcVar18 = pcVar13 + -(int)pcVar4;
          pcVar26 = pcVar18 + 1;
          if ((int)pcVar26 < 0) goto LAB_0c3bedc8;
          uVar17 = (int)pcVar9 - (int)pcVar4;
          if (uVar17 < 0x3fffffff) {
            if (((code *)(uVar17 * 2) < pcVar26) ||
               (pcVar26 = (code *)(uVar17 * 2), (code *)(uVar17 * 2) != (code *)0x0))
            goto LAB_0c3bed00;
            iVar5 = 0;
            pcVar26 = (code *)0x0;
          }
          else {
            pcVar26 = (code *)0x7fffffff;
LAB_0c3bed00:
            iVar5 = FUN_0c9c1e5c(pcVar26);
            pcVar4 = *(code **)(param_4 + 0x14);
            pcVar13 = *(code **)(param_4 + 0x18);
            pcVar9 = *(code **)(param_4 + 0x1c);
            pcVar26 = pcVar26 + iVar5;
          }
          pcVar10 = pcVar18 + iVar5;
          if (pcVar10 != (code *)0x0) {
            pcVar18[iVar5] = cVar2;
          }
          pcVar29 = pcVar10 + 1;
          pcVar18 = pcVar13;
          pcVar27 = pcVar10;
          if (pcVar13 != pcVar4) {
            do {
              pcVar18 = pcVar18 + -1;
              pcVar27[-1] = *pcVar18;
              pcVar27 = pcVar27 + -1;
            } while (pcVar4 != pcVar18);
            goto LAB_0c3bdf50;
          }
          goto LAB_0c3bdf54;
        }
        if (pcVar13 != pcVar9) {
          if (pcVar13 != (code *)0x0) {
            *pcVar13 = cVar2;
          }
          uVar17 = uStack_d0 & 1;
          *(code **)(param_4 + 0x18) = pcVar13 + 1;
          goto LAB_0c3bddd8;
        }
        pcVar11 = *(code **)(param_4 + 0x14);
        pcVar10 = pcVar13 + -(int)pcVar11;
        pcVar26 = pcVar10 + 1;
        pcVar18 = pcVar13;
        if ((int)pcVar26 < 0) goto LAB_0c3bedc8;
        if (pcVar10 < (code *)0x3fffffff) {
          pcVar18 = (code *)((int)pcVar10 * 2);
          if (((code *)((int)pcVar10 * 2) < pcVar26) || (pcVar26 = pcVar18, pcVar18 != (code *)0x0))
          goto LAB_0c3bed6a;
        }
        else {
          pcVar26 = (code *)0x7fffffff;
LAB_0c3bed6a:
          pcVar18 = (code *)FUN_0c9c1e5c(pcVar26);
          pcVar13 = *(code **)(param_4 + 0x18);
          pcVar9 = *(code **)(param_4 + 0x1c);
          pcVar11 = *(code **)(param_4 + 0x14);
        }
        pcVar27 = pcVar18 + (int)pcVar10;
        if (pcVar27 != (code *)0x0) {
          pcVar18[(int)pcVar10] = cVar2;
        }
        pcVar15 = pcVar27 + 1;
        pcVar29 = pcVar27;
        pcVar10 = pcVar13;
        if (pcVar13 != pcVar11) {
          do {
            pcVar10 = pcVar10 + -1;
            pcVar29[-1] = *pcVar10;
            pcVar29 = pcVar29 + -1;
          } while (pcVar10 != pcVar11);
          pcVar27 = pcVar27 + ((int)pcVar11 - (int)pcVar13);
        }
        *(code **)(param_4 + 0x14) = pcVar27;
        *(code **)(param_4 + 0x18) = pcVar15;
        *(code **)(param_4 + 0x1c) = pcVar18 + (int)pcVar26;
      }
      else {
        pcVar15 = *(code **)(**(int **)(param_4 + 0xc) + 0x14);
        pcVar18 = (code *)(*pcVar15)(*(int **)(param_4 + 0xc),param_3);
        pcVar4 = *(code **)(param_4 + 0x18);
        pcVar9 = *(code **)(param_4 + 0x1c);
        if (pcVar4 < pcVar9) goto LAB_0c3be6a0;
        pcVar11 = *(code **)(param_4 + 0x14);
        param_3 = pcVar4 + -(int)pcVar11;
        pcVar26 = param_3 + 1;
        if ((int)pcVar26 < 0) goto LAB_0c3bedc8;
        uVar17 = (int)pcVar9 - (int)pcVar11;
        if (uVar17 < 0x3fffffff) {
          pcVar10 = (code *)(uVar17 * 2);
          if (((code *)(uVar17 * 2) < pcVar26) || (pcVar26 = pcVar10, pcVar10 != (code *)0x0))
          goto LAB_0c3bed18;
        }
        else {
          pcVar26 = (code *)0x7fffffff;
LAB_0c3bed18:
          pcVar10 = (code *)FUN_0c9c1e5c(pcVar26);
          pcVar11 = *(code **)(param_4 + 0x14);
          pcVar4 = *(code **)(param_4 + 0x18);
          pcVar9 = *(code **)(param_4 + 0x1c);
          pcVar26 = pcVar26 + (int)pcVar10;
        }
        pcVar13 = pcVar10 + (int)param_3;
        if (pcVar13 != (code *)0x0) {
          pcVar10[(int)param_3] = SUB41(pcVar18,0);
        }
        pcVar27 = pcVar13 + 1;
        pcVar18 = pcVar13;
        pcVar10 = pcVar4;
        if (pcVar4 != pcVar11) {
          do {
            pcVar10 = pcVar10 + -1;
            pcVar18[-1] = *pcVar10;
            pcVar18 = pcVar18 + -1;
          } while (pcVar10 != pcVar11);
LAB_0c3be5be:
          pcVar13 = pcVar13 + ((int)pcVar11 - (int)pcVar4);
        }
LAB_0c3be5c4:
        *(code **)(param_4 + 0x14) = pcVar13;
        *(code **)(param_4 + 0x18) = pcVar27;
        *(code **)(param_4 + 0x1c) = pcVar26;
      }
      if (pcVar11 != (code *)0x0) {
        FUN_0c9c1eac(pcVar11,(int)pcVar9 - (int)pcVar11);
        uVar17 = uStack_d0 & 1;
        goto LAB_0c3bddd8;
      }
      goto LAB_0c3be056;
    }
    if (pcStack_cc == (code *)0x0) goto LAB_0c3bddde;
    if (pcStack_cc == (code *)0x1) goto LAB_0c3bdda0;
LAB_0c3bdfb6:
    uVar1 = *(ushort *)pcVar13;
    param_3 = (code *)(uint)uVar1;
    if (param_4[0x55] == (code)0x0) {
      pcVar18 = *(code **)(param_4 + 0x3c);
      pcVar9 = *(code **)(param_4 + 0x40);
      if (param_4[0x56] == (code)0x0) {
        if (pcVar18 < pcVar9) goto LAB_0c3be254;
        pcVar4 = *(code **)(param_4 + 0x38);
        pcVar10 = pcVar18 + -(int)pcVar4;
        pcVar15 = (code *)((int)pcVar10 >> 1);
        pcVar13 = pcVar15 + 1;
        if ((int)pcVar13 < 0) goto LAB_0c3bedc8;
        pcVar26 = pcVar9 + -(int)pcVar4;
        if (pcVar26 < (code *)0x7ffffffd) {
          if (pcVar26 < pcVar13) {
            pcVar26 = pcVar10 + 2;
            goto LAB_0c3be290;
          }
          if (pcVar26 != (code *)0x0) {
            pcVar26 = (code *)((int)pcVar26 * 2);
            goto LAB_0c3be290;
          }
          iVar5 = 0;
          pcVar26 = (code *)0x0;
        }
        else {
          pcVar26 = (code *)0xfffffffe;
LAB_0c3be290:
          iVar5 = FUN_0c9c1e5c(pcVar26);
          pcVar4 = *(code **)(param_4 + 0x38);
          pcVar18 = *(code **)(param_4 + 0x3c);
          pcVar9 = *(code **)(param_4 + 0x40);
          pcVar26 = pcVar26 + iVar5;
        }
        pcVar13 = pcVar10 + iVar5;
        if (pcVar13 != (code *)0x0) {
          *(ushort *)(pcVar10 + iVar5) = uVar1;
        }
        pcVar29 = pcVar13 + 2;
        pcVar10 = pcVar13;
        pcVar27 = pcVar18;
        if (pcVar18 != pcVar4) {
          do {
            pcVar15 = pcVar27;
            *(ushort *)(pcVar10 + -2) = *(ushort *)(pcVar15 + -2);
            pcVar10 = pcVar10 + -2;
            pcVar27 = pcVar15 + -2;
          } while (pcVar4 != pcVar15 + -2);
          pcVar13 = pcVar13 + ~((int)pcVar18 - (int)pcVar15 & 0xfffffffeU ^ 1);
        }
        *(code **)(param_4 + 0x38) = pcVar13;
        *(code **)(param_4 + 0x3c) = pcVar29;
        *(code **)(param_4 + 0x40) = pcVar26;
        goto joined_r0x0c3be54e;
      }
      if (pcVar9 <= pcVar18) {
        pcVar4 = *(code **)(param_4 + 0x38);
        pcVar26 = pcVar18 + -(int)pcVar4;
        pcVar15 = (code *)((int)pcVar26 >> 1);
        pcVar13 = pcVar15 + 1;
        if (-1 < (int)pcVar13) {
          pcVar10 = pcVar9 + -(int)pcVar4;
          if (pcVar10 < (code *)0x7ffffffd) {
            if (pcVar10 < pcVar13) {
              pcVar10 = pcVar26 + 2;
              goto LAB_0c3bdffe;
            }
            if (pcVar10 != (code *)0x0) {
              pcVar10 = (code *)((int)pcVar10 * 2);
              goto LAB_0c3bdffe;
            }
            iVar5 = 0;
            pcVar10 = (code *)0x0;
          }
          else {
            pcVar10 = (code *)0xfffffffe;
LAB_0c3bdffe:
            iVar5 = FUN_0c9c1e5c(pcVar10);
            pcVar4 = *(code **)(param_4 + 0x38);
            pcVar18 = *(code **)(param_4 + 0x3c);
            pcVar9 = *(code **)(param_4 + 0x40);
            pcVar10 = pcVar10 + iVar5;
          }
          pcVar13 = pcVar26 + iVar5;
          if (pcVar13 != (code *)0x0) {
            *(ushort *)(pcVar26 + iVar5) = uVar1;
          }
          pcVar29 = pcVar13 + 2;
          pcVar26 = pcVar13;
          pcVar27 = pcVar18;
          if (pcVar18 != pcVar4) {
            do {
              pcVar15 = pcVar27;
              *(ushort *)(pcVar26 + -2) = *(ushort *)(pcVar15 + -2);
              pcVar26 = pcVar26 + -2;
              pcVar27 = pcVar15 + -2;
            } while (pcVar4 != pcVar15 + -2);
            pcVar13 = pcVar13 + ~((int)pcVar18 - (int)pcVar15 & 0xfffffffeU ^ 1);
          }
          *(code **)(param_4 + 0x38) = pcVar13;
          *(code **)(param_4 + 0x3c) = pcVar29;
          *(code **)(param_4 + 0x40) = pcVar10;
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
      uVar17 = uStack_d0 & 1;
      *(code **)(param_4 + 0x3c) = pcVar10;
      goto LAB_0c3bddd8;
    }
    param_3 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                (*(int **)(param_4 + 0xc),(char)uVar1);
    pcVar13 = param_3;
    pcVar10 = (code *)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                (*(int **)(param_4 + 0xc),uVar1 >> 8);
    pcVar18 = *(code **)(param_4 + 0x3c);
    pcVar9 = *(code **)(param_4 + 0x40);
    if (pcVar18 < pcVar9) {
      pcVar13 = pcVar18 + 2;
      if (pcVar18 != (code *)0x0) {
        *pcVar18 = SUB41(param_3,0);
        pcVar18[1] = SUB41(pcVar10,0);
      }
      goto LAB_0c3be22a;
    }
    pcVar4 = *(code **)(param_4 + 0x38);
    pcVar26 = pcVar18 + -(int)pcVar4;
    pcVar15 = (code *)(((int)pcVar26 >> 1) + 1);
    if ((int)pcVar15 < 0) goto LAB_0c3bedc8;
    pcVar13 = pcVar9 + -(int)pcVar4;
    if (pcVar13 < (code *)0x7ffffffd) {
      if (pcVar13 < pcVar15) {
        pcVar13 = pcVar26 + 2;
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
    pcVar27 = pcVar26 + iVar5;
    if (pcVar27 != (code *)0x0) {
      pcVar26[iVar5] = SUB41(param_3,0);
      pcVar27[1] = SUB41(pcVar10,0);
    }
    pcVar29 = pcVar27 + 2;
    pcVar10 = pcVar27;
    pcVar26 = pcVar18;
    if (pcVar18 != pcVar4) {
      do {
        pcVar15 = pcVar26;
        *(ushort *)(pcVar10 + -2) = *(ushort *)(pcVar15 + -2);
        pcVar10 = pcVar10 + -2;
        pcVar26 = pcVar15 + -2;
      } while (pcVar4 != pcVar15 + -2);
      pcVar27 = pcVar27 + ~((int)pcVar18 - (int)pcVar15 & 0xfffffffeU ^ 1);
    }
    *(code **)(param_4 + 0x38) = pcVar27;
    *(code **)(param_4 + 0x3c) = pcVar29;
    *(code **)(param_4 + 0x40) = pcVar13;
joined_r0x0c3be66c:
    if (pcVar4 == (code *)0x0) goto LAB_0c3be056;
    FUN_0c9c1eac(pcVar4,(int)pcVar9 - (int)pcVar4);
    uVar17 = uStack_d0 & 1;
  }
  else {
    uStack_c4 = 0;
    pcStack_c0 = (code *)0x0;
    puStack_bc = (undefined1 *)0x0;
    pcVar13 = pcVar21 + 2;
    cVar2 = pcVar21[1];
    if ((param_3 == pcVar13) || (cVar2 != (code)0x5b)) {
      if (pcVar29 == (code *)0x0) {
        if (cVar2 != (code)0x5c) goto LAB_0c3be122;
        pcVar21 = (code *)FUN_0c3bd814(pcVar10,pcVar13,param_3,&uStack_c4,param_4);
      }
      else if ((pcVar29 == (code *)0x40) && (cVar2 == (code)0x5c)) {
        pcVar21 = (code *)FUN_0c3bcc28(pcVar10,pcVar13,param_3);
      }
      else {
LAB_0c3be122:
        FUN_0c9c21c0(&uStack_c4);
        pcVar21 = pcVar13;
      }
    }
    else {
      if (pcVar21[2] != (code)0x2e) goto LAB_0c3be122;
      pcVar21 = (code *)FUN_0c3bd794(pcVar10,pcVar21 + 3,param_3);
    }
    pcVar4 = pcStack_c0;
    uStack_ac = uStack_c4;
    pcVar9 = pcStack_c8;
    pcVar15 = pcStack_cc;
    uVar17 = uStack_d0;
    param_3 = (code *)&uStack_b8;
    uStack_b8 = uStack_d0;
    pcStack_b4 = pcStack_cc;
    pcStack_b0 = pcStack_c8;
    uStack_d0 = 0;
    uStack_c4 = 0;
    pcStack_a8 = pcStack_c0;
    puStack_a4 = puStack_bc;
    pcStack_cc = (code *)0x0;
    pcStack_c8 = (code *)0x0;
    pcStack_c0 = (code *)0x0;
    puStack_bc = (undefined1 *)0x0;
    pcVar18 = pcVar21;
    if (param_4[0x56] == (code)0x0) {
      pcVar13 = (code *)(uVar17 & 1);
      if ((uVar17 & 1) == 0) {
        pcVar15 = (code *)((uVar17 & 0xff) >> 1);
      }
      pcVar27 = (code *)&uStack_ac;
      if (pcVar15 == (code *)0x1) {
        uVar20 = uStack_ac & 0xff;
        pcVar15 = pcVar4;
        if (-1 < (int)(uVar20 << 0x1f)) {
          pcVar15 = (code *)(uVar20 >> 1);
        }
        if (pcVar15 == (code *)0x1) {
          if (param_4[0x55] != (code)0x0) {
            if ((uVar17 & 1) == 0) {
              pcVar9 = (code *)((int)&uStack_b8 + 1);
            }
            cVar2 = (code)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                    (*(int **)(param_4 + 0xc),*pcVar9);
            pcVar10 = pcStack_b0;
            if (-1 < (int)(uStack_b8 << 0x1f)) {
              pcVar10 = (code *)((int)&uStack_b8 + 1);
            }
            *pcVar10 = cVar2;
            puVar19 = puStack_a4;
            if (-1 < (int)(uStack_ac << 0x1f)) {
              puVar19 = (undefined1 *)((int)&uStack_ac + 1);
            }
            uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                              (*(int **)(param_4 + 0xc),*puVar19);
            puVar19 = puStack_a4;
            if (-1 < (int)(uStack_ac << 0x1f)) {
              puVar19 = (undefined1 *)((int)&uStack_ac + 1);
            }
            *puVar19 = uVar3;
          }
          puStack_74 = puStack_a4;
          pcStack_78 = pcStack_a8;
          uStack_7c = uStack_ac;
          pcStack_80 = pcStack_b0;
          pcStack_84 = pcStack_b4;
          uStack_88 = uStack_b8;
          pcVar15 = *(code **)(param_4 + 0x30);
          pcVar29 = (code *)&uStack_88;
          pcVar10 = (code *)&uStack_7c;
          uStack_b8 = 0;
          uStack_ac = 0;
          pcStack_b4 = (code *)0x0;
          pcStack_b0 = (code *)0x0;
          pcStack_a8 = (code *)0x0;
          puStack_a4 = (undefined1 *)0x0;
          if (pcVar15 < *(code **)(param_4 + 0x34)) {
            if (pcVar15 == (code *)0x0) {
              *(undefined4 *)(param_4 + 0x30) = 0x18;
              goto joined_r0x0c3be90a;
            }
            *(uint *)pcVar15 = uStack_88;
            *(code **)(pcVar15 + 4) = pcStack_84;
            *(code **)(pcVar15 + 8) = pcStack_80;
            *(uint *)(pcVar15 + 0xc) = uStack_7c;
            *(code **)(pcVar15 + 0x10) = pcStack_78;
            *(undefined1 **)(pcVar15 + 0x14) = puStack_74;
            *(code **)(param_4 + 0x30) = pcVar15 + 0x18;
          }
          else {
            pcVar26 = *(code **)(param_4 + 0x2c);
            pcVar27 = pcVar15 + -(int)pcVar26;
            pcVar13 = (code *)(((int)pcVar27 >> 3) * -0x55555555 + 1);
            if ((code *)0xaaaaaaa < pcVar13) goto LAB_0c3bedc8;
            uVar17 = (int)*(code **)(param_4 + 0x34) - (int)pcVar26;
            iVar5 = (int)uVar17 >> 3;
            if (uVar17 < 0x7fffffe1) {
              if ((code *)(iVar5 * 0x55555556) < pcVar13) {
                pcVar10 = pcVar27 + 0x18;
                goto LAB_0c3be822;
              }
              if (iVar5 * 0x55555556 != 0) {
                pcVar10 = (code *)(iVar5 * 0x10);
                goto LAB_0c3be822;
              }
              iVar5 = 0;
              pcStack_d4 = (code *)0x0;
            }
            else {
              pcVar10 = (code *)0xfffffff0;
LAB_0c3be822:
              iVar5 = FUN_0c9c1e5c(pcVar10);
              pcVar26 = *(code **)(param_4 + 0x2c);
              pcVar15 = *(code **)(param_4 + 0x30);
              pcStack_d4 = pcVar10 + iVar5;
            }
            pcVar13 = pcStack_80;
            pcVar10 = pcStack_84;
            uVar17 = uStack_88;
            pcVar27 = pcVar27 + iVar5;
            if (pcVar27 != (code *)0x0) {
              uStack_88 = 0;
              pcStack_84 = (code *)0x0;
              pcStack_80 = (code *)0x0;
              *(uint *)pcVar27 = uVar17;
              *(code **)(pcVar27 + 4) = pcVar10;
              *(code **)(pcVar27 + 8) = pcVar13;
              *(uint *)(pcVar27 + 0xc) = uStack_7c;
              *(code **)(pcVar27 + 0x10) = pcStack_78;
              *(undefined1 **)(pcVar27 + 0x14) = puStack_74;
              uStack_7c = 0;
              pcStack_78 = (code *)0x0;
              puStack_74 = (undefined1 *)0x0;
            }
            pcVar10 = pcVar27;
            pcVar13 = pcVar15;
            if (pcVar15 != pcVar26) {
              do {
                pcVar18 = pcVar13 + -0x18;
                uVar17 = *(uint *)(pcVar13 + -0x14);
                uVar20 = *(uint *)(pcVar13 + -0x10);
                *(uint *)(pcVar10 + -0x18) = *(uint *)pcVar18;
                *(uint *)(pcVar10 + -0x14) = uVar17;
                *(uint *)(pcVar10 + -0x10) = uVar20;
                *(uint *)(pcVar13 + -0x18) = 0;
                *(uint *)(pcVar13 + -0x14) = 0;
                *(uint *)(pcVar13 + -0x10) = 0;
                uVar17 = *(uint *)(pcVar13 + -0xc);
                uVar20 = *(uint *)(pcVar13 + -8);
                *(uint *)(pcVar13 + -0xc) = 0;
                *(uint *)(pcVar10 + -4) = *(uint *)(pcVar13 + -4);
                *(uint *)(pcVar10 + -8) = uVar20;
                *(uint *)(pcVar10 + -0xc) = uVar17;
                *(uint *)(pcVar13 + -8) = 0;
                *(uint *)(pcVar13 + -4) = 0;
                pcVar10 = pcVar10 + -0x18;
                pcVar13 = pcVar18;
              } while (pcVar26 != pcVar18);
              pcVar10 = pcVar27 + ((((uint)(pcVar15 + (-0x18 - (int)pcVar26)) >> 3) * 0xaaaaaab &
                                   0x1fffffff) + 1) * -0x18;
              pcStack_dc = pcVar15;
              pcStack_d8 = pcVar27;
            }
            puVar24 = *(uint **)(param_4 + 0x2c);
            puVar23 = *(uint **)(param_4 + 0x30);
            iVar5 = *(int *)(param_4 + 0x34);
            *(code **)(param_4 + 0x2c) = pcVar10;
            *(code **)(param_4 + 0x30) = pcVar27 + 0x18;
            *(code **)(param_4 + 0x34) = pcStack_d4;
            if (puVar24 == puVar23) {
              if (puVar24 == (uint *)0x0) goto joined_r0x0c3be90a;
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
                  if (puVar24 == puVar22) goto LAB_0c3be8f0;
                }
                FUN_0c9c1eac(puVar23[-4],*puVar22 & 0xfffffffe);
                puVar23 = puVar22;
              } while (puVar24 != puVar22);
            }
LAB_0c3be8f0:
            FUN_0c9c1eac(puVar24,iVar5 - (int)puVar24);
joined_r0x0c3be90a:
            uVar17 = uStack_88 & 1;
            if ((uStack_7c & 1) != 0) {
              FUN_0c9c1eac(puStack_74,uStack_7c & 0xfffffffe);
            }
            if (uVar17 != 0) {
              FUN_0c9c1eac(pcStack_80,uStack_88 & 0xfffffffe);
            }
          }
          goto LAB_0c3be40a;
        }
      }
      goto LAB_0c3bedc8;
    }
    if (param_4[0x55] != (code)0x0) {
      pcVar10 = (code *)0x0;
      do {
        if ((uStack_b8 & 1) == 0) {
          if ((code *)(uStack_b8 >> 1 & 0x7f) <= pcVar10) goto LAB_0c3be964;
          pcVar13 = (code *)((int)&uStack_b8 + 1);
        }
        else {
          pcVar13 = pcStack_b0;
          if (pcStack_b4 <= pcVar10) goto LAB_0c3be964;
        }
        cVar2 = (code)(**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                (*(int **)(param_4 + 0xc),pcVar13[(int)pcVar10]);
        pcVar13 = pcStack_b0;
        if (-1 < (int)(uStack_b8 << 0x1f)) {
          pcVar13 = (code *)((int)&uStack_b8 + 1);
        }
        pcVar13[(int)pcVar10] = cVar2;
        pcVar10 = pcVar10 + 1;
      } while( true );
    }
LAB_0c3be434:
    pcVar10 = pcStack_b0;
    pcVar13 = pcStack_b4;
    if (-1 < (int)(uStack_b8 << 0x1f)) {
      pcVar10 = (code *)((int)&uStack_b8 + 1);
      pcVar13 = (code *)(uStack_b8 >> 1 & 0x7f);
    }
    FUN_0c3bdc7c(&uStack_94,param_4 + 8,pcVar10,pcVar13 + (int)pcVar10);
    FUN_0c3bdc7c(&uStack_a0,param_4 + 8);
    uStack_68 = uStack_8c;
    uStack_6c = uStack_90;
    uStack_70 = uStack_94;
    uStack_5c = uStack_98;
    uStack_60 = uStack_9c;
    uStack_64 = uStack_a0;
    pcVar15 = *(code **)(param_4 + 0x30);
    param_3 = (code *)&uStack_70;
    uStack_94 = 0;
    uStack_a0 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_9c = 0;
    uStack_98 = 0;
    if (pcVar15 < *(code **)(param_4 + 0x34)) {
      if (pcVar15 == (code *)0x0) {
        *(undefined4 *)(param_4 + 0x30) = 0x18;
        goto joined_r0x0c3bead6;
      }
      *(uint *)pcVar15 = uStack_70;
      *(uint *)(pcVar15 + 4) = uStack_6c;
      *(uint *)(pcVar15 + 8) = uStack_68;
      *(uint *)(pcVar15 + 0xc) = uStack_64;
      *(uint *)(pcVar15 + 0x10) = uStack_60;
      *(uint *)(pcVar15 + 0x14) = uStack_5c;
      *(code **)(param_4 + 0x30) = pcVar15 + 0x18;
    }
    else {
      pcVar26 = *(code **)(param_4 + 0x2c);
      pcVar10 = pcVar15 + -(int)pcVar26;
      pcVar13 = (code *)(((int)pcVar10 >> 3) * -0x55555555 + 1);
      pcVar27 = (code *)&uStack_64;
      if ((code *)0xaaaaaaa < pcVar13) goto LAB_0c3bedc8;
      uVar17 = (int)*(code **)(param_4 + 0x34) - (int)pcVar26;
      iVar5 = (int)uVar17 >> 3;
      if (uVar17 < 0x7fffffe1) {
        if ((code *)(iVar5 * 0x55555556) < pcVar13) {
          pcVar13 = pcVar10 + 0x18;
          goto LAB_0c3be9e6;
        }
        if (iVar5 * 0x55555556 != 0) {
          pcVar13 = (code *)(iVar5 * 0x10);
          goto LAB_0c3be9e6;
        }
        iVar5 = 0;
        pcVar13 = (code *)0x0;
      }
      else {
        pcVar13 = (code *)0xfffffff0;
LAB_0c3be9e6:
        iVar5 = FUN_0c9c1e5c(pcVar13);
        pcVar26 = *(code **)(param_4 + 0x2c);
        pcVar15 = *(code **)(param_4 + 0x30);
        pcVar13 = pcVar13 + iVar5;
      }
      uVar16 = uStack_68;
      uVar20 = uStack_6c;
      uVar17 = uStack_70;
      pcVar10 = pcVar10 + iVar5;
      if (pcVar10 != (code *)0x0) {
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        *(uint *)pcVar10 = uVar17;
        *(uint *)(pcVar10 + 4) = uVar20;
        *(uint *)(pcVar10 + 8) = uVar16;
        *(uint *)(pcVar10 + 0xc) = uStack_64;
        *(uint *)(pcVar10 + 0x10) = uStack_60;
        *(uint *)(pcVar10 + 0x14) = uStack_5c;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
      }
      pcVar18 = pcVar10;
      pcVar27 = pcVar15;
      if (pcVar15 != pcVar26) {
        do {
          pcVar29 = pcVar27 + -0x18;
          uVar17 = *(uint *)(pcVar27 + -0x14);
          uVar20 = *(uint *)(pcVar27 + -0x10);
          *(uint *)(pcVar18 + -0x18) = *(uint *)pcVar29;
          *(uint *)(pcVar18 + -0x14) = uVar17;
          *(uint *)(pcVar18 + -0x10) = uVar20;
          *(uint *)(pcVar27 + -0x18) = 0;
          *(uint *)(pcVar27 + -0x14) = 0;
          *(uint *)(pcVar27 + -0x10) = 0;
          uVar17 = *(uint *)(pcVar27 + -0xc);
          uVar20 = *(uint *)(pcVar27 + -8);
          *(uint *)(pcVar27 + -0xc) = 0;
          *(uint *)(pcVar18 + -4) = *(uint *)(pcVar27 + -4);
          *(uint *)(pcVar18 + -8) = uVar20;
          *(uint *)(pcVar18 + -0xc) = uVar17;
          *(uint *)(pcVar27 + -8) = 0;
          *(uint *)(pcVar27 + -4) = 0;
          pcVar18 = pcVar18 + -0x18;
          pcVar27 = pcVar29;
        } while (pcVar26 != pcVar29);
        pcVar18 = pcVar10 + ((((uint)(pcVar15 + (-0x18 - (int)pcVar26)) >> 3) * 0xaaaaaab &
                             0x1fffffff) + 1) * -0x18;
        pcStack_dc = pcVar10;
        pcStack_d8 = pcVar10 + 0x18;
        pcStack_d4 = pcVar15;
      }
      puVar24 = *(uint **)(param_4 + 0x2c);
      puVar23 = *(uint **)(param_4 + 0x30);
      iVar5 = *(int *)(param_4 + 0x34);
      *(code **)(param_4 + 0x2c) = pcVar18;
      *(code **)(param_4 + 0x30) = pcVar10 + 0x18;
      *(code **)(param_4 + 0x34) = pcVar13;
      if (puVar24 == puVar23) {
        if (puVar24 == (uint *)0x0) goto joined_r0x0c3bead6;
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
            if (puVar24 == puVar22) goto LAB_0c3beabc;
          }
          FUN_0c9c1eac(puVar23[-4],*puVar22 & 0xfffffffe);
          puVar23 = puVar22;
        } while (puVar24 != puVar22);
      }
LAB_0c3beabc:
      FUN_0c9c1eac(puVar24,iVar5 - (int)puVar24);
joined_r0x0c3bead6:
      uVar17 = uStack_70 & 1;
      if ((uStack_64 & 1) != 0) {
        FUN_0c9c1eac(uStack_5c,uStack_64 & 0xfffffffe);
      }
      if (uVar17 != 0) {
        FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
      }
    }
    if ((int)(uStack_a0 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_98,uStack_a0 & 0xfffffffe);
    }
    if ((int)(uStack_94 << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
    }
LAB_0c3be40a:
    if ((int)(uStack_ac << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_a4,uStack_ac & 0xfffffffe);
    }
    if ((int)(uStack_b8 << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_b0,uStack_b8 & 0xfffffffe);
    }
    if ((int)(uStack_c4 << 0x1f) < 0) {
      FUN_0c9c1eac(puStack_bc,uStack_c4 & 0xfffffffe);
    }
LAB_0c3be0ea:
    uVar17 = uStack_d0 & 1;
  }
LAB_0c3bddd8:
  if (uVar17 == 0) {
    return pcVar21;
  }
LAB_0c3bddde:
  FUN_0c9c1eac(pcStack_c8,uStack_d0 & 0xfffffffe);
  return pcVar21;
LAB_0c3be964:
  pcVar10 = (code *)0x0;
  do {
    if ((int)(uStack_ac << 0x1f) < 0) {
      puVar19 = puStack_a4;
      if (pcStack_a8 <= pcVar10) goto LAB_0c3be434;
    }
    else {
      if ((code *)(uStack_ac >> 1 & 0x7f) <= pcVar10) goto LAB_0c3be434;
      puVar19 = (undefined1 *)((int)&uStack_ac + 1);
    }
    uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                      (*(int **)(param_4 + 0xc),puVar19[(int)pcVar10]);
    puVar19 = puStack_a4;
    if (-1 < (int)(uStack_ac << 0x1f)) {
      puVar19 = (undefined1 *)((int)&uStack_ac + 1);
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


