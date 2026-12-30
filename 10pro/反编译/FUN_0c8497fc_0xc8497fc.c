// FUN_0c8497fc @ 0xc8497fc  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c8497fc(undefined4 param_1,code *param_2,code *param_3,uint param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  code *pcVar12;
  ushort *puVar13;
  undefined1 *puVar14;
  code *pcVar15;
  undefined1 *puVar16;
  uint uVar17;
  ushort *puVar18;
  undefined1 *puVar19;
  uint uVar20;
  code *pcVar21;
  int iVar22;
  ushort *puVar23;
  undefined2 *puVar24;
  code *unaff_r4;
  uint *puVar25;
  uint unaff_r5;
  code *pcVar26;
  int unaff_r6;
  ushort *puVar27;
  uint *puVar28;
  ushort *puVar29;
  code *pcVar30;
  undefined1 *puVar31;
  uint *puVar32;
  undefined2 *puVar33;
  code *unaff_r9;
  uint *puVar34;
  int iVar35;
  uint *puVar36;
  code *pcVar37;
  uint *puVar38;
  undefined1 *puVar39;
  undefined1 *puVar40;
  int iVar41;
  undefined8 uVar42;
  undefined4 uStack_78;
  code *pcStack_74;
  ushort *puStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  code *pcStack_5c;
  code *pcStack_58;
  int iStack_54;
  uint *puStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  uint uStack_38;
  code *pcStack_34;
  uint uStack_30;
  
  uVar20 = param_4;
  if (param_3 == param_2) goto LAB_0c8498fe;
  uVar11 = (uint)(byte)*param_2;
  if (uVar11 == 0x22) goto LAB_0c84986c;
  uVar20 = uVar11 - 0x2f;
  unaff_r5 = uVar20 & 0xff;
  unaff_r4 = param_2;
  if (unaff_r5 < 0x48) {
    switch(uVar11) {
    default:
      uVar20 = uVar11 - 0x30;
      uVar11 = uVar20 & 0xff;
      if (uVar11 < 8) {
        pcVar26 = param_2 + 1;
        if ((param_3 != pcVar26) && (((byte)param_2[1] - 0x30 & 0xff) < 8)) {
          pcVar26 = param_2 + 2;
          uVar11 = ((byte)param_2[1] - 0x30) + uVar20 * 8;
          if ((param_3 == pcVar26) || (7 < ((byte)param_2[2] - 0x30 & 0xff))) {
            uVar11 = uVar11 & 0xff;
          }
          else {
            pcVar26 = param_2 + 3;
            uVar11 = ((byte)param_2[2] - 0x30) + uVar11 * 8 & 0xff;
          }
        }
        if (param_4 == 0) {
          FUN_0c30dcd4(param_1,uVar11);
          return pcVar26;
        }
        FUN_0c15cecc();
        return pcVar26;
      }
      goto LAB_0c8498fe;
    case 0x61:
      uVar11 = 7;
      break;
    case 0x62:
      uVar11 = 8;
      break;
    case 0x66:
      uVar11 = 0xc;
      break;
    case 0x6e:
      uVar11 = 10;
      break;
    case 0x72:
      uVar11 = 0xd;
      break;
    case 0x74:
      uVar11 = 9;
      break;
    case 0x76:
      uVar11 = 0xb;
    case 0x2f:
    case 0x5c:
LAB_0c84986c:
    }
    if (param_4 == 0) {
      FUN_0c30dcd4(param_1,uVar11);
    }
    else {
      FUN_0c15cecc();
    }
    return param_2 + 1;
  }
LAB_0c8498fe:
  uVar42 = heapcheck();
  pcVar26 = (code *)((ulonglong)uVar42 >> 0x20);
  iVar22 = (int)uVar42;
  if (param_3 == pcVar26) {
    return pcVar26;
  }
  if (*pcVar26 != (code)0x5c) {
    return pcVar26;
  }
  pcVar30 = pcVar26 + 1;
  pcVar21 = (code *)0x5c;
  pcVar15 = param_3;
  uStack_38 = uVar20;
  pcStack_34 = unaff_r4;
  uStack_30 = unaff_r5;
  if (param_3 == pcVar30) {
LAB_0c8499b4:
    uVar4 = heapcheck();
    uVar42 = CONCAT44(pcVar21 + unaff_r6,uVar4);
    pcVar12 = pcVar15 + -(int)(pcVar21 + unaff_r6);
    pcStack_5c = pcVar26;
    pcStack_58 = param_3;
    iStack_54 = unaff_r6;
    puStack_50 = &uStack_38;
    pcStack_4c = pcVar30;
    pcStack_48 = unaff_r9;
    if (1 < (int)pcVar12) goto LAB_0c8499d0;
LAB_0c8499cc:
    uVar42 = heapcheck();
LAB_0c8499d0:
    pcVar30 = (code *)((ulonglong)uVar42 >> 0x20);
    pcVar12 = pcVar12 + -1 + (int)pcVar30;
    pcVar26 = pcVar30;
LAB_0c8499de:
    pcVar37 = pcVar26 + 1;
    if ((*pcVar26 != (code)0x3d) || (pcVar26[1] != (code)0x5d)) goto LAB_0c8499da;
    if (pcVar26 == pcVar15) goto LAB_0c8499cc;
    FUN_0c8480ac(&uStack_78,(int)uVar42,pcVar30,pcVar26);
    pcVar15 = (code *)(uStack_78 << 0x1f);
    if ((int)pcVar15 < 0) {
      puVar13 = puStack_70;
      pcVar12 = pcStack_74;
      if (pcStack_74 == (code *)0x0) goto LAB_0c8499cc;
    }
    else {
      pcVar12 = (code *)(uStack_78 >> 1 & 0x7f);
      if (pcVar12 == (code *)0x0) goto LAB_0c8499cc;
      puVar13 = (ushort *)((int)&uStack_78 + 1);
    }
    FUN_0c847fd8(&uStack_6c,(int)uVar42,puVar13,pcVar12 + (int)puVar13);
    uVar20 = uStack_64;
    pcVar15 = (code *)(uStack_6c & 1);
    uVar11 = uStack_68;
    if ((uStack_6c & 1) == 0) {
      uVar11 = (uStack_6c & 0xff) >> 1;
    }
    if (uVar11 != 0) {
      pcVar30 = *(code **)(pcVar21 + 0x48);
      if (pcVar30 != *(code **)(pcVar21 + 0x4c)) {
        if (pcVar30 != (code *)0x0) {
          if ((uStack_6c & 1) == 0) {
            *(uint *)pcVar30 = uStack_6c;
            *(uint *)(pcVar30 + 4) = uStack_68;
            *(uint *)(pcVar30 + 8) = uStack_64;
            pcVar15 = (code *)(uStack_6c & 1);
          }
          else {
            if (uStack_68 < 0xb) {
              pcVar15 = pcVar30 + 1;
              *pcVar30 = SUB41(uStack_68 << 1,0);
            }
            else {
              pcVar12 = *(code **)(pcVar21 + 0x4c);
              if (0xffffffef < uStack_68) goto LAB_0c8499cc;
              uVar11 = uStack_68 + 0x10 & 0xfffffff0;
              pcVar15 = (code *)FUN_0c689664(uVar11);
              *(uint *)pcVar30 = uVar11 | 1;
              *(uint *)(pcVar30 + 4) = uStack_68;
              *(code **)(pcVar30 + 8) = pcVar15;
            }
            func_0x0c4c7d80(pcVar15,uVar20,uStack_68 + 1);
            pcVar15 = (code *)(uStack_6c & 1);
          }
        }
        *(code **)(pcVar21 + 0x48) = pcVar30 + 0xc;
        goto LAB_0c849a56;
      }
      uVar20 = (int)pcVar30 - *(int *)(pcVar21 + 0x44);
      iVar22 = (int)uVar20 >> 2;
      pcVar15 = (code *)0x15555555;
      pcVar30 = (code *)(iVar22 * -0x55555555) + 1;
      pcVar12 = (code *)(iVar22 * -0x55555555);
      if ((code *)0x15555555 < pcVar30) goto LAB_0c8499cc;
      pcVar15 = (code *)0x7fffffec;
      if (uVar20 < 0x7fffffed) {
        pcVar15 = (code *)(iVar22 * 0x55555556);
        if ((code *)(iVar22 * 0x55555556) < pcVar30) {
          iVar22 = uVar20 + 0xc;
          goto LAB_0c849bb0;
        }
        if (pcVar15 != (code *)0x0) {
          iVar22 = iVar22 << 3;
          goto LAB_0c849bb0;
        }
        iVar6 = 0;
        iVar22 = 0;
      }
      else {
        iVar22 = -4;
LAB_0c849bb0:
        iVar6 = FUN_0c689664(iVar22);
        iVar22 = iVar22 + iVar6;
      }
      uVar11 = uStack_64;
      puVar34 = (uint *)(iVar6 + uVar20);
      if (puVar34 != (uint *)0x0) {
        if ((int)(uStack_6c & 0xff) << 0x1f < 0) {
          if (uStack_68 < 0xb) {
            puVar10 = (undefined1 *)((int)puVar34 + 1);
            *(char *)puVar34 = (char)(uStack_68 << 1);
          }
          else {
            pcVar12 = (code *)(uStack_6c & 0xff);
            if (0xffffffef < uStack_68) goto LAB_0c8499cc;
            uVar20 = uStack_68 + 0x10 & 0xfffffff0;
            puVar10 = (undefined1 *)FUN_0c689664(uVar20);
            *puVar34 = uVar20 | 1;
            puVar34[1] = uStack_68;
            puVar34[2] = (uint)puVar10;
          }
          func_0x0c4c7d80(puVar10,uVar11,uStack_68 + 1);
        }
        else {
          *puVar34 = uStack_6c;
          puVar34[1] = uStack_68;
          puVar34[2] = uStack_64;
        }
      }
      puVar32 = *(uint **)(pcVar21 + 0x44);
      puVar38 = *(uint **)(pcVar21 + 0x48);
      puVar28 = puVar38;
      puVar36 = puVar34;
      if (puVar38 != puVar32) goto LAB_0c849be8;
      *(uint **)(pcVar21 + 0x44) = puVar34;
      iVar35 = *(int *)(pcVar21 + 0x4c);
      *(uint **)(pcVar21 + 0x48) = puVar34 + 3;
      *(int *)(pcVar21 + 0x4c) = iVar22;
      goto LAB_0c84a03a;
    }
    if ((int)(uStack_78 << 0x1f) < 0) {
      if (pcStack_74 == (code *)0x1) {
        uVar2 = (char)*puStack_70;
        if (pcVar21[0x55] == (code)0x0) goto FUN_0c849a94;
LAB_0c849b30:
        pcVar12 = *(code **)(**(int **)(pcVar21 + 0xc) + 0x14);
        uVar2 = (*pcVar12)(*(int **)(pcVar21 + 0xc),uVar2);
        puVar16 = *(undefined1 **)(pcVar21 + 0x18);
        puVar10 = *(undefined1 **)(pcVar21 + 0x1c);
        if (puVar16 < puVar10) {
          if (puVar16 != (undefined1 *)0x0) {
            *puVar16 = uVar2;
          }
          *(undefined1 **)(pcVar21 + 0x18) = puVar16 + 1;
          pcVar15 = (code *)(uStack_6c & 1);
          goto LAB_0c849a56;
        }
        puVar14 = *(undefined1 **)(pcVar21 + 0x14);
        puVar31 = puVar16 + (1 - (int)puVar14);
        if (-1 < (int)puVar31) {
          uVar20 = (int)puVar10 - (int)puVar14;
          if (uVar20 < 0x3fffffff) {
            puVar19 = (undefined1 *)(uVar20 * 2);
            if (((undefined1 *)(uVar20 * 2) < puVar31) ||
               (puVar40 = puVar14, puVar31 = puVar19, puVar39 = puVar16,
               puVar19 != (undefined1 *)0x0)) goto LAB_0c849ff0;
          }
          else {
            puVar31 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
            puVar19 = (undefined1 *)FUN_0c689664(puVar31);
            puVar40 = *(undefined1 **)(pcVar21 + 0x14);
            puVar39 = *(undefined1 **)(pcVar21 + 0x18);
            puVar10 = *(undefined1 **)(pcVar21 + 0x1c);
            puVar31 = puVar31 + (int)puVar19;
          }
          puVar7 = puVar16 + ((int)puVar19 - (int)puVar14);
          if (puVar7 != (undefined1 *)0x0) {
            puVar16[(int)puVar19 - (int)puVar14] = uVar2;
          }
          puVar19 = puVar7 + 1;
          puVar14 = puVar7;
          puVar16 = puVar39;
          if (puVar39 != puVar40) {
            do {
              puVar16 = puVar16 + -1;
              puVar14[-1] = *puVar16;
              puVar14 = puVar14 + -1;
            } while (puVar40 != puVar16);
            puVar7 = puVar7 + ((int)puVar40 - (int)puVar39);
          }
          *(undefined1 **)(pcVar21 + 0x14) = puVar7;
          *(undefined1 **)(pcVar21 + 0x18) = puVar19;
          *(undefined1 **)(pcVar21 + 0x1c) = puVar31;
joined_r0x0c849e06:
          if (puVar40 != (undefined1 *)0x0) {
            FUN_0c688864(puVar40,(int)puVar10 - (int)puVar40);
            pcVar15 = (code *)(uStack_6c & 1);
            goto LAB_0c849a56;
          }
          goto LAB_0c849edc;
        }
      }
      else {
        puVar13 = puStack_70;
        pcVar12 = pcStack_74;
        if (pcStack_74 == (code *)0x2) goto LAB_0c849c68;
      }
      goto LAB_0c8499cc;
    }
    pcVar12 = (code *)(uStack_78 >> 1 & 0x7f);
    if (pcVar12 != (code *)0x1) {
      if (pcVar12 == (code *)0x2) {
        puVar13 = (ushort *)((int)&uStack_78 + 1);
LAB_0c849c68:
        uVar1 = *puVar13;
        if (pcVar21[0x55] == (code)0x0) {
          puVar27 = *(ushort **)(pcVar21 + 0x3c);
          puVar13 = *(ushort **)(pcVar21 + 0x40);
          if (pcVar21[0x56] == (code)0x0) {
            if (puVar27 < puVar13) goto LAB_0c849d1c;
            puVar9 = *(ushort **)(pcVar21 + 0x38);
            iVar22 = (int)puVar27 - (int)puVar9;
            pcVar12 = (code *)(iVar22 >> 1);
            pcVar15 = pcVar12 + 1;
            if (-1 < (int)pcVar15) {
              pcVar30 = (code *)((int)puVar13 - (int)puVar9);
              if (pcVar30 < (code *)0x7ffffffd) {
                if (pcVar30 < pcVar15) {
                  iVar6 = iVar22 + 2;
                  goto LAB_0c849f68;
                }
                if (pcVar30 != (code *)0x0) {
                  iVar6 = (int)pcVar30 * 2;
                  goto LAB_0c849f68;
                }
                iVar35 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c849f68:
                iVar35 = FUN_0c689664(iVar6);
                puVar9 = *(ushort **)(pcVar21 + 0x38);
                puVar27 = *(ushort **)(pcVar21 + 0x3c);
                puVar13 = *(ushort **)(pcVar21 + 0x40);
                iVar6 = iVar6 + iVar35;
              }
              iVar41 = iVar35 + iVar22;
              if (iVar41 != 0) {
                *(ushort *)(iVar35 + iVar22) = uVar1;
              }
              iVar35 = iVar41 + 2;
              iVar22 = iVar41;
              puVar5 = puVar27;
              if (puVar27 != puVar9) {
                do {
                  puVar29 = puVar5;
                  *(ushort *)(iVar22 + -2) = puVar29[-1];
                  iVar22 = iVar22 + -2;
                  puVar5 = puVar29 + -1;
                } while (puVar9 != puVar29 + -1);
                iVar41 = iVar41 + ~((int)puVar27 - (int)puVar29 & 0xfffffffeU ^ 1);
              }
              *(int *)(pcVar21 + 0x38) = iVar41;
              *(int *)(pcVar21 + 0x3c) = iVar35;
              *(int *)(pcVar21 + 0x40) = iVar6;
              goto joined_r0x0c849b06;
            }
          }
          else {
            if (puVar27 < puVar13) {
LAB_0c849d1c:
              if (puVar27 != (ushort *)0x0) {
                *puVar27 = uVar1;
              }
              pcVar15 = (code *)(uStack_6c & 1);
              *(ushort **)(pcVar21 + 0x3c) = puVar27 + 1;
              goto LAB_0c849a56;
            }
            puVar9 = *(ushort **)(pcVar21 + 0x38);
            iVar22 = (int)puVar27 - (int)puVar9;
            pcVar12 = (code *)(iVar22 >> 1);
            pcVar15 = pcVar12 + 1;
            if (-1 < (int)pcVar15) {
              pcVar30 = (code *)((int)puVar13 - (int)puVar9);
              if (pcVar30 < (code *)0x7ffffffd) {
                if (pcVar30 < pcVar15) {
                  iVar6 = iVar22 + 2;
                  goto LAB_0c849cac;
                }
                if (pcVar30 != (code *)0x0) {
                  iVar6 = (int)pcVar30 * 2;
                  goto LAB_0c849cac;
                }
                iVar35 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c849cac:
                iVar35 = FUN_0c689664(iVar6);
                puVar9 = *(ushort **)(pcVar21 + 0x38);
                puVar27 = *(ushort **)(pcVar21 + 0x3c);
                puVar13 = *(ushort **)(pcVar21 + 0x40);
                iVar6 = iVar6 + iVar35;
              }
              puVar5 = (ushort *)(iVar35 + iVar22);
              if (puVar5 != (ushort *)0x0) {
                *(ushort *)(iVar35 + iVar22) = uVar1;
              }
              puVar29 = puVar5 + 1;
              if (puVar27 != puVar9) {
                puVar18 = puVar27;
                puVar23 = puVar5;
                do {
                  puVar23 = puVar23 + -1;
                  *puVar23 = puVar18[-1];
                  puVar18 = puVar18 + -1;
                } while ((ushort *)(((int)puVar5 - (int)puVar27) + (int)puVar9) != puVar23);
                puVar5 = (ushort *)
                         ((int)puVar5 +
                         ~((uint)((int)puVar27 + (-2 - (int)puVar9)) & 0xfffffffe ^ 1));
              }
              *(ushort **)(pcVar21 + 0x38) = puVar5;
              *(ushort **)(pcVar21 + 0x3c) = puVar29;
              *(int *)(pcVar21 + 0x40) = iVar6;
              if (puVar9 == (ushort *)0x0) goto LAB_0c849edc;
              goto LAB_0c849b0a;
            }
          }
        }
        else {
          uVar2 = (**(code **)(**(int **)(pcVar21 + 0xc) + 0x14))
                            (*(int **)(pcVar21 + 0xc),(char)uVar1);
          uVar3 = (**(code **)(**(int **)(pcVar21 + 0xc) + 0x14))
                            (*(int **)(pcVar21 + 0xc),uVar1 >> 8);
          puVar16 = *(undefined1 **)(pcVar21 + 0x3c);
          puVar10 = *(undefined1 **)(pcVar21 + 0x40);
          if (puVar16 < puVar10) {
            if (puVar16 != (undefined1 *)0x0) {
              *puVar16 = uVar2;
              puVar16[1] = uVar3;
            }
            *(undefined1 **)(pcVar21 + 0x3c) = puVar16 + 2;
            pcVar15 = (code *)(uStack_6c & 1);
            goto LAB_0c849a56;
          }
          puVar40 = *(undefined1 **)(pcVar21 + 0x38);
          iVar22 = (int)puVar16 - (int)puVar40;
          pcVar12 = (code *)(iVar22 >> 1);
          pcVar15 = pcVar12 + 1;
          if (-1 < (int)pcVar15) {
            pcVar30 = (code *)(puVar10 + -(int)puVar40);
            if (pcVar30 < (code *)0x7ffffffd) {
              if (pcVar30 < pcVar15) {
                iVar6 = iVar22 + 2;
                goto LAB_0c849e7c;
              }
              if (pcVar30 != (code *)0x0) {
                iVar6 = (int)pcVar30 * 2;
                goto LAB_0c849e7c;
              }
              iVar35 = 0;
              iVar6 = 0;
            }
            else {
              iVar6 = -2;
LAB_0c849e7c:
              iVar35 = FUN_0c689664(iVar6);
              puVar40 = *(undefined1 **)(pcVar21 + 0x38);
              puVar16 = *(undefined1 **)(pcVar21 + 0x3c);
              puVar10 = *(undefined1 **)(pcVar21 + 0x40);
              iVar6 = iVar6 + iVar35;
            }
            puVar8 = (undefined2 *)(iVar35 + iVar22);
            if (puVar8 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar35 + iVar22) = uVar2;
              *(undefined1 *)((int)puVar8 + 1) = uVar3;
            }
            puVar33 = puVar8 + 1;
            if (puVar16 != puVar40) {
              puVar31 = puVar16;
              puVar24 = puVar8;
              do {
                puVar24 = puVar24 + -1;
                *puVar24 = *(undefined2 *)(puVar31 + -2);
                puVar31 = puVar31 + -2;
              } while ((undefined2 *)(puVar40 + ((int)puVar8 - (int)puVar16)) != puVar24);
              puVar8 = (undefined2 *)
                       ((int)puVar8 + ~((uint)(puVar16 + (-2 - (int)puVar40)) & 0xfffffffe ^ 1));
            }
            *(undefined2 **)(pcVar21 + 0x38) = puVar8;
            *(undefined2 **)(pcVar21 + 0x3c) = puVar33;
            *(int *)(pcVar21 + 0x40) = iVar6;
            goto joined_r0x0c849e06;
          }
        }
      }
      goto LAB_0c8499cc;
    }
    uVar2 = uStack_78._1_1_;
    if (pcVar21[0x55] != (code)0x0) goto LAB_0c849b30;
FUN_0c849a94:
    puVar27 = *(ushort **)(pcVar21 + 0x18);
    puVar13 = *(ushort **)(pcVar21 + 0x1c);
    pcVar12 = (code *)(uint)(byte)pcVar21[0x56];
    if (pcVar12 == (code *)0x0) {
      if (puVar27 != puVar13) goto LAB_0c849d46;
      puVar9 = *(ushort **)(pcVar21 + 0x14);
      uVar20 = (int)puVar27 - (int)puVar9;
      puVar10 = (undefined1 *)(uVar20 + 1);
      if ((int)puVar10 < 0) goto LAB_0c8499cc;
      if (uVar20 < 0x3fffffff) {
        puVar16 = (undefined1 *)(uVar20 * 2);
        if (((undefined1 *)(uVar20 * 2) < puVar10) ||
           (puVar10 = puVar16, puVar16 != (undefined1 *)0x0)) goto LAB_0c84a048;
      }
      else {
        puVar10 = (undefined1 *)0x7fffffff;
LAB_0c84a048:
        puVar16 = (undefined1 *)FUN_0c689664(puVar10);
        puVar9 = *(ushort **)(pcVar21 + 0x14);
        puVar27 = *(ushort **)(pcVar21 + 0x18);
        puVar13 = *(ushort **)(pcVar21 + 0x1c);
        puVar10 = puVar10 + (int)puVar16;
      }
      puVar40 = puVar16 + uVar20;
      if (puVar40 != (undefined1 *)0x0) {
        puVar16[uVar20] = uVar2;
      }
      puVar31 = puVar40 + 1;
      puVar16 = puVar40;
      puVar5 = puVar27;
      if (puVar27 == puVar9) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar16[-1] = *(undefined1 *)puVar5;
        puVar16 = puVar16 + -1;
      } while (puVar9 != puVar5);
    }
    else {
      if (puVar27 < puVar13) {
LAB_0c849d46:
        if (puVar27 != (ushort *)0x0) {
          *(undefined1 *)puVar27 = uVar2;
        }
        pcVar15 = (code *)(uStack_6c & 1);
        *(undefined1 **)(pcVar21 + 0x18) = (undefined1 *)((int)puVar27 + 1);
        goto LAB_0c849a56;
      }
      puVar5 = *(ushort **)(pcVar21 + 0x14);
      puVar10 = (undefined1 *)((int)puVar27 + (1 - (int)puVar5));
      if ((int)puVar10 < 0) goto LAB_0c8499cc;
      uVar20 = (int)puVar13 - (int)puVar5;
      if (uVar20 < 0x3fffffff) {
        puVar16 = (undefined1 *)(uVar20 * 2);
        if (((undefined1 *)(uVar20 * 2) < puVar10) ||
           (puVar9 = puVar5, puVar29 = puVar27, puVar10 = puVar16, puVar16 != (undefined1 *)0x0))
        goto LAB_0c849fda;
      }
      else {
        puVar10 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
        puVar16 = (undefined1 *)FUN_0c689664(puVar10);
        puVar9 = *(ushort **)(pcVar21 + 0x14);
        puVar29 = *(ushort **)(pcVar21 + 0x18);
        puVar13 = *(ushort **)(pcVar21 + 0x1c);
        puVar10 = puVar10 + (int)puVar16;
      }
      puVar40 = (undefined1 *)((int)puVar27 + ((int)puVar16 - (int)puVar5));
      if (puVar40 != (undefined1 *)0x0) {
        *(undefined1 *)((int)puVar27 + ((int)puVar16 - (int)puVar5)) = uVar2;
      }
      puVar31 = puVar40 + 1;
      puVar16 = puVar40;
      puVar5 = puVar29;
      if (puVar29 == puVar9) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar16[-1] = *(undefined1 *)puVar5;
        puVar16 = puVar16 + -1;
        puVar27 = puVar29;
      } while (puVar5 != puVar9);
    }
    puVar40 = puVar40 + ((int)puVar9 - (int)puVar27);
LAB_0c849afc:
    *(undefined1 **)(pcVar21 + 0x14) = puVar40;
    *(undefined1 **)(pcVar21 + 0x18) = puVar31;
    *(undefined1 **)(pcVar21 + 0x1c) = puVar10;
joined_r0x0c849b06:
    if (puVar9 != (ushort *)0x0) {
LAB_0c849b0a:
      FUN_0c688864(puVar9,(int)puVar13 - (int)puVar9);
      pcVar15 = (code *)(uStack_6c & 1);
      goto LAB_0c849a56;
    }
    goto LAB_0c849edc;
  }
  uVar20 = (uint)(byte)pcVar26[1];
  if (uVar20 == 0x30) {
    FUN_0c30dcd4(iVar22,0);
    unaff_r9 = pcVar26 + 2;
  }
  else {
    if (8 < uVar20 - 0x31) goto LAB_0c84998a;
    unaff_r9 = pcVar26 + 2;
    pcVar12 = (code *)(uVar20 - 0x30);
    unaff_r6 = iVar22;
    if (param_3 != unaff_r9) {
      do {
        pcVar21 = unaff_r9 + 1;
        pcVar15 = (code *)(uint)(byte)*unaff_r9;
        if ((code *)0x9 < pcVar15 + -0x30) break;
        if ((code *)0x19999998 < pcVar12) goto LAB_0c8499b4;
        pcVar15 = pcVar15 + (int)pcVar12 * 10;
        pcVar12 = pcVar15 + -0x30;
        unaff_r9 = pcVar21;
      } while (param_3 != pcVar21);
      if (pcVar12 == (code *)0x0) goto LAB_0c8499b4;
    }
    pcVar21 = *(code **)(iVar22 + 0x10);
    if (pcVar21 < pcVar12) goto LAB_0c8499b4;
    FUN_0c30e040(iVar22);
  }
  if (pcVar30 != unaff_r9) {
    return unaff_r9;
  }
LAB_0c84998a:
  pcVar21 = (code *)FUN_0c8491ac(iVar22,pcVar30,param_3);
  if (pcVar30 != pcVar21) {
    return pcVar21;
  }
  pcVar21 = (code *)FUN_0c849584(iVar22,pcVar21,param_3,0);
  if (pcVar30 == pcVar21) {
    return pcVar26;
  }
  return pcVar21;
LAB_0c8499da:
  pcVar26 = pcVar37;
  if (pcVar12 == pcVar37) goto LAB_0c8499cc;
  goto LAB_0c8499de;
LAB_0c849be8:
  do {
    puVar25 = puVar28 + -3;
    uVar20 = *puVar25;
    uVar11 = puVar28[-2];
    uVar17 = puVar28[-1];
    puVar28[-3] = 0;
    puVar36[-3] = uVar20;
    puVar36[-2] = uVar11;
    puVar36[-1] = uVar17;
    puVar28[-2] = 0;
    puVar28[-1] = 0;
    puVar28 = puVar25;
    puVar36 = puVar36 + -3;
  } while (puVar32 != puVar25);
  iVar6 = -0xc - (int)puVar32;
  puVar32 = *(uint **)(pcVar21 + 0x44);
  puVar28 = *(uint **)(pcVar21 + 0x48);
  iVar35 = *(int *)(pcVar21 + 0x4c);
  *(uint **)(pcVar21 + 0x44) =
       puVar34 + ((((uint)((int)puVar38 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  *(int *)(pcVar21 + 0x4c) = iVar22;
  *(uint **)(pcVar21 + 0x48) = puVar34 + 3;
  if (puVar32 == puVar28) {
LAB_0c84a03a:
    if (puVar32 == (uint *)0x0) {
LAB_0c849edc:
      pcVar15 = (code *)(uStack_6c & 1);
      goto LAB_0c849a56;
    }
  }
  else {
    do {
      while (puVar34 = puVar28 + -3, (int)((uint)(byte)*puVar34 << 0x1f) < 0) {
        FUN_0c688864(puVar28[-1],*puVar34 & 0xfffffffe);
        puVar28 = puVar34;
        if (puVar34 == puVar32) goto LAB_0c849c4e;
      }
      puVar28 = puVar34;
    } while (puVar34 != puVar32);
  }
LAB_0c849c4e:
  FUN_0c688864(puVar32,iVar35 - (int)puVar32);
  pcVar15 = (code *)(uStack_6c & 1);
LAB_0c849a56:
  if (pcVar15 != (code *)0x0) {
    FUN_0c688864(uStack_64,uStack_6c & 0xfffffffe);
  }
  if (-1 < (int)(uStack_78 << 0x1f)) {
    return pcVar26 + 2;
  }
  FUN_0c688864(puStack_70,uStack_78 & 0xfffffffe);
  return pcVar26 + 2;
}


