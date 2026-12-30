// FUN_0c8381c8 @ 0xc8381c8  (thumb)

void FUN_0c8381c8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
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
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined1 *puVar19;
  int *piVar20;
  int *piVar21;
  char *pcVar22;
  uint *unaff_r8;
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
  
  puVar17 = *(undefined4 **)(param_3 + 0x98);
  FUN_0c7d57f0(auStack_50,param_2,param_5,param_6);
LAB_0c8381ea:
  do {
    iVar6 = FUN_0c7d5854(auStack_50);
    puVar8 = puStack_c4;
joined_r0x0c8381f4:
    if (iVar6 == 0) {
      FUN_0c7d58c8(auStack_50);
      return;
    }
    if (puStack_34 == (uint *)0x0) {
      puStack_34 = (uint *)app_mijia_start_timer
                                     (auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
    }
    uVar4 = uStack_2c;
    uVar3 = uStack_30;
    puVar10 = puStack_34;
    iVar6 = func_0x0c4c9518(puStack_34,0x2cb4bfa4);
    puStack_c4 = puVar8;
    if ((iVar6 != 0) && (iVar6 = func_0x0c4c9518(puVar10,0x2cb63990), iVar6 != 0)) {
      puVar7 = (uint *)func_0x0c4c85b0(puVar10);
      if (puVar7 < (uint *)0xb) {
        uStack_a4 = CONCAT31(uStack_a4._1_3_,(char)((int)puVar7 << 1));
        iVar6 = (int)&uStack_a4 + 1;
        if (puVar7 != (uint *)0x0) goto LAB_0c838b02;
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_a4._1_1_ = 0;
        if (param_7 == 0) goto LAB_0c838b1c;
LAB_0c838252:
        puVar7 = (uint *)func_0x0c4c85b0(param_7);
        if (puVar7 < (uint *)0xb) {
          auStack_98[0] = (char)((int)puVar7 << 1);
          puVar19 = auStack_98 + 1 + (int)puVar7;
          if (puVar7 == (uint *)0x0) goto LAB_0c83827c;
          puVar14 = (uint *)(auStack_98 + 1);
        }
        else {
          puVar14 = (uint *)FUN_0c689664((uint)(puVar7 + 4) & 0xfffffff0);
          auStack_98 = (undefined1  [4])((uint)(puVar7 + 4) & 0xfffffff0 | 1);
          puVar19 = (undefined1 *)((int)puVar14 + (int)puVar7);
          puStack_94 = puVar7;
          puStack_90 = puVar14;
        }
        func_0x0c4c8db0(puVar14,param_7,puVar7);
      }
      else {
        iVar6 = FUN_0c689664((uint)(puVar7 + 4) & 0xfffffff0);
        uStack_a4 = (uint)(puVar7 + 4) & 0xfffffff0 | 1;
        puStack_a0 = puVar7;
        iStack_9c = iVar6;
LAB_0c838b02:
        iVar6 = func_0x0c4c7d80(iVar6,puVar10,puVar7);
        *(undefined1 *)(iVar6 + (int)puVar7) = 0;
        if (param_7 != 0) goto LAB_0c838252;
LAB_0c838b1c:
        auStack_98 = (undefined1  [4])param_7;
        puVar19 = auStack_98 + 1;
      }
LAB_0c83827c:
      *puVar19 = 0;
      uVar12 = (uint)auStack_98 & 1;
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
          FUN_0c859980(auStack_b0,&uStack_a4);
          uVar12 = (uint)auStack_98 & 1;
        }
        goto LAB_0c8382ac;
      }
      auStack_80 = (undefined1  [4])0x0;
      puStack_7c = (uint *)0x0;
      puStack_78 = (uint *)0x0;
      puVar7 = puStack_a0;
      if ((uStack_a4 & 1) == 0) {
        puVar7 = (uint *)(uint)((byte)uStack_a4 >> 1);
      }
      if (puVar7 == (uint *)0x0) {
        iVar6 = FUN_0c15d7d4(auStack_98,0x2f,0xffffffff);
        if (iVar6 == -1) {
          FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
          auStack_b0 = (undefined1  [4])((uint)auStack_b0 & 0xffff0000);
        }
        else {
          puVar7 = (uint *)(iVar6 + 1);
          if ((int)auStack_98 << 0x1f < 0) {
            puVar14 = puStack_94;
            puVar13 = puStack_90;
            if (puStack_94 < puVar7) goto LAB_0c83860a;
          }
          else {
            if ((uint *)(uint)(auStack_98[0] >> 1) < puVar7) goto LAB_0c83860a;
            puVar14 = (uint *)(uint)(auStack_98[0] >> 1);
            puVar13 = (uint *)(auStack_98 + 1);
          }
          unaff_r8 = (uint *)((int)puVar14 - (int)puVar7);
          unaff_r10 = puVar13;
          if ((uint *)0xffffffef < unaff_r8) goto LAB_0c83860a;
          if (unaff_r8 < (uint *)0xb) {
            auStack_5c[0] = (char)unaff_r8 * '\x02';
            puVar14 = (uint *)(auStack_5c + 1);
            if (unaff_r8 != (uint *)0x0) goto LAB_0c838db2;
          }
          else {
            unaff_r11 = (uint *)((uint)(unaff_r8 + 4) & 0xfffffff0);
            puVar14 = (uint *)FUN_0c689664(unaff_r11);
            auStack_5c = (undefined1  [4])((uint)unaff_r11 | 1);
            puStack_58 = unaff_r8;
            puStack_54 = puVar14;
LAB_0c838db2:
            puVar14 = (uint *)func_0x0c4c7d80(puVar14,(int)puVar13 + (int)puVar7,unaff_r8);
          }
          *(undefined1 *)((int)puVar14 + (int)unaff_r8) = 0;
          if ((int)auStack_80 << 0x1f < 0) {
            FUN_0c688864(puStack_78,(uint)auStack_80 & 0xfffffffe);
          }
          puVar7 = (uint *)auStack_5c;
          auStack_80 = auStack_5c;
          puStack_7c = puStack_58;
          puStack_78 = puStack_54;
          uVar12 = (uint)auStack_5c & 0xff;
          if ((int)(uVar12 << 0x1f) < 0) {
            if (puStack_58 != (uint *)0x0) goto LAB_0c838c82;
          }
          else {
            puVar14 = (uint *)((uint)auStack_5c >> 1 & 0x7f);
            if (puVar14 != (uint *)0x0) goto LAB_0c838b58;
          }
          FUN_0c85475c(3,0x2cc9a120,0x2cc9a0d4,0x4a);
          auStack_b0 = (undefined1  [4])((uint)auStack_b0 & 0xffff0000);
        }
      }
      else {
        FUN_0c15daf8(auStack_80,&uStack_a4);
        uVar12 = (uint)auStack_80 & 0xff;
        if ((int)(uVar12 << 0x1f) < 0) {
LAB_0c838c82:
          puVar13 = (uint *)((int)puStack_7c + 1);
          unaff_r8 = puStack_7c;
          puVar14 = puStack_7c;
          if ((uint *)0xffffffef < puVar13) goto LAB_0c83860a;
        }
        else {
          puVar14 = (uint *)((uint)auStack_80 >> 1 & 0x7f);
LAB_0c838b58:
          puVar13 = (uint *)((int)puVar14 + 1);
        }
        if (puVar13 < (uint *)0xb) {
          puStack_58 = (uint *)0x0;
          puStack_54 = (uint *)0x0;
          auStack_5c = (undefined1  [4])(((uint)puVar13 & 0x7f) << 1);
        }
        else {
          unaff_r10 = (uint *)((int)puVar14 + 0x11U & 0xfffffff0);
          puStack_54 = (uint *)FUN_0c689664(unaff_r10);
          auStack_5c = (undefined1  [4])((uint)unaff_r10 | 1);
          uVar12 = (uint)auStack_80 & 0xff;
          puStack_58 = puVar13;
        }
        puVar7 = puStack_54;
        if (-1 < (int)auStack_5c << 0x1f) {
          puVar7 = (uint *)(auStack_5c + 1);
        }
        puVar11 = puStack_78;
        if (-1 < (int)(uVar12 << 0x1f)) {
          puVar11 = (uint *)(auStack_80 + 1);
        }
        if (puVar14 != (uint *)0x0) {
          puVar7 = (uint *)func_0x0c4c7d80(puVar7,puVar11,puVar14);
        }
        *(undefined1 *)((int)puVar7 + (int)puVar14) = 0x23;
        *(undefined1 *)((int)puVar7 + (int)puVar13) = 0;
        puVar7 = puStack_90;
        puVar14 = puStack_94;
        if (-1 < (int)auStack_98 << 0x1f) {
          puVar7 = (uint *)(auStack_98 + 1);
          puVar14 = (uint *)((uint)auStack_98 >> 1 & 0x7f);
        }
        puVar7 = (uint *)FUN_0c15d1c0(auStack_5c,puVar7,puVar14);
        uStack_68 = *puVar7;
        uStack_64 = puVar7[1];
        uStack_60 = puVar7[2];
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        FUN_0c859980(auStack_b0,&uStack_68);
        if ((int)(uStack_68 << 0x1f) < 0) {
          FUN_0c688864(uStack_60,uStack_68 & 0xfffffffe);
        }
        if ((int)auStack_5c << 0x1f < 0) {
          FUN_0c688864(puStack_54,(uint)auStack_5c & 0xfffffffe);
        }
      }
      if ((int)auStack_80 << 0x1f < 0) {
        FUN_0c688864(puStack_78,(uint)auStack_80 & 0xfffffffe);
      }
      uVar12 = (uint)auStack_98 & 1;
LAB_0c8382ac:
      if (uVar12 != 0) {
        FUN_0c688864(puStack_90,(uint)auStack_98 & 0xfffffffe);
      }
      if ((int)(uStack_a4 << 0x1f) < 0) {
        FUN_0c688864(iStack_9c,uStack_a4 & 0xfffffffe);
      }
      puVar7 = puStack_a8;
      if (-1 < (int)auStack_b0 << 0x1f) {
        puVar7 = (uint *)(auStack_b0 + 1);
      }
      FUN_0c85475c(1,0x2cca2884,0x2cca2830,0x13f,puVar10,puVar7,param_7);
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
      puVar14 = puVar10;
      unaff_r8 = unaff_r11;
      puStack_c4 = puVar10;
      if (piVar20 == piVar18) goto LAB_0c838328;
      do {
        unaff_r10 = (uint *)(piVar20 + 4);
        if (*(char *)(piVar20[7] + 0x10) == '\0') goto LAB_0c838310;
        unaff_r8 = (uint *)puVar17[3];
        uVar12 = func_0x0c4c85b0(puStack_b4);
        if (uVar12 < 0xb) {
          uStack_8c = CONCAT31(uStack_8c._1_3_,(char)(uVar12 << 1));
          iVar6 = (int)&uStack_8c + 1;
          if (uVar12 != 0) goto LAB_0c838930;
        }
        else {
          uVar15 = uVar12 + 0x10 & 0xfffffff0;
          iVar6 = FUN_0c689664(uVar15);
          uStack_8c = uVar15 | 1;
          uStack_88 = uVar12;
          iStack_84 = iVar6;
LAB_0c838930:
          iVar6 = func_0x0c4c7d80(iVar6,puStack_b4,uVar12);
        }
        *(undefined1 *)(iVar6 + uVar12) = 0;
        unaff_r11 = unaff_r8;
        if ((uStack_8c & 1) == 0) {
          if ((byte)uStack_8c >> 1 == 0) goto LAB_0c838310;
          if (-1 < (int)((uint)(byte)*unaff_r10 << 0x1f)) {
            if ((byte)((byte)*unaff_r10 >> 1) == 0) goto LAB_0c838310;
            goto LAB_0c8384dc;
          }
          if (piVar20[5] == 0) goto LAB_0c838310;
          uVar12 = unaff_r8[1];
          if (uVar12 != *unaff_r8) goto LAB_0c8384e6;
        }
        else {
          if (uStack_88 == 0) goto LAB_0c8388cc;
          if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
            if (piVar20[5] == 0) goto LAB_0c8388cc;
          }
          else if ((byte)((byte)*unaff_r10 >> 1) == 0) {
            FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
            goto LAB_0c838310;
          }
LAB_0c8384dc:
          uVar12 = unaff_r8[1];
          if (uVar12 != *unaff_r8) {
LAB_0c8384e6:
            puVar10 = (uint *)(uVar12 - 0xb);
            piStack_d4 = piVar20;
            piStack_c8 = piVar18;
            uVar12 = uStack_8c;
            goto LAB_0c8384f0;
          }
        }
joined_r0x0c8388c8:
        unaff_r8 = unaff_r11;
        if ((uStack_8c & 1) != 0) {
LAB_0c8388cc:
          FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
        }
LAB_0c838310:
        piVar16 = (int *)piVar20[1];
        if ((int *)piVar20[1] == (int *)0x0) {
          do {
            piVar16 = (int *)piVar20[2];
            bVar23 = piVar20 == (int *)*piVar16;
            piVar20 = piVar16;
            if (bVar23) break;
            piVar20 = (int *)piVar16[2];
          } while (piVar16 != (int *)*piVar20);
        }
        else {
          do {
            piVar20 = piVar16;
            piVar16 = (int *)*piVar20;
          } while (piVar16 != (int *)0x0);
        }
        puVar14 = puStack_c4;
        unaff_r11 = unaff_r8;
        puVar8 = puStack_c4;
        if (piVar18 == piVar20) {
LAB_0c838328:
          puStack_c4 = puVar8;
          puVar8 = (uint *)func_0x0c4c85b0(puStack_b4);
          if (puVar8 < (uint *)0xb) {
            auStack_5c[0] = (char)((int)puVar8 << 1);
            puVar10 = (uint *)(auStack_5c + 1);
            if (puVar8 != (uint *)0x0) goto LAB_0c838c3e;
                    /* WARNING: Ignoring partial resolution of indirect */
            auStack_5c[1] = 0;
            piVar20 = (int *)puVar17[1];
            if (piVar20 == (int *)0x0) goto LAB_0c838c58;
LAB_0c838354:
            puStack_c4 = puStack_54;
            puStack_b4 = puStack_58;
            uVar12 = (uint)auStack_5c & 1;
            uVar15 = (uint)auStack_5c & 1;
            uVar2 = (uint)auStack_5c & 1;
            unaff_r8 = (uint *)((uint)auStack_5c & 1);
            bVar23 = ((uint)auStack_5c & 1) == 0;
            puVar8 = unaff_r10;
            if (bVar23) {
              puVar8 = (uint *)((uint)auStack_5c >> 1 & 0x7f);
            }
            unaff_r11 = puStack_54;
            unaff_r10 = puStack_58;
            if (bVar23) {
              unaff_r11 = (uint *)(auStack_5c + 1);
              unaff_r10 = puVar8;
            }
            piVar16 = piVar18;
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
                iVar6 = FUN_0c130b48(iVar6,unaff_r11,puVar10);
                if (iVar6 != 0) break;
                if (puVar8 < unaff_r10) goto LAB_0c838888;
LAB_0c8383b0:
                piVar21 = (int *)*piVar20;
                piVar16 = piVar20;
                piVar20 = piVar21;
                if (piVar21 == (int *)0x0) goto LAB_0c8383b8;
              }
              if (-1 < iVar6) goto LAB_0c8383b0;
LAB_0c838888:
              piVar20 = (int *)piVar20[1];
            } while (piVar20 != (int *)0x0);
LAB_0c8383b8:
            if (piVar18 == piVar16) goto LAB_0c838c60;
            if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
              puVar8 = (uint *)piVar16[5];
              iVar6 = piVar16[6];
            }
            else {
              iVar6 = (int)piVar16 + 0x11;
              puVar8 = (uint *)(uint)(*(byte *)(piVar16 + 4) >> 1);
            }
            puVar10 = puStack_c4;
            if (uVar12 == 0) {
              puVar10 = (uint *)(auStack_5c + 1);
              puStack_b4 = unaff_r10;
            }
            puVar7 = puVar8;
            if (puStack_b4 <= puVar8) {
              puVar7 = puStack_b4;
            }
            iVar6 = FUN_0c130b48(puVar10,iVar6,puVar7);
            if (iVar6 == 0) {
              if (puVar8 <= puStack_b4) {
LAB_0c838406:
                if (uVar15 == 0) {
                  uVar12 = piVar16[7];
                  goto joined_r0x0c838412;
                }
                FUN_0c688864(puStack_c4,(uint)auStack_5c & 0xfffffffe);
                uVar12 = piVar16[7];
                goto joined_r0x0c838412;
              }
            }
            else if (-1 < iVar6) goto LAB_0c838406;
            if (uVar2 != 0) goto LAB_0c838c6e;
          }
          else {
            puVar10 = (uint *)FUN_0c689664((uint)(puVar8 + 4) & 0xfffffff0);
            auStack_5c = (undefined1  [4])((uint)(puVar8 + 4) & 0xfffffff0 | 1);
            puStack_58 = puVar8;
            puStack_54 = puVar10;
LAB_0c838c3e:
            iVar6 = func_0x0c4c7d80(puVar10,puStack_b4,puVar8);
            *(undefined1 *)(iVar6 + (int)puVar8) = 0;
            piVar20 = (int *)puVar17[1];
            if (piVar20 != (int *)0x0) goto LAB_0c838354;
LAB_0c838c58:
            unaff_r8 = (uint *)((uint)auStack_5c & 1);
            puVar14 = puStack_b4;
LAB_0c838c60:
            puStack_b4 = puVar14;
            if (unaff_r8 != (uint *)0x0) {
              puStack_c4 = puStack_54;
LAB_0c838c6e:
              FUN_0c688864(puStack_c4,(uint)auStack_5c & 0xfffffffe);
            }
          }
          while( true ) {
            uVar12 = param_7;
            if (param_7 != 0) {
              uVar12 = 1;
            }
            puVar10 = (uint *)FUN_0c689664(0x38);
            puVar14 = puStack_a8;
            puVar8 = puStack_ac;
            if (puVar10 == (uint *)0x0) break;
            if (-1 < (int)auStack_b0 << 0x1f) {
              auStack_5c = auStack_b0;
              puStack_58 = puStack_ac;
              puStack_54 = puStack_a8;
              puVar14 = unaff_r8;
LAB_0c838766:
              FUN_0c8291e8(puVar10,param_2,uVar3,uVar4,auStack_5c,uVar12);
              unaff_r8 = puVar14;
              if ((int)auStack_5c << 0x1f < 0) {
                FUN_0c688864(puStack_54,(uint)auStack_5c & 0xfffffffe);
              }
              break;
            }
            if (puStack_ac < (uint *)0xb) {
              auStack_5c[0] = (char)((int)puStack_ac << 1);
              puVar7 = (uint *)(auStack_5c + 1);
LAB_0c838d42:
              func_0x0c4c7d80(puVar7,puVar14,(int)puVar8 + 1);
              goto LAB_0c838766;
            }
            puVar7 = puStack_ac;
            unaff_r8 = puStack_a8;
            if (puStack_ac < (uint *)0xfffffff0) {
              unaff_r10 = (uint *)((uint)(puStack_ac + 4) & 0xfffffff0);
              puVar7 = (uint *)FUN_0c689664(unaff_r10);
              auStack_5c = (undefined1  [4])((uint)unaff_r10 | 1);
              puStack_58 = puVar8;
              puStack_54 = puVar7;
              goto LAB_0c838d42;
            }
LAB_0c83860a:
            heapcheck();
LAB_0c83860e:
            uVar15 = uStack_8c >> 1 & 0x7f;
joined_r0x0c838616:
            if (uVar15 == 0) {
              iVar6 = FUN_0c15d7d4(puVar7,0x2f,0xffffffff);
              if (iVar6 == -1) {
                FUN_0c85475c(3,0x2cc9a0ec,0x2cc9a0d4,0x45);
                auStack_80 = (undefined1  [4])((uint)auStack_80 & 0xffff0000);
              }
              else {
                uVar12 = iVar6 + 1;
                if ((int)((uint)*(byte *)((int)puVar10 - 1) << 0x1f) < 0) {
                  uVar15 = *(uint *)((int)puVar10 + 3);
                  if (uVar15 < uVar12) goto LAB_0c83860a;
                  puVar8 = *(uint **)((int)puVar10 + 7);
                }
                else {
                  uVar15 = (uint)(byte)((byte)*puVar7 >> 1);
                  puVar8 = puVar10;
                  if ((byte)((byte)*puVar7 >> 1) < uVar12) goto LAB_0c83860a;
                }
                puVar14 = (uint *)(uVar15 - uVar12);
                if ((uint *)0xffffffef < puVar14) goto LAB_0c83860a;
                if (puVar14 < (uint *)0xb) {
                  auStack_5c[0] = (char)puVar14 * '\x02';
                  puVar13 = (uint *)(auStack_5c + 1);
                  if (puVar14 != (uint *)0x0) goto LAB_0c838966;
                    /* WARNING: Ignoring partial resolution of indirect */
                  auStack_5c[1] = 0;
                }
                else {
                  puVar13 = (uint *)FUN_0c689664((uint)(puVar14 + 4) & 0xfffffff0);
                  auStack_5c = (undefined1  [4])((uint)(puVar14 + 4) & 0xfffffff0 | 1);
                  puStack_58 = puVar14;
                  puStack_54 = puVar13;
LAB_0c838966:
                  iVar6 = func_0x0c4c7d80(puVar13,(int)puVar8 + uVar12);
                  *(undefined1 *)(iVar6 + (int)puVar14) = 0;
                }
                if ((int)(uStack_74 << 0x1f) < 0) {
                  FUN_0c688864(iStack_6c,uStack_74 & 0xfffffffe);
                }
                puVar14 = puStack_54;
                puVar8 = puStack_58;
                *unaff_r11 = (uint)auStack_5c;
                unaff_r11[1] = (uint)puVar8;
                unaff_r11[2] = (uint)puVar14;
                uVar12 = uStack_74 & 0xff;
                if ((int)(uVar12 << 0x1f) < 0) {
                  if (uStack_70 != 0) goto LAB_0c8385fe;
                }
                else {
                  uVar15 = uStack_74 >> 1 & 0x7f;
                  if (uVar15 != 0) goto LAB_0c838632;
                }
                FUN_0c85475c(3,0x2cc9a120,0x2cc9a0d4,0x4a);
                auStack_80 = (undefined1  [4])((uint)auStack_80 & 0xffff0000);
              }
            }
            else {
              FUN_0c15daf8(unaff_r11,&uStack_8c);
              uVar12 = uStack_74 & 0xff;
              if ((int)(uVar12 << 0x1f) < 0) {
LAB_0c8385fe:
                unaff_r11 = (uint *)(uStack_70 + 1);
                uVar15 = uStack_70;
                if ((uint *)0xffffffef < unaff_r11) goto LAB_0c83860a;
              }
              else {
                uVar15 = uStack_74 >> 1 & 0x7f;
LAB_0c838632:
                unaff_r11 = (uint *)(uVar15 + 1);
              }
              if (unaff_r11 < (uint *)0xb) {
                puStack_58 = (uint *)0x0;
                puStack_54 = (uint *)0x0;
                auStack_5c = (undefined1  [4])(((uint)unaff_r11 & 0x7f) << 1);
              }
              else {
                uVar12 = uVar15 + 0x11 & 0xfffffff0;
                puStack_54 = (uint *)FUN_0c689664(uVar12);
                auStack_5c = (undefined1  [4])(uVar12 | 1);
                uVar12 = uStack_74 & 0xff;
                puStack_58 = unaff_r11;
              }
              puVar8 = puStack_54;
              if (-1 < (int)auStack_5c << 0x1f) {
                puVar8 = (uint *)(auStack_5c + 1);
              }
              iVar6 = iStack_6c;
              if (-1 < (int)(uVar12 << 0x1f)) {
                iVar6 = (int)&uStack_74 + 1;
              }
              if (uVar15 != 0) {
                puVar8 = (uint *)func_0x0c4c7d80(puVar8,iVar6);
              }
              *(undefined1 *)((int)puVar8 + uVar15) = 0x23;
              *(undefined1 *)((int)puVar8 + (int)unaff_r11) = 0;
              if ((int)((uint)*(byte *)((int)puVar10 - 1) << 0x1f) < 0) {
                uVar12 = *(uint *)((int)puVar10 + 3);
                puVar8 = *(uint **)((int)puVar10 + 7);
              }
              else {
                uVar12 = (uint)(byte)((byte)*puVar7 >> 1);
                puVar8 = puVar10;
              }
              puVar8 = (uint *)FUN_0c15d1c0(auStack_5c,puVar8,uVar12);
              uStack_68 = *puVar8;
              uStack_64 = puVar8[1];
              uStack_60 = puVar8[2];
              *puVar8 = 0;
              puVar8[1] = 0;
              puVar8[2] = 0;
              FUN_0c859980(auStack_80,&uStack_68);
              if ((int)(uStack_68 << 0x1f) < 0) {
                FUN_0c688864(uStack_60,uStack_68 & 0xfffffffe);
              }
              if ((int)auStack_5c << 0x1f < 0) {
                FUN_0c688864(puStack_54,(uint)auStack_5c & 0xfffffffe);
              }
            }
            if ((int)(uStack_74 << 0x1f) < 0) {
              FUN_0c688864(iStack_6c,uStack_74 & 0xfffffffe);
            }
LAB_0c8386d4:
            puVar8 = puStack_78;
            if ((auStack_80[0] & 1) == 0) goto LAB_0c83851a;
            bVar1 = (byte)*unaff_r10;
            bVar5 = bVar1 & 1;
            if ((bVar1 & 1) == 0) {
              if (puStack_7c == (uint *)(uint)(bVar1 >> 1)) {
                iVar6 = FUN_0c130b48(puStack_78,(int)unaff_r10 + 1);
                goto joined_r0x0c8387e2;
              }
            }
            else {
              puVar13 = puStack_7c;
              if ((uint *)unaff_r10[1] == puStack_7c) goto LAB_0c838536;
            }
            do {
              FUN_0c688864(puVar8,(uint)auStack_80 & 0xfffffffe);
              unaff_r11 = puVar8;
LAB_0c83855c:
              do {
                uVar12 = uStack_8c & 0xff;
                puVar10 = puVar10 + -3;
                piVar20 = piStack_d4;
                piVar18 = piStack_c8;
                if (puVar7 == (uint *)*unaff_r8) goto joined_r0x0c8388c8;
LAB_0c8384f0:
                puVar7 = (uint *)((int)puVar10 - 1);
                if ((int)((uint)*(byte *)((int)puVar10 - 1) << 0x1f) < 0) {
                  uVar15 = *(uint *)((int)puVar10 + 3);
                }
                else {
                  uVar15 = (uint)(*(byte *)((int)puVar10 - 1) >> 1);
                }
                if (uVar15 != 0) {
                  uStack_74 = 0;
                  uStack_70 = 0;
                  iStack_6c = 0;
                  unaff_r11 = &uStack_74;
                  uVar15 = uStack_88;
                  if ((uVar12 & 1) != 0) goto joined_r0x0c838616;
                  goto LAB_0c83860e;
                }
                uVar15 = uStack_88;
                if ((uVar12 & 1) == 0) {
                  uVar15 = uStack_8c >> 1 & 0x7f;
                }
                if (uVar15 != 0) {
                  FUN_0c859980(auStack_80,&uStack_8c);
                  goto LAB_0c8386d4;
                }
                auStack_80 = (undefined1  [4])((uint)auStack_80 & 0xffff0000);
LAB_0c83851a:
                puVar13 = (uint *)((uint)auStack_80 >> 1 & 0x7f);
                if (-1 < (int)((uint)(byte)*unaff_r10 << 0x1f)) goto LAB_0c8386f6;
              } while (puVar13 != (uint *)unaff_r10[1]);
              bVar5 = 0;
LAB_0c838536:
              puVar8 = puStack_78;
              uVar12 = unaff_r10[2];
              if (bVar5 == 0) goto LAB_0c838702;
              iVar6 = FUN_0c130b48(puStack_78);
joined_r0x0c8387e2:
            } while (iVar6 != 0);
            FUN_0c688864(puVar8,(uint)auStack_80 & 0xfffffffe);
            unaff_r11 = puVar8;
            puVar14 = puStack_c4;
joined_r0x0c838728:
            if ((int)(uStack_8c << 0x1f) < 0) {
              FUN_0c688864(iStack_84,uStack_8c & 0xfffffffe);
            }
            uVar12 = unaff_r10[3];
            puStack_c4 = puVar14;
joined_r0x0c838412:
            if (uVar12 != 0) {
              FUN_0c85475c(2,0x2cca28c8,0x2cca2830,0x145,puVar14);
              goto LAB_0c838426;
            }
          }
          puVar8 = puStack_a8;
          if (-1 < (int)auStack_b0 << 0x1f) {
            puVar8 = (uint *)(auStack_b0 + 1);
          }
          auStack_5c = (undefined1  [4])puVar10;
          FUN_0c837454(puVar17,puVar8,auStack_5c);
          if (auStack_5c != (undefined1  [4])0x0) {
            (**(code **)(*(uint *)auStack_5c + 4))();
          }
LAB_0c838426:
          if (-1 < (int)auStack_b0 << 0x1f) goto LAB_0c8381ea;
          FUN_0c688864(puStack_a8,(uint)auStack_b0 & 0xfffffffe);
          iVar6 = FUN_0c7d5854(auStack_50);
          puVar8 = puStack_c4;
          goto joined_r0x0c8381f4;
        }
      } while( true );
    }
    FUN_0c85475c(1,0x2cca284c,0x2cca2830,0x13a);
  } while( true );
LAB_0c8386f6:
  if (puVar13 == (uint *)(uint)(byte)((byte)*unaff_r10 >> 1)) {
    uVar12 = (int)unaff_r10 + 1;
LAB_0c838702:
    puVar14 = puStack_c4;
    if (puVar13 == (uint *)0x0) goto joined_r0x0c838728;
    pcVar22 = auStack_80;
    pcVar9 = (char *)(uVar12 - 1);
    while( true ) {
      pcVar22 = pcVar22 + 1;
      pcVar9 = pcVar9 + 1;
      if (*pcVar22 != *pcVar9) break;
      if ((int)puVar13 + uVar12 + (-1 - (int)pcVar9) == 0) goto joined_r0x0c838728;
    }
  }
  goto LAB_0c83855c;
}


