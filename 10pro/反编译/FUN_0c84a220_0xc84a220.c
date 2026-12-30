// FUN_0c84a220 @ 0xc84a220  (thumb)

/* WARNING: Type propagation algorithm not settling */

ushort * FUN_0c84a220(undefined4 param_1,ushort *param_2,ushort *param_3,code *param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  ushort *puVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  ushort *puVar17;
  uint *puVar18;
  ushort *puVar19;
  undefined1 *puVar20;
  ushort *puVar21;
  ushort *puVar22;
  uint *puVar23;
  undefined2 *puVar24;
  uint *puVar25;
  uint uVar26;
  uint uVar27;
  ushort *unaff_r4;
  ushort *puVar28;
  undefined1 *unaff_r6;
  undefined4 *puVar29;
  undefined1 *puVar30;
  uint uVar31;
  undefined1 *unaff_r8;
  uint *puVar32;
  char *pcVar33;
  undefined1 *puVar34;
  int unaff_r9;
  ushort uVar35;
  uint unaff_r10;
  uint *puVar36;
  undefined1 *puVar37;
  undefined4 *puVar38;
  uint *puVar39;
  undefined1 *puVar40;
  char *pcVar41;
  int iVar42;
  undefined2 *puVar43;
  uint *puVar44;
  char *pcVar45;
  bool bVar46;
  undefined8 uVar47;
  undefined4 uStack_c0;
  uint uStack_bc;
  ushort *puStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  ushort *puStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  undefined1 *puStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  ushort *puStack_70;
  uint uStack_6c;
  uint uStack_68;
  undefined1 *puStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  ushort *puStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  uint uStack_2c;
  
  if (param_2 == param_3) goto LAB_0c84a682;
  cVar3 = (char)*param_2;
  if (cVar3 == '\0') {
LAB_0c84a27e:
    FUN_0c15cecc(param_4,cVar3);
    goto code_r0x0c84a284;
  }
  if (0x33 < (byte)(cVar3 + 0xbcU)) {
LAB_0c84a28a:
    puVar4 = (ushort *)FUN_0c849584(param_1,param_2);
    return puVar4;
  }
  unaff_r4 = param_2;
  switch(cVar3) {
  case 'D':
    *(ushort *)(param_5 + 0x52) = *(ushort *)(param_5 + 0x52) | 0x40;
    return (ushort *)((int)param_2 + 1);
  default:
    goto LAB_0c84a28a;
  case 'S':
    *(ushort *)(param_5 + 0x52) = *(ushort *)(param_5 + 0x52) | 1;
    return (ushort *)((int)param_2 + 1);
  case 'W':
    param_3 = (ushort *)(uint)*(byte *)(param_5 + 0x55);
    *(ushort *)(param_5 + 0x52) = *(ushort *)(param_5 + 0x52) | 0x60;
    if (param_3 == (ushort *)0x0) {
      param_3 = *(ushort **)(param_5 + 0x24);
      puVar4 = *(ushort **)(param_5 + 0x28);
      param_4 = (code *)(uint)*(byte *)(param_5 + 0x56);
      if (param_4 == (code *)0x0) {
        if (param_3 != puVar4) goto code_r0x0c84a416;
        puVar28 = *(ushort **)(param_5 + 0x20);
        unaff_r6 = (undefined1 *)((int)param_3 - (int)puVar28);
        unaff_r8 = unaff_r6 + 1;
        if ((int)unaff_r8 < 0) goto LAB_0c84a682;
        if (unaff_r6 < (undefined1 *)0x3fffffff) {
          puVar30 = (undefined1 *)((int)unaff_r6 * 2);
          if (((undefined1 *)((int)unaff_r6 * 2) < unaff_r8) ||
             (unaff_r8 = puVar30, puVar37 = puVar30, puVar30 != (undefined1 *)0x0))
          goto code_r0x0c84a65a;
        }
        else {
          unaff_r8 = (undefined1 *)0x7fffffff;
code_r0x0c84a65a:
          puVar30 = (undefined1 *)FUN_0c689664(unaff_r8);
          param_3 = *(ushort **)(param_5 + 0x24);
          puVar28 = *(ushort **)(param_5 + 0x20);
          puVar4 = *(ushort **)(param_5 + 0x28);
          puVar37 = unaff_r8 + (int)puVar30;
        }
        pcVar13 = puVar30 + (int)unaff_r6;
        if (pcVar13 != (char *)0x0) {
          puVar30[(int)unaff_r6] = 0x5f;
        }
        pcVar41 = pcVar13 + 1;
        puVar12 = param_3;
        pcVar45 = pcVar13;
        if (puVar28 != param_3) {
          do {
            puVar12 = (ushort *)((int)puVar12 + -1);
            pcVar45[-1] = *(char *)puVar12;
            pcVar45 = pcVar45 + -1;
          } while (puVar28 != puVar12);
          pcVar13 = pcVar13 + ((int)puVar28 - (int)param_3);
        }
        *(char **)(param_5 + 0x20) = pcVar13;
        *(char **)(param_5 + 0x24) = pcVar41;
        *(undefined1 **)(param_5 + 0x28) = puVar37;
        goto joined_r0x0c84a594;
      }
      if (param_3 < puVar4) {
code_r0x0c84a416:
        pcVar13 = (char *)((int)param_3 + 1);
        if (param_3 != (ushort *)0x0) {
          *(char *)param_3 = '_';
        }
        goto code_r0x0c84a41e;
      }
      puVar28 = *(ushort **)(param_5 + 0x20);
      unaff_r6 = (undefined1 *)((int)param_3 - (int)puVar28);
      unaff_r8 = unaff_r6 + 1;
      if (-1 < (int)unaff_r8) {
        uVar26 = (int)puVar4 - (int)puVar28;
        if (uVar26 < 0x3fffffff) {
          if (((undefined1 *)(uVar26 * 2) < unaff_r8) ||
             (unaff_r8 = (undefined1 *)(uVar26 * 2), (undefined1 *)(uVar26 * 2) != (undefined1 *)0x0
             )) goto code_r0x0c84a612;
          iVar7 = 0;
          puVar30 = (undefined1 *)0x0;
        }
        else {
          unaff_r8 = (undefined1 *)0x7fffffff;
code_r0x0c84a612:
          iVar7 = FUN_0c689664(unaff_r8);
          param_3 = *(ushort **)(param_5 + 0x24);
          puVar28 = *(ushort **)(param_5 + 0x20);
          puVar4 = *(ushort **)(param_5 + 0x28);
          puVar30 = unaff_r8 + iVar7;
        }
        pcVar13 = unaff_r6 + iVar7;
        if (pcVar13 != (char *)0x0) {
          unaff_r6[iVar7] = 0x5f;
        }
        pcVar41 = pcVar13 + 1;
        puVar12 = param_3;
        pcVar45 = pcVar13;
        if (param_3 != puVar28) {
          do {
            puVar12 = (ushort *)((int)puVar12 + -1);
            pcVar45[-1] = *(char *)puVar12;
            pcVar45 = pcVar45 + -1;
          } while (puVar12 != puVar28);
          pcVar13 = pcVar13 + ((int)puVar28 - (int)param_3);
        }
        *(char **)(param_5 + 0x20) = pcVar13;
        *(char **)(param_5 + 0x24) = pcVar41;
        *(undefined1 **)(param_5 + 0x28) = puVar30;
        goto joined_r0x0c84a594;
      }
LAB_0c84a682:
      uVar47 = heapcheck();
      puVar4 = (ushort *)((ulonglong)uVar47 >> 0x20);
      puVar9 = (undefined4 *)uVar47;
      uStack_2c = unaff_r10;
      iStack_30 = unaff_r9;
      puStack_34 = unaff_r8;
      puStack_38 = &stack0xffffffe0;
      puStack_3c = unaff_r6;
      iStack_40 = param_5;
      puStack_44 = unaff_r4;
      if (puVar4 == param_3) {
        return puVar4;
      }
      if ((char)*puVar4 == ']') {
        return puVar4;
      }
      uStack_c0 = 0;
      uStack_bc = 0;
      puStack_b8 = (ushort *)0x0;
      if ((param_3 == (ushort *)((int)puVar4 + 1)) || ((char)*puVar4 != '[')) {
LAB_0c84a6c6:
        uVar35 = *(ushort *)(puVar9 + 3) & 0x1f0;
LAB_0c84a6ce:
        uVar26 = uStack_c0 >> 1 & 0x7f;
      }
      else {
        cVar3 = *(char *)((int)puVar4 + 1);
        if (cVar3 == '=') {
          puVar4 = (ushort *)FUN_0c8499bc(puVar9,puVar4 + 1);
LAB_0c84ab84:
          if (-1 < (int)(uStack_c0 << 0x1f)) {
            return puVar4;
          }
          FUN_0c688864(puStack_b8,uStack_c0 & 0xfffffffe);
          return puVar4;
        }
        if (cVar3 == ':') {
          puVar4 = (ushort *)FUN_0c84a0b8(puVar9,puVar4 + 1);
          goto LAB_0c84ab84;
        }
        if (cVar3 != '.') goto LAB_0c84a6c6;
        puVar4 = (ushort *)FUN_0c84a1a0(puVar9,puVar4 + 1);
        uVar35 = *(ushort *)(puVar9 + 3) & 0x1f0;
        uVar26 = uStack_bc;
        if (-1 < (int)(uStack_c0 << 0x1f)) goto LAB_0c84a6ce;
      }
      puVar28 = puVar4;
      if (uVar26 == 0) {
        puVar28 = (ushort *)((int)puVar4 + 1);
        if (uVar35 == 0) {
          if ((char)*puVar4 != '\\') goto LAB_0c84a6e8;
          puVar28 = (ushort *)FUN_0c84a220(puVar9,puVar28,param_3,&uStack_c0,param_4);
        }
        else if ((uVar35 == 0x40) && ((char)*puVar4 == '\\')) {
          puVar28 = (ushort *)FUN_0c8497fc(puVar9,puVar28,param_3,&uStack_c0);
        }
        else {
LAB_0c84a6e8:
          FUN_0c15cecc(&uStack_c0);
        }
      }
      puVar4 = puStack_b8;
      if ((puVar28 == param_3) || ((char)*puVar28 == ']')) {
        if ((uStack_c0 & 1) == 0) {
          if ((byte)uStack_c0 >> 1 == 0) {
            return puVar28;
          }
          puVar4 = (ushort *)((int)&uStack_c0 + 1);
          if ((byte)uStack_c0 >> 1 != 1) goto LAB_0c84a780;
LAB_0c84a832:
          cVar3 = (char)*puVar4;
          if (param_4[0x55] != (code)0x0) {
            cVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),cVar3);
            puVar6 = *(ushort **)(param_4 + 0x18);
            puVar12 = *(ushort **)(param_4 + 0x1c);
            if (puVar12 <= puVar6) {
              puVar8 = *(ushort **)(param_4 + 0x14);
              pcVar13 = (char *)((int)puVar6 + (1 - (int)puVar8));
              if ((int)pcVar13 < 0) goto LAB_0c84b712;
              uVar26 = (int)puVar12 - (int)puVar8;
              if (uVar26 < 0x3fffffff) {
                pcVar45 = (char *)(uVar26 * 2);
                if (((char *)(uVar26 * 2) < pcVar13) ||
                   (puVar19 = puVar8, pcVar13 = pcVar45, puVar4 = puVar6, pcVar45 != (char *)0x0))
                goto LAB_0c84b55a;
              }
              else {
                pcVar13 = (char *)0x7fffffff;
LAB_0c84b55a:
                pcVar45 = (char *)FUN_0c689664(pcVar13);
                puVar19 = *(ushort **)(param_4 + 0x14);
                puVar4 = *(ushort **)(param_4 + 0x18);
                puVar12 = *(ushort **)(param_4 + 0x1c);
                pcVar13 = pcVar13 + (int)pcVar45;
              }
              pcVar41 = (char *)((int)puVar6 + ((int)pcVar45 - (int)puVar8));
              if (pcVar41 != (char *)0x0) {
                *(char *)((int)puVar6 + ((int)pcVar45 - (int)puVar8)) = cVar3;
              }
              pcVar33 = pcVar41 + 1;
              pcVar45 = pcVar41;
              puVar6 = puVar4;
              if (puVar4 != puVar19) {
                do {
                  puVar6 = (ushort *)((int)puVar6 + -1);
                  pcVar45[-1] = *(char *)puVar6;
                  pcVar45 = pcVar45 + -1;
                } while (puVar19 != puVar6);
                goto LAB_0c84af0e;
              }
              goto LAB_0c84af14;
            }
LAB_0c84afee:
            if (puVar6 != (ushort *)0x0) {
              *(char *)puVar6 = cVar3;
            }
            *(char **)(param_4 + 0x18) = (char *)((int)puVar6 + 1);
            uVar26 = uStack_c0 & 1;
            goto LAB_0c84a752;
          }
          puVar4 = *(ushort **)(param_4 + 0x18);
          puVar12 = *(ushort **)(param_4 + 0x1c);
          if (param_4[0x56] == (code)0x0) {
            if (puVar4 != puVar12) {
LAB_0c84ac74:
              pcVar13 = (char *)((int)puVar4 + 1);
              if (puVar4 != (ushort *)0x0) {
                *(char *)puVar4 = cVar3;
              }
LAB_0c84a750:
              uVar26 = uStack_c0 & 1;
              *(char **)(param_4 + 0x18) = pcVar13;
              goto LAB_0c84a752;
            }
            puVar8 = *(ushort **)(param_4 + 0x14);
            uVar31 = (int)puVar4 - (int)puVar8;
            uVar26 = uVar31 + 1;
            if ((int)uVar26 < 0) goto LAB_0c84b712;
            if (uVar31 < 0x3fffffff) {
              uVar27 = uVar31 * 2;
              if ((uVar31 * 2 < uVar26) || (uVar26 = uVar27, uVar27 != 0)) goto LAB_0c84b692;
            }
            else {
              uVar26 = 0x7fffffff;
LAB_0c84b692:
              uVar27 = FUN_0c689664(uVar26);
              puVar8 = *(ushort **)(param_4 + 0x14);
              puVar4 = *(ushort **)(param_4 + 0x18);
              puVar12 = *(ushort **)(param_4 + 0x1c);
              uVar26 = uVar26 + uVar27;
            }
            pcVar13 = (char *)(uVar27 + uVar31);
            if (pcVar13 != (char *)0x0) {
              *(char *)(uVar27 + uVar31) = cVar3;
            }
            pcVar41 = pcVar13 + 1;
            puVar6 = puVar4;
            pcVar45 = pcVar13;
            if (puVar4 != puVar8) {
              do {
                puVar6 = (ushort *)((int)puVar6 + -1);
                pcVar45[-1] = *(char *)puVar6;
                pcVar45 = pcVar45 + -1;
              } while (puVar8 != puVar6);
              pcVar13 = pcVar13 + ((int)puVar8 - (int)puVar4);
            }
            *(char **)(param_4 + 0x14) = pcVar13;
            *(char **)(param_4 + 0x18) = pcVar41;
            *(uint *)(param_4 + 0x1c) = uVar26;
          }
          else {
            if (puVar4 < puVar12) goto LAB_0c84ac74;
            puVar6 = *(ushort **)(param_4 + 0x14);
            pcVar13 = (char *)((int)puVar4 + (1 - (int)puVar6));
            if ((int)pcVar13 < 0) goto LAB_0c84b712;
            uVar26 = (int)puVar12 - (int)puVar6;
            if (uVar26 < 0x3fffffff) {
              if (((char *)(uVar26 * 2) < pcVar13) ||
                 (pcVar13 = (char *)(uVar26 * 2), (char *)(uVar26 * 2) != (char *)0x0))
              goto LAB_0c84b540;
              iVar7 = 0;
              pcVar13 = (char *)0x0;
              puVar8 = puVar6;
              puVar19 = puVar4;
            }
            else {
              pcVar13 = (char *)0x7fffffff;
LAB_0c84b540:
              iVar7 = FUN_0c689664(pcVar13);
              puVar8 = *(ushort **)(param_4 + 0x14);
              puVar19 = *(ushort **)(param_4 + 0x18);
              puVar12 = *(ushort **)(param_4 + 0x1c);
              pcVar13 = pcVar13 + iVar7;
            }
            pcVar45 = (char *)((int)puVar4 + (iVar7 - (int)puVar6));
            if (pcVar45 != (char *)0x0) {
              *(char *)((int)puVar4 + (iVar7 - (int)puVar6)) = cVar3;
            }
            pcVar33 = pcVar45 + 1;
            puVar4 = puVar19;
            pcVar41 = pcVar45;
            if (puVar19 != puVar8) {
              do {
                puVar4 = (ushort *)((int)puVar4 + -1);
                pcVar41[-1] = *(char *)puVar4;
                pcVar41 = pcVar41 + -1;
              } while (puVar8 != puVar4);
LAB_0c84a8a6:
              pcVar45 = pcVar45 + ((int)puVar8 - (int)puVar19);
            }
LAB_0c84a8aa:
            *(char **)(param_4 + 0x14) = pcVar45;
            *(char **)(param_4 + 0x18) = pcVar33;
            *(char **)(param_4 + 0x1c) = pcVar13;
          }
        }
        else {
          if (uStack_bc == 0) goto LAB_0c84a756;
          if (uStack_bc == 1) goto LAB_0c84a832;
LAB_0c84a780:
          uVar35 = *puVar4;
          puVar9 = (undefined4 *)(uint)uVar35;
          if (param_4[0x55] != (code)0x0) {
            uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                              (*(int **)(param_4 + 0xc),(char)uVar35);
            uVar1 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                              (*(int **)(param_4 + 0xc),uVar35 >> 8);
            puVar9 = *(undefined4 **)(param_4 + 0x3c);
            puVar38 = *(undefined4 **)(param_4 + 0x40);
            if (puVar9 < puVar38) {
              puVar30 = (undefined1 *)((int)puVar9 + 2);
              if (puVar9 != (undefined4 *)0x0) {
                *(undefined1 *)puVar9 = uVar2;
                *(undefined1 *)((int)puVar9 + 1) = uVar1;
              }
LAB_0c84ab72:
              *(undefined1 **)(param_4 + 0x3c) = puVar30;
              uVar26 = uStack_c0 & 1;
              goto LAB_0c84a752;
            }
            puVar14 = *(undefined4 **)(param_4 + 0x38);
            iVar7 = (int)puVar9 - (int)puVar14;
            uVar26 = (iVar7 >> 1) + 1;
            if ((int)uVar26 < 0) goto LAB_0c84b712;
            uVar31 = (int)puVar38 - (int)puVar14;
            if (uVar31 < 0x7ffffffd) {
              if (uVar31 < uVar26) {
                iVar15 = iVar7 + 2;
                goto LAB_0c84af5a;
              }
              if (uVar31 != 0) {
                iVar15 = uVar31 * 2;
                goto LAB_0c84af5a;
              }
              iVar15 = 0;
              iVar11 = 0;
            }
            else {
              iVar15 = -2;
LAB_0c84af5a:
              iVar11 = FUN_0c689664(iVar15);
              puVar14 = *(undefined4 **)(param_4 + 0x38);
              puVar9 = *(undefined4 **)(param_4 + 0x3c);
              puVar38 = *(undefined4 **)(param_4 + 0x40);
              iVar15 = iVar11 + iVar15;
            }
            puVar5 = (undefined2 *)(iVar11 + iVar7);
            if (puVar5 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar11 + iVar7) = uVar2;
              *(undefined1 *)((int)puVar5 + 1) = uVar1;
            }
            puVar43 = puVar5 + 1;
            if (puVar9 != puVar14) {
              puVar29 = puVar9;
              puVar24 = puVar5;
              do {
                puVar24 = puVar24 + -1;
                *puVar24 = *(undefined2 *)((int)puVar29 + -2);
                puVar29 = (undefined4 *)((int)puVar29 + -2);
              } while ((undefined2 *)(((int)puVar5 - (int)puVar9) + (int)puVar14) != puVar24);
              puVar5 = (undefined2 *)
                       ((int)puVar5 + ~((uint)((int)puVar9 + (-2 - (int)puVar14)) & 0xfffffffe ^ 1))
              ;
            }
            *(undefined2 **)(param_4 + 0x38) = puVar5;
            *(undefined2 **)(param_4 + 0x3c) = puVar43;
            *(int *)(param_4 + 0x40) = iVar15;
            if (puVar14 != (undefined4 *)0x0) goto LAB_0c84afbc;
            goto LAB_0c84aa3c;
          }
          puVar6 = *(ushort **)(param_4 + 0x3c);
          puVar12 = *(ushort **)(param_4 + 0x40);
          if (param_4[0x56] == (code)0x0) {
            if (puVar6 < puVar12) goto LAB_0c84ab28;
            puVar8 = *(ushort **)(param_4 + 0x38);
            iVar7 = (int)puVar6 - (int)puVar8;
            puVar4 = (ushort *)((iVar7 >> 1) + 1);
            if ((int)puVar4 < 0) goto LAB_0c84b712;
            puVar19 = (ushort *)((int)puVar12 - (int)puVar8);
            if (puVar19 < (ushort *)0x7ffffffd) {
              if (puVar19 < puVar4) {
                iVar15 = iVar7 + 2;
                goto LAB_0c84a9e2;
              }
              if (puVar19 != (ushort *)0x0) {
                iVar15 = (int)puVar19 * 2;
                goto LAB_0c84a9e2;
              }
              iVar11 = 0;
              iVar15 = 0;
            }
            else {
              iVar15 = -2;
LAB_0c84a9e2:
              iVar11 = FUN_0c689664(iVar15);
              puVar8 = *(ushort **)(param_4 + 0x38);
              puVar6 = *(ushort **)(param_4 + 0x3c);
              puVar12 = *(ushort **)(param_4 + 0x40);
              iVar15 = iVar15 + iVar11;
            }
            iVar42 = iVar11 + iVar7;
            if (iVar42 != 0) {
              *(ushort *)(iVar11 + iVar7) = uVar35;
            }
            iVar11 = iVar42 + 2;
            iVar7 = iVar42;
            puVar4 = puVar6;
            if (puVar6 != puVar8) {
              do {
                puVar19 = puVar4;
                *(ushort *)(iVar7 + -2) = puVar19[-1];
                iVar7 = iVar7 + -2;
                puVar4 = puVar19 + -1;
              } while (puVar8 != puVar19 + -1);
              iVar42 = iVar42 + ~((int)puVar6 - (int)puVar19 & 0xfffffffeU ^ 1);
            }
            *(int *)(param_4 + 0x38) = iVar42;
            *(int *)(param_4 + 0x3c) = iVar11;
            *(int *)(param_4 + 0x40) = iVar15;
            goto joined_r0x0c84a820;
          }
          if (puVar6 < puVar12) {
LAB_0c84ab28:
            puVar4 = puVar6 + 1;
            if (puVar6 != (ushort *)0x0) {
              *puVar6 = uVar35;
            }
            goto LAB_0c84ab36;
          }
          puVar8 = *(ushort **)(param_4 + 0x38);
          iVar7 = (int)puVar6 - (int)puVar8;
          puVar4 = (ushort *)((iVar7 >> 1) + 1);
          if ((int)puVar4 < 0) {
LAB_0c84b712:
            uVar47 = heapcheck();
            puVar28 = (ushort *)((ulonglong)uVar47 >> 0x20);
            iVar7 = (int)uVar47;
            if ((puVar28 == puVar4) || ((char)*puVar28 != '[')) {
              return puVar28;
            }
            puVar12 = (ushort *)((int)puVar28 + 1);
            if (puVar12 == puVar4) goto LAB_0c84b8d6;
            if (*(char *)((int)puVar28 + 1) == '^') {
              puVar9 = (undefined4 *)FUN_0c30d820(iVar7,1);
              puVar12 = puVar28 + 1;
              if (puVar12 == puVar4) goto LAB_0c84b8d6;
            }
            else {
              puVar9 = (undefined4 *)FUN_0c30d820(iVar7,0);
            }
            puVar6 = puVar12;
            if (((*(ushort *)(iVar7 + 0xc) & 0x1f0) != 0) && ((char)*puVar12 == ']')) {
              if (*(char *)((int)puVar9 + 0x55) == '\0') {
                puVar28 = (ushort *)puVar9[6];
                puVar6 = (ushort *)puVar9[7];
                if (*(char *)((int)puVar9 + 0x56) == '\0') {
                  if (puVar28 != puVar6) goto LAB_0c84b8fa;
                  iVar15 = puVar9[5];
                  puVar28 = (ushort *)((int)puVar28 - iVar15);
                  pcVar13 = (char *)((int)puVar28 + 1);
                  if ((int)pcVar13 < 0) goto LAB_0c84b8d6;
                  if (puVar28 < (ushort *)0x3fffffff) {
                    if (((char *)((int)puVar28 * 2) < pcVar13) ||
                       (pcVar13 = (char *)((int)puVar28 * 2),
                       (char *)((int)puVar28 * 2) != (char *)0x0)) goto LAB_0c84baf6;
                    iVar11 = 0;
                    pcVar13 = (char *)0x0;
                  }
                  else {
                    pcVar13 = (char *)0x7fffffff;
LAB_0c84baf6:
                    iVar11 = FUN_0c689664(pcVar13);
                    pcVar13 = pcVar13 + iVar11;
                  }
                  cVar3 = (char)iVar15;
                  pcVar45 = (char *)(iVar11 + (int)puVar28);
                  if (pcVar45 != (char *)0x0) {
                    cVar3 = ']';
                  }
                  if (pcVar45 != (char *)0x0) {
                    *(char *)(iVar11 + (int)puVar28) = cVar3;
                  }
                  puVar8 = (ushort *)puVar9[5];
                  puVar28 = (ushort *)puVar9[6];
                  pcVar33 = pcVar45 + 1;
                  pcVar41 = pcVar45;
                  puVar6 = puVar28;
                  if (puVar28 != puVar8) {
                    do {
                      puVar6 = (ushort *)((int)puVar6 + -1);
                      pcVar41[-1] = *(char *)puVar6;
                      pcVar41 = pcVar41 + -1;
                    } while (puVar8 != puVar6);
                    goto LAB_0c84b8b6;
                  }
                }
                else {
                  if (puVar28 < puVar6) {
LAB_0c84b8fa:
                    if (puVar28 != (ushort *)0x0) {
                      *(char *)puVar28 = ']';
                    }
                    puVar9[6] = (char *)((int)puVar28 + 1);
                    goto LAB_0c84b8ce;
                  }
                  puVar28 = (ushort *)((int)puVar28 - puVar9[5]);
                  pcVar13 = (char *)((int)puVar28 + 1);
                  if ((int)pcVar13 < 0) goto LAB_0c84b8d6;
                  pcVar45 = (char *)0x3fffffff;
                  uVar26 = (int)puVar6 - puVar9[5];
                  if (uVar26 < 0x3fffffff) {
                    pcVar45 = (char *)(uVar26 * 2);
                    if (((char *)(uVar26 * 2) < pcVar13) ||
                       (pcVar13 = pcVar45, pcVar45 != (char *)0x0)) goto LAB_0c84bad8;
                    iVar15 = 0;
                    pcVar13 = (char *)0x0;
                  }
                  else {
                    pcVar13 = (char *)0x7fffffff;
LAB_0c84bad8:
                    iVar15 = FUN_0c689664(pcVar13);
                    pcVar13 = pcVar13 + iVar15;
                  }
                  cVar3 = (char)pcVar45;
                  pcVar45 = (char *)(iVar15 + (int)puVar28);
                  if (pcVar45 != (char *)0x0) {
                    cVar3 = ']';
                  }
                  if (pcVar45 != (char *)0x0) {
                    *(char *)(iVar15 + (int)puVar28) = cVar3;
                  }
                  puVar8 = (ushort *)puVar9[5];
                  puVar28 = (ushort *)puVar9[6];
                  pcVar33 = pcVar45 + 1;
                  pcVar41 = pcVar45;
                  puVar6 = puVar28;
                  if (puVar28 != puVar8) {
                    do {
                      puVar6 = (ushort *)((int)puVar6 + -1);
                      pcVar41[-1] = *(char *)puVar6;
                      pcVar41 = pcVar41 + -1;
                    } while (puVar6 != puVar8);
LAB_0c84b8b6:
                    puVar28 = (ushort *)((int)puVar8 - (int)puVar28);
                    pcVar45 = pcVar45 + (int)puVar28;
                  }
                }
                iVar15 = puVar9[7];
                puVar9[5] = pcVar45;
                puVar9[6] = pcVar33;
                puVar9[7] = pcVar13;
joined_r0x0c84baa4:
                if (puVar8 != (ushort *)0x0) {
                  FUN_0c688864(puVar8,iVar15 - (int)puVar8);
                }
              }
              else {
                cVar3 = (**(code **)(*(int *)puVar9[3] + 0x14))();
                puVar28 = (ushort *)puVar9[6];
                if ((ushort *)puVar9[7] <= puVar28) {
                  puVar28 = (ushort *)((int)puVar28 - puVar9[5]);
                  pcVar13 = (char *)((int)puVar28 + 1);
                  if ((int)pcVar13 < 0) goto LAB_0c84b8d6;
                  uVar26 = (int)puVar9[7] - puVar9[5];
                  if (uVar26 < 0x3fffffff) {
                    pcVar45 = (char *)(uVar26 * 2);
                    if (((char *)(uVar26 * 2) < pcVar13) ||
                       (pcVar13 = pcVar45, pcVar45 != (char *)0x0)) goto LAB_0c84bae8;
                  }
                  else {
                    pcVar13 = (char *)0x7fffffff;
LAB_0c84bae8:
                    pcVar45 = (char *)FUN_0c689664(pcVar13);
                    pcVar13 = pcVar13 + (int)pcVar45;
                  }
                  pcVar41 = pcVar45 + (int)puVar28;
                  if (pcVar41 != (char *)0x0) {
                    pcVar45[(int)puVar28] = cVar3;
                  }
                  puVar8 = (ushort *)puVar9[5];
                  puVar28 = (ushort *)puVar9[6];
                  pcVar33 = pcVar41 + 1;
                  pcVar45 = pcVar41;
                  puVar6 = puVar28;
                  if (puVar28 != puVar8) {
                    do {
                      puVar6 = (ushort *)((int)puVar6 + -1);
                      pcVar45[-1] = *(char *)puVar6;
                      pcVar45 = pcVar45 + -1;
                    } while (puVar8 != puVar6);
                    puVar28 = (ushort *)((int)puVar8 - (int)puVar28);
                    pcVar41 = pcVar41 + (int)puVar28;
                  }
                  iVar15 = puVar9[7];
                  puVar9[5] = pcVar41;
                  puVar9[6] = pcVar33;
                  puVar9[7] = pcVar13;
                  goto joined_r0x0c84baa4;
                }
                if (puVar28 != (ushort *)0x0) {
                  *(char *)puVar28 = cVar3;
                }
                puVar9[6] = (char *)((int)puVar28 + 1);
              }
LAB_0c84b8ce:
              puVar6 = (ushort *)((int)puVar12 + 1);
              if ((ushort *)((int)puVar12 + 1) == puVar4) goto LAB_0c84b8d6;
            }
            do {
              puVar28 = (ushort *)FUN_0c84a688(iVar7,puVar6,puVar4,puVar9);
              bVar46 = puVar6 != puVar28;
              puVar6 = puVar28;
            } while (bVar46);
            if (puVar28 == puVar4) goto LAB_0c84b8d6;
            cVar3 = (char)*puVar28;
            if (cVar3 != '-') goto LAB_0c84b77c;
            if (*(char *)((int)puVar9 + 0x55) != '\0') goto LAB_0c84b8da;
            puVar37 = (undefined1 *)puVar9[6];
            puVar30 = (undefined1 *)puVar9[7];
            if (*(char *)((int)puVar9 + 0x56) == '\0') {
              if (puVar37 != puVar30) goto LAB_0c84b82c;
              uVar31 = (int)puVar37 - puVar9[5];
              uVar26 = uVar31 + 1;
              if ((int)uVar26 < 0) goto LAB_0c84b8d6;
              uVar27 = 0x3fffffff;
              if (uVar31 < 0x3fffffff) {
                uVar27 = uVar31 * 2;
                if ((uVar31 * 2 < uVar26) || (uVar26 = uVar27, uVar27 != 0)) goto LAB_0c84baca;
                puVar20 = (undefined1 *)0x0;
                iVar7 = 0;
              }
              else {
                uVar26 = 0x7fffffff;
LAB_0c84baca:
                iVar7 = FUN_0c689664(uVar26);
                puVar20 = (undefined1 *)(uVar26 + iVar7);
              }
              uVar2 = (undefined1)uVar27;
              puVar30 = (undefined1 *)(iVar7 + uVar31);
              if (puVar30 != (undefined1 *)0x0) {
                uVar2 = 0x2d;
              }
              if (puVar30 != (undefined1 *)0x0) {
                *(undefined1 *)(iVar7 + uVar31) = uVar2;
              }
              puVar10 = (undefined1 *)puVar9[5];
              puVar34 = (undefined1 *)puVar9[6];
              puVar40 = puVar30 + 1;
              puVar16 = puVar30;
              puVar37 = puVar34;
              if (puVar34 == puVar10) goto LAB_0c84b810;
              do {
                puVar37 = puVar37 + -1;
                puVar16[-1] = *puVar37;
                puVar16 = puVar16 + -1;
              } while (puVar10 != puVar37);
            }
            else {
              if (puVar37 < puVar30) {
LAB_0c84b82c:
                if (puVar37 != (undefined1 *)0x0) {
                  *puVar37 = 0x2d;
                }
                puVar9[6] = puVar37 + 1;
                goto LAB_0c84b836;
              }
              iVar7 = puVar9[5];
              puVar20 = puVar37 + (1 - iVar7);
              if ((int)puVar20 < 0) goto LAB_0c84b8d6;
              puVar10 = (undefined1 *)0x3fffffff;
              uVar26 = (int)puVar30 - iVar7;
              if (uVar26 < 0x3fffffff) {
                puVar10 = (undefined1 *)(uVar26 * 2);
                if (((undefined1 *)(uVar26 * 2) < puVar20) ||
                   (puVar20 = puVar10, puVar10 != (undefined1 *)0x0)) goto LAB_0c84baae;
                puVar20 = (undefined1 *)0x0;
                iVar15 = 0;
              }
              else {
                puVar20 = (undefined1 *)0x7fffffff;
LAB_0c84baae:
                iVar15 = FUN_0c689664(puVar20);
                puVar20 = puVar20 + iVar15;
              }
              uVar2 = SUB41(puVar10,0);
              puVar30 = puVar37 + (iVar15 - iVar7);
              if (puVar30 != (undefined1 *)0x0) {
                uVar2 = 0x2d;
              }
              if (puVar30 != (undefined1 *)0x0) {
                puVar37[iVar15 - iVar7] = uVar2;
              }
              puVar10 = (undefined1 *)puVar9[5];
              puVar34 = (undefined1 *)puVar9[6];
              puVar40 = puVar30 + 1;
              puVar16 = puVar30;
              puVar37 = puVar34;
              if (puVar34 == puVar10) goto LAB_0c84b810;
              do {
                puVar37 = puVar37 + -1;
                puVar16[-1] = *puVar37;
                puVar16 = puVar16 + -1;
              } while (puVar10 != puVar37);
            }
            puVar30 = puVar30 + ((int)puVar10 - (int)puVar34);
LAB_0c84b810:
            puVar9[5] = puVar30;
            puVar9[6] = puVar40;
            iVar7 = puVar9[7];
            puVar9[7] = puVar20;
            do {
              if (puVar10 != (undefined1 *)0x0) {
                FUN_0c688864(puVar10,iVar7 - (int)puVar10);
              }
LAB_0c84b836:
              if ((ushort *)((int)puVar28 + 1) != puVar4) {
                cVar3 = *(char *)((int)puVar28 + 1);
                puVar28 = (ushort *)((int)puVar28 + 1);
LAB_0c84b77c:
                if (cVar3 == ']') {
                  return (ushort *)((int)puVar28 + 1);
                }
              }
LAB_0c84b8d6:
              do {
                heapcheck();
LAB_0c84b8da:
                uVar2 = (**(code **)(*(int *)puVar9[3] + 0x14))();
                puVar30 = (undefined1 *)puVar9[6];
                if (puVar30 < (undefined1 *)puVar9[7]) goto code_r0x0c84b8ee;
                iVar7 = puVar9[5];
                puVar37 = puVar30 + (1 - iVar7);
              } while ((int)puVar37 < 0);
              uVar26 = (int)puVar9[7] - iVar7;
              if (uVar26 < 0x3fffffff) {
                puVar20 = (undefined1 *)(uVar26 * 2);
                if (((undefined1 *)(uVar26 * 2) < puVar37) ||
                   (puVar37 = puVar20, puVar20 != (undefined1 *)0x0)) goto LAB_0c84babc;
              }
              else {
                puVar37 = (undefined1 *)0x7fffffff;
LAB_0c84babc:
                puVar20 = (undefined1 *)FUN_0c689664(puVar37);
                puVar37 = puVar37 + (int)puVar20;
              }
              puVar16 = puVar30 + ((int)puVar20 - iVar7);
              if (puVar16 != (undefined1 *)0x0) {
                puVar30[(int)puVar20 - iVar7] = uVar2;
              }
              puVar10 = (undefined1 *)puVar9[5];
              puVar40 = (undefined1 *)puVar9[6];
              puVar34 = puVar16 + 1;
              puVar20 = puVar16;
              puVar30 = puVar40;
              if (puVar40 != puVar10) {
                do {
                  puVar30 = puVar30 + -1;
                  puVar20[-1] = *puVar30;
                  puVar20 = puVar20 + -1;
                } while (puVar10 != puVar30);
                puVar16 = puVar16 + ((int)puVar10 - (int)puVar40);
              }
              puVar9[5] = puVar16;
              puVar9[6] = puVar34;
              iVar7 = puVar9[7];
              puVar9[7] = puVar37;
            } while( true );
          }
          puVar19 = (ushort *)((int)puVar12 - (int)puVar8);
          if (puVar19 < (ushort *)0x7ffffffd) {
            if (puVar19 < puVar4) {
              iVar15 = iVar7 + 2;
              goto LAB_0c84a7c8;
            }
            if (puVar19 != (ushort *)0x0) {
              iVar15 = (int)puVar19 * 2;
              goto LAB_0c84a7c8;
            }
            iVar11 = 0;
            iVar15 = 0;
          }
          else {
            iVar15 = -2;
LAB_0c84a7c8:
            iVar11 = FUN_0c689664(iVar15);
            puVar8 = *(ushort **)(param_4 + 0x38);
            puVar6 = *(ushort **)(param_4 + 0x3c);
            puVar12 = *(ushort **)(param_4 + 0x40);
            iVar15 = iVar15 + iVar11;
          }
          puVar4 = (ushort *)(iVar11 + iVar7);
          if (puVar4 != (ushort *)0x0) {
            *(ushort *)(iVar11 + iVar7) = uVar35;
          }
          puVar19 = puVar4 + 1;
          if (puVar6 != puVar8) {
            puVar17 = puVar6;
            puVar22 = puVar4;
            do {
              puVar22 = puVar22 + -1;
              *puVar22 = puVar17[-1];
              puVar17 = puVar17 + -1;
            } while ((ushort *)(((int)puVar4 - (int)puVar6) + (int)puVar8) != puVar22);
            puVar4 = (ushort *)
                     ((int)puVar4 + ~((uint)((int)puVar6 + (-2 - (int)puVar8)) & 0xfffffffe ^ 1));
          }
          *(ushort **)(param_4 + 0x38) = puVar4;
          *(ushort **)(param_4 + 0x3c) = puVar19;
          *(int *)(param_4 + 0x40) = iVar15;
        }
joined_r0x0c84a820:
        if (puVar8 != (ushort *)0x0) {
          FUN_0c688864(puVar8,(int)puVar12 - (int)puVar8);
        }
LAB_0c84aa3c:
        uVar26 = uStack_c0 & 1;
      }
      else {
        if (((param_3 != (ushort *)((int)puVar28 + 1)) && ((char)*puVar28 == '-')) &&
           (*(char *)((int)puVar28 + 1) != ']')) {
          uStack_b4 = 0;
          uStack_b0 = 0;
          puStack_ac = (undefined1 *)0x0;
          puVar12 = puVar28 + 1;
          cVar3 = *(char *)((int)puVar28 + 1);
          if ((puVar12 == param_3) || (cVar3 != '[')) {
            if (uVar35 == 0) {
              if (cVar3 == '\\') {
                puVar12 = (ushort *)FUN_0c84a220(puVar9,puVar12,param_3,&uStack_b4,param_4);
              }
              else {
LAB_0c84aa72:
                FUN_0c15cecc(&uStack_b4);
              }
            }
            else {
              if ((uVar35 != 0x40) || (cVar3 != '\\')) goto LAB_0c84aa72;
              puVar12 = (ushort *)FUN_0c8497fc(puVar9,puVar12,param_3,&uStack_b4);
            }
          }
          else {
            if ((char)puVar28[1] != '.') goto LAB_0c84aa72;
            puVar12 = (ushort *)FUN_0c84a1a0(puVar9,(char *)((int)puVar28 + 3),param_3,&uStack_b4);
          }
          uVar27 = uStack_b0;
          uStack_9c = uStack_b4;
          puVar28 = puStack_b8;
          uVar31 = uStack_bc;
          uVar26 = uStack_c0;
          puVar9 = &uStack_9c;
          uStack_a8 = uStack_c0;
          uStack_a4 = uStack_bc;
          puStack_a0 = puStack_b8;
          uStack_c0 = 0;
          uStack_b4 = 0;
          uStack_98 = uStack_b0;
          puStack_94 = puStack_ac;
          uStack_bc = 0;
          puStack_b8 = (ushort *)0x0;
          uStack_b0 = 0;
          puStack_ac = (undefined1 *)0x0;
          if (param_4[0x56] == (code)0x0) {
            puVar4 = (ushort *)(uVar26 & 1);
            if ((uVar26 & 1) == 0) {
              uVar31 = (uVar26 & 0xff) >> 1;
            }
            if (uVar31 != 1) goto LAB_0c84b712;
            uVar31 = uStack_9c & 0xff;
            if (-1 < (int)(uVar31 << 0x1f)) {
              uVar27 = uVar31 >> 1;
            }
            if (uVar27 != 1) goto LAB_0c84b712;
            if (param_4[0x55] != (code)0x0) {
              if ((uVar26 & 1) == 0) {
                puVar28 = (ushort *)((int)&uStack_a8 + 1);
              }
              cVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                (*(int **)(param_4 + 0xc),(char)*puVar28);
              puVar4 = puStack_a0;
              if (-1 < (int)(uStack_a8 << 0x1f)) {
                puVar4 = (ushort *)((int)&uStack_a8 + 1);
              }
              *(char *)puVar4 = cVar3;
              puVar30 = puStack_94;
              if (-1 < (int)(uStack_9c << 0x1f)) {
                puVar30 = (undefined1 *)((int)&uStack_9c + 1);
              }
              uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                (*(int **)(param_4 + 0xc),*puVar30);
              puVar30 = puStack_94;
              if (-1 < (int)(uStack_9c << 0x1f)) {
                puVar30 = (undefined1 *)((int)&uStack_9c + 1);
              }
              *puVar30 = uVar2;
            }
            puStack_64 = puStack_94;
            uStack_68 = uStack_98;
            uStack_6c = uStack_9c;
            puStack_70 = puStack_a0;
            uStack_74 = uStack_a4;
            uStack_78 = uStack_a8;
            puVar23 = *(uint **)(param_4 + 0x30);
            uStack_a8 = 0;
            uStack_9c = 0;
            uStack_a4 = 0;
            puStack_a0 = (ushort *)0x0;
            uStack_98 = 0;
            puStack_94 = (undefined1 *)0x0;
            if (puVar23 < *(uint **)(param_4 + 0x34)) {
              if (puVar23 == (uint *)0x0) {
                *(undefined4 *)(param_4 + 0x30) = 0x18;
                goto joined_r0x0c84b262;
              }
              *puVar23 = uStack_78;
              puVar23[1] = uStack_74;
              puVar23[2] = (uint)puStack_70;
              puVar23[3] = uStack_6c;
              puVar23[4] = uStack_68;
              puVar23[5] = (uint)puStack_64;
              *(uint **)(param_4 + 0x30) = puVar23 + 6;
            }
            else {
              puVar36 = *(uint **)(param_4 + 0x2c);
              puVar9 = (undefined4 *)((int)puVar23 - (int)puVar36);
              puVar4 = (ushort *)(((int)puVar9 >> 3) * -0x55555555 + 1);
              if ((ushort *)0xaaaaaaa < puVar4) goto LAB_0c84b712;
              uVar26 = (int)*(uint **)(param_4 + 0x34) - (int)puVar36;
              iVar7 = (int)uVar26 >> 3;
              if (uVar26 < 0x7fffffe1) {
                if ((ushort *)(iVar7 * 0x55555556) < puVar4) {
                  puVar38 = puVar9 + 6;
                  goto LAB_0c84b176;
                }
                if (iVar7 * 0x55555556 != 0) {
                  puVar38 = (undefined4 *)(iVar7 * 0x10);
                  goto LAB_0c84b176;
                }
                iVar7 = 0;
                puVar30 = (undefined1 *)0x0;
              }
              else {
                puVar38 = (undefined4 *)0xfffffff0;
LAB_0c84b176:
                iVar7 = FUN_0c689664(puVar38);
                puVar36 = *(uint **)(param_4 + 0x2c);
                puVar23 = *(uint **)(param_4 + 0x30);
                puVar30 = (undefined1 *)((int)puVar38 + iVar7);
              }
              puVar4 = puStack_70;
              uVar31 = uStack_74;
              uVar26 = uStack_78;
              puVar44 = (uint *)(iVar7 + (int)puVar9);
              if (puVar44 != (uint *)0x0) {
                uStack_78 = 0;
                uStack_74 = 0;
                puStack_70 = (ushort *)0x0;
                *puVar44 = uVar26;
                puVar44[1] = uVar31;
                puVar44[2] = (uint)puVar4;
                puVar44[3] = uStack_6c;
                puVar44[4] = uStack_68;
                puVar44[5] = (uint)puStack_64;
                uStack_6c = 0;
                uStack_68 = 0;
                puStack_64 = (undefined1 *)0x0;
              }
              puVar18 = puVar44 + 6;
              puVar32 = puVar44;
              puVar39 = puVar23;
              if (puVar23 != puVar36) {
                do {
                  puVar25 = puVar39 + -6;
                  uVar26 = puVar39[-5];
                  uVar31 = puVar39[-4];
                  puVar32[-6] = *puVar25;
                  puVar32[-5] = uVar26;
                  puVar32[-4] = uVar31;
                  puVar39[-6] = 0;
                  puVar39[-5] = 0;
                  puVar39[-4] = 0;
                  uVar26 = puVar39[-3];
                  uVar31 = puVar39[-2];
                  puVar39[-3] = 0;
                  puVar32[-1] = puVar39[-1];
                  puVar32[-2] = uVar31;
                  puVar32[-3] = uVar26;
                  puVar39[-2] = 0;
                  puVar39[-1] = 0;
                  puVar32 = puVar32 + -6;
                  puVar39 = puVar25;
                } while (puVar36 != puVar25);
                puVar44 = puVar44 + ((((uint)((int)puVar23 + (-0x18 - (int)puVar36)) >> 3) *
                                      0xaaaaaab & 0x1fffffff) + 1) * -6;
              }
              puVar36 = *(uint **)(param_4 + 0x2c);
              puVar23 = *(uint **)(param_4 + 0x30);
              iVar7 = *(int *)(param_4 + 0x34);
              *(uint **)(param_4 + 0x2c) = puVar44;
              *(uint **)(param_4 + 0x30) = puVar18;
              *(undefined1 **)(param_4 + 0x34) = puVar30;
              if (puVar36 == puVar23) {
                if (puVar36 == (uint *)0x0) goto joined_r0x0c84b262;
              }
              else {
                do {
                  while( true ) {
                    puVar44 = puVar23 + -6;
                    if ((int)((uint)(byte)puVar23[-3] << 0x1f) < 0) {
                      FUN_0c688864(puVar23[-1],puVar23[-3] & 0xfffffffe);
                    }
                    if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) break;
                    puVar23 = puVar44;
                    if (puVar36 == puVar44) goto LAB_0c84b248;
                  }
                  FUN_0c688864(puVar23[-4],*puVar44 & 0xfffffffe);
                  puVar23 = puVar44;
                } while (puVar36 != puVar44);
              }
LAB_0c84b248:
              FUN_0c688864(puVar36,iVar7 - (int)puVar36);
joined_r0x0c84b262:
              uVar26 = uStack_78 & 1;
              if ((uStack_6c & 1) != 0) {
                FUN_0c688864(puStack_64,uStack_6c & 0xfffffffe);
              }
              if (uVar26 != 0) {
                FUN_0c688864(puStack_70,uStack_78 & 0xfffffffe);
              }
            }
          }
          else {
            if (param_4[0x55] != (code)0x0) {
              uVar26 = 0;
              do {
                if ((uStack_a8 & 1) == 0) {
                  if ((uStack_a8 >> 1 & 0x7f) <= uVar26) goto LAB_0c84b2ba;
                  puVar4 = (ushort *)((int)&uStack_a8 + 1);
                }
                else {
                  puVar4 = puStack_a0;
                  if (uStack_a4 <= uVar26) goto LAB_0c84b2ba;
                }
                cVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                                  (*(int **)(param_4 + 0xc),*(char *)((int)puVar4 + uVar26));
                puVar4 = puStack_a0;
                if (-1 < (int)(uStack_a8 << 0x1f)) {
                  puVar4 = (ushort *)((int)&uStack_a8 + 1);
                }
                *(char *)((int)puVar4 + uVar26) = cVar3;
                uVar26 = uVar26 + 1;
              } while( true );
            }
LAB_0c84ad7e:
            puVar4 = puStack_a0;
            uVar26 = uStack_a4;
            if (-1 < (int)(uStack_a8 << 0x1f)) {
              puVar4 = (ushort *)((int)&uStack_a8 + 1);
              uVar26 = uStack_a8 >> 1 & 0x7f;
            }
            FUN_0c30ef90(&uStack_84,param_4 + 8,puVar4,(char *)(uVar26 + (int)puVar4));
            FUN_0c30ef90(&uStack_90,param_4 + 8);
            uStack_58 = uStack_7c;
            uStack_5c = uStack_80;
            uStack_60 = uStack_84;
            uStack_4c = uStack_88;
            uStack_50 = uStack_8c;
            uStack_54 = uStack_90;
            puVar23 = *(uint **)(param_4 + 0x30);
            uStack_84 = 0;
            uStack_90 = 0;
            uStack_80 = 0;
            uStack_7c = 0;
            uStack_8c = 0;
            uStack_88 = 0;
            if (puVar23 < *(uint **)(param_4 + 0x34)) {
              if (puVar23 == (uint *)0x0) {
                *(undefined4 *)(param_4 + 0x30) = 0x18;
                goto joined_r0x0c84b428;
              }
              *puVar23 = uStack_60;
              puVar23[1] = uStack_5c;
              puVar23[2] = uStack_58;
              puVar23[3] = uStack_54;
              puVar23[4] = uStack_50;
              puVar23[5] = uStack_4c;
              *(uint **)(param_4 + 0x30) = puVar23 + 6;
            }
            else {
              puVar36 = *(uint **)(param_4 + 0x2c);
              puVar9 = (undefined4 *)((int)puVar23 - (int)puVar36);
              puVar4 = (ushort *)(((int)puVar9 >> 3) * -0x55555555 + 1);
              if ((ushort *)0xaaaaaaa < puVar4) goto LAB_0c84b712;
              uVar26 = (int)*(uint **)(param_4 + 0x34) - (int)puVar36;
              iVar7 = (int)uVar26 >> 3;
              if (uVar26 < 0x7fffffe1) {
                if ((ushort *)(iVar7 * 0x55555556) < puVar4) {
                  puVar38 = puVar9 + 6;
                  goto LAB_0c84b33c;
                }
                if (iVar7 * 0x55555556 != 0) {
                  puVar38 = (undefined4 *)(iVar7 * 0x10);
                  goto LAB_0c84b33c;
                }
                iVar7 = 0;
                puVar30 = (undefined1 *)0x0;
              }
              else {
                puVar38 = (undefined4 *)0xfffffff0;
LAB_0c84b33c:
                iVar7 = FUN_0c689664(puVar38);
                puVar36 = *(uint **)(param_4 + 0x2c);
                puVar23 = *(uint **)(param_4 + 0x30);
                puVar30 = (undefined1 *)((int)puVar38 + iVar7);
              }
              uVar27 = uStack_58;
              uVar31 = uStack_5c;
              uVar26 = uStack_60;
              puVar44 = (uint *)(iVar7 + (int)puVar9);
              if (puVar44 != (uint *)0x0) {
                uStack_60 = 0;
                uStack_5c = 0;
                uStack_58 = 0;
                *puVar44 = uVar26;
                puVar44[1] = uVar31;
                puVar44[2] = uVar27;
                puVar44[3] = uStack_54;
                puVar44[4] = uStack_50;
                puVar44[5] = uStack_4c;
                uStack_54 = 0;
                uStack_50 = 0;
                uStack_4c = 0;
              }
              puVar18 = puVar44 + 6;
              puVar32 = puVar44;
              puVar39 = puVar23;
              if (puVar23 != puVar36) {
                do {
                  puVar25 = puVar39 + -6;
                  uVar26 = puVar39[-5];
                  uVar31 = puVar39[-4];
                  puVar32[-6] = *puVar25;
                  puVar32[-5] = uVar26;
                  puVar32[-4] = uVar31;
                  puVar39[-6] = 0;
                  puVar39[-5] = 0;
                  puVar39[-4] = 0;
                  uVar26 = puVar39[-3];
                  uVar31 = puVar39[-2];
                  puVar39[-3] = 0;
                  puVar32[-1] = puVar39[-1];
                  puVar32[-2] = uVar31;
                  puVar32[-3] = uVar26;
                  puVar39[-2] = 0;
                  puVar39[-1] = 0;
                  puVar32 = puVar32 + -6;
                  puVar39 = puVar25;
                } while (puVar36 != puVar25);
                puVar44 = puVar44 + ((((uint)((int)puVar23 + (-0x18 - (int)puVar36)) >> 3) *
                                      0xaaaaaab & 0x1fffffff) + 1) * -6;
              }
              puVar36 = *(uint **)(param_4 + 0x2c);
              puVar23 = *(uint **)(param_4 + 0x30);
              iVar7 = *(int *)(param_4 + 0x34);
              *(uint **)(param_4 + 0x2c) = puVar44;
              *(uint **)(param_4 + 0x30) = puVar18;
              *(undefined1 **)(param_4 + 0x34) = puVar30;
              if (puVar36 == puVar23) {
                if (puVar36 == (uint *)0x0) goto joined_r0x0c84b428;
              }
              else {
                do {
                  while( true ) {
                    puVar44 = puVar23 + -6;
                    if ((int)((uint)(byte)puVar23[-3] << 0x1f) < 0) {
                      FUN_0c688864(puVar23[-1],puVar23[-3] & 0xfffffffe);
                    }
                    if ((int)((uint)(byte)*puVar44 << 0x1f) < 0) break;
                    puVar23 = puVar44;
                    if (puVar36 == puVar44) goto LAB_0c84b40e;
                  }
                  FUN_0c688864(puVar23[-4],*puVar44 & 0xfffffffe);
                  puVar23 = puVar44;
                } while (puVar36 != puVar44);
              }
LAB_0c84b40e:
              FUN_0c688864(puVar36,iVar7 - (int)puVar36);
joined_r0x0c84b428:
              uVar26 = uStack_60 & 1;
              if ((uStack_54 & 1) != 0) {
                FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
              }
              if (uVar26 != 0) {
                FUN_0c688864(uStack_58,uStack_60 & 0xfffffffe);
              }
            }
            if ((int)(uStack_90 << 0x1f) < 0) {
              FUN_0c688864(uStack_88,uStack_90 & 0xfffffffe);
            }
            if ((int)(uStack_84 << 0x1f) < 0) {
              FUN_0c688864(uStack_7c,uStack_84 & 0xfffffffe);
            }
          }
          if ((int)(uStack_9c << 0x1f) < 0) {
            FUN_0c688864(puStack_94,uStack_9c & 0xfffffffe);
          }
          if ((int)(uStack_a8 << 0x1f) < 0) {
            FUN_0c688864(puStack_a0,uStack_a8 & 0xfffffffe);
          }
          puVar28 = puVar12;
          if ((int)(uStack_b4 << 0x1f) < 0) {
            FUN_0c688864(puStack_ac,uStack_b4 & 0xfffffffe);
          }
          goto LAB_0c84aa3c;
        }
        if ((uStack_c0 & 1) == 0) {
          if ((byte)uStack_c0 >> 1 == 0) {
            return puVar28;
          }
          puVar4 = (ushort *)((int)&uStack_c0 + 1);
          if ((byte)uStack_c0 >> 1 != 1) goto LAB_0c84a91c;
LAB_0c84a71c:
          cVar3 = (char)*puVar4;
          if (param_4[0x55] == (code)0x0) {
            puVar4 = *(ushort **)(param_4 + 0x18);
            puVar12 = *(ushort **)(param_4 + 0x1c);
            if (param_4[0x56] != (code)0x0) {
              if (puVar4 < puVar12) {
                pcVar13 = (char *)((int)puVar4 + 1);
                if (puVar4 != (ushort *)0x0) {
                  *(char *)puVar4 = cVar3;
                }
                goto LAB_0c84a750;
              }
              puVar6 = *(ushort **)(param_4 + 0x14);
              pcVar13 = (char *)((int)puVar4 + (1 - (int)puVar6));
              if ((int)pcVar13 < 0) goto LAB_0c84b712;
              uVar26 = (int)puVar12 - (int)puVar6;
              if (uVar26 < 0x3fffffff) {
                if (((char *)(uVar26 * 2) < pcVar13) ||
                   (pcVar13 = (char *)(uVar26 * 2), (char *)(uVar26 * 2) != (char *)0x0))
                goto LAB_0c84b664;
                iVar7 = 0;
                pcVar13 = (char *)0x0;
                puVar8 = puVar6;
                puVar19 = puVar4;
              }
              else {
                pcVar13 = (char *)0x7fffffff;
LAB_0c84b664:
                iVar7 = FUN_0c689664(pcVar13);
                puVar8 = *(ushort **)(param_4 + 0x14);
                puVar19 = *(ushort **)(param_4 + 0x18);
                puVar12 = *(ushort **)(param_4 + 0x1c);
                pcVar13 = pcVar13 + iVar7;
              }
              pcVar45 = (char *)((int)puVar4 + (iVar7 - (int)puVar6));
              if (pcVar45 != (char *)0x0) {
                *(char *)((int)puVar4 + (iVar7 - (int)puVar6)) = cVar3;
              }
              pcVar33 = pcVar45 + 1;
              puVar4 = puVar19;
              pcVar41 = pcVar45;
              if (puVar19 != puVar8) {
                do {
                  puVar4 = (ushort *)((int)puVar4 + -1);
                  pcVar41[-1] = *(char *)puVar4;
                  pcVar41 = pcVar41 + -1;
                } while (puVar8 != puVar4);
                goto LAB_0c84a8a6;
              }
              goto LAB_0c84a8aa;
            }
            if (puVar4 != puVar12) {
              if (puVar4 != (ushort *)0x0) {
                *(char *)puVar4 = cVar3;
              }
              uVar26 = uStack_c0 & 1;
              *(char **)(param_4 + 0x18) = (char *)((int)puVar4 + 1);
              goto LAB_0c84a752;
            }
            puVar19 = *(ushort **)(param_4 + 0x14);
            puVar9 = (undefined4 *)((int)puVar4 - (int)puVar19);
            puVar30 = (undefined1 *)((int)puVar9 + 1);
            if ((int)puVar30 < 0) goto LAB_0c84b712;
            if (puVar9 < (undefined4 *)0x3fffffff) {
              puVar37 = (undefined1 *)((int)puVar9 * 2);
              if (((undefined1 *)((int)puVar9 * 2) < puVar30) ||
                 (puVar30 = puVar37, puVar37 != (undefined1 *)0x0)) goto LAB_0c84b6b6;
            }
            else {
              puVar30 = (undefined1 *)0x7fffffff;
LAB_0c84b6b6:
              puVar37 = (undefined1 *)FUN_0c689664(puVar30);
              puVar4 = *(ushort **)(param_4 + 0x18);
              puVar12 = *(ushort **)(param_4 + 0x1c);
              puVar19 = *(ushort **)(param_4 + 0x14);
            }
            pcVar13 = puVar37 + (int)puVar9;
            if (pcVar13 != (char *)0x0) {
              puVar37[(int)puVar9] = cVar3;
            }
            pcVar41 = pcVar13 + 1;
            pcVar45 = pcVar13;
            puVar6 = puVar4;
            if (puVar4 != puVar19) {
              do {
                puVar6 = (ushort *)((int)puVar6 + -1);
                pcVar45[-1] = *(char *)puVar6;
                pcVar45 = pcVar45 + -1;
              } while (puVar6 != puVar19);
              pcVar13 = pcVar13 + ((int)puVar19 - (int)puVar4);
            }
            *(char **)(param_4 + 0x14) = pcVar13;
            *(char **)(param_4 + 0x18) = pcVar41;
            *(undefined1 **)(param_4 + 0x1c) = puVar37 + (int)puVar30;
          }
          else {
            cVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),cVar3);
            puVar6 = *(ushort **)(param_4 + 0x18);
            puVar12 = *(ushort **)(param_4 + 0x1c);
            if (puVar6 < puVar12) goto LAB_0c84afee;
            puVar8 = *(ushort **)(param_4 + 0x14);
            pcVar13 = (char *)((int)puVar6 + (1 - (int)puVar8));
            if ((int)pcVar13 < 0) goto LAB_0c84b712;
            uVar26 = (int)puVar12 - (int)puVar8;
            if (uVar26 < 0x3fffffff) {
              pcVar45 = (char *)(uVar26 * 2);
              if (((char *)(uVar26 * 2) < pcVar13) ||
                 (puVar19 = puVar8, pcVar13 = pcVar45, puVar4 = puVar6, pcVar45 != (char *)0x0))
              goto LAB_0c84b64c;
            }
            else {
              pcVar13 = (char *)0x7fffffff;
LAB_0c84b64c:
              pcVar45 = (char *)FUN_0c689664(pcVar13);
              puVar19 = *(ushort **)(param_4 + 0x14);
              puVar4 = *(ushort **)(param_4 + 0x18);
              puVar12 = *(ushort **)(param_4 + 0x1c);
              pcVar13 = pcVar13 + (int)pcVar45;
            }
            pcVar41 = (char *)((int)puVar6 + ((int)pcVar45 - (int)puVar8));
            if (pcVar41 != (char *)0x0) {
              *(char *)((int)puVar6 + ((int)pcVar45 - (int)puVar8)) = cVar3;
            }
            pcVar33 = pcVar41 + 1;
            pcVar45 = pcVar41;
            puVar6 = puVar4;
            if (puVar4 != puVar19) {
              do {
                puVar6 = (ushort *)((int)puVar6 + -1);
                pcVar45[-1] = *(char *)puVar6;
                pcVar45 = pcVar45 + -1;
              } while (puVar6 != puVar19);
LAB_0c84af0e:
              pcVar41 = pcVar41 + ((int)puVar19 - (int)puVar4);
            }
LAB_0c84af14:
            *(char **)(param_4 + 0x14) = pcVar41;
            *(char **)(param_4 + 0x18) = pcVar33;
            *(char **)(param_4 + 0x1c) = pcVar13;
          }
          if (puVar19 != (ushort *)0x0) {
            FUN_0c688864(puVar19,(int)puVar12 - (int)puVar19);
            uVar26 = uStack_c0 & 1;
            goto LAB_0c84a752;
          }
          goto LAB_0c84aa3c;
        }
        if (uStack_bc == 0) goto LAB_0c84a756;
        if (uStack_bc == 1) goto LAB_0c84a71c;
LAB_0c84a91c:
        uVar35 = *puVar4;
        puVar9 = (undefined4 *)(uint)uVar35;
        if (param_4[0x55] == (code)0x0) {
          puVar6 = *(ushort **)(param_4 + 0x3c);
          puVar12 = *(ushort **)(param_4 + 0x40);
          if (param_4[0x56] == (code)0x0) {
            if (puVar6 < puVar12) goto LAB_0c84ab9a;
            puVar8 = *(ushort **)(param_4 + 0x38);
            iVar7 = (int)puVar6 - (int)puVar8;
            uVar26 = (iVar7 >> 1) + 1;
            puVar4 = (ushort *)0x0;
            if ((int)uVar26 < 0) goto LAB_0c84b712;
            uVar31 = (int)puVar12 - (int)puVar8;
            if (uVar31 < 0x7ffffffd) {
              if (uVar31 < uVar26) {
                iVar15 = iVar7 + 2;
                goto LAB_0c84abd8;
              }
              if (uVar31 != 0) {
                iVar15 = uVar31 * 2;
                goto LAB_0c84abd8;
              }
              iVar11 = 0;
              iVar15 = 0;
            }
            else {
              iVar15 = -2;
LAB_0c84abd8:
              iVar11 = FUN_0c689664(iVar15);
              puVar8 = *(ushort **)(param_4 + 0x38);
              puVar6 = *(ushort **)(param_4 + 0x3c);
              puVar12 = *(ushort **)(param_4 + 0x40);
              iVar15 = iVar15 + iVar11;
            }
            puVar4 = (ushort *)(iVar11 + iVar7);
            if (puVar4 != (ushort *)0x0) {
              *(ushort *)(iVar11 + iVar7) = uVar35;
            }
            puVar19 = puVar4 + 1;
            if (puVar6 != puVar8) {
              puVar17 = puVar6;
              puVar22 = puVar4;
              do {
                puVar22 = puVar22 + -1;
                *puVar22 = puVar17[-1];
                puVar17 = puVar17 + -1;
              } while ((ushort *)(((int)puVar4 - (int)puVar6) + (int)puVar8) != puVar22);
              puVar4 = (ushort *)
                       ((int)puVar4 + ~((uint)((int)puVar6 + (-2 - (int)puVar8)) & 0xfffffffe ^ 1));
            }
            *(ushort **)(param_4 + 0x38) = puVar4;
            *(ushort **)(param_4 + 0x3c) = puVar19;
            *(int *)(param_4 + 0x40) = iVar15;
            goto joined_r0x0c84a820;
          }
          if (puVar12 <= puVar6) {
            puVar8 = *(ushort **)(param_4 + 0x38);
            iVar7 = (int)puVar6 - (int)puVar8;
            puVar4 = (ushort *)((iVar7 >> 1) + 1);
            if (-1 < (int)puVar4) {
              puVar19 = (ushort *)((int)puVar12 - (int)puVar8);
              if (puVar19 < (ushort *)0x7ffffffd) {
                if (puVar19 < puVar4) {
                  iVar15 = iVar7 + 2;
                  goto LAB_0c84a962;
                }
                if (puVar19 != (ushort *)0x0) {
                  iVar15 = (int)puVar19 * 2;
                  goto LAB_0c84a962;
                }
                iVar11 = 0;
                iVar15 = 0;
              }
              else {
                iVar15 = -2;
LAB_0c84a962:
                iVar11 = FUN_0c689664(iVar15);
                puVar8 = *(ushort **)(param_4 + 0x38);
                puVar6 = *(ushort **)(param_4 + 0x3c);
                puVar12 = *(ushort **)(param_4 + 0x40);
                iVar15 = iVar15 + iVar11;
              }
              puVar4 = (ushort *)(iVar11 + iVar7);
              if (puVar4 != (ushort *)0x0) {
                *(ushort *)(iVar11 + iVar7) = uVar35;
              }
              puVar22 = puVar4 + 1;
              puVar19 = puVar4;
              puVar17 = puVar6;
              if (puVar6 != puVar8) {
                do {
                  puVar21 = puVar17;
                  puVar19[-1] = puVar21[-1];
                  puVar19 = puVar19 + -1;
                  puVar17 = puVar21 + -1;
                } while (puVar8 != puVar21 + -1);
                puVar4 = (ushort *)((int)puVar4 + ~((int)puVar6 - (int)puVar21 & 0xfffffffeU ^ 1));
              }
              *(ushort **)(param_4 + 0x38) = puVar4;
              *(ushort **)(param_4 + 0x3c) = puVar22;
              *(int *)(param_4 + 0x40) = iVar15;
              goto joined_r0x0c84a820;
            }
            goto LAB_0c84b712;
          }
LAB_0c84ab9a:
          puVar4 = puVar6 + 1;
          if (puVar6 != (ushort *)0x0) {
            *puVar6 = uVar35;
          }
LAB_0c84ab36:
          uVar26 = uStack_c0 & 1;
          *(ushort **)(param_4 + 0x3c) = puVar4;
        }
        else {
          uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                            (*(int **)(param_4 + 0xc),(char)uVar35);
          puVar9 = (undefined4 *)
                   (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                             (*(int **)(param_4 + 0xc),uVar35 >> 8);
          puVar29 = *(undefined4 **)(param_4 + 0x3c);
          puVar38 = *(undefined4 **)(param_4 + 0x40);
          if (puVar29 < puVar38) {
            puVar30 = (undefined1 *)((int)puVar29 + 2);
            if (puVar29 != (undefined4 *)0x0) {
              *(undefined1 *)puVar29 = uVar2;
              *(char *)((int)puVar29 + 1) = (char)puVar9;
            }
            goto LAB_0c84ab72;
          }
          puVar14 = *(undefined4 **)(param_4 + 0x38);
          iVar7 = (int)puVar29 - (int)puVar14;
          puVar4 = (ushort *)((iVar7 >> 1) + 1);
          if ((int)puVar4 < 0) goto LAB_0c84b712;
          puVar12 = (ushort *)((int)puVar38 - (int)puVar14);
          if (puVar12 < (ushort *)0x7ffffffd) {
            if (puVar12 < puVar4) {
              iVar15 = iVar7 + 2;
              goto LAB_0c84b0d0;
            }
            if (puVar12 != (ushort *)0x0) {
              iVar15 = (int)puVar12 * 2;
              goto LAB_0c84b0d0;
            }
            iVar11 = 0;
            iVar15 = 0;
          }
          else {
            iVar15 = -2;
LAB_0c84b0d0:
            iVar11 = FUN_0c689664(iVar15);
            puVar14 = *(undefined4 **)(param_4 + 0x38);
            puVar29 = *(undefined4 **)(param_4 + 0x3c);
            puVar38 = *(undefined4 **)(param_4 + 0x40);
            iVar15 = iVar15 + iVar11;
          }
          puVar5 = (undefined2 *)(iVar11 + iVar7);
          if (puVar5 != (undefined2 *)0x0) {
            *(undefined1 *)(iVar11 + iVar7) = uVar2;
            *(char *)((int)puVar5 + 1) = (char)puVar9;
          }
          puVar43 = puVar5 + 1;
          if (puVar29 != puVar14) {
            puVar9 = puVar29;
            puVar24 = puVar5;
            do {
              puVar24 = puVar24 + -1;
              *puVar24 = *(undefined2 *)((int)puVar9 + -2);
              puVar9 = (undefined4 *)((int)puVar9 + -2);
            } while ((undefined2 *)(((int)puVar5 - (int)puVar29) + (int)puVar14) != puVar24);
            puVar5 = (undefined2 *)
                     ((int)puVar5 + ~((uint)((int)puVar29 + (-2 - (int)puVar14)) & 0xfffffffe ^ 1));
          }
          *(undefined2 **)(param_4 + 0x38) = puVar5;
          *(undefined2 **)(param_4 + 0x3c) = puVar43;
          *(int *)(param_4 + 0x40) = iVar15;
          if (puVar14 == (undefined4 *)0x0) goto LAB_0c84aa3c;
LAB_0c84afbc:
          FUN_0c688864(puVar14,(int)puVar38 - (int)puVar14);
          uVar26 = uStack_c0 & 1;
        }
      }
LAB_0c84a752:
      if (uVar26 == 0) {
        return puVar28;
      }
LAB_0c84a756:
      FUN_0c688864(puStack_b8,uStack_c0 & 0xfffffffe);
      return puVar28;
    }
    param_4 = *(code **)(**(int **)(param_5 + 0xc) + 0x14);
    unaff_r8 = (undefined1 *)(*param_4)(*(int **)(param_5 + 0xc),0x5f);
    unaff_r6 = *(undefined1 **)(param_5 + 0x24);
    puVar30 = *(undefined1 **)(param_5 + 0x28);
    if (unaff_r6 < puVar30) {
      pcVar13 = unaff_r6 + 1;
      if (unaff_r6 != (undefined1 *)0x0) {
        *unaff_r6 = (char)unaff_r8;
      }
code_r0x0c84a41e:
      *(char **)(param_5 + 0x24) = pcVar13;
      goto code_r0x0c84a284;
    }
    puVar37 = *(undefined1 **)(param_5 + 0x20);
    unaff_r9 = (int)unaff_r6 - (int)puVar37;
    unaff_r10 = unaff_r9 + 1;
    if ((int)unaff_r10 < 0) goto LAB_0c84a682;
    uVar26 = (int)puVar30 - (int)puVar37;
    if (uVar26 < 0x3fffffff) {
      uVar31 = uVar26 * 2;
      if ((uVar26 * 2 < unaff_r10) || (unaff_r10 = uVar31, uVar26 = uVar31, uVar31 != 0))
      goto code_r0x0c84a62a;
    }
    else {
      unaff_r10 = 0x7fffffff;
code_r0x0c84a62a:
      uVar31 = FUN_0c689664(unaff_r10);
      puVar37 = *(undefined1 **)(param_5 + 0x20);
      unaff_r6 = *(undefined1 **)(param_5 + 0x24);
      puVar30 = *(undefined1 **)(param_5 + 0x28);
      uVar26 = unaff_r10 + uVar31;
    }
    puVar20 = (undefined1 *)(uVar31 + unaff_r9);
    if (puVar20 != (undefined1 *)0x0) {
      *(char *)(uVar31 + unaff_r9) = (char)unaff_r8;
    }
    puVar34 = puVar20 + 1;
    puVar16 = puVar20;
    puVar10 = unaff_r6;
    if (unaff_r6 != puVar37) {
      do {
        puVar10 = puVar10 + -1;
        puVar16[-1] = *puVar10;
        puVar16 = puVar16 + -1;
      } while (puVar37 != puVar10);
      puVar20 = puVar20 + ((int)puVar37 - (int)unaff_r6);
    }
    *(undefined1 **)(param_5 + 0x20) = puVar20;
    *(undefined1 **)(param_5 + 0x24) = puVar34;
    *(uint *)(param_5 + 0x28) = uVar26;
    break;
  case 'b':
    cVar3 = '\b';
    goto LAB_0c84a27e;
  case 'd':
    *(ushort *)(param_5 + 0x50) = *(ushort *)(param_5 + 0x50) | 0x40;
    return (ushort *)((int)param_2 + 1);
  case 's':
    *(ushort *)(param_5 + 0x50) = *(ushort *)(param_5 + 0x50) | 1;
    return (ushort *)((int)param_2 + 1);
  case 'w':
    param_3 = (ushort *)(uint)*(byte *)(param_5 + 0x55);
    *(ushort *)(param_5 + 0x50) = *(ushort *)(param_5 + 0x50) | 0x60;
    if (param_3 == (ushort *)0x0) {
      param_3 = *(ushort **)(param_5 + 0x18);
      puVar4 = *(ushort **)(param_5 + 0x1c);
      param_4 = (code *)(uint)*(byte *)(param_5 + 0x56);
      if (param_4 == (code *)0x0) {
        if (param_3 != puVar4) goto code_r0x0c84a404;
        puVar28 = *(ushort **)(param_5 + 0x14);
        unaff_r6 = (undefined1 *)((int)param_3 - (int)puVar28);
        unaff_r8 = unaff_r6 + 1;
        if ((int)unaff_r8 < 0) goto LAB_0c84a682;
        if (unaff_r6 < (undefined1 *)0x3fffffff) {
          puVar30 = (undefined1 *)((int)unaff_r6 * 2);
          if (((undefined1 *)((int)unaff_r6 * 2) < unaff_r8) ||
             (unaff_r8 = puVar30, puVar37 = puVar30, puVar30 != (undefined1 *)0x0))
          goto code_r0x0c84a670;
        }
        else {
          unaff_r8 = (undefined1 *)0x7fffffff;
code_r0x0c84a670:
          puVar30 = (undefined1 *)FUN_0c689664(unaff_r8);
          param_3 = *(ushort **)(param_5 + 0x18);
          puVar28 = *(ushort **)(param_5 + 0x14);
          puVar4 = *(ushort **)(param_5 + 0x1c);
          puVar37 = unaff_r8 + (int)puVar30;
        }
        pcVar13 = puVar30 + (int)unaff_r6;
        if (pcVar13 != (char *)0x0) {
          puVar30[(int)unaff_r6] = 0x5f;
        }
        pcVar41 = pcVar13 + 1;
        puVar12 = param_3;
        pcVar45 = pcVar13;
        if (param_3 != puVar28) {
          do {
            puVar12 = (ushort *)((int)puVar12 + -1);
            pcVar45[-1] = *(char *)puVar12;
            pcVar45 = pcVar45 + -1;
          } while (puVar12 != puVar28);
          pcVar13 = pcVar13 + ((int)puVar28 - (int)param_3);
        }
        *(char **)(param_5 + 0x14) = pcVar13;
        *(char **)(param_5 + 0x18) = pcVar41;
        *(undefined1 **)(param_5 + 0x1c) = puVar37;
      }
      else {
        if (param_3 < puVar4) {
code_r0x0c84a404:
          pcVar13 = (char *)((int)param_3 + 1);
          if (param_3 != (ushort *)0x0) {
            *(char *)param_3 = '_';
          }
          goto code_r0x0c84a40c;
        }
        puVar28 = *(ushort **)(param_5 + 0x14);
        unaff_r6 = (undefined1 *)((int)param_3 - (int)puVar28);
        unaff_r8 = unaff_r6 + 1;
        if ((int)unaff_r8 < 0) goto LAB_0c84a682;
        uVar26 = (int)puVar4 - (int)puVar28;
        if (uVar26 < 0x3fffffff) {
          if (((undefined1 *)(uVar26 * 2) < unaff_r8) ||
             (unaff_r8 = (undefined1 *)(uVar26 * 2), (undefined1 *)(uVar26 * 2) != (undefined1 *)0x0
             )) goto code_r0x0c84a5fa;
          iVar7 = 0;
          puVar30 = (undefined1 *)0x0;
        }
        else {
          unaff_r8 = (undefined1 *)0x7fffffff;
code_r0x0c84a5fa:
          iVar7 = FUN_0c689664(unaff_r8);
          param_3 = *(ushort **)(param_5 + 0x18);
          puVar28 = *(ushort **)(param_5 + 0x14);
          puVar4 = *(ushort **)(param_5 + 0x1c);
          puVar30 = unaff_r8 + iVar7;
        }
        pcVar13 = unaff_r6 + iVar7;
        if (pcVar13 != (char *)0x0) {
          unaff_r6[iVar7] = 0x5f;
        }
        pcVar41 = pcVar13 + 1;
        puVar12 = param_3;
        pcVar45 = pcVar13;
        if (puVar28 != param_3) {
          do {
            puVar12 = (ushort *)((int)puVar12 + -1);
            pcVar45[-1] = *(char *)puVar12;
            pcVar45 = pcVar45 + -1;
          } while (puVar28 != puVar12);
          pcVar13 = pcVar13 + ((int)puVar28 - (int)param_3);
        }
        *(char **)(param_5 + 0x14) = pcVar13;
        *(char **)(param_5 + 0x18) = pcVar41;
        *(undefined1 **)(param_5 + 0x1c) = puVar30;
      }
joined_r0x0c84a594:
      if (puVar28 != (ushort *)0x0) {
        FUN_0c688864(puVar28,(int)puVar4 - (int)puVar28);
      }
      goto code_r0x0c84a284;
    }
    param_4 = *(code **)(**(int **)(param_5 + 0xc) + 0x14);
    unaff_r8 = (undefined1 *)(*param_4)(*(int **)(param_5 + 0xc),0x5f);
    unaff_r6 = *(undefined1 **)(param_5 + 0x18);
    puVar30 = *(undefined1 **)(param_5 + 0x1c);
    if (unaff_r6 < puVar30) {
      pcVar13 = unaff_r6 + 1;
      if (unaff_r6 != (undefined1 *)0x0) {
        *unaff_r6 = (char)unaff_r8;
      }
code_r0x0c84a40c:
      *(char **)(param_5 + 0x18) = pcVar13;
      goto code_r0x0c84a284;
    }
    puVar37 = *(undefined1 **)(param_5 + 0x14);
    unaff_r9 = (int)unaff_r6 - (int)puVar37;
    unaff_r10 = unaff_r9 + 1;
    if ((int)unaff_r10 < 0) goto LAB_0c84a682;
    uVar26 = (int)puVar30 - (int)puVar37;
    if (uVar26 < 0x3fffffff) {
      uVar31 = uVar26 * 2;
      if ((uVar26 * 2 < unaff_r10) || (unaff_r10 = uVar31, uVar26 = uVar31, uVar31 != 0))
      goto code_r0x0c84a642;
    }
    else {
      unaff_r10 = 0x7fffffff;
code_r0x0c84a642:
      uVar31 = FUN_0c689664(unaff_r10);
      puVar37 = *(undefined1 **)(param_5 + 0x14);
      unaff_r6 = *(undefined1 **)(param_5 + 0x18);
      puVar30 = *(undefined1 **)(param_5 + 0x1c);
      uVar26 = unaff_r10 + uVar31;
    }
    puVar20 = (undefined1 *)(uVar31 + unaff_r9);
    if (puVar20 != (undefined1 *)0x0) {
      *(char *)(uVar31 + unaff_r9) = (char)unaff_r8;
    }
    puVar34 = puVar20 + 1;
    puVar16 = puVar20;
    puVar10 = unaff_r6;
    if (unaff_r6 != puVar37) {
      do {
        puVar10 = puVar10 + -1;
        puVar16[-1] = *puVar10;
        puVar16 = puVar16 + -1;
      } while (puVar10 != puVar37);
      puVar20 = puVar20 + ((int)puVar37 - (int)unaff_r6);
    }
    *(undefined1 **)(param_5 + 0x14) = puVar20;
    *(undefined1 **)(param_5 + 0x18) = puVar34;
    *(uint *)(param_5 + 0x1c) = uVar26;
  }
  if (puVar37 != (undefined1 *)0x0) {
    FUN_0c688864(puVar37,(int)puVar30 - (int)puVar37);
  }
code_r0x0c84a284:
  return (ushort *)((int)param_2 + 1);
LAB_0c84b2ba:
  uVar26 = 0;
  do {
    if ((int)(uStack_9c << 0x1f) < 0) {
      puVar30 = puStack_94;
      if (uStack_98 <= uVar26) goto LAB_0c84ad7e;
    }
    else {
      if ((uStack_9c >> 1 & 0x7f) <= uVar26) goto LAB_0c84ad7e;
      puVar30 = (undefined1 *)((int)&uStack_9c + 1);
    }
    uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                      (*(int **)(param_4 + 0xc),puVar30[uVar26]);
    puVar30 = puStack_94;
    if (-1 < (int)(uStack_9c << 0x1f)) {
      puVar30 = (undefined1 *)((int)&uStack_9c + 1);
    }
    puVar30[uVar26] = uVar2;
    uVar26 = uVar26 + 1;
  } while( true );
code_r0x0c84b8ee:
  if (puVar30 != (undefined1 *)0x0) {
    *puVar30 = uVar2;
  }
  puVar9[6] = puVar30 + 1;
  goto LAB_0c84b836;
}


