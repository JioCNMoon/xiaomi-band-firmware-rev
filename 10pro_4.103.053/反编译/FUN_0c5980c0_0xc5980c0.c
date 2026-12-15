// FUN_0c5980c0 @ 0xc5980c0  (thumb)

void FUN_0c5980c0(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  int iVar4;
  undefined2 *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  uint *puVar16;
  uint *unaff_r4;
  byte *unaff_r5;
  uint *puVar17;
  uint *puVar18;
  undefined1 *unaff_r7;
  int iVar19;
  uint *unaff_r9;
  int iVar20;
  uint *unaff_r10;
  byte *unaff_r11;
  undefined4 in_lr;
  undefined4 uVar21;
  bool bVar22;
  undefined8 uVar23;
  int in_stack_00000230;
  uint *puStack_11c;
  uint *puStack_118;
  undefined4 uStack_10c;
  undefined2 auStack_108 [2];
  uint *puStack_104;
  uint *puStack_9c;
  byte *pbStack_98;
  uint *puStack_94;
  undefined1 *puStack_90;
  int iStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  byte *pbStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [4];
  uint *puStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  byte *pbStack_64;
  byte *pbStack_5c;
  uint uStack_58;
  byte bStack_54;
  uint uStack_53;
  undefined2 uStack_4f;
  byte bStack_4d;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  
  pbStack_64 = (byte *)param_2[1];
  puStack_48 = (uint *)0x0;
  puStack_44 = (uint *)0x0;
  puStack_40 = (uint *)0x0;
  pbVar13 = (byte *)*param_2;
  puVar17 = (uint *)(pbStack_64 + -(int)pbVar13);
  if (puVar17 == (uint *)0x0) {
    puStack_30 = (uint *)0x0;
    if (pbStack_64 == pbVar13) {
      puStack_38 = puVar17;
      puStack_34 = puVar17;
      puStack_30 = puVar17;
      FUN_0c597e1c(param_1,&puStack_48,&puStack_38);
      return;
    }
LAB_0c5980ec:
    unaff_r11 = pbVar13 + 1;
    puStack_38 = puVar17;
    puStack_34 = puVar17;
    do {
      while( true ) {
        if ((int)((uint)unaff_r11[-1] << 0x1f) < 0) {
          pbStack_5c = *(byte **)(unaff_r11 + 7);
          uStack_58 = *(uint *)(unaff_r11 + 3);
        }
        else {
          uStack_58 = (uint)(*pbVar13 >> 1);
          pbStack_5c = unaff_r11;
        }
        FUN_0c560a70(&bStack_54,pbStack_5c,uStack_58);
        unaff_r4 = puStack_44;
        puVar11 = puStack_48;
        if (bStack_54 != 0) break;
LAB_0c59818a:
        pbVar13 = pbVar13 + 0xc;
        unaff_r11 = unaff_r11 + 0xc;
        puVar6 = puStack_48;
        if (pbVar13 == pbStack_64) goto LAB_0c598446;
      }
      unaff_r5 = pbVar13;
      if (puStack_44 == puStack_40) {
        unaff_r10 = (uint *)((int)puStack_44 - (int)puStack_48);
        iVar4 = (int)unaff_r10 >> 2;
        uVar7 = iVar4 * -0x55555555 + 1;
        if (0x15555555 < uVar7) goto LAB_0c5986e2;
        if (unaff_r10 < (uint *)0x7fffffed) {
          if ((uint)(iVar4 * 0x55555556) < uVar7) {
            puVar17 = unaff_r10 + 3;
            goto LAB_0c5981dc;
          }
          if (iVar4 * 0x55555556 != 0) {
            puVar17 = (uint *)(iVar4 * 8);
            goto LAB_0c5981dc;
          }
          iVar4 = 0;
          puStack_68 = (uint *)0x0;
        }
        else {
          puVar17 = (uint *)0xfffffffc;
LAB_0c5981dc:
          iVar4 = FUN_0c9c1e5c(puVar17);
          puStack_68 = (uint *)(iVar4 + (int)puVar17);
        }
        puVar6 = (uint *)(iVar4 + (int)unaff_r10);
        if (puVar6 != (uint *)0x0) {
          if ((int)((uint)unaff_r11[-1] << 0x1f) < 0) {
            puVar17 = *(uint **)(unaff_r11 + 3);
            puVar18 = *(uint **)(unaff_r11 + 7);
            if (puVar17 < (uint *)0xb) {
              pbVar3 = (byte *)((int)puVar6 + 1);
              *(byte *)puVar6 = (byte)((int)puVar17 << 1);
            }
            else {
              puStack_74 = puVar18;
              puStack_70 = puVar6;
              if ((uint *)0xffffffef < puVar17) goto LAB_0c5986e2;
              puStack_6c = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
              pbVar3 = (byte *)FUN_0c9c1e5c(puStack_6c);
              *puStack_70 = (uint)puStack_6c | 1;
              puStack_70[1] = (uint)puVar17;
              puStack_70[2] = (uint)pbVar3;
              puVar18 = puStack_74;
              puVar6 = puStack_70;
            }
            puStack_6c = puVar6;
            func_0x0c595c58(pbVar3,puVar18,(byte *)((int)puVar17 + 1));
            puVar6 = puStack_6c;
          }
          else {
            uVar7 = *(uint *)(unaff_r11 + 3);
            uVar10 = *(uint *)(unaff_r11 + 7);
            *puVar6 = *(uint *)(unaff_r11 + -1);
            puVar6[1] = uVar7;
            puVar6[2] = uVar10;
          }
        }
        puStack_48 = puVar6;
        puStack_44 = puStack_48 + 3;
        puVar6 = unaff_r4;
        puVar18 = puStack_48;
        puStack_40 = puStack_68;
        if (unaff_r4 == puVar11) {
          if (unaff_r4 != (uint *)0x0) goto LAB_0c598280;
        }
        else {
          do {
            puVar17 = puVar6 + -3;
            uVar7 = *puVar17;
            uVar10 = puVar6[-2];
            uVar12 = puVar6[-1];
            puVar6[-3] = 0;
            puVar18[-3] = uVar7;
            puVar18[-2] = uVar10;
            puVar18[-1] = uVar12;
            puVar6[-2] = 0;
            puVar6[-1] = 0;
            puVar6 = puVar17;
            puVar18 = puVar18 + -3;
          } while (puVar11 != puVar17);
          puVar6 = unaff_r4 + -3;
          puStack_74 = puStack_44;
          puStack_70 = puStack_48;
          puStack_6c = unaff_r10;
          puStack_48 = puStack_48 +
                       ((((uint)((int)puVar6 - (int)puVar11) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                       -3;
          while( true ) {
            puVar17 = (uint *)((uint)(byte)*puVar6 << 0x1f);
            if ((int)puVar17 < 0) {
              FUN_0c9c1eac(puVar6[2],*puVar6 & 0xfffffffe);
            }
            if (puVar11 == puVar6) break;
            puVar6 = puVar6 + -3;
          }
LAB_0c598280:
          FUN_0c9c1eac(puVar11,unaff_r10);
        }
        unaff_r4 = (uint *)(uint)bStack_54;
        unaff_r9 = puVar11;
        puVar11 = puStack_44;
        if (unaff_r4 != (uint *)0x0) goto LAB_0c59813e;
LAB_0c598292:
        FUN_0ca3dfe4(0x2cc31698,0x71,unaff_r4);
LAB_0c59829c:
        unaff_r9 = puStack_38;
        unaff_r10 = (uint *)((int)unaff_r4 - (int)puStack_38);
        uVar7 = (int)unaff_r10 * -0x49249249 + 1;
        puVar11 = puStack_38;
        if (0x24924924 < uVar7) goto LAB_0c5986e2;
        if (unaff_r10 < (uint *)0x7ffffff8) {
          if ((uint)((int)unaff_r10 * 0x6db6db6e) < uVar7) {
            pbVar3 = (byte *)((int)unaff_r10 + 7);
            goto LAB_0c5982cc;
          }
          if ((int)unaff_r10 * 0x6db6db6e != 0) {
            pbVar3 = (byte *)((int)unaff_r10 * 2);
            goto LAB_0c5982cc;
          }
          puStack_30 = (uint *)0x0;
          iVar4 = 0;
        }
        else {
          pbVar3 = (byte *)0xfffffffc;
LAB_0c5982cc:
          iVar4 = FUN_0c9c1e5c(pbVar3);
          puStack_30 = (uint *)(pbVar3 + iVar4);
        }
        puVar17 = (uint *)(iVar4 + (int)unaff_r10);
        if (puVar17 != (uint *)0x0) {
          *(uint *)(iVar4 + (int)unaff_r10) = uStack_53;
          *(undefined2 *)(puVar17 + 1) = uStack_4f;
          *(byte *)((int)puVar17 + 6) = bStack_4d;
        }
        puStack_34 = (uint *)((int)puVar17 + 7);
        if (unaff_r4 != unaff_r9) {
          puStack_68 = unaff_r9;
          pbVar3 = (byte *)0xfffffff9;
          do {
            *(undefined4 *)((int)puVar17 + (int)pbVar3) =
                 *(undefined4 *)((int)unaff_r4 + (int)pbVar3);
            bVar1 = *(byte *)((int)unaff_r4 + (int)(pbVar3 + 6));
            pbVar14 = pbVar3 + -7;
            *(undefined2 *)((int)puVar17 + (int)(pbVar3 + 4)) =
                 *(undefined2 *)((int)unaff_r4 + (int)(pbVar3 + 4));
            *(byte *)((int)puVar17 + (int)(pbVar3 + 6)) = bVar1;
            pbVar3 = pbVar14;
          } while (pbVar14 != (byte *)((int)unaff_r9 + (-7 - (int)unaff_r4)));
          puVar17 = (uint *)((int)puVar17 + ((int)unaff_r9 - (int)unaff_r4));
        }
        puStack_38 = puVar17;
        puVar11 = puStack_34;
        if (unaff_r9 == (uint *)0x0) goto LAB_0c598160;
        FUN_0c9c1eac(unaff_r9,unaff_r10);
        unaff_r4 = *(uint **)(param_1 + 0x58);
        if (unaff_r4 != *(uint **)(param_1 + 0x5c)) goto LAB_0c59816a;
      }
      else {
        unaff_r10 = puStack_44 + 3;
        puVar11 = unaff_r10;
        if (puStack_44 != (uint *)0x0) {
          if ((int)((uint)unaff_r11[-1] << 0x1f) < 0) {
            puVar11 = *(uint **)(unaff_r11 + 3);
            puStack_68 = *(uint **)(unaff_r11 + 7);
            unaff_r9 = puVar11;
            if (puVar11 < (uint *)0xb) {
              *(byte *)puStack_44 = (byte)((int)puVar11 << 1);
              func_0x0c595c58((byte *)((int)puStack_44 + 1),puStack_68,(byte *)((int)puVar11 + 1));
              puVar11 = unaff_r10;
              goto LAB_0c59813e;
            }
            if (puVar11 < (uint *)0xfffffff0) {
              uVar7 = FUN_0c9c1e5c((uint)(puVar11 + 4) & 0xfffffff0);
              bVar1 = bStack_54;
              puVar17 = (uint *)((uint)(puVar11 + 4) & 0xfffffff0 | 1);
              *unaff_r4 = (uint)puVar17;
              unaff_r4[1] = (uint)puVar11;
              unaff_r4[2] = uVar7;
              func_0x0c595c58(uVar7,puStack_68,(byte *)((int)puVar11 + 1));
              puVar11 = unaff_r10;
              if (bVar1 != 0) goto LAB_0c59813e;
              unaff_r4 = (uint *)0x0;
              puStack_44 = unaff_r10;
              goto LAB_0c598292;
            }
            goto LAB_0c5986e2;
          }
          uVar7 = *(uint *)(unaff_r11 + 3);
          uVar10 = *(uint *)(unaff_r11 + 7);
          *puStack_44 = *(uint *)(unaff_r11 + -1);
          puStack_44[1] = uVar7;
          puStack_44[2] = uVar10;
          puVar11 = unaff_r10;
        }
LAB_0c59813e:
        puStack_44 = puVar11;
        unaff_r4 = puStack_34;
        if (puStack_34 == puStack_30) goto LAB_0c59829c;
        puVar11 = (uint *)((int)puStack_34 + 7);
        if (puStack_34 != (uint *)0x0) {
          *puStack_34 = uStack_53;
          *(undefined2 *)(puStack_34 + 1) = uStack_4f;
          *(byte *)((int)puStack_34 + 6) = bStack_4d;
        }
LAB_0c598160:
        puStack_34 = puVar11;
        unaff_r4 = *(uint **)(param_1 + 0x58);
        if (unaff_r4 != *(uint **)(param_1 + 0x5c)) {
LAB_0c59816a:
          puVar17 = unaff_r4 + 3;
          if (unaff_r4 != (uint *)0x0) {
            if ((int)((uint)unaff_r11[-1] << 0x1f) < 0) {
              unaff_r9 = *(uint **)(unaff_r11 + 3);
              unaff_r10 = *(uint **)(unaff_r11 + 7);
              if (unaff_r9 < (uint *)0xb) {
                pbVar3 = (byte *)((int)unaff_r4 + 1);
                *(byte *)unaff_r4 = (byte)((int)unaff_r9 << 1);
              }
              else {
                puVar11 = unaff_r9;
                if ((uint *)0xffffffef < unaff_r9) goto LAB_0c5986e2;
                puStack_68 = (uint *)((uint)(unaff_r9 + 4) & 0xfffffff0);
                pbVar3 = (byte *)FUN_0c9c1e5c(puStack_68);
                unaff_r4[2] = (uint)pbVar3;
                *unaff_r4 = (uint)puStack_68 | 1;
                unaff_r4[1] = (uint)unaff_r9;
              }
              func_0x0c595c58(pbVar3,unaff_r10,(byte *)((int)unaff_r9 + 1));
            }
            else {
              uVar7 = *(uint *)(unaff_r11 + 3);
              uVar10 = *(uint *)(unaff_r11 + 7);
              *unaff_r4 = *(uint *)(unaff_r11 + -1);
              unaff_r4[1] = uVar7;
              unaff_r4[2] = uVar10;
            }
          }
          *(uint **)(param_1 + 0x58) = puVar17;
          goto LAB_0c59818a;
        }
      }
      unaff_r4 = (uint *)((int)unaff_r4 - *(int *)(param_1 + 0x54));
      iVar4 = (int)unaff_r4 >> 2;
      uVar7 = iVar4 * -0x55555555 + 1;
      puVar11 = unaff_r9;
      if (0x15555555 < uVar7) goto LAB_0c5986e2;
      if (unaff_r4 < (uint *)0x7fffffed) {
        if ((uint)(iVar4 * 0x55555556) < uVar7) {
          puVar11 = unaff_r4 + 3;
          goto LAB_0c598380;
        }
        if (iVar4 * 0x55555556 != 0) {
          puVar11 = (uint *)(iVar4 << 3);
          goto LAB_0c598380;
        }
        iVar4 = 0;
        unaff_r9 = (uint *)0x0;
      }
      else {
        puVar11 = (uint *)0xfffffffc;
LAB_0c598380:
        iVar4 = FUN_0c9c1e5c(puVar11);
        unaff_r9 = (uint *)((int)puVar11 + iVar4);
      }
      unaff_r4 = (uint *)(iVar4 + (int)unaff_r4);
      if (unaff_r4 == (uint *)0x0) {
LAB_0c5983a2:
        puVar6 = *(uint **)(param_1 + 0x54);
        puVar11 = *(uint **)(param_1 + 0x58);
        if (puVar11 != puVar6) goto LAB_0c5983b0;
LAB_0c59868c:
        *(uint **)(param_1 + 0x54) = unaff_r4;
        *(uint **)(param_1 + 0x58) = unaff_r4 + 3;
        iVar4 = *(int *)(param_1 + 0x5c);
        *(uint **)(param_1 + 0x5c) = unaff_r9;
LAB_0c598698:
        if (puVar6 == (uint *)0x0) goto LAB_0c59818a;
LAB_0c59842a:
        FUN_0c9c1eac(puVar6,iVar4 - (int)puVar6);
      }
      else {
        if (-1 < (int)((uint)unaff_r11[-1] << 0x1f)) {
          uVar7 = *(uint *)(unaff_r11 + 3);
          uVar10 = *(uint *)(unaff_r11 + 7);
          *unaff_r4 = *(uint *)(unaff_r11 + -1);
          unaff_r4[1] = uVar7;
          unaff_r4[2] = uVar10;
          goto LAB_0c5983a2;
        }
        puVar17 = *(uint **)(unaff_r11 + 3);
        unaff_r10 = *(uint **)(unaff_r11 + 7);
        if (puVar17 < (uint *)0xb) {
          pbVar3 = (byte *)((int)unaff_r4 + 1);
          *(byte *)unaff_r4 = (byte)((int)puVar17 << 1);
        }
        else {
          puVar11 = unaff_r9;
          if ((uint *)0xffffffef < puVar17) goto LAB_0c5986e2;
          puStack_68 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
          pbVar3 = (byte *)FUN_0c9c1e5c(puStack_68);
          unaff_r4[2] = (uint)pbVar3;
          *unaff_r4 = (uint)puStack_68 | 1;
          unaff_r4[1] = (uint)puVar17;
        }
        func_0x0c595c58(pbVar3,unaff_r10,(byte *)((int)puVar17 + 1));
        puVar6 = *(uint **)(param_1 + 0x54);
        puVar11 = *(uint **)(param_1 + 0x58);
        if (puVar11 == puVar6) goto LAB_0c59868c;
LAB_0c5983b0:
        puStack_6c = unaff_r4 + 3;
        puVar17 = puVar11;
        puVar18 = unaff_r4;
        do {
          puVar16 = puVar17 + -3;
          uVar7 = *puVar16;
          uVar10 = puVar17[-2];
          uVar12 = puVar17[-1];
          puVar17[-3] = 0;
          puVar18[-3] = uVar7;
          puVar18[-2] = uVar10;
          puVar18[-1] = uVar12;
          puVar17[-2] = 0;
          puVar17[-1] = 0;
          puVar17 = puVar16;
          puVar18 = puVar18 + -3;
        } while (puVar6 != puVar16);
        iVar8 = -0xc - (int)puVar6;
        puVar6 = *(uint **)(param_1 + 0x54);
        puVar17 = *(uint **)(param_1 + 0x58);
        iVar4 = *(int *)(param_1 + 0x5c);
        *(uint **)(param_1 + 0x54) =
             unaff_r4 + ((((uint)((int)puVar11 + iVar8) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
        *(uint **)(param_1 + 0x58) = puStack_6c;
        *(uint **)(param_1 + 0x5c) = unaff_r9;
        puVar18 = puVar17;
        puStack_70 = puVar11;
        puStack_68 = unaff_r4;
        if (puVar6 == puVar17) goto LAB_0c598698;
        do {
          while (puVar17 = puVar18 + -3, -1 < (int)((uint)(byte)*puVar17 << 0x1f)) {
            puVar18 = puVar17;
            if (puVar17 == puVar6) goto LAB_0c59842a;
          }
          FUN_0c9c1eac(puVar18[-1],*puVar17 & 0xfffffffe);
          puVar18 = puVar17;
        } while (puVar17 != puVar6);
        FUN_0c9c1eac(puVar6,iVar4 - (int)puVar6);
      }
      pbVar13 = pbVar13 + 0xc;
      unaff_r11 = unaff_r11 + 0xc;
      puVar6 = puStack_48;
    } while (pbVar13 != pbStack_64);
  }
  else {
    puVar11 = unaff_r9;
    if ((int)puVar17 < 0) {
LAB_0c5986e2:
      uVar21 = 0xc5986e7;
      uVar23 = FUN_0ca47fd4();
      piVar9 = (int *)((ulonglong)uVar23 >> 0x20);
      uStack_10c = 0;
      iVar8 = piVar9[1] - *piVar9;
      iVar4 = iVar8 >> 2;
      puVar18 = (uint *)(iVar4 * -0x55555555);
      puStack_9c = unaff_r4;
      pbStack_98 = unaff_r5;
      puStack_94 = puVar17;
      iStack_8c = param_1;
      puStack_88 = puVar11;
      puStack_84 = unaff_r10;
      pbStack_80 = unaff_r11;
      uStack_7c = uVar21;
      if (puVar18 == (uint *)0x0) {
        puVar11 = (uint *)0x0;
        puVar17 = puVar18;
        puStack_11c = puVar11;
        puStack_118 = puVar11;
        puStack_90 = auStack_78;
        if (piVar9[1] != *piVar9) goto LAB_0c598782;
        iVar8 = 0xcc;
        auStack_108[0] = 0;
        puStack_90 = auStack_78;
      }
      else {
        puVar17 = unaff_r10;
        puStack_90 = auStack_78;
        if (iVar8 < 0) goto LAB_0c598966;
        puStack_90 = auStack_78;
        puStack_118 = (uint *)FUN_0c9c1e5c(iVar4 * 0x5555555c);
        puStack_11c = puStack_118 + iVar4 * 0x15555557;
        puVar17 = puStack_118;
        if (puStack_118 == (uint *)0x0) {
          if (puStack_11c != (uint *)0x14) {
            puVar17 = (uint *)0x14;
            goto LAB_0c598738;
          }
        }
        else {
LAB_0c598738:
          do {
            puVar17[4] = 0;
            *puVar17 = 0;
            puVar17[1] = 0;
            puVar17[2] = 0;
            puVar17[3] = 0;
            puVar17 = puVar17 + 5;
          } while (puStack_11c != puVar17);
        }
        puVar17 = (uint *)FUN_0c9c1e5c(iVar4 * -0x55555554);
        puVar11 = puVar17 + iVar4 * -0x15555555;
        puVar6 = puVar17;
        if (puVar17 == (uint *)0x0) {
          if (puVar11 == (uint *)0x4) goto LAB_0c59876a;
          puVar6 = (uint *)0x4;
        }
        while( true ) {
          do {
            puVar16 = puVar6 + 1;
            *puVar6 = 0;
            puVar6 = puVar16;
          } while (puVar11 != puVar16);
LAB_0c59876a:
          if (piVar9[1] != *piVar9) {
LAB_0c598782:
            uVar7 = 0;
            puVar6 = puVar17 + -1;
            puVar16 = puStack_118;
            do {
              puVar5 = (undefined2 *)FUN_0c9c1e5c(0xd);
              *puVar5 = 0xb;
              puVar6 = puVar6 + 1;
              *puVar6 = (uint)puVar5;
              iVar8 = in_stack_00000230 + uVar7 * 0xb;
              uVar21 = *(undefined4 *)(iVar8 + 4);
              *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(in_stack_00000230 + uVar7 * 0xb);
              *(undefined4 *)(puVar5 + 3) = uVar21;
              uVar2 = *(undefined1 *)(iVar8 + 10);
              puVar5[5] = *(undefined2 *)(iVar8 + 8);
              *(undefined1 *)(puVar5 + 6) = uVar2;
              *(byte *)((int)puVar16 + 2) = 4;
              iVar8 = *piVar9;
              *(undefined2 *)(puVar16 + 3) = 6;
              puVar16[1] = (uint)puVar5;
              puVar16[2] = (uint)&uStack_10c;
              uVar10 = iVar8 + uVar7 * 0xc;
              bVar22 = (int)((uint)*(byte *)(iVar8 + uVar7 * 0xc) << 0x1f) < 0;
              iVar20 = piVar9[1];
              if (bVar22) {
                uVar10 = *(uint *)(uVar10 + 8);
              }
              uVar7 = uVar7 + 1;
              if (!bVar22) {
                uVar10 = uVar10 + 1;
              }
              puVar16[4] = uVar10;
              puVar16 = puVar16 + 5;
            } while (uVar7 < (uint)((iVar20 - iVar8 >> 2) * -0x55555555));
          }
          iVar8 = iVar4 * 0x51 + 0xcc;
          auStack_108[0] = SUB42(puVar18,0);
          puStack_104 = puStack_118;
          if (iVar8 == 0) {
            puVar6 = (uint *)0x0;
            goto LAB_0c59883c;
          }
          if (-1 < iVar8) break;
LAB_0c598966:
          puVar6 = (uint *)FUN_0ca47fd4();
        }
      }
      puStack_104 = puStack_118;
      puVar6 = (uint *)FUN_0c9c1e5c(iVar8);
      puVar16 = puVar6;
      do {
        if (puVar16 != (uint *)0x0) {
          *(byte *)puVar16 = 0;
        }
        puVar16 = (uint *)((int)puVar16 + 1);
      } while (puVar16 != (uint *)((int)puVar6 + iVar8));
LAB_0c59883c:
      iVar4 = FUN_0c913260(4,6,auStack_108,8);
      bVar22 = puVar17 != puVar11;
      if (bVar22) {
        puVar18 = puVar17;
      }
      while (bVar22) {
        FUN_0c9c1e9c(*puVar18);
        bVar22 = puVar11 != puVar18 + 1;
        puVar18 = puVar18 + 1;
      }
      if (puVar17 != (uint *)0x0) {
        FUN_0c9c1eac(puVar17,(int)puVar11 - (int)puVar17);
      }
      if (puStack_118 != (uint *)0x0) {
        FUN_0c9c1eac(puStack_118,(int)puStack_11c - (int)puStack_118);
      }
      iVar20 = piVar9[1];
      if (*piVar9 != iVar20) {
        iVar19 = *piVar9 + 1;
        do {
          func_0x0c596e18(auStack_108,0,0x68);
          iVar15 = iVar19;
          if ((int)((uint)*(byte *)(iVar19 + -1) << 0x1f) < 0) {
            iVar15 = *(int *)(iVar19 + 7);
          }
          FUN_0ca29b30(iVar15,auStack_108);
          FUN_0ca4ef40(6,0,0x2cc35fa8,0x2cc35ea8);
          iVar15 = iVar19 + 0xb;
          iVar19 = iVar19 + 0xc;
        } while (iVar20 != iVar15);
      }
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc36008,0x2cc35ea8);
        unaff_r7 = puStack_90;
        in_lr = uStack_7c;
      }
      else {
        FUN_0c912f48(*(undefined4 *)((int)uVar23 + 0x10),0xb,puVar6);
        FUN_0ca4ef40(6,0,0x2cc35fc8,0x2cc35ea8);
        unaff_r7 = puStack_90;
        in_lr = uStack_7c;
      }
      if (puVar6 == (uint *)0x0) {
        return;
      }
      register0x00000054 = (BADSPACEBASE *)auStack_78;
      puStack_90 = unaff_r7;
      uStack_7c = in_lr;
      goto code_r0x0c9c1eac;
    }
    puVar6 = (uint *)FUN_0c9c1e5c(puVar17);
    unaff_r9 = (uint *)(((int)puVar17 >> 2) * -0x55555553);
    puStack_40 = (uint *)((int)puVar17 + (int)puVar6);
    puStack_48 = puVar6;
    puStack_44 = puVar6;
    puVar17 = (uint *)FUN_0c9c1e5c(unaff_r9);
    pbStack_64 = (byte *)param_2[1];
    pbVar13 = (byte *)*param_2;
    puStack_30 = (uint *)((int)puVar17 + (int)unaff_r9);
    puStack_38 = puVar17;
    puStack_34 = puVar17;
    if (pbStack_64 != pbVar13) goto LAB_0c5980ec;
  }
LAB_0c598446:
  puVar17 = puStack_38;
  FUN_0c597e1c(param_1,&puStack_48,&puStack_38);
  if (puVar17 != (uint *)0x0) {
    FUN_0c9c1eac(puVar17,(int)puStack_30 - (int)puVar17);
  }
  puVar17 = puStack_44;
  if (puVar6 == (uint *)0x0) {
    return;
  }
  while (puVar11 = puVar17, puVar17 != puVar6) {
    while (puVar17 = puVar11 + -3, (int)((uint)(byte)*puVar17 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar11[-1],*puVar17 & 0xfffffffe);
      puVar11 = puVar17;
      if (puVar17 == puVar6) goto LAB_0c598484;
    }
  }
LAB_0c598484:
  iVar8 = (int)puStack_40 - (int)puVar6;
code_r0x0c9c1eac:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  FUN_0c9c1e9c(puVar6,iVar8);
  return;
}


