// FUN_0c84a6b4 @ 0xc84a6b4  (thumb)

/* WARNING: Type propagation algorithm not settling */

ushort * FUN_0c84a6b4(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  undefined2 *puVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  int iVar10;
  ushort *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined1 *puVar16;
  ushort *puVar17;
  undefined4 uVar18;
  ushort *puVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  ushort *puVar22;
  undefined1 *puVar23;
  byte bVar24;
  uint uVar25;
  ushort *puVar26;
  ushort *puVar27;
  undefined2 *puVar28;
  uint uVar29;
  ushort *unaff_r4;
  ushort *puVar30;
  undefined4 *unaff_r6;
  undefined4 *puVar31;
  uint *puVar32;
  uint *puVar33;
  undefined1 *puVar34;
  uint uVar35;
  int unaff_r7;
  ushort *unaff_r8;
  uint *puVar36;
  char *pcVar37;
  undefined1 *puVar38;
  ushort uVar39;
  int unaff_r10;
  undefined4 *puVar40;
  undefined1 *puVar41;
  undefined4 *puVar42;
  undefined1 *puVar43;
  char *pcVar44;
  undefined4 in_lr;
  int iVar45;
  undefined2 *puVar46;
  char *pcVar47;
  char in_ZR;
  bool bVar48;
  undefined8 uVar49;
  
  unaff_r6[1] = in_lr;
  unaff_r6[2] = in_lr;
  if ((in_ZR == '\0') && (unaff_r10 == 0x5b)) {
    cVar4 = *(char *)(param_2 + 1);
    if (cVar4 == '=') {
      puVar30 = (ushort *)FUN_0c8499bc(param_1,param_2 + 2);
LAB_0c84ab84:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f)) {
        return puVar30;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
      return puVar30;
    }
    if (cVar4 == ':') {
      puVar30 = (ushort *)FUN_0c84a0b8(param_1,param_2 + 2);
      goto LAB_0c84ab84;
    }
    if (cVar4 != '.') goto LAB_0c84a6c6;
    unaff_r4 = (ushort *)FUN_0c84a1a0(param_1,param_2 + 2);
    uVar39 = *(ushort *)(param_1 + 3) & 0x1f0;
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f)) goto LAB_0c84a6ce;
    uVar25 = *(uint *)(unaff_r7 + 0x14);
  }
  else {
LAB_0c84a6c6:
    uVar39 = *(ushort *)(param_1 + 3) & 0x1f0;
LAB_0c84a6ce:
    uVar25 = (uint)(*(byte *)(unaff_r7 + 0x10) >> 1);
  }
  puVar30 = unaff_r4;
  if (uVar25 == 0) {
    puVar30 = (ushort *)((int)unaff_r4 + 1);
    if (uVar39 == 0) {
      if ((char)*unaff_r4 != '\\') goto LAB_0c84a6e8;
      puVar30 = (ushort *)FUN_0c84a220(param_1,puVar30);
    }
    else if ((uVar39 == 0x40) && ((char)*unaff_r4 == '\\')) {
      puVar30 = (ushort *)FUN_0c8497fc(param_1,puVar30);
    }
    else {
LAB_0c84a6e8:
      FUN_0c15cecc();
    }
  }
  if ((puVar30 == unaff_r8) || ((char)*puVar30 == ']')) {
    bVar1 = *(byte *)(unaff_r7 + 0x10);
    bVar24 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      if (bVar1 >> 1 == 0) {
        return puVar30;
      }
      puVar17 = (ushort *)(unaff_r7 + 0x11);
      if (bVar1 >> 1 != 1) goto LAB_0c84a780;
LAB_0c84a832:
      cVar4 = (char)*puVar17;
      if (*(char *)(param_4 + 0x55) != '\0') {
        cVar4 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),cVar4);
        puVar6 = *(ushort **)(param_4 + 0x18);
        puVar11 = *(ushort **)(param_4 + 0x1c);
        if (puVar11 <= puVar6) {
          puVar8 = *(ushort **)(param_4 + 0x14);
          pcVar12 = (char *)((int)puVar6 + (1 - (int)puVar8));
          if ((int)pcVar12 < 0) goto LAB_0c84b712;
          uVar25 = (int)puVar11 - (int)puVar8;
          if (uVar25 < 0x3fffffff) {
            pcVar47 = (char *)(uVar25 * 2);
            if (((char *)(uVar25 * 2) < pcVar12) ||
               (puVar22 = puVar8, pcVar12 = pcVar47, puVar17 = puVar6, pcVar47 != (char *)0x0))
            goto LAB_0c84b55a;
          }
          else {
            pcVar12 = (char *)0x7fffffff;
LAB_0c84b55a:
            pcVar47 = (char *)FUN_0c689664(pcVar12);
            puVar22 = *(ushort **)(param_4 + 0x14);
            puVar17 = *(ushort **)(param_4 + 0x18);
            puVar11 = *(ushort **)(param_4 + 0x1c);
            pcVar12 = pcVar12 + (int)pcVar47;
          }
          pcVar44 = (char *)((int)puVar6 + ((int)pcVar47 - (int)puVar8));
          if (pcVar44 != (char *)0x0) {
            *(char *)((int)puVar6 + ((int)pcVar47 - (int)puVar8)) = cVar4;
          }
          pcVar37 = pcVar44 + 1;
          pcVar47 = pcVar44;
          puVar6 = puVar17;
          if (puVar17 != puVar22) {
            do {
              puVar6 = (ushort *)((int)puVar6 + -1);
              pcVar47[-1] = *(char *)puVar6;
              pcVar47 = pcVar47 + -1;
            } while (puVar22 != puVar6);
            goto LAB_0c84af0e;
          }
          goto LAB_0c84af14;
        }
LAB_0c84afee:
        if (puVar6 != (ushort *)0x0) {
          *(char *)puVar6 = cVar4;
        }
        bVar24 = *(byte *)(unaff_r7 + 0x10);
        *(char **)(param_4 + 0x18) = (char *)((int)puVar6 + 1);
        bVar24 = bVar24 & 1;
        goto LAB_0c84a752;
      }
      puVar17 = *(ushort **)(param_4 + 0x18);
      puVar11 = *(ushort **)(param_4 + 0x1c);
      if (*(char *)(param_4 + 0x56) == '\0') {
        if (puVar17 != puVar11) {
LAB_0c84ac74:
          pcVar12 = (char *)((int)puVar17 + 1);
          if (puVar17 != (ushort *)0x0) {
            *(char *)puVar17 = cVar4;
            bVar24 = *(byte *)(unaff_r7 + 0x10) & 1;
          }
LAB_0c84a750:
          *(char **)(param_4 + 0x18) = pcVar12;
          goto LAB_0c84a752;
        }
        puVar8 = *(ushort **)(param_4 + 0x14);
        uVar35 = (int)puVar17 - (int)puVar8;
        uVar25 = uVar35 + 1;
        if ((int)uVar25 < 0) goto LAB_0c84b712;
        if (uVar35 < 0x3fffffff) {
          uVar29 = uVar35 * 2;
          if ((uVar35 * 2 < uVar25) || (uVar25 = uVar29, uVar29 != 0)) goto LAB_0c84b692;
        }
        else {
          uVar25 = 0x7fffffff;
LAB_0c84b692:
          uVar29 = FUN_0c689664(uVar25);
          puVar8 = *(ushort **)(param_4 + 0x14);
          puVar17 = *(ushort **)(param_4 + 0x18);
          puVar11 = *(ushort **)(param_4 + 0x1c);
          uVar25 = uVar25 + uVar29;
        }
        pcVar12 = (char *)(uVar29 + uVar35);
        if (pcVar12 != (char *)0x0) {
          *(char *)(uVar29 + uVar35) = cVar4;
        }
        pcVar44 = pcVar12 + 1;
        puVar6 = puVar17;
        pcVar47 = pcVar12;
        if (puVar17 != puVar8) {
          do {
            puVar6 = (ushort *)((int)puVar6 + -1);
            pcVar47[-1] = *(char *)puVar6;
            pcVar47 = pcVar47 + -1;
          } while (puVar8 != puVar6);
          pcVar12 = pcVar12 + ((int)puVar8 - (int)puVar17);
        }
        *(char **)(param_4 + 0x14) = pcVar12;
        *(char **)(param_4 + 0x18) = pcVar44;
        *(uint *)(param_4 + 0x1c) = uVar25;
      }
      else {
        if (puVar17 < puVar11) goto LAB_0c84ac74;
        puVar6 = *(ushort **)(param_4 + 0x14);
        pcVar12 = (char *)((int)puVar17 + (1 - (int)puVar6));
        if ((int)pcVar12 < 0) goto LAB_0c84b712;
        uVar25 = (int)puVar11 - (int)puVar6;
        if (uVar25 < 0x3fffffff) {
          if (((char *)(uVar25 * 2) < pcVar12) ||
             (pcVar12 = (char *)(uVar25 * 2), (char *)(uVar25 * 2) != (char *)0x0))
          goto LAB_0c84b540;
          iVar7 = 0;
          pcVar12 = (char *)0x0;
          puVar8 = puVar6;
          puVar22 = puVar17;
        }
        else {
          pcVar12 = (char *)0x7fffffff;
LAB_0c84b540:
          iVar7 = FUN_0c689664(pcVar12);
          puVar8 = *(ushort **)(param_4 + 0x14);
          puVar22 = *(ushort **)(param_4 + 0x18);
          puVar11 = *(ushort **)(param_4 + 0x1c);
          pcVar12 = pcVar12 + iVar7;
        }
        pcVar47 = (char *)((int)puVar17 + (iVar7 - (int)puVar6));
        if (pcVar47 != (char *)0x0) {
          *(char *)((int)puVar17 + (iVar7 - (int)puVar6)) = cVar4;
        }
        pcVar37 = pcVar47 + 1;
        puVar17 = puVar22;
        pcVar44 = pcVar47;
        if (puVar22 != puVar8) {
          do {
            puVar17 = (ushort *)((int)puVar17 + -1);
            pcVar44[-1] = *(char *)puVar17;
            pcVar44 = pcVar44 + -1;
          } while (puVar8 != puVar17);
LAB_0c84a8a6:
          pcVar47 = pcVar47 + ((int)puVar8 - (int)puVar22);
        }
LAB_0c84a8aa:
        *(char **)(param_4 + 0x14) = pcVar47;
        *(char **)(param_4 + 0x18) = pcVar37;
        *(char **)(param_4 + 0x1c) = pcVar12;
      }
    }
    else {
      puVar17 = *(ushort **)(unaff_r7 + 0x18);
      if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c84a756;
      if (*(int *)(unaff_r7 + 0x14) == 1) goto LAB_0c84a832;
LAB_0c84a780:
      uVar39 = *puVar17;
      param_1 = (undefined4 *)(uint)uVar39;
      if (*(char *)(param_4 + 0x55) != '\0') {
        uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                          (*(int **)(param_4 + 0xc),(char)uVar39);
        uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                          (*(int **)(param_4 + 0xc),uVar39 >> 8);
        param_1 = *(undefined4 **)(param_4 + 0x3c);
        puVar42 = *(undefined4 **)(param_4 + 0x40);
        if (param_1 < puVar42) {
          puVar34 = (undefined1 *)((int)param_1 + 2);
          if (param_1 != (undefined4 *)0x0) {
            *(undefined1 *)param_1 = uVar3;
            *(undefined1 *)((int)param_1 + 1) = uVar2;
          }
LAB_0c84ab72:
          bVar24 = *(byte *)(unaff_r7 + 0x10);
          *(undefined1 **)(param_4 + 0x3c) = puVar34;
          bVar24 = bVar24 & 1;
          goto LAB_0c84a752;
        }
        puVar14 = *(undefined4 **)(param_4 + 0x38);
        iVar7 = (int)param_1 - (int)puVar14;
        uVar25 = (iVar7 >> 1) + 1;
        if ((int)uVar25 < 0) goto LAB_0c84b712;
        uVar35 = (int)puVar42 - (int)puVar14;
        if (uVar35 < 0x7ffffffd) {
          if (uVar35 < uVar25) {
            iVar15 = iVar7 + 2;
            goto LAB_0c84af5a;
          }
          if (uVar35 != 0) {
            iVar15 = uVar35 * 2;
            goto LAB_0c84af5a;
          }
          iVar15 = 0;
          iVar10 = 0;
        }
        else {
          iVar15 = -2;
LAB_0c84af5a:
          iVar10 = FUN_0c689664(iVar15);
          puVar14 = *(undefined4 **)(param_4 + 0x38);
          param_1 = *(undefined4 **)(param_4 + 0x3c);
          puVar42 = *(undefined4 **)(param_4 + 0x40);
          iVar15 = iVar10 + iVar15;
        }
        puVar5 = (undefined2 *)(iVar10 + iVar7);
        if (puVar5 != (undefined2 *)0x0) {
          *(undefined1 *)(iVar10 + iVar7) = uVar3;
          *(undefined1 *)((int)puVar5 + 1) = uVar2;
        }
        puVar46 = puVar5 + 1;
        if (param_1 != puVar14) {
          puVar31 = param_1;
          puVar28 = puVar5;
          do {
            puVar28 = puVar28 + -1;
            *puVar28 = *(undefined2 *)((int)puVar31 + -2);
            puVar31 = (undefined4 *)((int)puVar31 + -2);
          } while ((undefined2 *)(((int)puVar5 - (int)param_1) + (int)puVar14) != puVar28);
          puVar5 = (undefined2 *)
                   ((int)puVar5 + ~((uint)((int)param_1 + (-2 - (int)puVar14)) & 0xfffffffe ^ 1));
        }
        *(undefined2 **)(param_4 + 0x38) = puVar5;
        *(undefined2 **)(param_4 + 0x3c) = puVar46;
        *(int *)(param_4 + 0x40) = iVar15;
        if (puVar14 != (undefined4 *)0x0) goto LAB_0c84afbc;
        goto LAB_0c84aa3c;
      }
      puVar6 = *(ushort **)(param_4 + 0x3c);
      puVar11 = *(ushort **)(param_4 + 0x40);
      if (*(char *)(param_4 + 0x56) == '\0') {
        if (puVar6 < puVar11) goto LAB_0c84ab28;
        puVar8 = *(ushort **)(param_4 + 0x38);
        iVar7 = (int)puVar6 - (int)puVar8;
        puVar17 = (ushort *)((iVar7 >> 1) + 1);
        if ((int)puVar17 < 0) goto LAB_0c84b712;
        puVar22 = (ushort *)((int)puVar11 - (int)puVar8);
        if (puVar22 < (ushort *)0x7ffffffd) {
          if (puVar22 < puVar17) {
            iVar15 = iVar7 + 2;
            goto LAB_0c84a9e2;
          }
          if (puVar22 != (ushort *)0x0) {
            iVar15 = (int)puVar22 * 2;
            goto LAB_0c84a9e2;
          }
          iVar10 = 0;
          iVar15 = 0;
        }
        else {
          iVar15 = -2;
LAB_0c84a9e2:
          iVar10 = FUN_0c689664(iVar15);
          puVar8 = *(ushort **)(param_4 + 0x38);
          puVar6 = *(ushort **)(param_4 + 0x3c);
          puVar11 = *(ushort **)(param_4 + 0x40);
          iVar15 = iVar15 + iVar10;
        }
        iVar45 = iVar10 + iVar7;
        if (iVar45 != 0) {
          *(ushort *)(iVar10 + iVar7) = uVar39;
        }
        iVar10 = iVar45 + 2;
        iVar7 = iVar45;
        puVar17 = puVar6;
        if (puVar6 != puVar8) {
          do {
            puVar22 = puVar17;
            *(ushort *)(iVar7 + -2) = puVar22[-1];
            iVar7 = iVar7 + -2;
            puVar17 = puVar22 + -1;
          } while (puVar8 != puVar22 + -1);
          iVar45 = iVar45 + ~((int)puVar6 - (int)puVar22 & 0xfffffffeU ^ 1);
        }
        *(int *)(param_4 + 0x38) = iVar45;
        *(int *)(param_4 + 0x3c) = iVar10;
        *(int *)(param_4 + 0x40) = iVar15;
        goto joined_r0x0c84a820;
      }
      if (puVar6 < puVar11) {
LAB_0c84ab28:
        puVar17 = puVar6 + 1;
        if (puVar6 != (ushort *)0x0) {
          *puVar6 = uVar39;
          bVar24 = *(byte *)(unaff_r7 + 0x10) & 1;
        }
        goto LAB_0c84ab36;
      }
      puVar8 = *(ushort **)(param_4 + 0x38);
      iVar7 = (int)puVar6 - (int)puVar8;
      puVar17 = (ushort *)((iVar7 >> 1) + 1);
      if ((int)puVar17 < 0) {
LAB_0c84b712:
        uVar49 = heapcheck();
        puVar30 = (ushort *)((ulonglong)uVar49 >> 0x20);
        iVar7 = (int)uVar49;
        if ((puVar30 == puVar17) || ((char)*puVar30 != '[')) {
          return puVar30;
        }
        puVar11 = (ushort *)((int)puVar30 + 1);
        if (puVar11 == puVar17) goto LAB_0c84b8d6;
        if (*(char *)((int)puVar30 + 1) == '^') {
          param_1 = (undefined4 *)FUN_0c30d820(iVar7,1);
          puVar11 = puVar30 + 1;
          if (puVar11 == puVar17) goto LAB_0c84b8d6;
        }
        else {
          param_1 = (undefined4 *)FUN_0c30d820(iVar7,0);
        }
        puVar6 = puVar11;
        if (((*(ushort *)(iVar7 + 0xc) & 0x1f0) != 0) && ((char)*puVar11 == ']')) {
          if (*(char *)((int)param_1 + 0x55) == '\0') {
            puVar30 = (ushort *)param_1[6];
            puVar6 = (ushort *)param_1[7];
            if (*(char *)((int)param_1 + 0x56) == '\0') {
              if (puVar30 != puVar6) goto LAB_0c84b8fa;
              iVar15 = param_1[5];
              puVar30 = (ushort *)((int)puVar30 - iVar15);
              pcVar12 = (char *)((int)puVar30 + 1);
              if ((int)pcVar12 < 0) goto LAB_0c84b8d6;
              if (puVar30 < (ushort *)0x3fffffff) {
                if (((char *)((int)puVar30 * 2) < pcVar12) ||
                   (pcVar12 = (char *)((int)puVar30 * 2), (char *)((int)puVar30 * 2) != (char *)0x0)
                   ) goto LAB_0c84baf6;
                iVar10 = 0;
                pcVar12 = (char *)0x0;
              }
              else {
                pcVar12 = (char *)0x7fffffff;
LAB_0c84baf6:
                iVar10 = FUN_0c689664(pcVar12);
                pcVar12 = pcVar12 + iVar10;
              }
              cVar4 = (char)iVar15;
              pcVar47 = (char *)(iVar10 + (int)puVar30);
              if (pcVar47 != (char *)0x0) {
                cVar4 = ']';
              }
              if (pcVar47 != (char *)0x0) {
                *(char *)(iVar10 + (int)puVar30) = cVar4;
              }
              puVar8 = (ushort *)param_1[5];
              puVar30 = (ushort *)param_1[6];
              pcVar37 = pcVar47 + 1;
              pcVar44 = pcVar47;
              puVar6 = puVar30;
              if (puVar30 != puVar8) {
                do {
                  puVar6 = (ushort *)((int)puVar6 + -1);
                  pcVar44[-1] = *(char *)puVar6;
                  pcVar44 = pcVar44 + -1;
                } while (puVar8 != puVar6);
                goto LAB_0c84b8b6;
              }
            }
            else {
              if (puVar30 < puVar6) {
LAB_0c84b8fa:
                if (puVar30 != (ushort *)0x0) {
                  *(char *)puVar30 = ']';
                }
                param_1[6] = (char *)((int)puVar30 + 1);
                goto LAB_0c84b8ce;
              }
              puVar30 = (ushort *)((int)puVar30 - param_1[5]);
              pcVar12 = (char *)((int)puVar30 + 1);
              if ((int)pcVar12 < 0) goto LAB_0c84b8d6;
              pcVar47 = (char *)0x3fffffff;
              uVar25 = (int)puVar6 - param_1[5];
              if (uVar25 < 0x3fffffff) {
                pcVar47 = (char *)(uVar25 * 2);
                if (((char *)(uVar25 * 2) < pcVar12) || (pcVar12 = pcVar47, pcVar47 != (char *)0x0))
                goto LAB_0c84bad8;
                iVar15 = 0;
                pcVar12 = (char *)0x0;
              }
              else {
                pcVar12 = (char *)0x7fffffff;
LAB_0c84bad8:
                iVar15 = FUN_0c689664(pcVar12);
                pcVar12 = pcVar12 + iVar15;
              }
              cVar4 = (char)pcVar47;
              pcVar47 = (char *)(iVar15 + (int)puVar30);
              if (pcVar47 != (char *)0x0) {
                cVar4 = ']';
              }
              if (pcVar47 != (char *)0x0) {
                *(char *)(iVar15 + (int)puVar30) = cVar4;
              }
              puVar8 = (ushort *)param_1[5];
              puVar30 = (ushort *)param_1[6];
              pcVar37 = pcVar47 + 1;
              pcVar44 = pcVar47;
              puVar6 = puVar30;
              if (puVar30 != puVar8) {
                do {
                  puVar6 = (ushort *)((int)puVar6 + -1);
                  pcVar44[-1] = *(char *)puVar6;
                  pcVar44 = pcVar44 + -1;
                } while (puVar6 != puVar8);
LAB_0c84b8b6:
                puVar30 = (ushort *)((int)puVar8 - (int)puVar30);
                pcVar47 = pcVar47 + (int)puVar30;
              }
            }
            iVar15 = param_1[7];
            param_1[5] = pcVar47;
            param_1[6] = pcVar37;
            param_1[7] = pcVar12;
joined_r0x0c84baa4:
            if (puVar8 != (ushort *)0x0) {
              FUN_0c688864(puVar8,iVar15 - (int)puVar8);
            }
          }
          else {
            cVar4 = (**(code **)(*(int *)param_1[3] + 0x14))();
            puVar30 = (ushort *)param_1[6];
            if ((ushort *)param_1[7] <= puVar30) {
              puVar30 = (ushort *)((int)puVar30 - param_1[5]);
              pcVar12 = (char *)((int)puVar30 + 1);
              if ((int)pcVar12 < 0) goto LAB_0c84b8d6;
              uVar25 = (int)param_1[7] - param_1[5];
              if (uVar25 < 0x3fffffff) {
                pcVar47 = (char *)(uVar25 * 2);
                if (((char *)(uVar25 * 2) < pcVar12) || (pcVar12 = pcVar47, pcVar47 != (char *)0x0))
                goto LAB_0c84bae8;
              }
              else {
                pcVar12 = (char *)0x7fffffff;
LAB_0c84bae8:
                pcVar47 = (char *)FUN_0c689664(pcVar12);
                pcVar12 = pcVar12 + (int)pcVar47;
              }
              pcVar44 = pcVar47 + (int)puVar30;
              if (pcVar44 != (char *)0x0) {
                pcVar47[(int)puVar30] = cVar4;
              }
              puVar8 = (ushort *)param_1[5];
              puVar30 = (ushort *)param_1[6];
              pcVar37 = pcVar44 + 1;
              pcVar47 = pcVar44;
              puVar6 = puVar30;
              if (puVar30 != puVar8) {
                do {
                  puVar6 = (ushort *)((int)puVar6 + -1);
                  pcVar47[-1] = *(char *)puVar6;
                  pcVar47 = pcVar47 + -1;
                } while (puVar8 != puVar6);
                puVar30 = (ushort *)((int)puVar8 - (int)puVar30);
                pcVar44 = pcVar44 + (int)puVar30;
              }
              iVar15 = param_1[7];
              param_1[5] = pcVar44;
              param_1[6] = pcVar37;
              param_1[7] = pcVar12;
              goto joined_r0x0c84baa4;
            }
            if (puVar30 != (ushort *)0x0) {
              *(char *)puVar30 = cVar4;
            }
            param_1[6] = (char *)((int)puVar30 + 1);
          }
LAB_0c84b8ce:
          puVar6 = (ushort *)((int)puVar11 + 1);
          if ((ushort *)((int)puVar11 + 1) == puVar17) goto LAB_0c84b8d6;
        }
        do {
          puVar30 = (ushort *)FUN_0c84a688(iVar7,puVar6,puVar17,param_1);
          bVar48 = puVar6 != puVar30;
          puVar6 = puVar30;
        } while (bVar48);
        if (puVar30 == puVar17) goto LAB_0c84b8d6;
        cVar4 = (char)*puVar30;
        if (cVar4 != '-') goto LAB_0c84b77c;
        if (*(char *)((int)param_1 + 0x55) != '\0') goto LAB_0c84b8da;
        puVar41 = (undefined1 *)param_1[6];
        puVar34 = (undefined1 *)param_1[7];
        if (*(char *)((int)param_1 + 0x56) == '\0') {
          if (puVar41 != puVar34) goto LAB_0c84b82c;
          uVar35 = (int)puVar41 - param_1[5];
          uVar25 = uVar35 + 1;
          if ((int)uVar25 < 0) goto LAB_0c84b8d6;
          uVar29 = 0x3fffffff;
          if (uVar35 < 0x3fffffff) {
            uVar29 = uVar35 * 2;
            if ((uVar35 * 2 < uVar25) || (uVar25 = uVar29, uVar29 != 0)) goto LAB_0c84baca;
            puVar23 = (undefined1 *)0x0;
            iVar7 = 0;
          }
          else {
            uVar25 = 0x7fffffff;
LAB_0c84baca:
            iVar7 = FUN_0c689664(uVar25);
            puVar23 = (undefined1 *)(uVar25 + iVar7);
          }
          uVar3 = (undefined1)uVar29;
          puVar34 = (undefined1 *)(iVar7 + uVar35);
          if (puVar34 != (undefined1 *)0x0) {
            uVar3 = 0x2d;
          }
          if (puVar34 != (undefined1 *)0x0) {
            *(undefined1 *)(iVar7 + uVar35) = uVar3;
          }
          puVar9 = (undefined1 *)param_1[5];
          puVar38 = (undefined1 *)param_1[6];
          puVar43 = puVar34 + 1;
          puVar16 = puVar34;
          puVar41 = puVar38;
          if (puVar38 == puVar9) goto LAB_0c84b810;
          do {
            puVar41 = puVar41 + -1;
            puVar16[-1] = *puVar41;
            puVar16 = puVar16 + -1;
          } while (puVar9 != puVar41);
        }
        else {
          if (puVar41 < puVar34) {
LAB_0c84b82c:
            if (puVar41 != (undefined1 *)0x0) {
              *puVar41 = 0x2d;
            }
            param_1[6] = puVar41 + 1;
            goto LAB_0c84b836;
          }
          iVar7 = param_1[5];
          puVar23 = puVar41 + (1 - iVar7);
          if ((int)puVar23 < 0) goto LAB_0c84b8d6;
          puVar9 = (undefined1 *)0x3fffffff;
          uVar25 = (int)puVar34 - iVar7;
          if (uVar25 < 0x3fffffff) {
            puVar9 = (undefined1 *)(uVar25 * 2);
            if (((undefined1 *)(uVar25 * 2) < puVar23) ||
               (puVar23 = puVar9, puVar9 != (undefined1 *)0x0)) goto LAB_0c84baae;
            puVar23 = (undefined1 *)0x0;
            iVar15 = 0;
          }
          else {
            puVar23 = (undefined1 *)0x7fffffff;
LAB_0c84baae:
            iVar15 = FUN_0c689664(puVar23);
            puVar23 = puVar23 + iVar15;
          }
          uVar3 = SUB41(puVar9,0);
          puVar34 = puVar41 + (iVar15 - iVar7);
          if (puVar34 != (undefined1 *)0x0) {
            uVar3 = 0x2d;
          }
          if (puVar34 != (undefined1 *)0x0) {
            puVar41[iVar15 - iVar7] = uVar3;
          }
          puVar9 = (undefined1 *)param_1[5];
          puVar38 = (undefined1 *)param_1[6];
          puVar43 = puVar34 + 1;
          puVar16 = puVar34;
          puVar41 = puVar38;
          if (puVar38 == puVar9) goto LAB_0c84b810;
          do {
            puVar41 = puVar41 + -1;
            puVar16[-1] = *puVar41;
            puVar16 = puVar16 + -1;
          } while (puVar9 != puVar41);
        }
        puVar34 = puVar34 + ((int)puVar9 - (int)puVar38);
LAB_0c84b810:
        param_1[5] = puVar34;
        param_1[6] = puVar43;
        iVar7 = param_1[7];
        param_1[7] = puVar23;
        do {
          if (puVar9 != (undefined1 *)0x0) {
            FUN_0c688864(puVar9,iVar7 - (int)puVar9);
          }
LAB_0c84b836:
          if ((ushort *)((int)puVar30 + 1) != puVar17) {
            cVar4 = *(char *)((int)puVar30 + 1);
            puVar30 = (ushort *)((int)puVar30 + 1);
LAB_0c84b77c:
            if (cVar4 == ']') {
              return (ushort *)((int)puVar30 + 1);
            }
          }
LAB_0c84b8d6:
          do {
            heapcheck();
LAB_0c84b8da:
            uVar3 = (**(code **)(*(int *)param_1[3] + 0x14))();
            puVar34 = (undefined1 *)param_1[6];
            if (puVar34 < (undefined1 *)param_1[7]) goto code_r0x0c84b8ee;
            iVar7 = param_1[5];
            puVar41 = puVar34 + (1 - iVar7);
          } while ((int)puVar41 < 0);
          uVar25 = (int)param_1[7] - iVar7;
          if (uVar25 < 0x3fffffff) {
            puVar23 = (undefined1 *)(uVar25 * 2);
            if (((undefined1 *)(uVar25 * 2) < puVar41) ||
               (puVar41 = puVar23, puVar23 != (undefined1 *)0x0)) goto LAB_0c84babc;
          }
          else {
            puVar41 = (undefined1 *)0x7fffffff;
LAB_0c84babc:
            puVar23 = (undefined1 *)FUN_0c689664(puVar41);
            puVar41 = puVar41 + (int)puVar23;
          }
          puVar16 = puVar34 + ((int)puVar23 - iVar7);
          if (puVar16 != (undefined1 *)0x0) {
            puVar34[(int)puVar23 - iVar7] = uVar3;
          }
          puVar9 = (undefined1 *)param_1[5];
          puVar43 = (undefined1 *)param_1[6];
          puVar38 = puVar16 + 1;
          puVar23 = puVar16;
          puVar34 = puVar43;
          if (puVar43 != puVar9) {
            do {
              puVar34 = puVar34 + -1;
              puVar23[-1] = *puVar34;
              puVar23 = puVar23 + -1;
            } while (puVar9 != puVar34);
            puVar16 = puVar16 + ((int)puVar9 - (int)puVar43);
          }
          param_1[5] = puVar16;
          param_1[6] = puVar38;
          iVar7 = param_1[7];
          param_1[7] = puVar41;
        } while( true );
      }
      puVar22 = (ushort *)((int)puVar11 - (int)puVar8);
      if (puVar22 < (ushort *)0x7ffffffd) {
        if (puVar22 < puVar17) {
          iVar15 = iVar7 + 2;
          goto LAB_0c84a7c8;
        }
        if (puVar22 != (ushort *)0x0) {
          iVar15 = (int)puVar22 * 2;
          goto LAB_0c84a7c8;
        }
        iVar10 = 0;
        iVar15 = 0;
      }
      else {
        iVar15 = -2;
LAB_0c84a7c8:
        iVar10 = FUN_0c689664(iVar15);
        puVar8 = *(ushort **)(param_4 + 0x38);
        puVar6 = *(ushort **)(param_4 + 0x3c);
        puVar11 = *(ushort **)(param_4 + 0x40);
        iVar15 = iVar15 + iVar10;
      }
      puVar17 = (ushort *)(iVar10 + iVar7);
      if (puVar17 != (ushort *)0x0) {
        *(ushort *)(iVar10 + iVar7) = uVar39;
      }
      puVar22 = puVar17 + 1;
      if (puVar6 != puVar8) {
        puVar19 = puVar6;
        puVar27 = puVar17;
        do {
          puVar27 = puVar27 + -1;
          *puVar27 = puVar19[-1];
          puVar19 = puVar19 + -1;
        } while ((ushort *)(((int)puVar17 - (int)puVar6) + (int)puVar8) != puVar27);
        puVar17 = (ushort *)
                  ((int)puVar17 + ~((uint)((int)puVar6 + (-2 - (int)puVar8)) & 0xfffffffe ^ 1));
      }
      *(ushort **)(param_4 + 0x38) = puVar17;
      *(ushort **)(param_4 + 0x3c) = puVar22;
      *(int *)(param_4 + 0x40) = iVar15;
    }
joined_r0x0c84a820:
    if (puVar8 != (ushort *)0x0) {
      FUN_0c688864(puVar8,(int)puVar11 - (int)puVar8);
    }
LAB_0c84aa3c:
    bVar24 = *(byte *)(unaff_r7 + 0x10) & 1;
  }
  else {
    if (((unaff_r8 != (ushort *)((int)puVar30 + 1)) && ((char)*puVar30 == '-')) &&
       (*(char *)((int)puVar30 + 1) != ']')) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      puVar17 = puVar30 + 1;
      cVar4 = *(char *)((int)puVar30 + 1);
      if ((puVar17 == unaff_r8) || (cVar4 != '[')) {
        if (uVar39 == 0) {
          if (cVar4 == '\\') {
            puVar30 = (ushort *)FUN_0c84a220(param_1,puVar17);
          }
          else {
LAB_0c84aa72:
            *(ushort **)(unaff_r7 + 0xc) = puVar17;
            FUN_0c15cecc((undefined4 *)(unaff_r7 + 0x1c));
            puVar30 = *(ushort **)(unaff_r7 + 0xc);
          }
        }
        else {
          if ((uVar39 != 0x40) || (cVar4 != '\\')) goto LAB_0c84aa72;
          puVar30 = (ushort *)FUN_0c8497fc(param_1,puVar17);
        }
      }
      else {
        if ((char)puVar30[1] != '.') goto LAB_0c84aa72;
        puVar30 = (ushort *)FUN_0c84a1a0(param_1,(char *)((int)puVar30 + 3));
      }
      uVar13 = unaff_r6[1];
      uVar18 = unaff_r6[2];
      cVar4 = *(char *)(param_4 + 0x56);
      param_1 = (undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(unaff_r7 + 0x28) = *unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar13;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar18;
      uVar13 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *param_1 = uVar13;
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x24);
      unaff_r6[1] = 0;
      unaff_r6[2] = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      if (cVar4 == '\0') {
        bVar1 = *(byte *)(unaff_r7 + 0x28);
        puVar17 = (ushort *)(bVar1 & 1);
        if ((bVar1 & 1) == 0) {
          uVar25 = (uint)(bVar1 >> 1);
        }
        else {
          uVar25 = *(uint *)(unaff_r7 + 0x2c);
        }
        if (uVar25 != 1) goto LAB_0c84b712;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
          uVar25 = *(uint *)(unaff_r7 + 0x38);
        }
        else {
          uVar25 = (uint)(*(byte *)(unaff_r7 + 0x34) >> 1);
        }
        if (uVar25 != 1) goto LAB_0c84b712;
        if (*(char *)(param_4 + 0x55) != '\0') {
          if ((bVar1 & 1) == 0) {
            puVar34 = (undefined1 *)(unaff_r7 + 0x29);
          }
          else {
            puVar34 = *(undefined1 **)(unaff_r7 + 0x30);
          }
          uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),*puVar34)
          ;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
            puVar34 = *(undefined1 **)(unaff_r7 + 0x30);
          }
          else {
            puVar34 = (undefined1 *)(unaff_r7 + 0x29);
          }
          *puVar34 = uVar3;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
            puVar34 = *(undefined1 **)(unaff_r7 + 0x3c);
          }
          else {
            puVar34 = (undefined1 *)(unaff_r7 + 0x35);
          }
          uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),*puVar34)
          ;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
            puVar34 = *(undefined1 **)(unaff_r7 + 0x3c);
          }
          else {
            puVar34 = (undefined1 *)(unaff_r7 + 0x35);
          }
          *puVar34 = uVar3;
        }
        puVar42 = *(undefined4 **)(param_4 + 0x30);
        puVar20 = *(undefined4 **)(param_4 + 0x34);
        puVar31 = (undefined4 *)(unaff_r7 + 0x58);
        puVar14 = (undefined4 *)(unaff_r7 + 100);
        *puVar31 = *(undefined4 *)(unaff_r7 + 0x28);
        *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x30);
        uVar13 = *param_1;
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *puVar14 = uVar13;
        *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x38);
        *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x3c) = 0;
        if (puVar42 < puVar20) {
          if (puVar42 == (undefined4 *)0x0) {
            bVar1 = *(byte *)(unaff_r7 + 100);
            bVar24 = *(byte *)(unaff_r7 + 0x58);
            *(undefined4 *)(param_4 + 0x30) = 0x18;
            goto joined_r0x0c84b262;
          }
          uVar13 = *(undefined4 *)(unaff_r7 + 0x5c);
          uVar18 = *(undefined4 *)(unaff_r7 + 0x60);
          *puVar42 = *puVar31;
          puVar42[1] = uVar13;
          puVar42[2] = uVar18;
          uVar13 = *(undefined4 *)(unaff_r7 + 0x68);
          uVar18 = *(undefined4 *)(unaff_r7 + 0x6c);
          puVar42[3] = *puVar14;
          puVar42[4] = uVar13;
          puVar42[5] = uVar18;
          *(undefined4 **)(param_4 + 0x30) = puVar42 + 6;
        }
        else {
          puVar40 = *(undefined4 **)(param_4 + 0x2c);
          param_1 = (undefined4 *)((int)puVar42 - (int)puVar40);
          puVar17 = (ushort *)(((int)param_1 >> 3) * -0x55555555 + 1);
          if ((ushort *)0xaaaaaaa < puVar17) goto LAB_0c84b712;
          uVar25 = (int)puVar20 - (int)puVar40;
          iVar7 = (int)uVar25 >> 3;
          if (uVar25 < 0x7fffffe1) {
            if ((ushort *)(iVar7 * 0x55555556) < puVar17) {
              puVar20 = param_1 + 6;
              goto LAB_0c84b176;
            }
            if (iVar7 * 0x55555556 != 0) {
              puVar20 = (undefined4 *)(iVar7 * 0x10);
              goto LAB_0c84b176;
            }
            iVar7 = 0;
            puVar34 = (undefined1 *)0x0;
          }
          else {
            puVar20 = (undefined4 *)0xfffffff0;
LAB_0c84b176:
            iVar7 = FUN_0c689664(puVar20);
            puVar40 = *(undefined4 **)(param_4 + 0x2c);
            puVar42 = *(undefined4 **)(param_4 + 0x30);
            puVar34 = (undefined1 *)((int)puVar20 + iVar7);
          }
          param_1 = (undefined4 *)(iVar7 + (int)param_1);
          if (param_1 != (undefined4 *)0x0) {
            uVar13 = *puVar31;
            uVar18 = *(undefined4 *)(unaff_r7 + 0x5c);
            uVar21 = *(undefined4 *)(unaff_r7 + 0x60);
            *(undefined4 *)(unaff_r7 + 0x58) = 0;
            *(undefined4 *)(unaff_r7 + 0x5c) = 0;
            *(undefined4 *)(unaff_r7 + 0x60) = 0;
            *param_1 = uVar13;
            param_1[1] = uVar18;
            param_1[2] = uVar21;
            uVar13 = *(undefined4 *)(unaff_r7 + 0x68);
            uVar18 = *(undefined4 *)(unaff_r7 + 0x6c);
            param_1[3] = *puVar14;
            param_1[4] = uVar13;
            param_1[5] = uVar18;
            *(undefined4 *)(unaff_r7 + 100) = 0;
            *(undefined4 *)(unaff_r7 + 0x68) = 0;
            *(undefined4 *)(unaff_r7 + 0x6c) = 0;
          }
          puVar14 = param_1 + 6;
          if (puVar42 != puVar40) {
            *(undefined4 **)(unaff_r7 + 8) = puVar42;
            *(undefined4 **)(unaff_r7 + 0xc) = param_1;
            *(undefined4 **)(unaff_r7 + 4) = puVar14;
            do {
              puVar14 = puVar42 + -6;
              uVar13 = puVar42[-5];
              uVar18 = puVar42[-4];
              param_1[-6] = *puVar14;
              param_1[-5] = uVar13;
              param_1[-4] = uVar18;
              puVar42[-6] = 0;
              puVar42[-5] = 0;
              puVar42[-4] = 0;
              uVar13 = puVar42[-3];
              uVar18 = puVar42[-2];
              puVar42[-3] = 0;
              param_1[-1] = puVar42[-1];
              param_1[-2] = uVar18;
              param_1[-3] = uVar13;
              puVar42[-2] = 0;
              puVar42[-1] = 0;
              param_1 = param_1 + -6;
              puVar42 = puVar14;
            } while (puVar40 != puVar14);
            puVar14 = *(undefined4 **)(unaff_r7 + 4);
            param_1 = (undefined4 *)
                      (*(int *)(unaff_r7 + 0xc) +
                      ((((uint)((*(int *)(unaff_r7 + 8) + -0x18) - (int)puVar40) >> 3) * 0xaaaaaab &
                       0x1fffffff) + 1) * -0x18);
          }
          puVar36 = *(uint **)(param_4 + 0x2c);
          puVar33 = *(uint **)(param_4 + 0x30);
          iVar7 = *(int *)(param_4 + 0x34);
          *(undefined4 **)(param_4 + 0x2c) = param_1;
          *(undefined4 **)(param_4 + 0x30) = puVar14;
          *(undefined1 **)(param_4 + 0x34) = puVar34;
          if (puVar36 == puVar33) {
            if (puVar36 != (uint *)0x0) goto LAB_0c84b248;
          }
          else {
            do {
              while( true ) {
                puVar32 = puVar33 + -6;
                if ((int)((uint)(byte)puVar33[-3] << 0x1f) < 0) {
                  FUN_0c688864(puVar33[-1],puVar33[-3] & 0xfffffffe);
                }
                if ((int)((uint)(byte)*puVar32 << 0x1f) < 0) break;
                puVar33 = puVar32;
                if (puVar36 == puVar32) goto LAB_0c84b248;
              }
              FUN_0c688864(puVar33[-4],*puVar32 & 0xfffffffe);
              puVar33 = puVar32;
            } while (puVar36 != puVar32);
LAB_0c84b248:
            FUN_0c688864(puVar36,iVar7 - (int)puVar36);
          }
          bVar1 = *(byte *)(unaff_r7 + 100);
          bVar24 = *(byte *)(unaff_r7 + 0x58);
joined_r0x0c84b262:
          if ((bVar1 & 1) != 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x6c),*(uint *)(unaff_r7 + 100) & 0xfffffffe);
          }
          if ((bVar24 & 1) != 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x60),*(uint *)(unaff_r7 + 0x58) & 0xfffffffe);
          }
        }
      }
      else {
        if (*(char *)(param_4 + 0x55) != '\0') {
          uVar25 = 0;
          do {
            if ((*(byte *)(unaff_r7 + 0x28) & 1) == 0) {
              if (*(byte *)(unaff_r7 + 0x28) >> 1 <= uVar25) goto LAB_0c84b2ba;
              iVar7 = unaff_r7 + 0x29;
            }
            else {
              if (*(uint *)(unaff_r7 + 0x2c) <= uVar25) goto LAB_0c84b2ba;
              iVar7 = *(int *)(unaff_r7 + 0x30);
            }
            uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                              (*(int **)(param_4 + 0xc),*(undefined1 *)(iVar7 + uVar25));
            if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
              iVar7 = *(int *)(unaff_r7 + 0x30);
            }
            else {
              iVar7 = unaff_r7 + 0x29;
            }
            *(undefined1 *)(iVar7 + uVar25) = uVar3;
            uVar25 = uVar25 + 1;
          } while( true );
        }
LAB_0c84ad7e:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
          uVar25 = *(uint *)(unaff_r7 + 0x2c);
          iVar7 = *(int *)(unaff_r7 + 0x30);
        }
        else {
          uVar25 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
          iVar7 = unaff_r7 + 0x29;
        }
        FUN_0c30ef90((undefined4 *)(unaff_r7 + 0x4c),param_4 + 8,iVar7,uVar25 + iVar7);
        FUN_0c30ef90((undefined4 *)(unaff_r7 + 0x40),param_4 + 8);
        puVar42 = *(undefined4 **)(param_4 + 0x30);
        puVar20 = *(undefined4 **)(param_4 + 0x34);
        puVar31 = (undefined4 *)(unaff_r7 + 0x70);
        puVar14 = (undefined4 *)(unaff_r7 + 0x7c);
        *puVar31 = *(undefined4 *)(unaff_r7 + 0x4c);
        *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x54);
        uVar13 = *(undefined4 *)(unaff_r7 + 0x40);
        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        *puVar14 = uVar13;
        *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(undefined4 *)(unaff_r7 + 0x44) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        if (puVar42 < puVar20) {
          if (puVar42 == (undefined4 *)0x0) {
            bVar1 = *(byte *)(unaff_r7 + 0x7c);
            bVar24 = *(byte *)(unaff_r7 + 0x70);
            *(undefined4 *)(param_4 + 0x30) = 0x18;
            goto joined_r0x0c84b428;
          }
          uVar13 = *(undefined4 *)(unaff_r7 + 0x74);
          uVar18 = *(undefined4 *)(unaff_r7 + 0x78);
          *puVar42 = *puVar31;
          puVar42[1] = uVar13;
          puVar42[2] = uVar18;
          uVar13 = *(undefined4 *)(unaff_r7 + 0x80);
          uVar18 = *(undefined4 *)(unaff_r7 + 0x84);
          puVar42[3] = *puVar14;
          puVar42[4] = uVar13;
          puVar42[5] = uVar18;
          *(undefined4 **)(param_4 + 0x30) = puVar42 + 6;
        }
        else {
          puVar40 = *(undefined4 **)(param_4 + 0x2c);
          param_1 = (undefined4 *)((int)puVar42 - (int)puVar40);
          puVar17 = (ushort *)(((int)param_1 >> 3) * -0x55555555 + 1);
          if ((ushort *)0xaaaaaaa < puVar17) goto LAB_0c84b712;
          uVar25 = (int)puVar20 - (int)puVar40;
          iVar7 = (int)uVar25 >> 3;
          if (uVar25 < 0x7fffffe1) {
            if ((ushort *)(iVar7 * 0x55555556) < puVar17) {
              puVar20 = param_1 + 6;
              goto LAB_0c84b33c;
            }
            if (iVar7 * 0x55555556 != 0) {
              puVar20 = (undefined4 *)(iVar7 * 0x10);
              goto LAB_0c84b33c;
            }
            iVar7 = 0;
            puVar34 = (undefined1 *)0x0;
          }
          else {
            puVar20 = (undefined4 *)0xfffffff0;
LAB_0c84b33c:
            iVar7 = FUN_0c689664(puVar20);
            puVar40 = *(undefined4 **)(param_4 + 0x2c);
            puVar42 = *(undefined4 **)(param_4 + 0x30);
            puVar34 = (undefined1 *)((int)puVar20 + iVar7);
          }
          param_1 = (undefined4 *)(iVar7 + (int)param_1);
          if (param_1 != (undefined4 *)0x0) {
            uVar13 = *puVar31;
            uVar18 = *(undefined4 *)(unaff_r7 + 0x74);
            uVar21 = *(undefined4 *)(unaff_r7 + 0x78);
            *(undefined4 *)(unaff_r7 + 0x70) = 0;
            *(undefined4 *)(unaff_r7 + 0x74) = 0;
            *(undefined4 *)(unaff_r7 + 0x78) = 0;
            *param_1 = uVar13;
            param_1[1] = uVar18;
            param_1[2] = uVar21;
            uVar13 = *(undefined4 *)(unaff_r7 + 0x80);
            uVar18 = *(undefined4 *)(unaff_r7 + 0x84);
            param_1[3] = *puVar14;
            param_1[4] = uVar13;
            param_1[5] = uVar18;
            *(undefined4 *)(unaff_r7 + 0x7c) = 0;
            *(undefined4 *)(unaff_r7 + 0x80) = 0;
            *(undefined4 *)(unaff_r7 + 0x84) = 0;
          }
          puVar14 = param_1 + 6;
          if (puVar42 != puVar40) {
            *(undefined4 **)(unaff_r7 + 8) = puVar14;
            *(undefined4 **)(unaff_r7 + 0xc) = puVar42;
            *(ushort **)(unaff_r7 + 4) = puVar30;
            puVar14 = param_1;
            do {
              puVar31 = puVar42 + -6;
              uVar13 = puVar42[-5];
              uVar18 = puVar42[-4];
              puVar14[-6] = *puVar31;
              puVar14[-5] = uVar13;
              puVar14[-4] = uVar18;
              puVar42[-6] = 0;
              puVar42[-5] = 0;
              puVar42[-4] = 0;
              uVar13 = puVar42[-3];
              uVar18 = puVar42[-2];
              puVar42[-3] = 0;
              puVar14[-1] = puVar42[-1];
              puVar14[-2] = uVar18;
              puVar14[-3] = uVar13;
              puVar42[-2] = 0;
              puVar42[-1] = 0;
              puVar14 = puVar14 + -6;
              puVar42 = puVar31;
            } while (puVar40 != puVar31);
            puVar14 = *(undefined4 **)(unaff_r7 + 8);
            puVar30 = *(ushort **)(unaff_r7 + 4);
            param_1 = param_1 + ((((uint)((*(int *)(unaff_r7 + 0xc) + -0x18) - (int)puVar40) >> 3) *
                                  0xaaaaaab & 0x1fffffff) + 1) * -6;
          }
          puVar36 = *(uint **)(param_4 + 0x2c);
          puVar33 = *(uint **)(param_4 + 0x30);
          iVar7 = *(int *)(param_4 + 0x34);
          *(undefined4 **)(param_4 + 0x2c) = param_1;
          *(undefined4 **)(param_4 + 0x30) = puVar14;
          *(undefined1 **)(param_4 + 0x34) = puVar34;
          if (puVar36 == puVar33) {
            if (puVar36 != (uint *)0x0) goto LAB_0c84b40e;
          }
          else {
            do {
              while( true ) {
                puVar32 = puVar33 + -6;
                if ((int)((uint)(byte)puVar33[-3] << 0x1f) < 0) {
                  FUN_0c688864(puVar33[-1],puVar33[-3] & 0xfffffffe);
                }
                if ((int)((uint)(byte)*puVar32 << 0x1f) < 0) break;
                puVar33 = puVar32;
                if (puVar36 == puVar32) goto LAB_0c84b40e;
              }
              FUN_0c688864(puVar33[-4],*puVar32 & 0xfffffffe);
              puVar33 = puVar32;
            } while (puVar36 != puVar32);
LAB_0c84b40e:
            FUN_0c688864(puVar36,iVar7 - (int)puVar36);
          }
          bVar1 = *(byte *)(unaff_r7 + 0x7c);
          bVar24 = *(byte *)(unaff_r7 + 0x70);
joined_r0x0c84b428:
          if ((bVar1 & 1) != 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
          }
          if ((bVar24 & 1) != 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x78),*(uint *)(unaff_r7 + 0x70) & 0xfffffffe);
          }
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
        }
        if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x54),*(uint *)(unaff_r7 + 0x4c) & 0xfffffffe);
        }
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x3c),*(uint *)(unaff_r7 + 0x34) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
      }
      goto LAB_0c84aa3c;
    }
    bVar1 = *(byte *)(unaff_r7 + 0x10);
    bVar24 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      if (bVar1 >> 1 == 0) {
        return puVar30;
      }
      puVar17 = (ushort *)(unaff_r7 + 0x11);
      if (bVar1 >> 1 != 1) goto LAB_0c84a91c;
LAB_0c84a71c:
      cVar4 = (char)*puVar17;
      if (*(char *)(param_4 + 0x55) == '\0') {
        puVar17 = *(ushort **)(param_4 + 0x18);
        puVar11 = *(ushort **)(param_4 + 0x1c);
        if (*(char *)(param_4 + 0x56) != '\0') {
          if (puVar17 < puVar11) {
            pcVar12 = (char *)((int)puVar17 + 1);
            if (puVar17 != (ushort *)0x0) {
              *(char *)puVar17 = cVar4;
              bVar24 = *(byte *)(unaff_r7 + 0x10) & 1;
            }
            goto LAB_0c84a750;
          }
          puVar6 = *(ushort **)(param_4 + 0x14);
          pcVar12 = (char *)((int)puVar17 + (1 - (int)puVar6));
          if ((int)pcVar12 < 0) goto LAB_0c84b712;
          uVar25 = (int)puVar11 - (int)puVar6;
          if (uVar25 < 0x3fffffff) {
            if (((char *)(uVar25 * 2) < pcVar12) ||
               (pcVar12 = (char *)(uVar25 * 2), (char *)(uVar25 * 2) != (char *)0x0))
            goto LAB_0c84b664;
            iVar7 = 0;
            pcVar12 = (char *)0x0;
            puVar8 = puVar6;
            puVar22 = puVar17;
          }
          else {
            pcVar12 = (char *)0x7fffffff;
LAB_0c84b664:
            iVar7 = FUN_0c689664(pcVar12);
            puVar8 = *(ushort **)(param_4 + 0x14);
            puVar22 = *(ushort **)(param_4 + 0x18);
            puVar11 = *(ushort **)(param_4 + 0x1c);
            pcVar12 = pcVar12 + iVar7;
          }
          pcVar47 = (char *)((int)puVar17 + (iVar7 - (int)puVar6));
          if (pcVar47 != (char *)0x0) {
            *(char *)((int)puVar17 + (iVar7 - (int)puVar6)) = cVar4;
          }
          pcVar37 = pcVar47 + 1;
          puVar17 = puVar22;
          pcVar44 = pcVar47;
          if (puVar22 != puVar8) {
            do {
              puVar17 = (ushort *)((int)puVar17 + -1);
              pcVar44[-1] = *(char *)puVar17;
              pcVar44 = pcVar44 + -1;
            } while (puVar8 != puVar17);
            goto LAB_0c84a8a6;
          }
          goto LAB_0c84a8aa;
        }
        if (puVar17 != puVar11) {
          if (puVar17 != (ushort *)0x0) {
            *(char *)puVar17 = cVar4;
            bVar24 = *(byte *)(unaff_r7 + 0x10) & 1;
          }
          *(char **)(param_4 + 0x18) = (char *)((int)puVar17 + 1);
          goto LAB_0c84a752;
        }
        puVar22 = *(ushort **)(param_4 + 0x14);
        param_1 = (undefined4 *)((int)puVar17 - (int)puVar22);
        puVar34 = (undefined1 *)((int)param_1 + 1);
        if ((int)puVar34 < 0) goto LAB_0c84b712;
        if (param_1 < (undefined4 *)0x3fffffff) {
          puVar41 = (undefined1 *)((int)param_1 * 2);
          if (((undefined1 *)((int)param_1 * 2) < puVar34) ||
             (puVar34 = puVar41, puVar41 != (undefined1 *)0x0)) goto LAB_0c84b6b6;
        }
        else {
          puVar34 = (undefined1 *)0x7fffffff;
LAB_0c84b6b6:
          puVar41 = (undefined1 *)FUN_0c689664(puVar34);
          puVar17 = *(ushort **)(param_4 + 0x18);
          puVar11 = *(ushort **)(param_4 + 0x1c);
          puVar22 = *(ushort **)(param_4 + 0x14);
        }
        pcVar12 = puVar41 + (int)param_1;
        if (pcVar12 != (char *)0x0) {
          puVar41[(int)param_1] = cVar4;
        }
        pcVar44 = pcVar12 + 1;
        pcVar47 = pcVar12;
        puVar6 = puVar17;
        if (puVar17 != puVar22) {
          do {
            puVar6 = (ushort *)((int)puVar6 + -1);
            pcVar47[-1] = *(char *)puVar6;
            pcVar47 = pcVar47 + -1;
          } while (puVar6 != puVar22);
          pcVar12 = pcVar12 + ((int)puVar22 - (int)puVar17);
        }
        *(char **)(param_4 + 0x14) = pcVar12;
        *(char **)(param_4 + 0x18) = pcVar44;
        *(undefined1 **)(param_4 + 0x1c) = puVar41 + (int)puVar34;
      }
      else {
        cVar4 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),cVar4);
        puVar6 = *(ushort **)(param_4 + 0x18);
        puVar11 = *(ushort **)(param_4 + 0x1c);
        if (puVar6 < puVar11) goto LAB_0c84afee;
        puVar8 = *(ushort **)(param_4 + 0x14);
        pcVar12 = (char *)((int)puVar6 + (1 - (int)puVar8));
        if ((int)pcVar12 < 0) goto LAB_0c84b712;
        uVar25 = (int)puVar11 - (int)puVar8;
        if (uVar25 < 0x3fffffff) {
          pcVar47 = (char *)(uVar25 * 2);
          if (((char *)(uVar25 * 2) < pcVar12) ||
             (puVar22 = puVar8, pcVar12 = pcVar47, puVar17 = puVar6, pcVar47 != (char *)0x0))
          goto LAB_0c84b64c;
        }
        else {
          pcVar12 = (char *)0x7fffffff;
LAB_0c84b64c:
          pcVar47 = (char *)FUN_0c689664(pcVar12);
          puVar22 = *(ushort **)(param_4 + 0x14);
          puVar17 = *(ushort **)(param_4 + 0x18);
          puVar11 = *(ushort **)(param_4 + 0x1c);
          pcVar12 = pcVar12 + (int)pcVar47;
        }
        pcVar44 = (char *)((int)puVar6 + ((int)pcVar47 - (int)puVar8));
        if (pcVar44 != (char *)0x0) {
          *(char *)((int)puVar6 + ((int)pcVar47 - (int)puVar8)) = cVar4;
        }
        pcVar37 = pcVar44 + 1;
        pcVar47 = pcVar44;
        puVar6 = puVar17;
        if (puVar17 != puVar22) {
          do {
            puVar6 = (ushort *)((int)puVar6 + -1);
            pcVar47[-1] = *(char *)puVar6;
            pcVar47 = pcVar47 + -1;
          } while (puVar6 != puVar22);
LAB_0c84af0e:
          pcVar44 = pcVar44 + ((int)puVar22 - (int)puVar17);
        }
LAB_0c84af14:
        *(char **)(param_4 + 0x14) = pcVar44;
        *(char **)(param_4 + 0x18) = pcVar37;
        *(char **)(param_4 + 0x1c) = pcVar12;
      }
      if (puVar22 != (ushort *)0x0) {
        FUN_0c688864(puVar22,(int)puVar11 - (int)puVar22);
        bVar24 = *(byte *)(unaff_r7 + 0x10) & 1;
        goto LAB_0c84a752;
      }
      goto LAB_0c84aa3c;
    }
    puVar17 = *(ushort **)(unaff_r7 + 0x18);
    if (*(int *)(unaff_r7 + 0x14) == 0) goto LAB_0c84a756;
    if (*(int *)(unaff_r7 + 0x14) == 1) goto LAB_0c84a71c;
LAB_0c84a91c:
    uVar39 = *puVar17;
    param_1 = (undefined4 *)(uint)uVar39;
    if (*(char *)(param_4 + 0x55) == '\0') {
      puVar6 = *(ushort **)(param_4 + 0x3c);
      puVar11 = *(ushort **)(param_4 + 0x40);
      if (*(char *)(param_4 + 0x56) == '\0') {
        if (puVar6 < puVar11) goto LAB_0c84ab9a;
        puVar8 = *(ushort **)(param_4 + 0x38);
        iVar7 = (int)puVar6 - (int)puVar8;
        uVar25 = (iVar7 >> 1) + 1;
        puVar17 = (ushort *)0x0;
        if ((int)uVar25 < 0) goto LAB_0c84b712;
        uVar35 = (int)puVar11 - (int)puVar8;
        if (uVar35 < 0x7ffffffd) {
          if (uVar35 < uVar25) {
            iVar15 = iVar7 + 2;
            goto LAB_0c84abd8;
          }
          if (uVar35 != 0) {
            iVar15 = uVar35 * 2;
            goto LAB_0c84abd8;
          }
          iVar10 = 0;
          iVar15 = 0;
        }
        else {
          iVar15 = -2;
LAB_0c84abd8:
          iVar10 = FUN_0c689664(iVar15);
          puVar8 = *(ushort **)(param_4 + 0x38);
          puVar6 = *(ushort **)(param_4 + 0x3c);
          puVar11 = *(ushort **)(param_4 + 0x40);
          iVar15 = iVar15 + iVar10;
        }
        puVar17 = (ushort *)(iVar10 + iVar7);
        if (puVar17 != (ushort *)0x0) {
          *(ushort *)(iVar10 + iVar7) = uVar39;
        }
        puVar22 = puVar17 + 1;
        if (puVar6 != puVar8) {
          puVar19 = puVar6;
          puVar27 = puVar17;
          do {
            puVar27 = puVar27 + -1;
            *puVar27 = puVar19[-1];
            puVar19 = puVar19 + -1;
          } while ((ushort *)(((int)puVar17 - (int)puVar6) + (int)puVar8) != puVar27);
          puVar17 = (ushort *)
                    ((int)puVar17 + ~((uint)((int)puVar6 + (-2 - (int)puVar8)) & 0xfffffffe ^ 1));
        }
        *(ushort **)(param_4 + 0x38) = puVar17;
        *(ushort **)(param_4 + 0x3c) = puVar22;
        *(int *)(param_4 + 0x40) = iVar15;
        goto joined_r0x0c84a820;
      }
      if (puVar11 <= puVar6) {
        puVar8 = *(ushort **)(param_4 + 0x38);
        iVar7 = (int)puVar6 - (int)puVar8;
        puVar17 = (ushort *)((iVar7 >> 1) + 1);
        if (-1 < (int)puVar17) {
          puVar22 = (ushort *)((int)puVar11 - (int)puVar8);
          if (puVar22 < (ushort *)0x7ffffffd) {
            if (puVar22 < puVar17) {
              iVar15 = iVar7 + 2;
              goto LAB_0c84a962;
            }
            if (puVar22 != (ushort *)0x0) {
              iVar15 = (int)puVar22 * 2;
              goto LAB_0c84a962;
            }
            iVar10 = 0;
            iVar15 = 0;
          }
          else {
            iVar15 = -2;
LAB_0c84a962:
            iVar10 = FUN_0c689664(iVar15);
            puVar8 = *(ushort **)(param_4 + 0x38);
            puVar6 = *(ushort **)(param_4 + 0x3c);
            puVar11 = *(ushort **)(param_4 + 0x40);
            iVar15 = iVar15 + iVar10;
          }
          puVar17 = (ushort *)(iVar10 + iVar7);
          if (puVar17 != (ushort *)0x0) {
            *(ushort *)(iVar10 + iVar7) = uVar39;
          }
          puVar27 = puVar17 + 1;
          puVar22 = puVar17;
          puVar19 = puVar6;
          if (puVar6 != puVar8) {
            do {
              puVar26 = puVar19;
              puVar22[-1] = puVar26[-1];
              puVar22 = puVar22 + -1;
              puVar19 = puVar26 + -1;
            } while (puVar8 != puVar26 + -1);
            puVar17 = (ushort *)((int)puVar17 + ~((int)puVar6 - (int)puVar26 & 0xfffffffeU ^ 1));
          }
          *(ushort **)(param_4 + 0x38) = puVar17;
          *(ushort **)(param_4 + 0x3c) = puVar27;
          *(int *)(param_4 + 0x40) = iVar15;
          goto joined_r0x0c84a820;
        }
        goto LAB_0c84b712;
      }
LAB_0c84ab9a:
      puVar17 = puVar6 + 1;
      if (puVar6 != (ushort *)0x0) {
        *puVar6 = uVar39;
        bVar24 = *(byte *)(unaff_r7 + 0x10) & 1;
      }
LAB_0c84ab36:
      *(ushort **)(param_4 + 0x3c) = puVar17;
    }
    else {
      uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),(char)uVar39)
      ;
      param_1 = (undefined4 *)
                (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                          (*(int **)(param_4 + 0xc),uVar39 >> 8);
      puVar31 = *(undefined4 **)(param_4 + 0x3c);
      puVar42 = *(undefined4 **)(param_4 + 0x40);
      if (puVar31 < puVar42) {
        puVar34 = (undefined1 *)((int)puVar31 + 2);
        if (puVar31 != (undefined4 *)0x0) {
          *(undefined1 *)puVar31 = uVar3;
          *(char *)((int)puVar31 + 1) = (char)param_1;
        }
        goto LAB_0c84ab72;
      }
      puVar14 = *(undefined4 **)(param_4 + 0x38);
      iVar7 = (int)puVar31 - (int)puVar14;
      puVar17 = (ushort *)((iVar7 >> 1) + 1);
      if ((int)puVar17 < 0) goto LAB_0c84b712;
      puVar11 = (ushort *)((int)puVar42 - (int)puVar14);
      if (puVar11 < (ushort *)0x7ffffffd) {
        if (puVar11 < puVar17) {
          iVar15 = iVar7 + 2;
          goto LAB_0c84b0d0;
        }
        if (puVar11 != (ushort *)0x0) {
          iVar15 = (int)puVar11 * 2;
          goto LAB_0c84b0d0;
        }
        iVar10 = 0;
        iVar15 = 0;
      }
      else {
        iVar15 = -2;
LAB_0c84b0d0:
        iVar10 = FUN_0c689664(iVar15);
        puVar14 = *(undefined4 **)(param_4 + 0x38);
        puVar31 = *(undefined4 **)(param_4 + 0x3c);
        puVar42 = *(undefined4 **)(param_4 + 0x40);
        iVar15 = iVar15 + iVar10;
      }
      puVar5 = (undefined2 *)(iVar10 + iVar7);
      if (puVar5 != (undefined2 *)0x0) {
        *(undefined1 *)(iVar10 + iVar7) = uVar3;
        *(char *)((int)puVar5 + 1) = (char)param_1;
      }
      puVar46 = puVar5 + 1;
      if (puVar31 != puVar14) {
        puVar20 = puVar31;
        puVar28 = puVar5;
        do {
          puVar28 = puVar28 + -1;
          *puVar28 = *(undefined2 *)((int)puVar20 + -2);
          puVar20 = (undefined4 *)((int)puVar20 + -2);
        } while ((undefined2 *)(((int)puVar5 - (int)puVar31) + (int)puVar14) != puVar28);
        puVar5 = (undefined2 *)
                 ((int)puVar5 + ~((uint)((int)puVar31 + (-2 - (int)puVar14)) & 0xfffffffe ^ 1));
      }
      *(undefined2 **)(param_4 + 0x38) = puVar5;
      *(undefined2 **)(param_4 + 0x3c) = puVar46;
      *(int *)(param_4 + 0x40) = iVar15;
      if (puVar14 == (undefined4 *)0x0) goto LAB_0c84aa3c;
LAB_0c84afbc:
      FUN_0c688864(puVar14,(int)puVar42 - (int)puVar14);
      bVar24 = *(byte *)(unaff_r7 + 0x10) & 1;
    }
  }
LAB_0c84a752:
  if (bVar24 == 0) {
    return puVar30;
  }
  puVar17 = *(ushort **)(unaff_r7 + 0x18);
LAB_0c84a756:
  FUN_0c688864(puVar17,*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  return puVar30;
LAB_0c84b2ba:
  uVar25 = 0;
  do {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
      if (*(uint *)(unaff_r7 + 0x38) <= uVar25) goto LAB_0c84ad7e;
      iVar7 = *(int *)(unaff_r7 + 0x3c);
    }
    else {
      if (*(byte *)(unaff_r7 + 0x34) >> 1 <= uVar25) goto LAB_0c84ad7e;
      iVar7 = unaff_r7 + 0x35;
    }
    uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                      (*(int **)(param_4 + 0xc),*(undefined1 *)(iVar7 + uVar25));
    if ((int)((uint)*(byte *)(unaff_r7 + 0x34) << 0x1f) < 0) {
      iVar7 = *(int *)(unaff_r7 + 0x3c);
    }
    else {
      iVar7 = unaff_r7 + 0x35;
    }
    *(undefined1 *)(iVar7 + uVar25) = uVar3;
    uVar25 = uVar25 + 1;
  } while( true );
code_r0x0c84b8ee:
  if (puVar34 != (undefined1 *)0x0) {
    *puVar34 = uVar3;
  }
  param_1[6] = puVar34 + 1;
  goto LAB_0c84b836;
}


