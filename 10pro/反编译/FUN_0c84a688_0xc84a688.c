// FUN_0c84a688 @ 0xc84a688  (thumb)

/* WARNING: Type propagation algorithm not settling */

ushort * FUN_0c84a688(undefined4 *param_1,ushort *param_2,ushort *param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  int iVar9;
  ushort *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined1 *puVar14;
  ushort *puVar15;
  ushort *puVar16;
  undefined4 *puVar17;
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
  ushort *puVar28;
  undefined4 *puVar29;
  undefined1 *puVar30;
  uint uVar31;
  uint *puVar32;
  char *pcVar33;
  undefined1 *puVar34;
  ushort uVar35;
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
  undefined4 uStack_a0;
  uint uStack_9c;
  ushort *puStack_98;
  uint uStack_94;
  uint uStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  ushort *puStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined1 *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  ushort *puStack_50;
  uint uStack_4c;
  uint uStack_48;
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
  if ((char)*param_2 == ']') {
    return param_2;
  }
  uStack_a0 = 0;
  uStack_9c = 0;
  puStack_98 = (ushort *)0x0;
  if ((param_3 == (ushort *)((int)param_2 + 1)) || ((char)*param_2 != '[')) {
LAB_0c84a6c6:
    uVar35 = *(ushort *)(param_1 + 3) & 0x1f0;
LAB_0c84a6ce:
    uVar26 = uStack_a0 >> 1 & 0x7f;
  }
  else {
    cVar3 = *(char *)((int)param_2 + 1);
    if (cVar3 == '=') {
      puVar28 = (ushort *)FUN_0c8499bc(param_1,param_2 + 1);
LAB_0c84ab84:
      if (-1 < (int)(uStack_a0 << 0x1f)) {
        return puVar28;
      }
      FUN_0c688864(puStack_98,uStack_a0 & 0xfffffffe);
      return puVar28;
    }
    if (cVar3 == ':') {
      puVar28 = (ushort *)FUN_0c84a0b8(param_1,param_2 + 1);
      goto LAB_0c84ab84;
    }
    if (cVar3 != '.') goto LAB_0c84a6c6;
    param_2 = (ushort *)FUN_0c84a1a0(param_1,param_2 + 1,param_3,&uStack_a0);
    uVar35 = *(ushort *)(param_1 + 3) & 0x1f0;
    uVar26 = uStack_9c;
    if (-1 < (int)(uStack_a0 << 0x1f)) goto LAB_0c84a6ce;
  }
  puVar28 = param_2;
  if (uVar26 == 0) {
    puVar28 = (ushort *)((int)param_2 + 1);
    if (uVar35 == 0) {
      if ((char)*param_2 != '\\') goto LAB_0c84a6e8;
      puVar28 = (ushort *)FUN_0c84a220(param_1,puVar28,param_3,&uStack_a0,param_4);
    }
    else if ((uVar35 == 0x40) && ((char)*param_2 == '\\')) {
      puVar28 = (ushort *)FUN_0c8497fc(param_1,puVar28,param_3,&uStack_a0);
    }
    else {
LAB_0c84a6e8:
      FUN_0c15cecc(&uStack_a0);
    }
  }
  puVar15 = puStack_98;
  if ((puVar28 == param_3) || ((char)*puVar28 == ']')) {
    if ((uStack_a0 & 1) == 0) {
      if ((byte)uStack_a0 >> 1 == 0) {
        return puVar28;
      }
      puVar15 = (ushort *)((int)&uStack_a0 + 1);
      if ((byte)uStack_a0 >> 1 != 1) goto LAB_0c84a780;
LAB_0c84a832:
      cVar3 = (char)*puVar15;
      if (*(char *)(param_4 + 0x55) != '\0') {
        cVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),cVar3);
        puVar5 = *(ushort **)(param_4 + 0x18);
        puVar10 = *(ushort **)(param_4 + 0x1c);
        if (puVar10 <= puVar5) {
          puVar7 = *(ushort **)(param_4 + 0x14);
          pcVar11 = (char *)((int)puVar5 + (1 - (int)puVar7));
          if ((int)pcVar11 < 0) goto LAB_0c84b712;
          uVar26 = (int)puVar10 - (int)puVar7;
          if (uVar26 < 0x3fffffff) {
            pcVar45 = (char *)(uVar26 * 2);
            if (((char *)(uVar26 * 2) < pcVar11) ||
               (puVar19 = puVar7, pcVar11 = pcVar45, puVar15 = puVar5, pcVar45 != (char *)0x0))
            goto LAB_0c84b55a;
          }
          else {
            pcVar11 = (char *)0x7fffffff;
LAB_0c84b55a:
            pcVar45 = (char *)FUN_0c689664(pcVar11);
            puVar19 = *(ushort **)(param_4 + 0x14);
            puVar15 = *(ushort **)(param_4 + 0x18);
            puVar10 = *(ushort **)(param_4 + 0x1c);
            pcVar11 = pcVar11 + (int)pcVar45;
          }
          pcVar41 = (char *)((int)puVar5 + ((int)pcVar45 - (int)puVar7));
          if (pcVar41 != (char *)0x0) {
            *(char *)((int)puVar5 + ((int)pcVar45 - (int)puVar7)) = cVar3;
          }
          pcVar33 = pcVar41 + 1;
          pcVar45 = pcVar41;
          puVar5 = puVar15;
          if (puVar15 != puVar19) {
            do {
              puVar5 = (ushort *)((int)puVar5 + -1);
              pcVar45[-1] = *(char *)puVar5;
              pcVar45 = pcVar45 + -1;
            } while (puVar19 != puVar5);
            goto LAB_0c84af0e;
          }
          goto LAB_0c84af14;
        }
LAB_0c84afee:
        if (puVar5 != (ushort *)0x0) {
          *(char *)puVar5 = cVar3;
        }
        *(char **)(param_4 + 0x18) = (char *)((int)puVar5 + 1);
        uVar26 = uStack_a0 & 1;
        goto LAB_0c84a752;
      }
      puVar15 = *(ushort **)(param_4 + 0x18);
      puVar10 = *(ushort **)(param_4 + 0x1c);
      if (*(char *)(param_4 + 0x56) == '\0') {
        if (puVar15 != puVar10) {
LAB_0c84ac74:
          pcVar11 = (char *)((int)puVar15 + 1);
          if (puVar15 != (ushort *)0x0) {
            *(char *)puVar15 = cVar3;
          }
LAB_0c84a750:
          uVar26 = uStack_a0 & 1;
          *(char **)(param_4 + 0x18) = pcVar11;
          goto LAB_0c84a752;
        }
        puVar7 = *(ushort **)(param_4 + 0x14);
        uVar31 = (int)puVar15 - (int)puVar7;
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
          puVar7 = *(ushort **)(param_4 + 0x14);
          puVar15 = *(ushort **)(param_4 + 0x18);
          puVar10 = *(ushort **)(param_4 + 0x1c);
          uVar26 = uVar26 + uVar27;
        }
        pcVar11 = (char *)(uVar27 + uVar31);
        if (pcVar11 != (char *)0x0) {
          *(char *)(uVar27 + uVar31) = cVar3;
        }
        pcVar41 = pcVar11 + 1;
        puVar5 = puVar15;
        pcVar45 = pcVar11;
        if (puVar15 != puVar7) {
          do {
            puVar5 = (ushort *)((int)puVar5 + -1);
            pcVar45[-1] = *(char *)puVar5;
            pcVar45 = pcVar45 + -1;
          } while (puVar7 != puVar5);
          pcVar11 = pcVar11 + ((int)puVar7 - (int)puVar15);
        }
        *(char **)(param_4 + 0x14) = pcVar11;
        *(char **)(param_4 + 0x18) = pcVar41;
        *(uint *)(param_4 + 0x1c) = uVar26;
      }
      else {
        if (puVar15 < puVar10) goto LAB_0c84ac74;
        puVar5 = *(ushort **)(param_4 + 0x14);
        pcVar11 = (char *)((int)puVar15 + (1 - (int)puVar5));
        if ((int)pcVar11 < 0) goto LAB_0c84b712;
        uVar26 = (int)puVar10 - (int)puVar5;
        if (uVar26 < 0x3fffffff) {
          if (((char *)(uVar26 * 2) < pcVar11) ||
             (pcVar11 = (char *)(uVar26 * 2), (char *)(uVar26 * 2) != (char *)0x0))
          goto LAB_0c84b540;
          iVar6 = 0;
          pcVar11 = (char *)0x0;
          puVar7 = puVar5;
          puVar19 = puVar15;
        }
        else {
          pcVar11 = (char *)0x7fffffff;
LAB_0c84b540:
          iVar6 = FUN_0c689664(pcVar11);
          puVar7 = *(ushort **)(param_4 + 0x14);
          puVar19 = *(ushort **)(param_4 + 0x18);
          puVar10 = *(ushort **)(param_4 + 0x1c);
          pcVar11 = pcVar11 + iVar6;
        }
        pcVar45 = (char *)((int)puVar15 + (iVar6 - (int)puVar5));
        if (pcVar45 != (char *)0x0) {
          *(char *)((int)puVar15 + (iVar6 - (int)puVar5)) = cVar3;
        }
        pcVar33 = pcVar45 + 1;
        puVar15 = puVar19;
        pcVar41 = pcVar45;
        if (puVar19 != puVar7) {
          do {
            puVar15 = (ushort *)((int)puVar15 + -1);
            pcVar41[-1] = *(char *)puVar15;
            pcVar41 = pcVar41 + -1;
          } while (puVar7 != puVar15);
LAB_0c84a8a6:
          pcVar45 = pcVar45 + ((int)puVar7 - (int)puVar19);
        }
LAB_0c84a8aa:
        *(char **)(param_4 + 0x14) = pcVar45;
        *(char **)(param_4 + 0x18) = pcVar33;
        *(char **)(param_4 + 0x1c) = pcVar11;
      }
    }
    else {
      if (uStack_9c == 0) goto LAB_0c84a756;
      if (uStack_9c == 1) goto LAB_0c84a832;
LAB_0c84a780:
      uVar35 = *puVar15;
      param_1 = (undefined4 *)(uint)uVar35;
      if (*(char *)(param_4 + 0x55) != '\0') {
        uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                          (*(int **)(param_4 + 0xc),(char)uVar35);
        uVar1 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                          (*(int **)(param_4 + 0xc),uVar35 >> 8);
        param_1 = *(undefined4 **)(param_4 + 0x3c);
        puVar38 = *(undefined4 **)(param_4 + 0x40);
        if (param_1 < puVar38) {
          puVar30 = (undefined1 *)((int)param_1 + 2);
          if (param_1 != (undefined4 *)0x0) {
            *(undefined1 *)param_1 = uVar2;
            *(undefined1 *)((int)param_1 + 1) = uVar1;
          }
LAB_0c84ab72:
          *(undefined1 **)(param_4 + 0x3c) = puVar30;
          uVar26 = uStack_a0 & 1;
          goto LAB_0c84a752;
        }
        puVar12 = *(undefined4 **)(param_4 + 0x38);
        iVar6 = (int)param_1 - (int)puVar12;
        uVar26 = (iVar6 >> 1) + 1;
        if ((int)uVar26 < 0) goto LAB_0c84b712;
        uVar31 = (int)puVar38 - (int)puVar12;
        if (uVar31 < 0x7ffffffd) {
          if (uVar31 < uVar26) {
            iVar13 = iVar6 + 2;
            goto LAB_0c84af5a;
          }
          if (uVar31 != 0) {
            iVar13 = uVar31 * 2;
            goto LAB_0c84af5a;
          }
          iVar13 = 0;
          iVar9 = 0;
        }
        else {
          iVar13 = -2;
LAB_0c84af5a:
          iVar9 = FUN_0c689664(iVar13);
          puVar12 = *(undefined4 **)(param_4 + 0x38);
          param_1 = *(undefined4 **)(param_4 + 0x3c);
          puVar38 = *(undefined4 **)(param_4 + 0x40);
          iVar13 = iVar9 + iVar13;
        }
        puVar4 = (undefined2 *)(iVar9 + iVar6);
        if (puVar4 != (undefined2 *)0x0) {
          *(undefined1 *)(iVar9 + iVar6) = uVar2;
          *(undefined1 *)((int)puVar4 + 1) = uVar1;
        }
        puVar43 = puVar4 + 1;
        if (param_1 != puVar12) {
          puVar29 = param_1;
          puVar24 = puVar4;
          do {
            puVar24 = puVar24 + -1;
            *puVar24 = *(undefined2 *)((int)puVar29 + -2);
            puVar29 = (undefined4 *)((int)puVar29 + -2);
          } while ((undefined2 *)(((int)puVar4 - (int)param_1) + (int)puVar12) != puVar24);
          puVar4 = (undefined2 *)
                   ((int)puVar4 + ~((uint)((int)param_1 + (-2 - (int)puVar12)) & 0xfffffffe ^ 1));
        }
        *(undefined2 **)(param_4 + 0x38) = puVar4;
        *(undefined2 **)(param_4 + 0x3c) = puVar43;
        *(int *)(param_4 + 0x40) = iVar13;
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c84afbc;
        goto LAB_0c84aa3c;
      }
      puVar5 = *(ushort **)(param_4 + 0x3c);
      puVar10 = *(ushort **)(param_4 + 0x40);
      if (*(char *)(param_4 + 0x56) == '\0') {
        if (puVar5 < puVar10) goto LAB_0c84ab28;
        puVar7 = *(ushort **)(param_4 + 0x38);
        iVar6 = (int)puVar5 - (int)puVar7;
        puVar15 = (ushort *)((iVar6 >> 1) + 1);
        if ((int)puVar15 < 0) goto LAB_0c84b712;
        puVar19 = (ushort *)((int)puVar10 - (int)puVar7);
        if (puVar19 < (ushort *)0x7ffffffd) {
          if (puVar19 < puVar15) {
            iVar13 = iVar6 + 2;
            goto LAB_0c84a9e2;
          }
          if (puVar19 != (ushort *)0x0) {
            iVar13 = (int)puVar19 * 2;
            goto LAB_0c84a9e2;
          }
          iVar9 = 0;
          iVar13 = 0;
        }
        else {
          iVar13 = -2;
LAB_0c84a9e2:
          iVar9 = FUN_0c689664(iVar13);
          puVar7 = *(ushort **)(param_4 + 0x38);
          puVar5 = *(ushort **)(param_4 + 0x3c);
          puVar10 = *(ushort **)(param_4 + 0x40);
          iVar13 = iVar13 + iVar9;
        }
        iVar42 = iVar9 + iVar6;
        if (iVar42 != 0) {
          *(ushort *)(iVar9 + iVar6) = uVar35;
        }
        iVar9 = iVar42 + 2;
        iVar6 = iVar42;
        puVar15 = puVar5;
        if (puVar5 != puVar7) {
          do {
            puVar19 = puVar15;
            *(ushort *)(iVar6 + -2) = puVar19[-1];
            iVar6 = iVar6 + -2;
            puVar15 = puVar19 + -1;
          } while (puVar7 != puVar19 + -1);
          iVar42 = iVar42 + ~((int)puVar5 - (int)puVar19 & 0xfffffffeU ^ 1);
        }
        *(int *)(param_4 + 0x38) = iVar42;
        *(int *)(param_4 + 0x3c) = iVar9;
        *(int *)(param_4 + 0x40) = iVar13;
        goto joined_r0x0c84a820;
      }
      if (puVar5 < puVar10) {
LAB_0c84ab28:
        puVar15 = puVar5 + 1;
        if (puVar5 != (ushort *)0x0) {
          *puVar5 = uVar35;
        }
        goto LAB_0c84ab36;
      }
      puVar7 = *(ushort **)(param_4 + 0x38);
      iVar6 = (int)puVar5 - (int)puVar7;
      puVar15 = (ushort *)((iVar6 >> 1) + 1);
      if ((int)puVar15 < 0) {
LAB_0c84b712:
        uVar47 = heapcheck();
        puVar28 = (ushort *)((ulonglong)uVar47 >> 0x20);
        iVar6 = (int)uVar47;
        if ((puVar28 == puVar15) || ((char)*puVar28 != '[')) {
          return puVar28;
        }
        puVar10 = (ushort *)((int)puVar28 + 1);
        if (puVar10 == puVar15) goto LAB_0c84b8d6;
        if (*(char *)((int)puVar28 + 1) == '^') {
          param_1 = (undefined4 *)FUN_0c30d820(iVar6,1);
          puVar10 = puVar28 + 1;
          if (puVar10 == puVar15) goto LAB_0c84b8d6;
        }
        else {
          param_1 = (undefined4 *)FUN_0c30d820(iVar6,0);
        }
        puVar5 = puVar10;
        if (((*(ushort *)(iVar6 + 0xc) & 0x1f0) != 0) && ((char)*puVar10 == ']')) {
          if (*(char *)((int)param_1 + 0x55) == '\0') {
            puVar28 = (ushort *)param_1[6];
            puVar5 = (ushort *)param_1[7];
            if (*(char *)((int)param_1 + 0x56) == '\0') {
              if (puVar28 != puVar5) goto LAB_0c84b8fa;
              iVar13 = param_1[5];
              puVar28 = (ushort *)((int)puVar28 - iVar13);
              pcVar11 = (char *)((int)puVar28 + 1);
              if ((int)pcVar11 < 0) goto LAB_0c84b8d6;
              if (puVar28 < (ushort *)0x3fffffff) {
                if (((char *)((int)puVar28 * 2) < pcVar11) ||
                   (pcVar11 = (char *)((int)puVar28 * 2), (char *)((int)puVar28 * 2) != (char *)0x0)
                   ) goto LAB_0c84baf6;
                iVar9 = 0;
                pcVar11 = (char *)0x0;
              }
              else {
                pcVar11 = (char *)0x7fffffff;
LAB_0c84baf6:
                iVar9 = FUN_0c689664(pcVar11);
                pcVar11 = pcVar11 + iVar9;
              }
              cVar3 = (char)iVar13;
              pcVar45 = (char *)(iVar9 + (int)puVar28);
              if (pcVar45 != (char *)0x0) {
                cVar3 = ']';
              }
              if (pcVar45 != (char *)0x0) {
                *(char *)(iVar9 + (int)puVar28) = cVar3;
              }
              puVar7 = (ushort *)param_1[5];
              puVar28 = (ushort *)param_1[6];
              pcVar33 = pcVar45 + 1;
              pcVar41 = pcVar45;
              puVar5 = puVar28;
              if (puVar28 != puVar7) {
                do {
                  puVar5 = (ushort *)((int)puVar5 + -1);
                  pcVar41[-1] = *(char *)puVar5;
                  pcVar41 = pcVar41 + -1;
                } while (puVar7 != puVar5);
                goto LAB_0c84b8b6;
              }
            }
            else {
              if (puVar28 < puVar5) {
LAB_0c84b8fa:
                if (puVar28 != (ushort *)0x0) {
                  *(char *)puVar28 = ']';
                }
                param_1[6] = (char *)((int)puVar28 + 1);
                goto LAB_0c84b8ce;
              }
              puVar28 = (ushort *)((int)puVar28 - param_1[5]);
              pcVar11 = (char *)((int)puVar28 + 1);
              if ((int)pcVar11 < 0) goto LAB_0c84b8d6;
              pcVar45 = (char *)0x3fffffff;
              uVar26 = (int)puVar5 - param_1[5];
              if (uVar26 < 0x3fffffff) {
                pcVar45 = (char *)(uVar26 * 2);
                if (((char *)(uVar26 * 2) < pcVar11) || (pcVar11 = pcVar45, pcVar45 != (char *)0x0))
                goto LAB_0c84bad8;
                iVar13 = 0;
                pcVar11 = (char *)0x0;
              }
              else {
                pcVar11 = (char *)0x7fffffff;
LAB_0c84bad8:
                iVar13 = FUN_0c689664(pcVar11);
                pcVar11 = pcVar11 + iVar13;
              }
              cVar3 = (char)pcVar45;
              pcVar45 = (char *)(iVar13 + (int)puVar28);
              if (pcVar45 != (char *)0x0) {
                cVar3 = ']';
              }
              if (pcVar45 != (char *)0x0) {
                *(char *)(iVar13 + (int)puVar28) = cVar3;
              }
              puVar7 = (ushort *)param_1[5];
              puVar28 = (ushort *)param_1[6];
              pcVar33 = pcVar45 + 1;
              pcVar41 = pcVar45;
              puVar5 = puVar28;
              if (puVar28 != puVar7) {
                do {
                  puVar5 = (ushort *)((int)puVar5 + -1);
                  pcVar41[-1] = *(char *)puVar5;
                  pcVar41 = pcVar41 + -1;
                } while (puVar5 != puVar7);
LAB_0c84b8b6:
                puVar28 = (ushort *)((int)puVar7 - (int)puVar28);
                pcVar45 = pcVar45 + (int)puVar28;
              }
            }
            iVar13 = param_1[7];
            param_1[5] = pcVar45;
            param_1[6] = pcVar33;
            param_1[7] = pcVar11;
joined_r0x0c84baa4:
            if (puVar7 != (ushort *)0x0) {
              FUN_0c688864(puVar7,iVar13 - (int)puVar7);
            }
          }
          else {
            cVar3 = (**(code **)(*(int *)param_1[3] + 0x14))();
            puVar28 = (ushort *)param_1[6];
            if ((ushort *)param_1[7] <= puVar28) {
              puVar28 = (ushort *)((int)puVar28 - param_1[5]);
              pcVar11 = (char *)((int)puVar28 + 1);
              if ((int)pcVar11 < 0) goto LAB_0c84b8d6;
              uVar26 = (int)param_1[7] - param_1[5];
              if (uVar26 < 0x3fffffff) {
                pcVar45 = (char *)(uVar26 * 2);
                if (((char *)(uVar26 * 2) < pcVar11) || (pcVar11 = pcVar45, pcVar45 != (char *)0x0))
                goto LAB_0c84bae8;
              }
              else {
                pcVar11 = (char *)0x7fffffff;
LAB_0c84bae8:
                pcVar45 = (char *)FUN_0c689664(pcVar11);
                pcVar11 = pcVar11 + (int)pcVar45;
              }
              pcVar41 = pcVar45 + (int)puVar28;
              if (pcVar41 != (char *)0x0) {
                pcVar45[(int)puVar28] = cVar3;
              }
              puVar7 = (ushort *)param_1[5];
              puVar28 = (ushort *)param_1[6];
              pcVar33 = pcVar41 + 1;
              pcVar45 = pcVar41;
              puVar5 = puVar28;
              if (puVar28 != puVar7) {
                do {
                  puVar5 = (ushort *)((int)puVar5 + -1);
                  pcVar45[-1] = *(char *)puVar5;
                  pcVar45 = pcVar45 + -1;
                } while (puVar7 != puVar5);
                puVar28 = (ushort *)((int)puVar7 - (int)puVar28);
                pcVar41 = pcVar41 + (int)puVar28;
              }
              iVar13 = param_1[7];
              param_1[5] = pcVar41;
              param_1[6] = pcVar33;
              param_1[7] = pcVar11;
              goto joined_r0x0c84baa4;
            }
            if (puVar28 != (ushort *)0x0) {
              *(char *)puVar28 = cVar3;
            }
            param_1[6] = (char *)((int)puVar28 + 1);
          }
LAB_0c84b8ce:
          puVar5 = (ushort *)((int)puVar10 + 1);
          if ((ushort *)((int)puVar10 + 1) == puVar15) goto LAB_0c84b8d6;
        }
        do {
          puVar28 = (ushort *)FUN_0c84a688(iVar6,puVar5,puVar15,param_1);
          bVar46 = puVar5 != puVar28;
          puVar5 = puVar28;
        } while (bVar46);
        if (puVar28 == puVar15) goto LAB_0c84b8d6;
        cVar3 = (char)*puVar28;
        if (cVar3 != '-') goto LAB_0c84b77c;
        if (*(char *)((int)param_1 + 0x55) != '\0') goto LAB_0c84b8da;
        puVar37 = (undefined1 *)param_1[6];
        puVar30 = (undefined1 *)param_1[7];
        if (*(char *)((int)param_1 + 0x56) == '\0') {
          if (puVar37 != puVar30) goto LAB_0c84b82c;
          uVar31 = (int)puVar37 - param_1[5];
          uVar26 = uVar31 + 1;
          if ((int)uVar26 < 0) goto LAB_0c84b8d6;
          uVar27 = 0x3fffffff;
          if (uVar31 < 0x3fffffff) {
            uVar27 = uVar31 * 2;
            if ((uVar31 * 2 < uVar26) || (uVar26 = uVar27, uVar27 != 0)) goto LAB_0c84baca;
            puVar20 = (undefined1 *)0x0;
            iVar6 = 0;
          }
          else {
            uVar26 = 0x7fffffff;
LAB_0c84baca:
            iVar6 = FUN_0c689664(uVar26);
            puVar20 = (undefined1 *)(uVar26 + iVar6);
          }
          uVar2 = (undefined1)uVar27;
          puVar30 = (undefined1 *)(iVar6 + uVar31);
          if (puVar30 != (undefined1 *)0x0) {
            uVar2 = 0x2d;
          }
          if (puVar30 != (undefined1 *)0x0) {
            *(undefined1 *)(iVar6 + uVar31) = uVar2;
          }
          puVar8 = (undefined1 *)param_1[5];
          puVar34 = (undefined1 *)param_1[6];
          puVar40 = puVar30 + 1;
          puVar14 = puVar30;
          puVar37 = puVar34;
          if (puVar34 == puVar8) goto LAB_0c84b810;
          do {
            puVar37 = puVar37 + -1;
            puVar14[-1] = *puVar37;
            puVar14 = puVar14 + -1;
          } while (puVar8 != puVar37);
        }
        else {
          if (puVar37 < puVar30) {
LAB_0c84b82c:
            if (puVar37 != (undefined1 *)0x0) {
              *puVar37 = 0x2d;
            }
            param_1[6] = puVar37 + 1;
            goto LAB_0c84b836;
          }
          iVar6 = param_1[5];
          puVar20 = puVar37 + (1 - iVar6);
          if ((int)puVar20 < 0) goto LAB_0c84b8d6;
          puVar8 = (undefined1 *)0x3fffffff;
          uVar26 = (int)puVar30 - iVar6;
          if (uVar26 < 0x3fffffff) {
            puVar8 = (undefined1 *)(uVar26 * 2);
            if (((undefined1 *)(uVar26 * 2) < puVar20) ||
               (puVar20 = puVar8, puVar8 != (undefined1 *)0x0)) goto LAB_0c84baae;
            puVar20 = (undefined1 *)0x0;
            iVar13 = 0;
          }
          else {
            puVar20 = (undefined1 *)0x7fffffff;
LAB_0c84baae:
            iVar13 = FUN_0c689664(puVar20);
            puVar20 = puVar20 + iVar13;
          }
          uVar2 = SUB41(puVar8,0);
          puVar30 = puVar37 + (iVar13 - iVar6);
          if (puVar30 != (undefined1 *)0x0) {
            uVar2 = 0x2d;
          }
          if (puVar30 != (undefined1 *)0x0) {
            puVar37[iVar13 - iVar6] = uVar2;
          }
          puVar8 = (undefined1 *)param_1[5];
          puVar34 = (undefined1 *)param_1[6];
          puVar40 = puVar30 + 1;
          puVar14 = puVar30;
          puVar37 = puVar34;
          if (puVar34 == puVar8) goto LAB_0c84b810;
          do {
            puVar37 = puVar37 + -1;
            puVar14[-1] = *puVar37;
            puVar14 = puVar14 + -1;
          } while (puVar8 != puVar37);
        }
        puVar30 = puVar30 + ((int)puVar8 - (int)puVar34);
LAB_0c84b810:
        param_1[5] = puVar30;
        param_1[6] = puVar40;
        iVar6 = param_1[7];
        param_1[7] = puVar20;
        do {
          if (puVar8 != (undefined1 *)0x0) {
            FUN_0c688864(puVar8,iVar6 - (int)puVar8);
          }
LAB_0c84b836:
          if ((ushort *)((int)puVar28 + 1) != puVar15) {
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
            uVar2 = (**(code **)(*(int *)param_1[3] + 0x14))();
            puVar30 = (undefined1 *)param_1[6];
            if (puVar30 < (undefined1 *)param_1[7]) goto code_r0x0c84b8ee;
            iVar6 = param_1[5];
            puVar37 = puVar30 + (1 - iVar6);
          } while ((int)puVar37 < 0);
          uVar26 = (int)param_1[7] - iVar6;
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
          puVar14 = puVar30 + ((int)puVar20 - iVar6);
          if (puVar14 != (undefined1 *)0x0) {
            puVar30[(int)puVar20 - iVar6] = uVar2;
          }
          puVar8 = (undefined1 *)param_1[5];
          puVar40 = (undefined1 *)param_1[6];
          puVar34 = puVar14 + 1;
          puVar20 = puVar14;
          puVar30 = puVar40;
          if (puVar40 != puVar8) {
            do {
              puVar30 = puVar30 + -1;
              puVar20[-1] = *puVar30;
              puVar20 = puVar20 + -1;
            } while (puVar8 != puVar30);
            puVar14 = puVar14 + ((int)puVar8 - (int)puVar40);
          }
          param_1[5] = puVar14;
          param_1[6] = puVar34;
          iVar6 = param_1[7];
          param_1[7] = puVar37;
        } while( true );
      }
      puVar19 = (ushort *)((int)puVar10 - (int)puVar7);
      if (puVar19 < (ushort *)0x7ffffffd) {
        if (puVar19 < puVar15) {
          iVar13 = iVar6 + 2;
          goto LAB_0c84a7c8;
        }
        if (puVar19 != (ushort *)0x0) {
          iVar13 = (int)puVar19 * 2;
          goto LAB_0c84a7c8;
        }
        iVar9 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = -2;
LAB_0c84a7c8:
        iVar9 = FUN_0c689664(iVar13);
        puVar7 = *(ushort **)(param_4 + 0x38);
        puVar5 = *(ushort **)(param_4 + 0x3c);
        puVar10 = *(ushort **)(param_4 + 0x40);
        iVar13 = iVar13 + iVar9;
      }
      puVar15 = (ushort *)(iVar9 + iVar6);
      if (puVar15 != (ushort *)0x0) {
        *(ushort *)(iVar9 + iVar6) = uVar35;
      }
      puVar19 = puVar15 + 1;
      if (puVar5 != puVar7) {
        puVar16 = puVar5;
        puVar22 = puVar15;
        do {
          puVar22 = puVar22 + -1;
          *puVar22 = puVar16[-1];
          puVar16 = puVar16 + -1;
        } while ((ushort *)(((int)puVar15 - (int)puVar5) + (int)puVar7) != puVar22);
        puVar15 = (ushort *)
                  ((int)puVar15 + ~((uint)((int)puVar5 + (-2 - (int)puVar7)) & 0xfffffffe ^ 1));
      }
      *(ushort **)(param_4 + 0x38) = puVar15;
      *(ushort **)(param_4 + 0x3c) = puVar19;
      *(int *)(param_4 + 0x40) = iVar13;
    }
joined_r0x0c84a820:
    if (puVar7 != (ushort *)0x0) {
      FUN_0c688864(puVar7,(int)puVar10 - (int)puVar7);
    }
LAB_0c84aa3c:
    uVar26 = uStack_a0 & 1;
  }
  else {
    if (((param_3 != (ushort *)((int)puVar28 + 1)) && ((char)*puVar28 == '-')) &&
       (*(char *)((int)puVar28 + 1) != ']')) {
      uStack_94 = 0;
      uStack_90 = 0;
      puStack_8c = (undefined1 *)0x0;
      puVar10 = puVar28 + 1;
      cVar3 = *(char *)((int)puVar28 + 1);
      if ((puVar10 == param_3) || (cVar3 != '[')) {
        if (uVar35 == 0) {
          if (cVar3 == '\\') {
            puVar10 = (ushort *)FUN_0c84a220(param_1,puVar10,param_3,&uStack_94,param_4);
          }
          else {
LAB_0c84aa72:
            FUN_0c15cecc(&uStack_94);
          }
        }
        else {
          if ((uVar35 != 0x40) || (cVar3 != '\\')) goto LAB_0c84aa72;
          puVar10 = (ushort *)FUN_0c8497fc(param_1,puVar10,param_3,&uStack_94);
        }
      }
      else {
        if ((char)puVar28[1] != '.') goto LAB_0c84aa72;
        puVar10 = (ushort *)FUN_0c84a1a0(param_1,(char *)((int)puVar28 + 3),param_3,&uStack_94);
      }
      uVar27 = uStack_90;
      uStack_7c = uStack_94;
      puVar28 = puStack_98;
      uVar31 = uStack_9c;
      uVar26 = uStack_a0;
      param_1 = &uStack_7c;
      uStack_88 = uStack_a0;
      uStack_84 = uStack_9c;
      puStack_80 = puStack_98;
      uStack_a0 = 0;
      uStack_94 = 0;
      uStack_78 = uStack_90;
      puStack_74 = puStack_8c;
      uStack_9c = 0;
      puStack_98 = (ushort *)0x0;
      uStack_90 = 0;
      puStack_8c = (undefined1 *)0x0;
      if (*(char *)(param_4 + 0x56) == '\0') {
        puVar15 = (ushort *)(uVar26 & 1);
        if ((uVar26 & 1) == 0) {
          uVar31 = (uVar26 & 0xff) >> 1;
        }
        if (uVar31 != 1) goto LAB_0c84b712;
        uVar31 = uStack_7c & 0xff;
        if (-1 < (int)(uVar31 << 0x1f)) {
          uVar27 = uVar31 >> 1;
        }
        if (uVar27 != 1) goto LAB_0c84b712;
        if (*(char *)(param_4 + 0x55) != '\0') {
          if ((uVar26 & 1) == 0) {
            puVar28 = (ushort *)((int)&uStack_88 + 1);
          }
          cVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                            (*(int **)(param_4 + 0xc),(char)*puVar28);
          puVar28 = puStack_80;
          if (-1 < (int)(uStack_88 << 0x1f)) {
            puVar28 = (ushort *)((int)&uStack_88 + 1);
          }
          *(char *)puVar28 = cVar3;
          puVar30 = puStack_74;
          if (-1 < (int)(uStack_7c << 0x1f)) {
            puVar30 = (undefined1 *)((int)&uStack_7c + 1);
          }
          uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),*puVar30)
          ;
          puVar30 = puStack_74;
          if (-1 < (int)(uStack_7c << 0x1f)) {
            puVar30 = (undefined1 *)((int)&uStack_7c + 1);
          }
          *puVar30 = uVar2;
        }
        puStack_44 = puStack_74;
        uStack_48 = uStack_78;
        uStack_4c = uStack_7c;
        puStack_50 = puStack_80;
        uStack_54 = uStack_84;
        uStack_58 = uStack_88;
        puVar23 = *(uint **)(param_4 + 0x30);
        uStack_88 = 0;
        uStack_7c = 0;
        uStack_84 = 0;
        puStack_80 = (ushort *)0x0;
        uStack_78 = 0;
        puStack_74 = (undefined1 *)0x0;
        if (puVar23 < *(uint **)(param_4 + 0x34)) {
          if (puVar23 == (uint *)0x0) {
            *(undefined4 *)(param_4 + 0x30) = 0x18;
            goto joined_r0x0c84b262;
          }
          *puVar23 = uStack_58;
          puVar23[1] = uStack_54;
          puVar23[2] = (uint)puStack_50;
          puVar23[3] = uStack_4c;
          puVar23[4] = uStack_48;
          puVar23[5] = (uint)puStack_44;
          *(uint **)(param_4 + 0x30) = puVar23 + 6;
        }
        else {
          puVar36 = *(uint **)(param_4 + 0x2c);
          param_1 = (undefined4 *)((int)puVar23 - (int)puVar36);
          puVar15 = (ushort *)(((int)param_1 >> 3) * -0x55555555 + 1);
          if ((ushort *)0xaaaaaaa < puVar15) goto LAB_0c84b712;
          uVar26 = (int)*(uint **)(param_4 + 0x34) - (int)puVar36;
          iVar6 = (int)uVar26 >> 3;
          if (uVar26 < 0x7fffffe1) {
            if ((ushort *)(iVar6 * 0x55555556) < puVar15) {
              puVar38 = param_1 + 6;
              goto LAB_0c84b176;
            }
            if (iVar6 * 0x55555556 != 0) {
              puVar38 = (undefined4 *)(iVar6 * 0x10);
              goto LAB_0c84b176;
            }
            iVar6 = 0;
            puVar30 = (undefined1 *)0x0;
          }
          else {
            puVar38 = (undefined4 *)0xfffffff0;
LAB_0c84b176:
            iVar6 = FUN_0c689664(puVar38);
            puVar36 = *(uint **)(param_4 + 0x2c);
            puVar23 = *(uint **)(param_4 + 0x30);
            puVar30 = (undefined1 *)((int)puVar38 + iVar6);
          }
          puVar28 = puStack_50;
          uVar31 = uStack_54;
          uVar26 = uStack_58;
          puVar44 = (uint *)(iVar6 + (int)param_1);
          if (puVar44 != (uint *)0x0) {
            uStack_58 = 0;
            uStack_54 = 0;
            puStack_50 = (ushort *)0x0;
            *puVar44 = uVar26;
            puVar44[1] = uVar31;
            puVar44[2] = (uint)puVar28;
            puVar44[3] = uStack_4c;
            puVar44[4] = uStack_48;
            puVar44[5] = (uint)puStack_44;
            uStack_4c = 0;
            uStack_48 = 0;
            puStack_44 = (undefined1 *)0x0;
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
            puVar44 = puVar44 + ((((uint)((int)puVar23 + (-0x18 - (int)puVar36)) >> 3) * 0xaaaaaab &
                                 0x1fffffff) + 1) * -6;
          }
          puVar36 = *(uint **)(param_4 + 0x2c);
          puVar23 = *(uint **)(param_4 + 0x30);
          iVar6 = *(int *)(param_4 + 0x34);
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
          FUN_0c688864(puVar36,iVar6 - (int)puVar36);
joined_r0x0c84b262:
          uVar26 = uStack_58 & 1;
          if ((uStack_4c & 1) != 0) {
            FUN_0c688864(puStack_44,uStack_4c & 0xfffffffe);
          }
          if (uVar26 != 0) {
            FUN_0c688864(puStack_50,uStack_58 & 0xfffffffe);
          }
        }
      }
      else {
        if (*(char *)(param_4 + 0x55) != '\0') {
          uVar26 = 0;
          do {
            if ((uStack_88 & 1) == 0) {
              if ((uStack_88 >> 1 & 0x7f) <= uVar26) goto LAB_0c84b2ba;
              puVar28 = (ushort *)((int)&uStack_88 + 1);
            }
            else {
              puVar28 = puStack_80;
              if (uStack_84 <= uVar26) goto LAB_0c84b2ba;
            }
            cVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                              (*(int **)(param_4 + 0xc),*(char *)((int)puVar28 + uVar26));
            puVar28 = puStack_80;
            if (-1 < (int)(uStack_88 << 0x1f)) {
              puVar28 = (ushort *)((int)&uStack_88 + 1);
            }
            *(char *)((int)puVar28 + uVar26) = cVar3;
            uVar26 = uVar26 + 1;
          } while( true );
        }
LAB_0c84ad7e:
        puVar28 = puStack_80;
        uVar26 = uStack_84;
        if (-1 < (int)(uStack_88 << 0x1f)) {
          puVar28 = (ushort *)((int)&uStack_88 + 1);
          uVar26 = uStack_88 >> 1 & 0x7f;
        }
        FUN_0c30ef90(&uStack_64,param_4 + 8,puVar28,(char *)(uVar26 + (int)puVar28));
        FUN_0c30ef90(&uStack_70,param_4 + 8);
        uStack_38 = uStack_5c;
        uStack_3c = uStack_60;
        uStack_40 = uStack_64;
        uStack_2c = uStack_68;
        uStack_30 = uStack_6c;
        uStack_34 = uStack_70;
        puVar23 = *(uint **)(param_4 + 0x30);
        uStack_64 = 0;
        uStack_70 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        if (puVar23 < *(uint **)(param_4 + 0x34)) {
          if (puVar23 == (uint *)0x0) {
            *(undefined4 *)(param_4 + 0x30) = 0x18;
            goto joined_r0x0c84b428;
          }
          *puVar23 = uStack_40;
          puVar23[1] = uStack_3c;
          puVar23[2] = uStack_38;
          puVar23[3] = uStack_34;
          puVar23[4] = uStack_30;
          puVar23[5] = uStack_2c;
          *(uint **)(param_4 + 0x30) = puVar23 + 6;
        }
        else {
          puVar36 = *(uint **)(param_4 + 0x2c);
          param_1 = (undefined4 *)((int)puVar23 - (int)puVar36);
          puVar15 = (ushort *)(((int)param_1 >> 3) * -0x55555555 + 1);
          if ((ushort *)0xaaaaaaa < puVar15) goto LAB_0c84b712;
          uVar26 = (int)*(uint **)(param_4 + 0x34) - (int)puVar36;
          iVar6 = (int)uVar26 >> 3;
          if (uVar26 < 0x7fffffe1) {
            if ((ushort *)(iVar6 * 0x55555556) < puVar15) {
              puVar38 = param_1 + 6;
              goto LAB_0c84b33c;
            }
            if (iVar6 * 0x55555556 != 0) {
              puVar38 = (undefined4 *)(iVar6 * 0x10);
              goto LAB_0c84b33c;
            }
            iVar6 = 0;
            puVar30 = (undefined1 *)0x0;
          }
          else {
            puVar38 = (undefined4 *)0xfffffff0;
LAB_0c84b33c:
            iVar6 = FUN_0c689664(puVar38);
            puVar36 = *(uint **)(param_4 + 0x2c);
            puVar23 = *(uint **)(param_4 + 0x30);
            puVar30 = (undefined1 *)((int)puVar38 + iVar6);
          }
          uVar27 = uStack_38;
          uVar31 = uStack_3c;
          uVar26 = uStack_40;
          puVar44 = (uint *)(iVar6 + (int)param_1);
          if (puVar44 != (uint *)0x0) {
            uStack_40 = 0;
            uStack_3c = 0;
            uStack_38 = 0;
            *puVar44 = uVar26;
            puVar44[1] = uVar31;
            puVar44[2] = uVar27;
            puVar44[3] = uStack_34;
            puVar44[4] = uStack_30;
            puVar44[5] = uStack_2c;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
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
            puVar44 = puVar44 + ((((uint)((int)puVar23 + (-0x18 - (int)puVar36)) >> 3) * 0xaaaaaab &
                                 0x1fffffff) + 1) * -6;
          }
          puVar36 = *(uint **)(param_4 + 0x2c);
          puVar23 = *(uint **)(param_4 + 0x30);
          iVar6 = *(int *)(param_4 + 0x34);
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
          FUN_0c688864(puVar36,iVar6 - (int)puVar36);
joined_r0x0c84b428:
          uVar26 = uStack_40 & 1;
          if ((uStack_34 & 1) != 0) {
            FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
          }
          if (uVar26 != 0) {
            FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
          }
        }
        if ((int)(uStack_70 << 0x1f) < 0) {
          FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
        }
        if ((int)(uStack_64 << 0x1f) < 0) {
          FUN_0c688864(uStack_5c,uStack_64 & 0xfffffffe);
        }
      }
      if ((int)(uStack_7c << 0x1f) < 0) {
        FUN_0c688864(puStack_74,uStack_7c & 0xfffffffe);
      }
      if ((int)(uStack_88 << 0x1f) < 0) {
        FUN_0c688864(puStack_80,uStack_88 & 0xfffffffe);
      }
      puVar28 = puVar10;
      if ((int)(uStack_94 << 0x1f) < 0) {
        FUN_0c688864(puStack_8c,uStack_94 & 0xfffffffe);
      }
      goto LAB_0c84aa3c;
    }
    if ((uStack_a0 & 1) == 0) {
      if ((byte)uStack_a0 >> 1 == 0) {
        return puVar28;
      }
      puVar15 = (ushort *)((int)&uStack_a0 + 1);
      if ((byte)uStack_a0 >> 1 != 1) goto LAB_0c84a91c;
LAB_0c84a71c:
      cVar3 = (char)*puVar15;
      if (*(char *)(param_4 + 0x55) == '\0') {
        puVar15 = *(ushort **)(param_4 + 0x18);
        puVar10 = *(ushort **)(param_4 + 0x1c);
        if (*(char *)(param_4 + 0x56) != '\0') {
          if (puVar15 < puVar10) {
            pcVar11 = (char *)((int)puVar15 + 1);
            if (puVar15 != (ushort *)0x0) {
              *(char *)puVar15 = cVar3;
            }
            goto LAB_0c84a750;
          }
          puVar5 = *(ushort **)(param_4 + 0x14);
          pcVar11 = (char *)((int)puVar15 + (1 - (int)puVar5));
          if ((int)pcVar11 < 0) goto LAB_0c84b712;
          uVar26 = (int)puVar10 - (int)puVar5;
          if (uVar26 < 0x3fffffff) {
            if (((char *)(uVar26 * 2) < pcVar11) ||
               (pcVar11 = (char *)(uVar26 * 2), (char *)(uVar26 * 2) != (char *)0x0))
            goto LAB_0c84b664;
            iVar6 = 0;
            pcVar11 = (char *)0x0;
            puVar7 = puVar5;
            puVar19 = puVar15;
          }
          else {
            pcVar11 = (char *)0x7fffffff;
LAB_0c84b664:
            iVar6 = FUN_0c689664(pcVar11);
            puVar7 = *(ushort **)(param_4 + 0x14);
            puVar19 = *(ushort **)(param_4 + 0x18);
            puVar10 = *(ushort **)(param_4 + 0x1c);
            pcVar11 = pcVar11 + iVar6;
          }
          pcVar45 = (char *)((int)puVar15 + (iVar6 - (int)puVar5));
          if (pcVar45 != (char *)0x0) {
            *(char *)((int)puVar15 + (iVar6 - (int)puVar5)) = cVar3;
          }
          pcVar33 = pcVar45 + 1;
          puVar15 = puVar19;
          pcVar41 = pcVar45;
          if (puVar19 != puVar7) {
            do {
              puVar15 = (ushort *)((int)puVar15 + -1);
              pcVar41[-1] = *(char *)puVar15;
              pcVar41 = pcVar41 + -1;
            } while (puVar7 != puVar15);
            goto LAB_0c84a8a6;
          }
          goto LAB_0c84a8aa;
        }
        if (puVar15 != puVar10) {
          if (puVar15 != (ushort *)0x0) {
            *(char *)puVar15 = cVar3;
          }
          uVar26 = uStack_a0 & 1;
          *(char **)(param_4 + 0x18) = (char *)((int)puVar15 + 1);
          goto LAB_0c84a752;
        }
        puVar19 = *(ushort **)(param_4 + 0x14);
        param_1 = (undefined4 *)((int)puVar15 - (int)puVar19);
        puVar30 = (undefined1 *)((int)param_1 + 1);
        if ((int)puVar30 < 0) goto LAB_0c84b712;
        if (param_1 < (undefined4 *)0x3fffffff) {
          puVar37 = (undefined1 *)((int)param_1 * 2);
          if (((undefined1 *)((int)param_1 * 2) < puVar30) ||
             (puVar30 = puVar37, puVar37 != (undefined1 *)0x0)) goto LAB_0c84b6b6;
        }
        else {
          puVar30 = (undefined1 *)0x7fffffff;
LAB_0c84b6b6:
          puVar37 = (undefined1 *)FUN_0c689664(puVar30);
          puVar15 = *(ushort **)(param_4 + 0x18);
          puVar10 = *(ushort **)(param_4 + 0x1c);
          puVar19 = *(ushort **)(param_4 + 0x14);
        }
        pcVar11 = puVar37 + (int)param_1;
        if (pcVar11 != (char *)0x0) {
          puVar37[(int)param_1] = cVar3;
        }
        pcVar41 = pcVar11 + 1;
        pcVar45 = pcVar11;
        puVar5 = puVar15;
        if (puVar15 != puVar19) {
          do {
            puVar5 = (ushort *)((int)puVar5 + -1);
            pcVar45[-1] = *(char *)puVar5;
            pcVar45 = pcVar45 + -1;
          } while (puVar5 != puVar19);
          pcVar11 = pcVar11 + ((int)puVar19 - (int)puVar15);
        }
        *(char **)(param_4 + 0x14) = pcVar11;
        *(char **)(param_4 + 0x18) = pcVar41;
        *(undefined1 **)(param_4 + 0x1c) = puVar37 + (int)puVar30;
      }
      else {
        cVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),cVar3);
        puVar5 = *(ushort **)(param_4 + 0x18);
        puVar10 = *(ushort **)(param_4 + 0x1c);
        if (puVar5 < puVar10) goto LAB_0c84afee;
        puVar7 = *(ushort **)(param_4 + 0x14);
        pcVar11 = (char *)((int)puVar5 + (1 - (int)puVar7));
        if ((int)pcVar11 < 0) goto LAB_0c84b712;
        uVar26 = (int)puVar10 - (int)puVar7;
        if (uVar26 < 0x3fffffff) {
          pcVar45 = (char *)(uVar26 * 2);
          if (((char *)(uVar26 * 2) < pcVar11) ||
             (puVar19 = puVar7, pcVar11 = pcVar45, puVar15 = puVar5, pcVar45 != (char *)0x0))
          goto LAB_0c84b64c;
        }
        else {
          pcVar11 = (char *)0x7fffffff;
LAB_0c84b64c:
          pcVar45 = (char *)FUN_0c689664(pcVar11);
          puVar19 = *(ushort **)(param_4 + 0x14);
          puVar15 = *(ushort **)(param_4 + 0x18);
          puVar10 = *(ushort **)(param_4 + 0x1c);
          pcVar11 = pcVar11 + (int)pcVar45;
        }
        pcVar41 = (char *)((int)puVar5 + ((int)pcVar45 - (int)puVar7));
        if (pcVar41 != (char *)0x0) {
          *(char *)((int)puVar5 + ((int)pcVar45 - (int)puVar7)) = cVar3;
        }
        pcVar33 = pcVar41 + 1;
        pcVar45 = pcVar41;
        puVar5 = puVar15;
        if (puVar15 != puVar19) {
          do {
            puVar5 = (ushort *)((int)puVar5 + -1);
            pcVar45[-1] = *(char *)puVar5;
            pcVar45 = pcVar45 + -1;
          } while (puVar5 != puVar19);
LAB_0c84af0e:
          pcVar41 = pcVar41 + ((int)puVar19 - (int)puVar15);
        }
LAB_0c84af14:
        *(char **)(param_4 + 0x14) = pcVar41;
        *(char **)(param_4 + 0x18) = pcVar33;
        *(char **)(param_4 + 0x1c) = pcVar11;
      }
      if (puVar19 != (ushort *)0x0) {
        FUN_0c688864(puVar19,(int)puVar10 - (int)puVar19);
        uVar26 = uStack_a0 & 1;
        goto LAB_0c84a752;
      }
      goto LAB_0c84aa3c;
    }
    if (uStack_9c == 0) goto LAB_0c84a756;
    if (uStack_9c == 1) goto LAB_0c84a71c;
LAB_0c84a91c:
    uVar35 = *puVar15;
    param_1 = (undefined4 *)(uint)uVar35;
    if (*(char *)(param_4 + 0x55) == '\0') {
      puVar5 = *(ushort **)(param_4 + 0x3c);
      puVar10 = *(ushort **)(param_4 + 0x40);
      if (*(char *)(param_4 + 0x56) == '\0') {
        if (puVar5 < puVar10) goto LAB_0c84ab9a;
        puVar7 = *(ushort **)(param_4 + 0x38);
        iVar6 = (int)puVar5 - (int)puVar7;
        uVar26 = (iVar6 >> 1) + 1;
        puVar15 = (ushort *)0x0;
        if ((int)uVar26 < 0) goto LAB_0c84b712;
        uVar31 = (int)puVar10 - (int)puVar7;
        if (uVar31 < 0x7ffffffd) {
          if (uVar31 < uVar26) {
            iVar13 = iVar6 + 2;
            goto LAB_0c84abd8;
          }
          if (uVar31 != 0) {
            iVar13 = uVar31 * 2;
            goto LAB_0c84abd8;
          }
          iVar9 = 0;
          iVar13 = 0;
        }
        else {
          iVar13 = -2;
LAB_0c84abd8:
          iVar9 = FUN_0c689664(iVar13);
          puVar7 = *(ushort **)(param_4 + 0x38);
          puVar5 = *(ushort **)(param_4 + 0x3c);
          puVar10 = *(ushort **)(param_4 + 0x40);
          iVar13 = iVar13 + iVar9;
        }
        puVar15 = (ushort *)(iVar9 + iVar6);
        if (puVar15 != (ushort *)0x0) {
          *(ushort *)(iVar9 + iVar6) = uVar35;
        }
        puVar19 = puVar15 + 1;
        if (puVar5 != puVar7) {
          puVar16 = puVar5;
          puVar22 = puVar15;
          do {
            puVar22 = puVar22 + -1;
            *puVar22 = puVar16[-1];
            puVar16 = puVar16 + -1;
          } while ((ushort *)(((int)puVar15 - (int)puVar5) + (int)puVar7) != puVar22);
          puVar15 = (ushort *)
                    ((int)puVar15 + ~((uint)((int)puVar5 + (-2 - (int)puVar7)) & 0xfffffffe ^ 1));
        }
        *(ushort **)(param_4 + 0x38) = puVar15;
        *(ushort **)(param_4 + 0x3c) = puVar19;
        *(int *)(param_4 + 0x40) = iVar13;
        goto joined_r0x0c84a820;
      }
      if (puVar10 <= puVar5) {
        puVar7 = *(ushort **)(param_4 + 0x38);
        iVar6 = (int)puVar5 - (int)puVar7;
        puVar15 = (ushort *)((iVar6 >> 1) + 1);
        if (-1 < (int)puVar15) {
          puVar19 = (ushort *)((int)puVar10 - (int)puVar7);
          if (puVar19 < (ushort *)0x7ffffffd) {
            if (puVar19 < puVar15) {
              iVar13 = iVar6 + 2;
              goto LAB_0c84a962;
            }
            if (puVar19 != (ushort *)0x0) {
              iVar13 = (int)puVar19 * 2;
              goto LAB_0c84a962;
            }
            iVar9 = 0;
            iVar13 = 0;
          }
          else {
            iVar13 = -2;
LAB_0c84a962:
            iVar9 = FUN_0c689664(iVar13);
            puVar7 = *(ushort **)(param_4 + 0x38);
            puVar5 = *(ushort **)(param_4 + 0x3c);
            puVar10 = *(ushort **)(param_4 + 0x40);
            iVar13 = iVar13 + iVar9;
          }
          puVar15 = (ushort *)(iVar9 + iVar6);
          if (puVar15 != (ushort *)0x0) {
            *(ushort *)(iVar9 + iVar6) = uVar35;
          }
          puVar22 = puVar15 + 1;
          puVar19 = puVar15;
          puVar16 = puVar5;
          if (puVar5 != puVar7) {
            do {
              puVar21 = puVar16;
              puVar19[-1] = puVar21[-1];
              puVar19 = puVar19 + -1;
              puVar16 = puVar21 + -1;
            } while (puVar7 != puVar21 + -1);
            puVar15 = (ushort *)((int)puVar15 + ~((int)puVar5 - (int)puVar21 & 0xfffffffeU ^ 1));
          }
          *(ushort **)(param_4 + 0x38) = puVar15;
          *(ushort **)(param_4 + 0x3c) = puVar22;
          *(int *)(param_4 + 0x40) = iVar13;
          goto joined_r0x0c84a820;
        }
        goto LAB_0c84b712;
      }
LAB_0c84ab9a:
      puVar15 = puVar5 + 1;
      if (puVar5 != (ushort *)0x0) {
        *puVar5 = uVar35;
      }
LAB_0c84ab36:
      uVar26 = uStack_a0 & 1;
      *(ushort **)(param_4 + 0x3c) = puVar15;
    }
    else {
      uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),(char)uVar35)
      ;
      param_1 = (undefined4 *)
                (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                          (*(int **)(param_4 + 0xc),uVar35 >> 8);
      puVar29 = *(undefined4 **)(param_4 + 0x3c);
      puVar38 = *(undefined4 **)(param_4 + 0x40);
      if (puVar29 < puVar38) {
        puVar30 = (undefined1 *)((int)puVar29 + 2);
        if (puVar29 != (undefined4 *)0x0) {
          *(undefined1 *)puVar29 = uVar2;
          *(char *)((int)puVar29 + 1) = (char)param_1;
        }
        goto LAB_0c84ab72;
      }
      puVar12 = *(undefined4 **)(param_4 + 0x38);
      iVar6 = (int)puVar29 - (int)puVar12;
      puVar15 = (ushort *)((iVar6 >> 1) + 1);
      if ((int)puVar15 < 0) goto LAB_0c84b712;
      puVar10 = (ushort *)((int)puVar38 - (int)puVar12);
      if (puVar10 < (ushort *)0x7ffffffd) {
        if (puVar10 < puVar15) {
          iVar13 = iVar6 + 2;
          goto LAB_0c84b0d0;
        }
        if (puVar10 != (ushort *)0x0) {
          iVar13 = (int)puVar10 * 2;
          goto LAB_0c84b0d0;
        }
        iVar9 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = -2;
LAB_0c84b0d0:
        iVar9 = FUN_0c689664(iVar13);
        puVar12 = *(undefined4 **)(param_4 + 0x38);
        puVar29 = *(undefined4 **)(param_4 + 0x3c);
        puVar38 = *(undefined4 **)(param_4 + 0x40);
        iVar13 = iVar13 + iVar9;
      }
      puVar4 = (undefined2 *)(iVar9 + iVar6);
      if (puVar4 != (undefined2 *)0x0) {
        *(undefined1 *)(iVar9 + iVar6) = uVar2;
        *(char *)((int)puVar4 + 1) = (char)param_1;
      }
      puVar43 = puVar4 + 1;
      if (puVar29 != puVar12) {
        puVar17 = puVar29;
        puVar24 = puVar4;
        do {
          puVar24 = puVar24 + -1;
          *puVar24 = *(undefined2 *)((int)puVar17 + -2);
          puVar17 = (undefined4 *)((int)puVar17 + -2);
        } while ((undefined2 *)(((int)puVar4 - (int)puVar29) + (int)puVar12) != puVar24);
        puVar4 = (undefined2 *)
                 ((int)puVar4 + ~((uint)((int)puVar29 + (-2 - (int)puVar12)) & 0xfffffffe ^ 1));
      }
      *(undefined2 **)(param_4 + 0x38) = puVar4;
      *(undefined2 **)(param_4 + 0x3c) = puVar43;
      *(int *)(param_4 + 0x40) = iVar13;
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c84aa3c;
LAB_0c84afbc:
      FUN_0c688864(puVar12,(int)puVar38 - (int)puVar12);
      uVar26 = uStack_a0 & 1;
    }
  }
LAB_0c84a752:
  if (uVar26 == 0) {
    return puVar28;
  }
LAB_0c84a756:
  FUN_0c688864(puStack_98,uStack_a0 & 0xfffffffe);
  return puVar28;
LAB_0c84b2ba:
  uVar26 = 0;
  do {
    if ((int)(uStack_7c << 0x1f) < 0) {
      puVar30 = puStack_74;
      if (uStack_78 <= uVar26) goto LAB_0c84ad7e;
    }
    else {
      if ((uStack_7c >> 1 & 0x7f) <= uVar26) goto LAB_0c84ad7e;
      puVar30 = (undefined1 *)((int)&uStack_7c + 1);
    }
    uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                      (*(int **)(param_4 + 0xc),puVar30[uVar26]);
    puVar30 = puStack_74;
    if (-1 < (int)(uStack_7c << 0x1f)) {
      puVar30 = (undefined1 *)((int)&uStack_7c + 1);
    }
    puVar30[uVar26] = uVar2;
    uVar26 = uVar26 + 1;
  } while( true );
code_r0x0c84b8ee:
  if (puVar30 != (undefined1 *)0x0) {
    *puVar30 = uVar2;
  }
  param_1[6] = puVar30 + 1;
  goto LAB_0c84b836;
}


