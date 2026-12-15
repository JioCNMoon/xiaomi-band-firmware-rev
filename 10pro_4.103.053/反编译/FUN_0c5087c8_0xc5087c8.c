// FUN_0c5087c8 @ 0xc5087c8  (thumb)

void FUN_0c5087c8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  char *pcVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  uint *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined1 *puVar19;
  int *piVar20;
  int *piVar21;
  char *pcVar22;
  uint *unaff_r10;
  uint *unaff_r11;
  bool bVar23;
  int *piStack_d4;
  int *piStack_c8;
  uint *puStack_c4;
  uint *puStack_b4;
  undefined1 auStack_b0 [4];
  uint *puStack_ac;
  uint *puStack_a8;
  undefined4 uStack_a4;
  uint *puStack_a0;
  int iStack_9c;
  undefined1 auStack_98 [4];
  uint *puStack_94;
  uint *puStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined1 auStack_80 [4];
  uint *puStack_7c;
  uint *puStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined1 auStack_5c [4];
  uint *puStack_58;
  uint *puStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  uint *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar17 = *(undefined4 **)(param_3 + 0xb0);
  FUN_0c4c0444(auStack_50,param_2,param_5,param_6);
LAB_0c5087ea:
  do {
    iVar6 = FUN_0c4c04a8(auStack_50);
    puVar8 = puStack_c4;
joined_r0x0c5087f4:
    if (iVar6 == 0) {
      FUN_0c4c051c(auStack_50);
      return;
    }
    if (puStack_34 == (uint *)0x0) {
      puStack_34 = (uint *)FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4)
                                       );
    }
    uVar4 = uStack_2c;
    uVar3 = uStack_30;
    puVar10 = puStack_34;
    iVar6 = func_0x0c597140(puStack_34,0x2cbf3694);
    puStack_c4 = puVar8;
    if ((iVar6 != 0) && (iVar6 = func_0x0c597140(puVar10,0x2cc22100), iVar6 != 0)) {
      puVar7 = (uint *)func_0x0c5975d8(puVar10);
      if (puVar7 < (uint *)0xb) {
        uStack_a4 = CONCAT31(uStack_a4._1_3_,(char)((int)puVar7 << 1));
        iVar6 = (int)&uStack_a4 + 1;
        if (puVar7 != (uint *)0x0) goto LAB_0c5090ca;
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_a4._1_1_ = 0;
        if (param_7 == 0) goto LAB_0c5090e4;
LAB_0c508852:
        puVar7 = (uint *)func_0x0c5975d8(param_7);
        if (puVar7 < (uint *)0xb) {
          auStack_98[0] = (char)((int)puVar7 << 1);
          puVar19 = auStack_98 + 1 + (int)puVar7;
          if (puVar7 == (uint *)0x0) goto LAB_0c50887c;
          puVar16 = (uint *)(auStack_98 + 1);
        }
        else {
          puVar16 = (uint *)FUN_0c9c1e5c((uint)(puVar7 + 4) & 0xfffffff0);
          auStack_98 = (undefined1  [4])((uint)(puVar7 + 4) & 0xfffffff0 | 1);
          puVar19 = (undefined1 *)((int)puVar16 + (int)puVar7);
          puStack_94 = puVar7;
          puStack_90 = puVar16;
        }
        func_0x0c595e30(puVar16,param_7,puVar7);
      }
      else {
        iVar6 = FUN_0c9c1e5c((uint)(puVar7 + 4) & 0xfffffff0);
        uStack_a4 = (uint)(puVar7 + 4) & 0xfffffff0 | 1;
        puStack_a0 = puVar7;
        iStack_9c = iVar6;
LAB_0c5090ca:
        iVar6 = func_0x0c595c58(iVar6,puVar10,puVar7);
        *(undefined1 *)(iVar6 + (int)puVar7) = 0;
        if (param_7 != 0) goto LAB_0c508852;
LAB_0c5090e4:
        auStack_98 = (undefined1  [4])param_7;
        puVar19 = auStack_98 + 1;
      }
LAB_0c50887c:
      *puVar19 = 0;
      uVar11 = (uint)auStack_98 & 1;
      puVar7 = puStack_94;
      if (((uint)auStack_98 & 1) == 0) {
        puVar7 = (uint *)(((uint)auStack_98 & 0xff) >> 1);
      }
      if (puVar7 == (uint *)0x0) {
        puVar7 = puStack_a0;
        if ((uStack_a4 & 1) == 0) {
          puVar7 = (uint *)(uint)((byte)uStack_a4 >> 1);
        }
        if (puVar7 == (uint *)0x0) {
          auStack_b0 = (undefined1  [4])((uint)auStack_b0 & 0xffff0000);
        }
        else {
          FUN_0c530dd4(auStack_b0,&uStack_a4);
          uVar11 = (uint)auStack_98 & 1;
        }
        goto LAB_0c5088ac;
      }
      auStack_80 = (undefined1  [4])0x0;
      puStack_7c = (uint *)0x0;
      puStack_78 = (uint *)0x0;
      if ((uStack_a4 & 1) == 0) {
        puVar7 = (uint *)(uint)((byte)uStack_a4 >> 1);
        if (puVar7 == (uint *)0x0) goto LAB_0c508fde;
LAB_0c509130:
        FUN_0c9c2ef4(auStack_80,&uStack_a4);
        uVar11 = (uint)auStack_80 & 0xff;
        if ((int)(uVar11 << 0x1f) < 0) {
LAB_0c509214:
          puVar13 = (uint *)((int)puStack_7c + 1);
          puVar16 = puStack_7c;
          if ((uint *)0xffffffef < puVar13) goto LAB_0c508be2;
        }
        else {
          puVar16 = (uint *)((uint)auStack_80 >> 1 & 0x7f);
LAB_0c50914a:
          puVar13 = (uint *)((int)puVar16 + 1);
        }
        if (puVar13 < (uint *)0xb) {
          puStack_58 = (uint *)0x0;
          puStack_54 = (uint *)0x0;
          auStack_5c = (undefined1  [4])(((uint)puVar13 & 0x7f) << 1);
        }
        else {
          unaff_r10 = (uint *)((int)puVar16 + 0x11U & 0xfffffff0);
          puStack_54 = (uint *)FUN_0c9c1e5c(unaff_r10);
          auStack_5c = (undefined1  [4])((uint)unaff_r10 | 1);
          uVar11 = (uint)auStack_80 & 0xff;
          puStack_58 = puVar13;
        }
        puVar7 = puStack_54;
        if (-1 < (int)auStack_5c << 0x1f) {
          puVar7 = (uint *)(auStack_5c + 1);
        }
        puVar12 = puStack_78;
        if (-1 < (int)(uVar11 << 0x1f)) {
          puVar12 = (uint *)(auStack_80 + 1);
        }
        if (puVar16 != (uint *)0x0) {
          puVar7 = (uint *)func_0x0c595c58(puVar7,puVar12,puVar16);
        }
        *(undefined1 *)((int)puVar7 + (int)puVar16) = 0x23;
        *(undefined1 *)((int)puVar7 + (int)puVar13) = 0;
        puVar7 = puStack_90;
        puVar16 = puStack_94;
        if (-1 < (int)auStack_98 << 0x1f) {
          puVar7 = (uint *)(auStack_98 + 1);
          puVar16 = (uint *)((uint)auStack_98 >> 1 & 0x7f);
        }
        puVar7 = (uint *)FUN_0c9c25bc(auStack_5c,puVar7,puVar16);
        uStack_68 = *puVar7;
        uStack_64 = puVar7[1];
        uStack_60 = puVar7[2];
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        FUN_0c530dd4(auStack_b0,&uStack_68);
        if ((int)(uStack_68 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_60,uStack_68 & 0xfffffffe);
        }
        if ((int)auStack_5c << 0x1f < 0) {
          FUN_0c9c1eac(puStack_54,(uint)auStack_5c & 0xfffffffe);
        }
      }
      else {
        puVar7 = puStack_a0;
        if (puStack_a0 != (uint *)0x0) goto LAB_0c509130;
LAB_0c508fde:
        iVar6 = FUN_0c9c2bd0(auStack_98,0x2f,0xffffffff);
        if (iVar6 != -1) {
          puVar16 = (uint *)(iVar6 + 1);
          if ((int)auStack_98 << 0x1f < 0) {
            puVar7 = puStack_94;
            puVar13 = puStack_90;
            if (puStack_94 < puVar16) goto LAB_0c508be2;
          }
          else {
            puVar7 = (uint *)(uint)(auStack_98[0] >> 1);
            if ((uint *)(uint)(auStack_98[0] >> 1) < puVar16) goto LAB_0c508be2;
            puVar13 = (uint *)(auStack_98 + 1);
          }
          puVar7 = (uint *)((int)puVar7 - (int)puVar16);
          unaff_r10 = puVar13;
          if ((uint *)0xffffffef < puVar7) goto LAB_0c508be2;
          if (puVar7 < (uint *)0xb) {
            auStack_5c[0] = (char)puVar7 * '\x02';
            puVar12 = (uint *)(auStack_5c + 1);
            if (puVar7 != (uint *)0x0) goto LAB_0c509398;
                    /* WARNING: Ignoring partial resolution of indirect */
            auStack_5c[1] = 0;
          }
          else {
            unaff_r11 = (uint *)((uint)(puVar7 + 4) & 0xfffffff0);
            puVar12 = (uint *)FUN_0c9c1e5c(unaff_r11);
            auStack_5c = (undefined1  [4])((uint)unaff_r11 | 1);
            puStack_58 = puVar7;
            puStack_54 = puVar12;
LAB_0c509398:
            iVar6 = func_0x0c595c58(puVar12,(int)puVar13 + (int)puVar16,puVar7);
            *(undefined1 *)(iVar6 + (int)puVar7) = 0;
          }
          if ((int)auStack_80 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_78,(uint)auStack_80 & 0xfffffffe);
          }
          puVar7 = (uint *)auStack_5c;
          auStack_80 = auStack_5c;
          puStack_7c = puStack_58;
          puStack_78 = puStack_54;
          uVar11 = (uint)auStack_5c & 0xff;
          if ((int)(uVar11 << 0x1f) < 0) {
            if (puStack_58 == (uint *)0x0) goto LAB_0c50905e;
            goto LAB_0c509214;
          }
          puVar16 = (uint *)((uint)auStack_5c >> 1 & 0x7f);
          if (puVar16 == (uint *)0x0) {
LAB_0c50905e:
            FUN_0ca4ef40(3,0,0x2cc25b10,0x2cc25ac4,0x4a);
            auStack_b0 = (undefined1  [4])((uint)auStack_b0 & 0xffff0000);
            goto joined_r0x0c5091dc;
          }
          goto LAB_0c50914a;
        }
        FUN_0ca4ef40(3,0,0x2cc25adc,0x2cc25ac4,0x45);
        auStack_b0._0_2_ = (short)puVar7;
      }
joined_r0x0c5091dc:
      if ((int)auStack_80 << 0x1f < 0) {
        FUN_0c9c1eac(puStack_78,(uint)auStack_80 & 0xfffffffe);
      }
      uVar11 = (uint)auStack_98 & 1;
LAB_0c5088ac:
      if (uVar11 != 0) {
        FUN_0c9c1eac(puStack_90,(uint)auStack_98 & 0xfffffffe);
      }
      if ((int)(uStack_a4 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_9c,uStack_a4 & 0xfffffffe);
      }
      bVar23 = (int)((uint)auStack_b0 & 0xff) << 0x1f < 0;
      puStack_b4 = (uint *)((uint)auStack_b0 & 0xff);
      if (bVar23) {
        puStack_b4 = puStack_a8;
      }
      piVar18 = puVar17 + 1;
      piVar20 = (int *)*puVar17;
      if (!bVar23) {
        puStack_b4 = (uint *)(auStack_b0 + 1);
      }
      puVar13 = puVar10;
      puVar16 = unaff_r11;
      puStack_c4 = puVar10;
      if (piVar20 == piVar18) goto LAB_0c508902;
      do {
        unaff_r10 = (uint *)(piVar20 + 4);
        if (*(char *)(piVar20[7] + 0x10) == '\0') goto LAB_0c5088ea;
        puVar16 = (uint *)puVar17[3];
        uVar11 = func_0x0c5975d8(puStack_b4);
        if (uVar11 < 0xb) {
          uStack_8c = CONCAT31(uStack_8c._1_3_,(char)(uVar11 << 1));
          iVar6 = (int)&uStack_8c + 1;
          if (uVar11 != 0) goto LAB_0c508f20;
        }
        else {
          uVar14 = uVar11 + 0x10 & 0xfffffff0;
          iVar6 = FUN_0c9c1e5c(uVar14);
          uStack_8c = uVar14 | 1;
          uStack_88 = uVar11;
          iStack_84 = iVar6;
LAB_0c508f20:
          iVar6 = func_0x0c595c58(iVar6,puStack_b4,uVar11);
        }
        *(undefined1 *)(iVar6 + uVar11) = 0;
        unaff_r11 = puVar16;
        if ((uStack_8c & 1) == 0) {
          if ((byte)uStack_8c >> 1 == 0) goto LAB_0c5088ea;
          if (-1 < (int)((uint)(byte)*unaff_r10 << 0x1f)) {
            if ((byte)((byte)*unaff_r10 >> 1) == 0) goto LAB_0c5088ea;
            goto LAB_0c508ab4;
          }
          if (piVar20[5] == 0) goto LAB_0c5088ea;
          uVar11 = puVar16[1];
          if (uVar11 != *puVar16) goto LAB_0c508abe;
        }
        else {
          if (uStack_88 == 0) goto LAB_0c508eb4;
          if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
            if (piVar20[5] == 0) goto LAB_0c508eb4;
          }
          else if ((byte)((byte)*unaff_r10 >> 1) == 0) {
            FUN_0c9c1eac(iStack_84,uStack_8c & 0xfffffffe);
            goto LAB_0c5088ea;
          }
LAB_0c508ab4:
          uVar11 = puVar16[1];
          if (uVar11 != *puVar16) {
LAB_0c508abe:
            puVar10 = (uint *)(uVar11 - 0xb);
            piStack_d4 = piVar20;
            piStack_c8 = piVar18;
            uVar11 = uStack_8c;
            goto LAB_0c508ac8;
          }
        }
joined_r0x0c508eb0:
        puVar16 = unaff_r11;
        if ((uStack_8c & 1) != 0) {
LAB_0c508eb4:
          FUN_0c9c1eac(iStack_84,uStack_8c & 0xfffffffe);
        }
LAB_0c5088ea:
        piVar15 = (int *)piVar20[1];
        if ((int *)piVar20[1] == (int *)0x0) {
          do {
            piVar15 = (int *)piVar20[2];
            bVar23 = piVar20 == (int *)*piVar15;
            piVar20 = piVar15;
            if (bVar23) break;
            piVar20 = (int *)piVar15[2];
          } while (piVar15 != (int *)*piVar20);
        }
        else {
          do {
            piVar20 = piVar15;
            piVar15 = (int *)*piVar20;
          } while (piVar15 != (int *)0x0);
        }
        puVar13 = puStack_c4;
        unaff_r11 = puVar16;
        puVar8 = puStack_c4;
        if (piVar18 == piVar20) {
LAB_0c508902:
          puStack_c4 = puVar8;
          puVar8 = (uint *)func_0x0c5975d8(puStack_b4);
          if (puVar8 < (uint *)0xb) {
            auStack_5c[0] = (char)((int)puVar8 << 1);
            puVar10 = (uint *)(auStack_5c + 1);
            if (puVar8 != (uint *)0x0) goto LAB_0c509256;
                    /* WARNING: Ignoring partial resolution of indirect */
            auStack_5c[1] = 0;
            piVar20 = (int *)puVar17[1];
            if (piVar20 == (int *)0x0) goto LAB_0c509270;
LAB_0c50892e:
            puStack_c4 = puStack_54;
            puStack_b4 = puStack_58;
            bVar1 = auStack_5c[0];
            uVar11 = (uint)auStack_5c & 1;
            uVar14 = (uint)auStack_5c & 1;
            uVar2 = (uint)auStack_5c & 1;
            bVar23 = ((uint)auStack_5c & 1) == 0;
            puVar8 = unaff_r10;
            if (bVar23) {
              puVar8 = (uint *)(uint)(auStack_5c[0] >> 1);
            }
            unaff_r11 = puStack_54;
            unaff_r10 = puStack_58;
            if (bVar23) {
              unaff_r11 = (uint *)(auStack_5c + 1);
              unaff_r10 = puVar8;
            }
            piVar15 = piVar18;
            do {
              while( true ) {
                if ((int)((uint)*(byte *)(piVar20 + 4) << 0x1f) < 0) {
                  puVar8 = (uint *)piVar20[5];
                  iVar6 = piVar20[6];
                }
                else {
                  puVar8 = (uint *)(uint)(*(byte *)(piVar20 + 4) >> 1);
                  iVar6 = (int)piVar20 + 0x11;
                }
                puVar10 = unaff_r10;
                if (puVar8 <= unaff_r10) {
                  puVar10 = puVar8;
                }
                iVar6 = FUN_0ca4ed90(iVar6,unaff_r11,puVar10);
                if (iVar6 != 0) break;
                if (puVar8 < unaff_r10) goto LAB_0c508e80;
LAB_0c50898a:
                piVar21 = (int *)*piVar20;
                piVar15 = piVar20;
                piVar20 = piVar21;
                if (piVar21 == (int *)0x0) goto LAB_0c508992;
              }
              if (-1 < iVar6) goto LAB_0c50898a;
LAB_0c508e80:
              piVar20 = (int *)piVar20[1];
            } while (piVar20 != (int *)0x0);
LAB_0c508992:
            if (piVar18 == piVar15) goto LAB_0c509278;
            if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
              puVar8 = (uint *)piVar15[5];
              iVar6 = piVar15[6];
            }
            else {
              iVar6 = (int)piVar15 + 0x11;
              puVar8 = (uint *)(uint)(*(byte *)(piVar15 + 4) >> 1);
            }
            puVar10 = puStack_c4;
            if (uVar11 == 0) {
              puVar10 = (uint *)(auStack_5c + 1);
              puStack_b4 = unaff_r10;
            }
            puVar7 = puVar8;
            if (puStack_b4 <= puVar8) {
              puVar7 = puStack_b4;
            }
            iVar6 = FUN_0ca4ed90(puVar10,iVar6,puVar7);
            if (iVar6 == 0) {
              if (puVar8 <= puStack_b4) {
LAB_0c5089e0:
                if (uVar14 != 0) {
                  FUN_0c9c1eac(puStack_c4,(uint)auStack_5c & 0xfffffffe);
                }
                uVar11 = piVar15[7];
                goto joined_r0x0c5089ec;
              }
            }
            else if (-1 < iVar6) goto LAB_0c5089e0;
            if (uVar2 != 0) goto LAB_0c509286;
          }
          else {
            puVar10 = (uint *)FUN_0c9c1e5c((uint)(puVar8 + 4) & 0xfffffff0);
            auStack_5c = (undefined1  [4])((uint)(puVar8 + 4) & 0xfffffff0 | 1);
            puStack_58 = puVar8;
            puStack_54 = puVar10;
LAB_0c509256:
            iVar6 = func_0x0c595c58(puVar10,puStack_b4,puVar8);
            *(undefined1 *)(iVar6 + (int)puVar8) = 0;
            piVar20 = (int *)puVar17[1];
            if (piVar20 != (int *)0x0) goto LAB_0c50892e;
LAB_0c509270:
            bVar1 = auStack_5c[0];
            puVar13 = puStack_b4;
LAB_0c509278:
            puStack_b4 = puVar13;
            if ((bVar1 & 1) != 0) {
              puStack_c4 = puStack_54;
LAB_0c509286:
              FUN_0c9c1eac(puStack_c4,(uint)auStack_5c & 0xfffffffe);
            }
          }
          while( true ) {
            uVar11 = param_7;
            if (param_7 != 0) {
              uVar11 = 1;
            }
            puVar10 = (uint *)FUN_0c9c1e5c(0x40);
            puVar16 = puStack_a8;
            puVar8 = puStack_ac;
            if (puVar10 == (uint *)0x0) break;
            if (-1 < (int)auStack_b0 << 0x1f) {
              auStack_5c = auStack_b0;
              puStack_58 = puStack_ac;
              puStack_54 = puStack_a8;
LAB_0c508d3e:
              FUN_0c4fe418(puVar10,param_2,uVar3,uVar4,auStack_5c,uVar11);
              if ((int)auStack_5c << 0x1f < 0) {
                FUN_0c9c1eac(puStack_54,(uint)auStack_5c & 0xfffffffe);
              }
              break;
            }
            if (puStack_ac < (uint *)0xb) {
              auStack_5c[0] = (char)((int)puStack_ac << 1);
              puVar7 = (uint *)(auStack_5c + 1);
LAB_0c509334:
              func_0x0c595c58(puVar7,puVar16,(int)puVar8 + 1);
              goto LAB_0c508d3e;
            }
            puVar7 = puStack_ac;
            if (puStack_ac < (uint *)0xfffffff0) {
              unaff_r10 = (uint *)((uint)(puStack_ac + 4) & 0xfffffff0);
              puVar7 = (uint *)FUN_0c9c1e5c(unaff_r10);
              auStack_5c = (undefined1  [4])((uint)unaff_r10 | 1);
              puStack_58 = puVar8;
              puStack_54 = puVar7;
              goto LAB_0c509334;
            }
LAB_0c508be2:
            FUN_0ca47fd4();
LAB_0c508be6:
            uVar14 = uStack_8c >> 1 & 0x7f;
joined_r0x0c508bee:
            if (uVar14 == 0) {
              iVar6 = FUN_0c9c2bd0(puVar7,0x2f,0xffffffff);
              if (iVar6 == -1) {
                FUN_0ca4ef40(3,0,0x2cc25adc,0x2cc25ac4,0x45);
                auStack_80 = (undefined1  [4])((uint)auStack_80 & 0xffff0000);
              }
              else {
                uVar11 = iVar6 + 1;
                if ((int)((uint)*(byte *)((int)puVar10 - 1) << 0x1f) < 0) {
                  uVar14 = *(uint *)((int)puVar10 + 3);
                  if (uVar14 < uVar11) goto LAB_0c508be2;
                  puVar8 = *(uint **)((int)puVar10 + 7);
                }
                else {
                  uVar14 = (uint)(byte)((byte)*puVar7 >> 1);
                  puVar8 = puVar10;
                  if ((byte)((byte)*puVar7 >> 1) < uVar11) goto LAB_0c508be2;
                }
                puVar13 = (uint *)(uVar14 - uVar11);
                if ((uint *)0xffffffef < puVar13) goto LAB_0c508be2;
                if (puVar13 < (uint *)0xb) {
                  auStack_5c[0] = (char)puVar13 * '\x02';
                  puVar12 = (uint *)(auStack_5c + 1);
                  if (puVar13 != (uint *)0x0) goto LAB_0c508f56;
                    /* WARNING: Ignoring partial resolution of indirect */
                  auStack_5c[1] = 0;
                }
                else {
                  puVar12 = (uint *)FUN_0c9c1e5c((uint)(puVar13 + 4) & 0xfffffff0);
                  auStack_5c = (undefined1  [4])((uint)(puVar13 + 4) & 0xfffffff0 | 1);
                  puStack_58 = puVar13;
                  puStack_54 = puVar12;
LAB_0c508f56:
                  iVar6 = func_0x0c595c58(puVar12,(int)puVar8 + uVar11);
                  *(undefined1 *)(iVar6 + (int)puVar13) = 0;
                }
                if ((int)(uStack_74 << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_6c,uStack_74 & 0xfffffffe);
                }
                puVar13 = puStack_54;
                puVar8 = puStack_58;
                *unaff_r11 = (uint)auStack_5c;
                unaff_r11[1] = (uint)puVar8;
                unaff_r11[2] = (uint)puVar13;
                uVar11 = uStack_74 & 0xff;
                if ((int)(uVar11 << 0x1f) < 0) {
                  if (uStack_70 != 0) goto LAB_0c508bd6;
                }
                else {
                  uVar14 = uStack_74 >> 1 & 0x7f;
                  if (uVar14 != 0) goto LAB_0c508c0a;
                }
                FUN_0ca4ef40(3,0,0x2cc25b10,0x2cc25ac4,0x4a);
                auStack_80 = (undefined1  [4])((uint)auStack_80 & 0xffff0000);
              }
            }
            else {
              FUN_0c9c2ef4(unaff_r11,&uStack_8c);
              uVar11 = uStack_74 & 0xff;
              if ((int)(uVar11 << 0x1f) < 0) {
LAB_0c508bd6:
                unaff_r11 = (uint *)(uStack_70 + 1);
                uVar14 = uStack_70;
                if ((uint *)0xffffffef < unaff_r11) goto LAB_0c508be2;
              }
              else {
                uVar14 = uStack_74 >> 1 & 0x7f;
LAB_0c508c0a:
                unaff_r11 = (uint *)(uVar14 + 1);
              }
              if (unaff_r11 < (uint *)0xb) {
                puStack_58 = (uint *)0x0;
                puStack_54 = (uint *)0x0;
                auStack_5c = (undefined1  [4])(((uint)unaff_r11 & 0x7f) << 1);
              }
              else {
                uVar11 = uVar14 + 0x11 & 0xfffffff0;
                puStack_54 = (uint *)FUN_0c9c1e5c(uVar11);
                auStack_5c = (undefined1  [4])(uVar11 | 1);
                uVar11 = uStack_74 & 0xff;
                puStack_58 = unaff_r11;
              }
              puVar8 = puStack_54;
              if (-1 < (int)auStack_5c << 0x1f) {
                puVar8 = (uint *)(auStack_5c + 1);
              }
              iVar6 = iStack_6c;
              if (-1 < (int)(uVar11 << 0x1f)) {
                iVar6 = (int)&uStack_74 + 1;
              }
              if (uVar14 != 0) {
                puVar8 = (uint *)func_0x0c595c58(puVar8,iVar6);
              }
              *(undefined1 *)((int)puVar8 + uVar14) = 0x23;
              *(undefined1 *)((int)puVar8 + (int)unaff_r11) = 0;
              if ((int)((uint)*(byte *)((int)puVar10 - 1) << 0x1f) < 0) {
                uVar11 = *(uint *)((int)puVar10 + 3);
                puVar8 = *(uint **)((int)puVar10 + 7);
              }
              else {
                uVar11 = (uint)(byte)((byte)*puVar7 >> 1);
                puVar8 = puVar10;
              }
              puVar8 = (uint *)FUN_0c9c25bc(auStack_5c,puVar8,uVar11);
              uStack_68 = *puVar8;
              uStack_64 = puVar8[1];
              uStack_60 = puVar8[2];
              *puVar8 = 0;
              puVar8[1] = 0;
              puVar8[2] = 0;
              FUN_0c530dd4(auStack_80,&uStack_68);
              if ((int)(uStack_68 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_60,uStack_68 & 0xfffffffe);
              }
              if ((int)auStack_5c << 0x1f < 0) {
                FUN_0c9c1eac(puStack_54,(uint)auStack_5c & 0xfffffffe);
              }
            }
            if ((int)(uStack_74 << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_6c,uStack_74 & 0xfffffffe);
            }
LAB_0c508cac:
            puVar8 = puStack_78;
            if ((auStack_80[0] & 1) == 0) goto LAB_0c508af2;
            bVar1 = (byte)*unaff_r10;
            bVar5 = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              if (puStack_7c == (uint *)(uint)(bVar1 >> 1)) {
                iVar6 = FUN_0ca4ed90(puStack_78,(int)unaff_r10 + 1);
                goto joined_r0x0c508dbe;
              }
            }
            else {
              puVar12 = puStack_7c;
              if ((uint *)unaff_r10[1] == puStack_7c) goto LAB_0c508b0e;
            }
            do {
              FUN_0c9c1eac(puVar8,(uint)auStack_80 & 0xfffffffe);
              unaff_r11 = puVar8;
LAB_0c508b34:
              do {
                uVar11 = uStack_8c & 0xff;
                puVar10 = puVar10 + -3;
                piVar20 = piStack_d4;
                piVar18 = piStack_c8;
                if (puVar7 == (uint *)*puVar16) goto joined_r0x0c508eb0;
LAB_0c508ac8:
                puVar7 = (uint *)((int)puVar10 - 1);
                if ((int)((uint)*(byte *)((int)puVar10 - 1) << 0x1f) < 0) {
                  uVar14 = *(uint *)((int)puVar10 + 3);
                }
                else {
                  uVar14 = (uint)(*(byte *)((int)puVar10 - 1) >> 1);
                }
                if (uVar14 != 0) {
                  uStack_74 = 0;
                  uStack_70 = 0;
                  iStack_6c = 0;
                  unaff_r11 = &uStack_74;
                  uVar14 = uStack_88;
                  if ((uVar11 & 1) != 0) goto joined_r0x0c508bee;
                  goto LAB_0c508be6;
                }
                uVar14 = uStack_88;
                if ((uVar11 & 1) == 0) {
                  uVar14 = uStack_8c >> 1 & 0x7f;
                }
                if (uVar14 != 0) {
                  FUN_0c530dd4(auStack_80,&uStack_8c);
                  goto LAB_0c508cac;
                }
                auStack_80 = (undefined1  [4])((uint)auStack_80 & 0xffff0000);
LAB_0c508af2:
                puVar12 = (uint *)((uint)auStack_80 >> 1 & 0x7f);
                if (-1 < (int)((uint)(byte)*unaff_r10 << 0x1f)) goto LAB_0c508cce;
              } while (puVar12 != (uint *)unaff_r10[1]);
              bVar5 = 0;
LAB_0c508b0e:
              puVar8 = puStack_78;
              uVar11 = unaff_r10[2];
              if (bVar5 == 0) goto LAB_0c508cda;
              iVar6 = FUN_0ca4ed90(puStack_78);
joined_r0x0c508dbe:
            } while (iVar6 != 0);
            FUN_0c9c1eac(puVar8,(uint)auStack_80 & 0xfffffffe);
            unaff_r11 = puVar8;
            puVar13 = puStack_c4;
joined_r0x0c508d00:
            if ((int)(uStack_8c << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_84,uStack_8c & 0xfffffffe);
            }
            uVar11 = unaff_r10[3];
            puStack_c4 = puVar13;
joined_r0x0c5089ec:
            if (uVar11 != 0) {
              FUN_0ca4ef40(4,0,0x2cc26e48,0x2cc26df4,0x19c,puVar13);
              goto LAB_0c508a04;
            }
          }
          puVar8 = puStack_a8;
          if (-1 < (int)auStack_b0 << 0x1f) {
            puVar8 = (uint *)(auStack_b0 + 1);
          }
          auStack_5c = (undefined1  [4])puVar10;
          FUN_0c5077c0(puVar17,puVar8,auStack_5c);
          if (auStack_5c != (undefined1  [4])0x0) {
            (**(code **)(*(uint *)auStack_5c + 4))();
          }
LAB_0c508a04:
          if (-1 < (int)auStack_b0 << 0x1f) goto LAB_0c5087ea;
          FUN_0c9c1eac(puStack_a8,(uint)auStack_b0 & 0xfffffffe);
          iVar6 = FUN_0c4c04a8(auStack_50);
          puVar8 = puStack_c4;
          goto joined_r0x0c5087f4;
        }
      } while( true );
    }
    FUN_0ca4ef40(6,0,0x2cc26e10,0x2cc26df4,0x191);
  } while( true );
LAB_0c508cce:
  if (puVar12 == (uint *)(uint)(byte)((byte)*unaff_r10 >> 1)) {
    uVar11 = (int)unaff_r10 + 1;
LAB_0c508cda:
    puVar13 = puStack_c4;
    if (puVar12 == (uint *)0x0) goto joined_r0x0c508d00;
    pcVar22 = auStack_80;
    pcVar9 = (char *)(uVar11 - 1);
    while( true ) {
      pcVar22 = pcVar22 + 1;
      pcVar9 = pcVar9 + 1;
      if (*pcVar22 != *pcVar9) break;
      if ((int)puVar12 + uVar11 + (-1 - (int)pcVar9) == 0) goto joined_r0x0c508d00;
    }
  }
  goto LAB_0c508b34;
}


