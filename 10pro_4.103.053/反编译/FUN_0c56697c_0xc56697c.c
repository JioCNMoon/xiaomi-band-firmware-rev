// FUN_0c56697c @ 0xc56697c  (thumb)

void FUN_0c56697c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined2 *puVar6;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  uint *puVar17;
  uint *unaff_r4;
  byte *unaff_r5;
  uint *puVar18;
  uint *puVar19;
  undefined1 *unaff_r7;
  int iVar20;
  uint *unaff_r9;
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
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0xc4);
  if (iVar3 == 0) {
    return;
  }
  pbStack_64 = (byte *)param_2[1];
  puStack_48 = (uint *)0x0;
  puStack_44 = (uint *)0x0;
  puStack_40 = (uint *)0x0;
  pbVar14 = (byte *)*param_2;
  puVar18 = (uint *)(pbStack_64 + -(int)pbVar14);
  if (puVar18 == (uint *)0x0) {
    puStack_30 = (uint *)0x0;
    if (pbStack_64 == pbVar14) {
      puStack_38 = puVar18;
      puStack_34 = puVar18;
      puStack_30 = puVar18;
      FUN_0c597e1c(iVar3,&puStack_48,&puStack_38);
      return;
    }
LAB_0c5980ec:
    unaff_r11 = pbVar14 + 1;
    puStack_38 = puVar18;
    puStack_34 = puVar18;
    do {
      while( true ) {
        if ((int)((uint)unaff_r11[-1] << 0x1f) < 0) {
          pbStack_5c = *(byte **)(unaff_r11 + 7);
          uStack_58 = *(uint *)(unaff_r11 + 3);
        }
        else {
          uStack_58 = (uint)(*pbVar14 >> 1);
          pbStack_5c = unaff_r11;
        }
        FUN_0c560a70(&bStack_54,pbStack_5c,uStack_58);
        unaff_r4 = puStack_44;
        puVar12 = puStack_48;
        if (bStack_54 != 0) break;
LAB_0c59818a:
        pbVar14 = pbVar14 + 0xc;
        unaff_r11 = unaff_r11 + 0xc;
        puVar7 = puStack_48;
        if (pbVar14 == pbStack_64) goto LAB_0c598446;
      }
      unaff_r5 = pbVar14;
      if (puStack_44 == puStack_40) {
        unaff_r10 = (uint *)((int)puStack_44 - (int)puStack_48);
        iVar5 = (int)unaff_r10 >> 2;
        uVar8 = iVar5 * -0x55555555 + 1;
        if (0x15555555 < uVar8) goto LAB_0c5986e2;
        if (unaff_r10 < (uint *)0x7fffffed) {
          if ((uint)(iVar5 * 0x55555556) < uVar8) {
            puVar18 = unaff_r10 + 3;
            goto LAB_0c5981dc;
          }
          if (iVar5 * 0x55555556 != 0) {
            puVar18 = (uint *)(iVar5 * 8);
            goto LAB_0c5981dc;
          }
          iVar5 = 0;
          puStack_68 = (uint *)0x0;
        }
        else {
          puVar18 = (uint *)0xfffffffc;
LAB_0c5981dc:
          iVar5 = FUN_0c9c1e5c(puVar18);
          puStack_68 = (uint *)(iVar5 + (int)puVar18);
        }
        puVar7 = (uint *)(iVar5 + (int)unaff_r10);
        if (puVar7 != (uint *)0x0) {
          if ((int)((uint)unaff_r11[-1] << 0x1f) < 0) {
            puVar18 = *(uint **)(unaff_r11 + 3);
            puVar19 = *(uint **)(unaff_r11 + 7);
            if (puVar18 < (uint *)0xb) {
              pbVar4 = (byte *)((int)puVar7 + 1);
              *(byte *)puVar7 = (byte)((int)puVar18 << 1);
            }
            else {
              puStack_74 = puVar19;
              puStack_70 = puVar7;
              if ((uint *)0xffffffef < puVar18) goto LAB_0c5986e2;
              puStack_6c = (uint *)((uint)(puVar18 + 4) & 0xfffffff0);
              pbVar4 = (byte *)FUN_0c9c1e5c(puStack_6c);
              *puStack_70 = (uint)puStack_6c | 1;
              puStack_70[1] = (uint)puVar18;
              puStack_70[2] = (uint)pbVar4;
              puVar19 = puStack_74;
              puVar7 = puStack_70;
            }
            puStack_6c = puVar7;
            func_0x0c595c58(pbVar4,puVar19,(byte *)((int)puVar18 + 1));
            puVar7 = puStack_6c;
          }
          else {
            uVar8 = *(uint *)(unaff_r11 + 3);
            uVar11 = *(uint *)(unaff_r11 + 7);
            *puVar7 = *(uint *)(unaff_r11 + -1);
            puVar7[1] = uVar8;
            puVar7[2] = uVar11;
          }
        }
        puStack_48 = puVar7;
        puStack_44 = puStack_48 + 3;
        puVar7 = unaff_r4;
        puVar19 = puStack_48;
        puStack_40 = puStack_68;
        if (unaff_r4 == puVar12) {
          if (unaff_r4 != (uint *)0x0) goto LAB_0c598280;
        }
        else {
          do {
            puVar18 = puVar7 + -3;
            uVar8 = *puVar18;
            uVar11 = puVar7[-2];
            uVar13 = puVar7[-1];
            puVar7[-3] = 0;
            puVar19[-3] = uVar8;
            puVar19[-2] = uVar11;
            puVar19[-1] = uVar13;
            puVar7[-2] = 0;
            puVar7[-1] = 0;
            puVar7 = puVar18;
            puVar19 = puVar19 + -3;
          } while (puVar12 != puVar18);
          puVar7 = unaff_r4 + -3;
          puStack_74 = puStack_44;
          puStack_70 = puStack_48;
          puStack_6c = unaff_r10;
          puStack_48 = puStack_48 +
                       ((((uint)((int)puVar7 - (int)puVar12) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                       -3;
          while( true ) {
            puVar18 = (uint *)((uint)(byte)*puVar7 << 0x1f);
            if ((int)puVar18 < 0) {
              FUN_0c9c1eac(puVar7[2],*puVar7 & 0xfffffffe);
            }
            if (puVar12 == puVar7) break;
            puVar7 = puVar7 + -3;
          }
LAB_0c598280:
          FUN_0c9c1eac(puVar12,unaff_r10);
        }
        unaff_r4 = (uint *)(uint)bStack_54;
        unaff_r9 = puVar12;
        puVar12 = puStack_44;
        if (unaff_r4 != (uint *)0x0) goto LAB_0c59813e;
LAB_0c598292:
        FUN_0ca3dfe4(0x2cc31698,0x71,unaff_r4);
LAB_0c59829c:
        unaff_r9 = puStack_38;
        unaff_r10 = (uint *)((int)unaff_r4 - (int)puStack_38);
        uVar8 = (int)unaff_r10 * -0x49249249 + 1;
        puVar12 = puStack_38;
        if (0x24924924 < uVar8) goto LAB_0c5986e2;
        if (unaff_r10 < (uint *)0x7ffffff8) {
          if ((uint)((int)unaff_r10 * 0x6db6db6e) < uVar8) {
            pbVar4 = (byte *)((int)unaff_r10 + 7);
            goto LAB_0c5982cc;
          }
          if ((int)unaff_r10 * 0x6db6db6e != 0) {
            pbVar4 = (byte *)((int)unaff_r10 * 2);
            goto LAB_0c5982cc;
          }
          puStack_30 = (uint *)0x0;
          iVar5 = 0;
        }
        else {
          pbVar4 = (byte *)0xfffffffc;
LAB_0c5982cc:
          iVar5 = FUN_0c9c1e5c(pbVar4);
          puStack_30 = (uint *)(pbVar4 + iVar5);
        }
        puVar18 = (uint *)(iVar5 + (int)unaff_r10);
        if (puVar18 != (uint *)0x0) {
          *(uint *)(iVar5 + (int)unaff_r10) = uStack_53;
          *(undefined2 *)(puVar18 + 1) = uStack_4f;
          *(byte *)((int)puVar18 + 6) = bStack_4d;
        }
        puStack_34 = (uint *)((int)puVar18 + 7);
        if (unaff_r4 != unaff_r9) {
          puStack_68 = unaff_r9;
          pbVar4 = (byte *)0xfffffff9;
          do {
            *(undefined4 *)((int)puVar18 + (int)pbVar4) =
                 *(undefined4 *)((int)unaff_r4 + (int)pbVar4);
            bVar1 = *(byte *)((int)unaff_r4 + (int)(pbVar4 + 6));
            pbVar15 = pbVar4 + -7;
            *(undefined2 *)((int)puVar18 + (int)(pbVar4 + 4)) =
                 *(undefined2 *)((int)unaff_r4 + (int)(pbVar4 + 4));
            *(byte *)((int)puVar18 + (int)(pbVar4 + 6)) = bVar1;
            pbVar4 = pbVar15;
          } while (pbVar15 != (byte *)((int)unaff_r9 + (-7 - (int)unaff_r4)));
          puVar18 = (uint *)((int)puVar18 + ((int)unaff_r9 - (int)unaff_r4));
        }
        puStack_38 = puVar18;
        puVar12 = puStack_34;
        if (unaff_r9 == (uint *)0x0) goto LAB_0c598160;
        FUN_0c9c1eac(unaff_r9,unaff_r10);
        unaff_r4 = *(uint **)(iVar3 + 0x58);
        if (unaff_r4 != *(uint **)(iVar3 + 0x5c)) goto LAB_0c59816a;
      }
      else {
        unaff_r10 = puStack_44 + 3;
        puVar12 = unaff_r10;
        if (puStack_44 != (uint *)0x0) {
          if ((int)((uint)unaff_r11[-1] << 0x1f) < 0) {
            puVar12 = *(uint **)(unaff_r11 + 3);
            puStack_68 = *(uint **)(unaff_r11 + 7);
            unaff_r9 = puVar12;
            if (puVar12 < (uint *)0xb) {
              *(byte *)puStack_44 = (byte)((int)puVar12 << 1);
              func_0x0c595c58((byte *)((int)puStack_44 + 1),puStack_68,(byte *)((int)puVar12 + 1));
              puVar12 = unaff_r10;
              goto LAB_0c59813e;
            }
            if (puVar12 < (uint *)0xfffffff0) {
              uVar8 = FUN_0c9c1e5c((uint)(puVar12 + 4) & 0xfffffff0);
              bVar1 = bStack_54;
              puVar18 = (uint *)((uint)(puVar12 + 4) & 0xfffffff0 | 1);
              *unaff_r4 = (uint)puVar18;
              unaff_r4[1] = (uint)puVar12;
              unaff_r4[2] = uVar8;
              func_0x0c595c58(uVar8,puStack_68,(byte *)((int)puVar12 + 1));
              puVar12 = unaff_r10;
              if (bVar1 != 0) goto LAB_0c59813e;
              unaff_r4 = (uint *)0x0;
              puStack_44 = unaff_r10;
              goto LAB_0c598292;
            }
            goto LAB_0c5986e2;
          }
          uVar8 = *(uint *)(unaff_r11 + 3);
          uVar11 = *(uint *)(unaff_r11 + 7);
          *puStack_44 = *(uint *)(unaff_r11 + -1);
          puStack_44[1] = uVar8;
          puStack_44[2] = uVar11;
          puVar12 = unaff_r10;
        }
LAB_0c59813e:
        puStack_44 = puVar12;
        unaff_r4 = puStack_34;
        if (puStack_34 == puStack_30) goto LAB_0c59829c;
        puVar12 = (uint *)((int)puStack_34 + 7);
        if (puStack_34 != (uint *)0x0) {
          *puStack_34 = uStack_53;
          *(undefined2 *)(puStack_34 + 1) = uStack_4f;
          *(byte *)((int)puStack_34 + 6) = bStack_4d;
        }
LAB_0c598160:
        puStack_34 = puVar12;
        unaff_r4 = *(uint **)(iVar3 + 0x58);
        if (unaff_r4 != *(uint **)(iVar3 + 0x5c)) {
LAB_0c59816a:
          puVar18 = unaff_r4 + 3;
          if (unaff_r4 != (uint *)0x0) {
            if ((int)((uint)unaff_r11[-1] << 0x1f) < 0) {
              unaff_r9 = *(uint **)(unaff_r11 + 3);
              unaff_r10 = *(uint **)(unaff_r11 + 7);
              if (unaff_r9 < (uint *)0xb) {
                pbVar4 = (byte *)((int)unaff_r4 + 1);
                *(byte *)unaff_r4 = (byte)((int)unaff_r9 << 1);
              }
              else {
                puVar12 = unaff_r9;
                if ((uint *)0xffffffef < unaff_r9) goto LAB_0c5986e2;
                puStack_68 = (uint *)((uint)(unaff_r9 + 4) & 0xfffffff0);
                pbVar4 = (byte *)FUN_0c9c1e5c(puStack_68);
                unaff_r4[2] = (uint)pbVar4;
                *unaff_r4 = (uint)puStack_68 | 1;
                unaff_r4[1] = (uint)unaff_r9;
              }
              func_0x0c595c58(pbVar4,unaff_r10,(byte *)((int)unaff_r9 + 1));
            }
            else {
              uVar8 = *(uint *)(unaff_r11 + 3);
              uVar11 = *(uint *)(unaff_r11 + 7);
              *unaff_r4 = *(uint *)(unaff_r11 + -1);
              unaff_r4[1] = uVar8;
              unaff_r4[2] = uVar11;
            }
          }
          *(uint **)(iVar3 + 0x58) = puVar18;
          goto LAB_0c59818a;
        }
      }
      unaff_r4 = (uint *)((int)unaff_r4 - *(int *)(iVar3 + 0x54));
      iVar5 = (int)unaff_r4 >> 2;
      uVar8 = iVar5 * -0x55555555 + 1;
      puVar12 = unaff_r9;
      if (0x15555555 < uVar8) goto LAB_0c5986e2;
      if (unaff_r4 < (uint *)0x7fffffed) {
        if ((uint)(iVar5 * 0x55555556) < uVar8) {
          puVar12 = unaff_r4 + 3;
          goto LAB_0c598380;
        }
        if (iVar5 * 0x55555556 != 0) {
          puVar12 = (uint *)(iVar5 << 3);
          goto LAB_0c598380;
        }
        iVar5 = 0;
        unaff_r9 = (uint *)0x0;
      }
      else {
        puVar12 = (uint *)0xfffffffc;
LAB_0c598380:
        iVar5 = FUN_0c9c1e5c(puVar12);
        unaff_r9 = (uint *)((int)puVar12 + iVar5);
      }
      unaff_r4 = (uint *)(iVar5 + (int)unaff_r4);
      if (unaff_r4 == (uint *)0x0) {
LAB_0c5983a2:
        puVar7 = *(uint **)(iVar3 + 0x54);
        puVar12 = *(uint **)(iVar3 + 0x58);
        if (puVar12 != puVar7) goto LAB_0c5983b0;
LAB_0c59868c:
        *(uint **)(iVar3 + 0x54) = unaff_r4;
        *(uint **)(iVar3 + 0x58) = unaff_r4 + 3;
        iVar5 = *(int *)(iVar3 + 0x5c);
        *(uint **)(iVar3 + 0x5c) = unaff_r9;
LAB_0c598698:
        if (puVar7 == (uint *)0x0) goto LAB_0c59818a;
LAB_0c59842a:
        FUN_0c9c1eac(puVar7,iVar5 - (int)puVar7);
      }
      else {
        if (-1 < (int)((uint)unaff_r11[-1] << 0x1f)) {
          uVar8 = *(uint *)(unaff_r11 + 3);
          uVar11 = *(uint *)(unaff_r11 + 7);
          *unaff_r4 = *(uint *)(unaff_r11 + -1);
          unaff_r4[1] = uVar8;
          unaff_r4[2] = uVar11;
          goto LAB_0c5983a2;
        }
        puVar18 = *(uint **)(unaff_r11 + 3);
        unaff_r10 = *(uint **)(unaff_r11 + 7);
        if (puVar18 < (uint *)0xb) {
          pbVar4 = (byte *)((int)unaff_r4 + 1);
          *(byte *)unaff_r4 = (byte)((int)puVar18 << 1);
        }
        else {
          puVar12 = unaff_r9;
          if ((uint *)0xffffffef < puVar18) goto LAB_0c5986e2;
          puStack_68 = (uint *)((uint)(puVar18 + 4) & 0xfffffff0);
          pbVar4 = (byte *)FUN_0c9c1e5c(puStack_68);
          unaff_r4[2] = (uint)pbVar4;
          *unaff_r4 = (uint)puStack_68 | 1;
          unaff_r4[1] = (uint)puVar18;
        }
        func_0x0c595c58(pbVar4,unaff_r10,(byte *)((int)puVar18 + 1));
        puVar7 = *(uint **)(iVar3 + 0x54);
        puVar12 = *(uint **)(iVar3 + 0x58);
        if (puVar12 == puVar7) goto LAB_0c59868c;
LAB_0c5983b0:
        puStack_6c = unaff_r4 + 3;
        puVar18 = puVar12;
        puVar19 = unaff_r4;
        do {
          puVar17 = puVar18 + -3;
          uVar8 = *puVar17;
          uVar11 = puVar18[-2];
          uVar13 = puVar18[-1];
          puVar18[-3] = 0;
          puVar19[-3] = uVar8;
          puVar19[-2] = uVar11;
          puVar19[-1] = uVar13;
          puVar18[-2] = 0;
          puVar18[-1] = 0;
          puVar18 = puVar17;
          puVar19 = puVar19 + -3;
        } while (puVar7 != puVar17);
        iVar10 = -0xc - (int)puVar7;
        puVar7 = *(uint **)(iVar3 + 0x54);
        puVar18 = *(uint **)(iVar3 + 0x58);
        iVar5 = *(int *)(iVar3 + 0x5c);
        *(uint **)(iVar3 + 0x54) =
             unaff_r4 + ((((uint)((int)puVar12 + iVar10) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
        *(uint **)(iVar3 + 0x58) = puStack_6c;
        *(uint **)(iVar3 + 0x5c) = unaff_r9;
        puVar19 = puVar18;
        puStack_70 = puVar12;
        puStack_68 = unaff_r4;
        if (puVar7 == puVar18) goto LAB_0c598698;
        do {
          while (puVar18 = puVar19 + -3, -1 < (int)((uint)(byte)*puVar18 << 0x1f)) {
            puVar19 = puVar18;
            if (puVar18 == puVar7) goto LAB_0c59842a;
          }
          FUN_0c9c1eac(puVar19[-1],*puVar18 & 0xfffffffe);
          puVar19 = puVar18;
        } while (puVar18 != puVar7);
        FUN_0c9c1eac(puVar7,iVar5 - (int)puVar7);
      }
      pbVar14 = pbVar14 + 0xc;
      unaff_r11 = unaff_r11 + 0xc;
      puVar7 = puStack_48;
    } while (pbVar14 != pbStack_64);
  }
  else {
    puVar12 = unaff_r9;
    if ((int)puVar18 < 0) {
LAB_0c5986e2:
      uVar21 = 0xc5986e7;
      uVar23 = FUN_0ca47fd4();
      piVar9 = (int *)((ulonglong)uVar23 >> 0x20);
      uStack_10c = 0;
      iVar10 = piVar9[1] - *piVar9;
      iVar5 = iVar10 >> 2;
      puVar19 = (uint *)(iVar5 * -0x55555555);
      puStack_9c = unaff_r4;
      pbStack_98 = unaff_r5;
      puStack_94 = puVar18;
      iStack_8c = iVar3;
      puStack_88 = puVar12;
      puStack_84 = unaff_r10;
      pbStack_80 = unaff_r11;
      uStack_7c = uVar21;
      if (puVar19 == (uint *)0x0) {
        puVar12 = (uint *)0x0;
        puVar18 = puVar19;
        puStack_11c = puVar12;
        puStack_118 = puVar12;
        puStack_90 = auStack_78;
        if (piVar9[1] != *piVar9) goto LAB_0c598782;
        iVar3 = 0xcc;
        auStack_108[0] = 0;
        puStack_90 = auStack_78;
      }
      else {
        puVar18 = unaff_r10;
        puStack_90 = auStack_78;
        if (iVar10 < 0) goto LAB_0c598966;
        puStack_90 = auStack_78;
        puStack_118 = (uint *)FUN_0c9c1e5c(iVar5 * 0x5555555c);
        puStack_11c = puStack_118 + iVar5 * 0x15555557;
        puVar18 = puStack_118;
        if (puStack_118 == (uint *)0x0) {
          if (puStack_11c != (uint *)0x14) {
            puVar18 = (uint *)0x14;
            goto LAB_0c598738;
          }
        }
        else {
LAB_0c598738:
          do {
            puVar18[4] = 0;
            *puVar18 = 0;
            puVar18[1] = 0;
            puVar18[2] = 0;
            puVar18[3] = 0;
            puVar18 = puVar18 + 5;
          } while (puStack_11c != puVar18);
        }
        puVar18 = (uint *)FUN_0c9c1e5c(iVar5 * -0x55555554);
        puVar12 = puVar18 + iVar5 * -0x15555555;
        puVar7 = puVar18;
        if (puVar18 == (uint *)0x0) {
          if (puVar12 == (uint *)0x4) goto LAB_0c59876a;
          puVar7 = (uint *)0x4;
        }
        while( true ) {
          do {
            puVar17 = puVar7 + 1;
            *puVar7 = 0;
            puVar7 = puVar17;
          } while (puVar12 != puVar17);
LAB_0c59876a:
          if (piVar9[1] != *piVar9) {
LAB_0c598782:
            uVar8 = 0;
            puVar7 = puVar18 + -1;
            puVar17 = puStack_118;
            do {
              puVar6 = (undefined2 *)FUN_0c9c1e5c(0xd);
              *puVar6 = 0xb;
              puVar7 = puVar7 + 1;
              *puVar7 = (uint)puVar6;
              iVar3 = in_stack_00000230 + uVar8 * 0xb;
              uVar21 = *(undefined4 *)(iVar3 + 4);
              *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(in_stack_00000230 + uVar8 * 0xb);
              *(undefined4 *)(puVar6 + 3) = uVar21;
              uVar2 = *(undefined1 *)(iVar3 + 10);
              puVar6[5] = *(undefined2 *)(iVar3 + 8);
              *(undefined1 *)(puVar6 + 6) = uVar2;
              *(byte *)((int)puVar17 + 2) = 4;
              iVar3 = *piVar9;
              *(undefined2 *)(puVar17 + 3) = 6;
              puVar17[1] = (uint)puVar6;
              puVar17[2] = (uint)&uStack_10c;
              uVar11 = iVar3 + uVar8 * 0xc;
              bVar22 = (int)((uint)*(byte *)(iVar3 + uVar8 * 0xc) << 0x1f) < 0;
              iVar10 = piVar9[1];
              if (bVar22) {
                uVar11 = *(uint *)(uVar11 + 8);
              }
              uVar8 = uVar8 + 1;
              if (!bVar22) {
                uVar11 = uVar11 + 1;
              }
              puVar17[4] = uVar11;
              puVar17 = puVar17 + 5;
            } while (uVar8 < (uint)((iVar10 - iVar3 >> 2) * -0x55555555));
          }
          iVar3 = iVar5 * 0x51 + 0xcc;
          auStack_108[0] = SUB42(puVar19,0);
          puStack_104 = puStack_118;
          if (iVar3 == 0) {
            puVar7 = (uint *)0x0;
            goto LAB_0c59883c;
          }
          if (-1 < iVar3) break;
LAB_0c598966:
          puVar7 = (uint *)FUN_0ca47fd4();
        }
      }
      puStack_104 = puStack_118;
      puVar7 = (uint *)FUN_0c9c1e5c(iVar3);
      puVar17 = puVar7;
      do {
        if (puVar17 != (uint *)0x0) {
          *(byte *)puVar17 = 0;
        }
        puVar17 = (uint *)((int)puVar17 + 1);
      } while (puVar17 != (uint *)((int)puVar7 + iVar3));
LAB_0c59883c:
      iVar5 = FUN_0c913260(4,6,auStack_108,8);
      bVar22 = puVar18 != puVar12;
      if (bVar22) {
        puVar19 = puVar18;
      }
      while (bVar22) {
        FUN_0c9c1e9c(*puVar19);
        bVar22 = puVar12 != puVar19 + 1;
        puVar19 = puVar19 + 1;
      }
      if (puVar18 != (uint *)0x0) {
        FUN_0c9c1eac(puVar18,(int)puVar12 - (int)puVar18);
      }
      if (puStack_118 != (uint *)0x0) {
        FUN_0c9c1eac(puStack_118,(int)puStack_11c - (int)puStack_118);
      }
      iVar10 = piVar9[1];
      if (*piVar9 != iVar10) {
        iVar20 = *piVar9 + 1;
        do {
          func_0x0c596e18(auStack_108,0,0x68);
          iVar16 = iVar20;
          if ((int)((uint)*(byte *)(iVar20 + -1) << 0x1f) < 0) {
            iVar16 = *(int *)(iVar20 + 7);
          }
          FUN_0ca29b30(iVar16,auStack_108);
          FUN_0ca4ef40(6,0,0x2cc35fa8,0x2cc35ea8);
          iVar16 = iVar20 + 0xb;
          iVar20 = iVar20 + 0xc;
        } while (iVar10 != iVar16);
      }
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc36008,0x2cc35ea8);
        unaff_r7 = puStack_90;
        in_lr = uStack_7c;
      }
      else {
        FUN_0c912f48(*(undefined4 *)((int)uVar23 + 0x10),0xb,puVar7);
        FUN_0ca4ef40(6,0,0x2cc35fc8,0x2cc35ea8);
        unaff_r7 = puStack_90;
        in_lr = uStack_7c;
      }
      if (puVar7 == (uint *)0x0) {
        return;
      }
      register0x00000054 = (BADSPACEBASE *)auStack_78;
      puStack_90 = unaff_r7;
      uStack_7c = in_lr;
      goto code_r0x0c9c1eac;
    }
    puVar7 = (uint *)FUN_0c9c1e5c(puVar18);
    unaff_r9 = (uint *)(((int)puVar18 >> 2) * -0x55555553);
    puStack_40 = (uint *)((int)puVar18 + (int)puVar7);
    puStack_48 = puVar7;
    puStack_44 = puVar7;
    puVar18 = (uint *)FUN_0c9c1e5c(unaff_r9);
    pbStack_64 = (byte *)param_2[1];
    pbVar14 = (byte *)*param_2;
    puStack_30 = (uint *)((int)puVar18 + (int)unaff_r9);
    puStack_38 = puVar18;
    puStack_34 = puVar18;
    if (pbStack_64 != pbVar14) goto LAB_0c5980ec;
  }
LAB_0c598446:
  puVar18 = puStack_38;
  FUN_0c597e1c(iVar3,&puStack_48,&puStack_38);
  if (puVar18 != (uint *)0x0) {
    FUN_0c9c1eac(puVar18,(int)puStack_30 - (int)puVar18);
  }
  puVar18 = puStack_44;
  if (puVar7 == (uint *)0x0) {
    return;
  }
  while (puVar12 = puVar18, puVar18 != puVar7) {
    while (puVar18 = puVar12 + -3, (int)((uint)(byte)*puVar18 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar12[-1],*puVar18 & 0xfffffffe);
      puVar12 = puVar18;
      if (puVar18 == puVar7) goto LAB_0c598484;
    }
  }
LAB_0c598484:
  iVar3 = (int)puStack_40 - (int)puVar7;
code_r0x0c9c1eac:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  FUN_0c9c1e9c(puVar7,iVar3);
  return;
}


