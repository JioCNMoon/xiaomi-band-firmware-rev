// FUN_0c9c5620 @ 0xc9c5620  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c9c5620(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int *piVar15;
  byte *pbVar16;
  undefined1 uVar17;
  byte *pbVar18;
  int *piVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;
  bool bVar23;
  undefined8 uVar24;
  int aiStack_b0 [3];
  byte *pbStack_a4;
  byte *pbStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_94;
  byte *pbStack_90;
  byte *pbStack_8c;
  undefined1 *puStack_88;
  byte *pbStack_84;
  byte *pbStack_80;
  byte *pbStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  byte *pbStack_6c;
  byte *pbStack_68;
  byte *pbStack_64;
  byte *pbStack_60;
  byte *pbStack_5c;
  byte *pbStack_58;
  byte *pbStack_54;
  undefined4 uStack_4c;
  byte *pbStack_48;
  byte *pbStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  
  pbVar18 = (byte *)0x0;
  do {
    while( true ) {
      uVar14 = *param_1;
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0;
      *param_2 = 0;
      iVar3 = FUN_0c9c4dc0();
      param_2[1] = iVar3;
      pbVar4 = (byte *)norflash_calib_magic_word_valid_2(uVar14);
      if (pbVar4 == (byte *)0x0) {
        piVar19 = (int *)FUN_0ca40254();
        if (*piVar19 != 0) {
          piVar19 = (int *)FUN_0ca40254();
          iVar20 = *piVar19;
          iVar3 = FUN_0c9c4d78();
          *param_2 = iVar20;
          param_2[1] = iVar3;
        }
        goto LAB_0c9c57ce;
      }
      pbVar16 = pbVar4 + 1;
      uVar12 = *pbVar4 - 1 & 0xff;
      if (uVar12 < 0xc) {
        param_3 = (byte *)0x2ce13950;
        iVar3 = (int)*(char *)(uVar12 + 0x2ce13950);
      }
      else {
        iVar3 = 0;
      }
      pbVar5 = (byte *)func_0x0cbbb1f8(pbVar16);
      if (pbVar5 == (byte *)0x1) break;
      if (pbVar5 != (byte *)0x2) {
        uStack_4c = (byte *)*param_2;
        if ((uStack_4c != (byte *)0x0) || (pbVar5 == (byte *)0x0)) goto LAB_0c9c57ce;
        pbStack_54 = (byte *)((int)&uStack_4c + 1);
        pbVar18 = pbVar16 + (int)pbVar5;
        pbStack_48 = uStack_4c;
        pbStack_44 = uStack_4c;
        if ((pbStack_54 <= pbVar16) && (pbVar16 < (byte *)((int)&uStack_4c + 2))) {
          if (pbVar5 < (byte *)0xb) goto LAB_0c9c5980;
          pbStack_58 = (byte *)((uint)(pbVar5 + 0x10) & 0xfffffff0);
          pbVar18 = (byte *)FUN_0c9c1e5c(pbStack_58);
          uStack_34 = (uint)pbStack_58 | 1;
          uVar12 = (uint)uStack_4c & 1;
          pbStack_30 = pbVar5;
          pbStack_2c = pbVar18;
          if (pbVar5 != (byte *)0x0) goto LAB_0c9c5a74;
          goto LAB_0c9c59aa;
        }
        if (pbVar5 < (byte *)0xb) goto LAB_0c9c5820;
        pbVar10 = pbVar5;
        if (pbVar5 < (byte *)0x14) {
          pbVar10 = (byte *)0x14;
        }
        pbStack_58 = (byte *)((uint)(pbVar10 + 0x10) & 0xfffffff0);
        pbStack_44 = (byte *)FUN_0c9c1e5c(pbStack_58);
        pbStack_48 = (byte *)0x0;
        uStack_4c = (byte *)((uint)pbStack_58 | 1);
        param_3 = pbStack_54;
        if ((int)uStack_4c << 0x1f < 0) {
          param_3 = pbStack_44;
        }
        if (pbVar5 == (byte *)0x0) goto LAB_0c9c56c4;
        goto LAB_0c9c5834;
      }
      if ((pbVar4[1] != 0x2e) || (pbVar4[2] != 0x2e)) goto LAB_0c9c568e;
    }
  } while (pbVar4[1] == 0x2e);
LAB_0c9c568e:
  if (*param_2 != 0) {
LAB_0c9c57ce:
    FUN_0c9c4dc0();
    iVar3 = FUN_0ca3e3ec(*param_1);
    if (iVar3 == -1) {
      FUN_0ca40254();
      FUN_0c9c4d78();
    }
    *param_1 = 0;
    return (undefined4 *)0x0;
  }
  param_3 = (byte *)((int)&uStack_4c + 1);
  uStack_4c = (byte *)0x0;
  pbStack_48 = (byte *)0x0;
  pbStack_44 = (byte *)0x0;
  if (pbVar16 < param_3) {
    pbVar10 = param_3;
    pbStack_54 = param_3;
    if (pbVar5 != (byte *)0x0) goto LAB_0c9c56b4;
LAB_0c9c56c4:
    *param_3 = 0;
    param_3 = (byte *)((int)uStack_4c << 0x1f);
    if (-1 < (int)param_3) {
      uStack_4c = (byte *)CONCAT31(uStack_4c._1_3_,(char)((int)pbVar5 << 1));
      pbVar5 = pbStack_48;
    }
LAB_0c9c56d8:
    pbStack_48 = pbVar5;
    pbVar5 = (byte *)&uStack_4c;
    pbVar8 = (byte *)(uint)*(byte *)(param_1 + 1);
    if ((int)pbVar8 << 0x1f < 0) {
      pbVar10 = (byte *)param_1[2];
      pbVar18 = (byte *)param_1[3];
      if (pbVar10 < (byte *)0xb) {
        uStack_40 = (byte *)CONCAT31(uStack_40._1_3_,(char)((int)pbVar10 << 1));
        pbVar16 = (byte *)((int)&uStack_40 + 1);
      }
      else {
        if ((byte *)0xffffffef < pbVar10) goto LAB_0c9c5f12;
        pbVar16 = (byte *)FUN_0c9c1e5c((uint)(pbVar10 + 0x10) & 0xfffffff0);
        uStack_40 = (byte *)((uint)(pbVar10 + 0x10) & 0xfffffff0 | 1);
        pbStack_3c = pbVar10;
        pbStack_38 = pbVar16;
      }
      param_3 = pbVar10 + 1;
      func_0x0cbbb490(pbVar16,pbVar18);
    }
    else {
      uStack_40 = (byte *)param_1[1];
      pbStack_3c = (byte *)param_1[2];
      param_3 = (byte *)param_1[3];
      pbStack_38 = param_3;
    }
    FUN_0c9c7e38(&uStack_34,pbVar5);
    pbVar22 = pbStack_44;
    pbVar21 = pbStack_48;
    if (pbStack_30 == (byte *)0x0) {
      pbVar10 = (byte *)&uStack_40;
      FUN_0c9c803c(&uStack_34,pbVar10);
      pbVar16 = pbStack_3c;
      pbVar8 = pbStack_30;
      if (pbStack_30 != (byte *)0x0) {
        if ((int)uStack_40 << 0x1f < 0) {
          pbVar8 = (byte *)((uint)uStack_40 & 0xfffffffe);
          pbVar5 = pbVar8 + -1;
          if (pbVar5 == pbStack_3c) {
            if (pbVar5 != (byte *)0xffffffef) {
              pbStack_58 = pbStack_38;
              if (pbVar5 < (byte *)0x7fffffe7) {
                if (pbVar8 < (byte *)((int)pbVar5 * 2)) {
                  pbVar8 = (byte *)((int)pbVar5 * 2);
                }
                if ((byte *)0xa < pbVar8) goto LAB_0c9c5dd0;
                pbVar18 = (byte *)0x5;
                uVar12 = 0xb;
                goto LAB_0c9c5dda;
              }
              pbVar4 = (byte *)FUN_0c9c1e5c(0xffffffef);
              pbVar18 = (byte *)0x7ffffff7;
              goto LAB_0c9c5e7a;
            }
            goto LAB_0c9c5f12;
          }
          pbVar8 = pbStack_38 + (int)pbStack_3c;
          pbStack_3c = pbStack_3c + 1;
        }
        else {
          bVar1 = (byte)uStack_40 >> 1;
          if (bVar1 == 10) {
            pbStack_58 = (byte *)((int)&uStack_40 + 1);
            pbVar8 = (byte *)0x14;
            pbVar16 = (byte *)0xa;
            pbVar5 = (byte *)0xa;
LAB_0c9c5dd0:
            uVar12 = (uint)(pbVar8 + 0x10) & 0xfffffff0;
            pbVar18 = (byte *)(uVar12 >> 1);
LAB_0c9c5dda:
            pbVar8 = (byte *)FUN_0c9c1e5c(uVar12);
            pbVar4 = pbVar8;
            if (pbVar16 == (byte *)0x0) {
              pbVar16 = (byte *)0x1;
            }
            else {
LAB_0c9c5e7a:
              func_0x0cbbb490(pbVar4,pbStack_58,pbVar16);
              pbVar8 = pbVar4 + (int)pbVar16;
              pbVar16 = pbVar16 + 1;
            }
            if (pbVar5 != (byte *)0xa) {
              pbStack_5c = pbVar8;
              FUN_0c9c1eac(pbStack_58,pbVar5 + 1);
              pbVar8 = pbStack_5c;
            }
            uStack_40 = (byte *)((int)pbVar18 << 1 | 1);
            pbStack_3c = pbVar16;
            pbStack_38 = pbVar4;
          }
          else {
            pbVar8 = (byte *)((int)&uStack_40 + bVar1 + 1);
            uStack_40 = (byte *)CONCAT31(uStack_40._1_3_,(bVar1 + 1) * '\x02');
          }
        }
        pbVar8[0] = 0x2f;
        pbVar8[1] = 0;
      }
      pbVar16 = pbStack_3c;
      bVar23 = ((uint)uStack_4c & 1) == 0;
      bVar1 = (byte)uStack_4c;
      if (bVar23) {
        bVar1 = (byte)uStack_4c >> 1;
        pbVar8 = pbStack_54;
      }
      pbVar5 = (byte *)(uint)bVar1;
      if (!bVar23) {
        pbVar8 = pbStack_44;
        pbVar5 = pbStack_48;
      }
      pbVar21 = pbStack_3c;
      pbVar9 = uStack_40;
      pbVar6 = pbStack_38;
      if ((int)uStack_40 << 0x1f < 0) {
        pbVar18 = (byte *)((uint)uStack_40 & 0xfffffffe);
        pbVar4 = pbVar18 + -1;
        if (pbVar5 <= pbVar4 + -(int)pbStack_3c) {
          pbVar18 = pbStack_38;
          if (pbVar5 == (byte *)0x0) goto joined_r0x0c9c58b0;
LAB_0c9c5af4:
          func_0x0cbbb490(pbVar18 + (int)pbVar16,pbVar8,pbVar5);
          pbVar16 = pbVar16 + (int)pbVar5;
          pbVar4 = pbVar16;
          if (-1 < (int)uStack_40 << 0x1f) {
            uStack_40 = (byte *)CONCAT31(uStack_40._1_3_,(char)pbVar16 * '\x02');
            pbVar4 = pbStack_3c;
          }
          pbStack_3c = pbVar4;
          pbVar18[(int)pbVar16] = 0;
          pbVar9 = uStack_40;
          pbVar21 = pbStack_3c;
          pbVar6 = pbStack_38;
joined_r0x0c9c58b0:
          pbStack_38 = pbVar6;
          pbStack_3c = pbVar21;
          uStack_40 = pbVar9;
          if (iVar3 == 0) {
            bVar1 = *(byte *)(param_1 + 4);
            uVar17 = 0;
          }
          else {
            bVar1 = *(byte *)(param_1 + 4);
            if (iVar3 == 3) {
              uVar17 = 1;
            }
            else {
              uVar17 = 2;
            }
          }
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c9c1eac(param_1[6],param_1[4] & 0xfffffffe);
          }
          param_1[4] = uStack_40;
          param_1[5] = pbStack_3c;
          param_1[6] = pbStack_38;
          *(char *)(param_1 + 0x10) = (char)iVar3;
          *(undefined1 *)((int)param_1 + 0x41) = uVar17;
          param_1[0xc] = 0;
          param_1[8] = 0xffffffff;
          param_1[9] = 0xffffffff;
          param_1[10] = 0xffffffff;
          param_1[0xb] = 0xffffffff;
          param_1[0xd] = 0x80000000;
          param_1[0xe] = 0xffff;
          param_1[0xf] = 0xffff;
          if (((uint)uStack_4c & 1) != 0) {
            FUN_0c9c1eac(pbStack_44,(uint)uStack_4c & 0xfffffffe);
          }
          return (undefined4 *)0x1;
        }
        pbStack_58 = pbVar5 + (int)pbStack_3c;
        param_3 = (byte *)(-0x12 - (int)pbVar4);
        if (pbStack_58 + -(int)pbVar4 <= param_3) {
          pbStack_60 = pbStack_38;
          if (pbVar4 < (byte *)0x7fffffe7) {
            pbVar10 = (byte *)((int)pbVar4 * 2);
            if ((byte *)((int)pbVar4 * 2) < pbStack_58) {
              pbVar10 = pbStack_58;
            }
            if ((byte *)0xa < pbVar10) goto LAB_0c9c5c16;
            uVar12 = 0xb;
            pbStack_5c = (byte *)0x5;
            goto LAB_0c9c5c20;
          }
          pbStack_5c = pbVar8;
          pbStack_54 = (byte *)FUN_0c9c1e5c(0xffffffef);
          pbVar10 = pbStack_5c;
          if (pbVar16 != (byte *)0x0) {
            pbStack_5c = (byte *)0x7ffffff7;
            pbStack_64 = pbVar10;
            goto LAB_0c9c5c44;
          }
          func_0x0cbbb388(pbStack_54,pbStack_5c,pbStack_58);
          pbStack_5c = (byte *)0x7ffffff7;
LAB_0c9c5bd0:
          FUN_0c9c1eac(pbStack_60,pbVar18);
LAB_0c9c5bd8:
          pbStack_54[(int)pbStack_58] = 0;
          pbVar9 = (byte *)((int)pbStack_5c << 1 | 1);
          pbVar21 = pbStack_58;
          pbVar6 = pbStack_54;
          goto joined_r0x0c9c58b0;
        }
      }
      else {
        pbVar16 = (byte *)((uint)uStack_40 >> 1 & 0x7f);
        if (pbVar5 <= (byte *)(10 - (int)pbVar16)) {
          if (pbVar5 == (byte *)0x0) goto joined_r0x0c9c58b0;
          pbVar18 = (byte *)((int)&uStack_40 + 1);
          goto LAB_0c9c5af4;
        }
        pbStack_58 = pbVar5 + (int)pbVar16;
        param_3 = pbStack_58 + 0x12;
        if (pbStack_58 + -10 < (byte *)0xffffffe4 || param_3 == (byte *)0x0) {
          pbVar4 = (byte *)0xa;
          pbVar10 = pbStack_58;
          if (pbStack_58 < (byte *)0x14) {
            pbVar10 = (byte *)0x14;
          }
          pbVar18 = (byte *)0xb;
          pbStack_60 = (byte *)((int)&uStack_40 + 1);
LAB_0c9c5c16:
          uVar12 = (uint)(pbVar10 + 0x10) & 0xfffffff0;
          pbStack_5c = (byte *)(uVar12 >> 1);
LAB_0c9c5c20:
          pbStack_64 = pbVar8;
          pbStack_54 = (byte *)FUN_0c9c1e5c(uVar12);
          if (pbVar16 != (byte *)0x0) {
LAB_0c9c5c44:
            func_0x0cbbb490(pbStack_54,pbStack_60,pbVar16);
          }
          func_0x0cbbb388(pbStack_54 + (int)pbVar16,pbStack_64,pbVar5);
          if (pbVar4 != (byte *)0xa) goto LAB_0c9c5bd0;
          goto LAB_0c9c5bd8;
        }
      }
    }
    else {
      pbVar10 = (byte *)((uint)uStack_40 & 1);
      param_3 = (byte *)((uint)uStack_4c & 1);
      pbVar16 = pbStack_48;
      if (((uint)uStack_40 & 1) == 0) {
        pbVar9 = uStack_4c;
        pbVar6 = pbStack_44;
        if (((uint)uStack_4c & 1) == 0) goto joined_r0x0c9c58b0;
        if (pbStack_48 < (byte *)0xb) {
          uStack_40 = (byte *)CONCAT31(uStack_40._1_3_,(char)((int)pbStack_48 << 1));
          if (pbStack_48 != (byte *)0x0) {
            func_0x0cbbb490((int)&uStack_40 + 1,pbStack_44,pbStack_48);
          }
          (pbVar21 + (int)register0x00000054)[-0x3f] = 0;
          pbVar9 = uStack_40;
          pbVar21 = pbStack_3c;
          pbVar6 = pbStack_38;
          goto joined_r0x0c9c58b0;
        }
        pbVar8 = pbStack_48 + 0x12;
        pbVar18 = pbStack_44;
        if (pbStack_48 + -10 < (byte *)0xffffffe4 || pbVar8 == (byte *)0x0) {
          pbVar18 = pbStack_48;
          if (pbStack_48 < (byte *)0x14) {
            pbVar18 = (byte *)0x14;
          }
          pbVar6 = (byte *)FUN_0c9c1e5c((uint)(pbVar18 + 0x10) & 0xfffffff0);
          func_0x0cbbb388(pbVar6,pbVar22,pbVar21);
          pbVar6[(int)pbVar21] = (byte)pbVar10;
          pbVar9 = (byte *)((uint)(pbVar18 + 0x10) & 0xfffffff0 | 1);
          goto joined_r0x0c9c58b0;
        }
      }
      else {
        pbVar4 = pbStack_44;
        if (((uint)uStack_4c & 1) == 0) {
          pbVar16 = (byte *)((uint)uStack_4c >> 1 & 0x7f);
          pbVar4 = pbStack_54;
        }
        pbVar10 = (byte *)((uint)uStack_40 & 0xfffffffe);
        if (pbVar16 < pbVar10) {
          pbVar18 = pbStack_38;
          pbStack_3c = pbVar16;
          if (pbVar16 != (byte *)0x0) {
            pbVar18 = (byte *)func_0x0cbbb490(pbStack_38,pbVar4,pbVar16);
          }
          pbVar18[(int)pbVar16] = 0;
          pbVar9 = uStack_40;
          pbVar21 = pbStack_3c;
          pbVar6 = pbStack_38;
          goto joined_r0x0c9c58b0;
        }
        param_3 = pbVar10 + -1;
        pbVar8 = pbVar16 + (1 - (int)pbVar10);
        if (pbVar8 <= (byte *)(-0x12 - (int)param_3)) {
          pbStack_54 = pbStack_38;
          if (param_3 < (byte *)0x7fffffe7) {
            pbVar18 = pbVar8 + (int)param_3;
            if (pbVar8 + (int)param_3 < (byte *)((int)param_3 * 2)) {
              pbVar18 = (byte *)((int)param_3 * 2);
            }
            if (pbVar18 < (byte *)0xb) {
              uVar12 = 5;
              uVar13 = 0xb;
            }
            else {
              uVar13 = (uint)(pbVar18 + 0x10) & 0xfffffff0;
              uVar12 = uVar13 >> 1;
            }
          }
          else {
            uVar13 = 0xffffffef;
            uVar12 = 0x7ffffff7;
          }
          pbVar6 = (byte *)FUN_0c9c1e5c(uVar13);
          if (pbVar16 != (byte *)0x0) {
            func_0x0cbbb388(pbVar6,pbVar4,pbVar16);
          }
          FUN_0c9c1eac(pbStack_54,pbVar10);
          pbVar6[(int)pbVar16] = 0;
          pbVar9 = (byte *)(uVar12 << 1 | 1);
          pbVar21 = pbVar16;
          goto joined_r0x0c9c58b0;
        }
      }
    }
  }
  else {
    if ((byte *)((int)&uStack_4c + 2) <= pbVar16) {
LAB_0c9c5820:
      pbStack_54 = (byte *)((int)&uStack_4c + 1);
      pbVar18 = pbVar16 + (int)pbVar5;
      param_3 = pbStack_54;
      uStack_4c = pbStack_44;
      pbStack_48 = pbStack_44;
      if (pbVar16 != pbVar18) {
        pbVar10 = pbStack_54;
        if ((byte *)0x5 < pbVar5 + -1) {
LAB_0c9c5834:
          pbVar18 = pbVar16 + (int)pbVar5;
          pbVar10 = param_3;
          if (2 < (uint)((int)param_3 - (int)(pbVar4 + 2))) {
            pbVar22 = (byte *)((uint)pbVar5 & 0xfffffffc);
            pbVar4 = (byte *)((uint)pbVar5 >> 2);
            pbVar21 = pbVar22 + (int)param_3;
            pbVar10 = pbVar16;
            pbVar8 = param_3;
            do {
              pbVar9 = pbVar8 + 4;
              *(undefined4 *)pbVar8 = *(undefined4 *)pbVar10;
              pbVar10 = pbVar10 + 4;
              pbVar8 = pbVar9;
            } while (pbVar21 != pbVar9);
            pbVar10 = pbVar16 + (int)pbVar22;
            if (((pbVar22 != pbVar5) &&
                (param_3[(int)pbVar4 * 4] = pbVar16[(int)pbVar4 * 4], pbVar18 != pbVar10 + 1)) &&
               (pbVar21[1] = pbVar10[1], pbVar18 != pbVar10 + 2)) {
              pbVar21[2] = pbVar10[2];
            }
            param_3 = param_3 + (int)pbVar5;
            goto LAB_0c9c56c4;
          }
        }
LAB_0c9c56b4:
        param_3 = pbVar10 + (int)pbVar5;
        do {
          pbVar4 = pbVar4 + 1;
          pbVar8 = pbVar10 + 1;
          *pbVar10 = *pbVar4;
          pbVar10 = pbVar8;
        } while (pbVar8 != param_3);
      }
      goto LAB_0c9c56c4;
    }
LAB_0c9c5980:
    pbStack_54 = (byte *)((int)&uStack_4c + 1);
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)pbVar5 << 1));
    uStack_4c = pbStack_44;
    pbStack_48 = pbStack_44;
    if (pbVar16 == pbVar16 + (int)pbVar5) {
      uVar12 = 0;
      pbVar18 = (byte *)((int)&uStack_34 + 1);
    }
    else {
      uVar12 = 0;
      pbVar18 = (byte *)((int)&uStack_34 + 1);
      pbVar10 = pbVar18;
      if ((byte *)0x5 < pbVar5 + -1) {
LAB_0c9c5a74:
        pbVar10 = pbVar18;
        if (2 < (uint)((int)pbVar18 - (int)(pbVar4 + 2))) {
          pbVar4 = (byte *)((uint)pbVar5 & 0xfffffffc);
          pbVar10 = pbVar16;
          pbVar8 = pbVar18;
          do {
            pbVar21 = pbVar8;
            *(undefined4 *)pbVar21 = *(undefined4 *)pbVar10;
            pbVar10 = pbVar10 + 4;
            pbVar8 = pbVar21 + 4;
          } while (pbVar21 + 4 != pbVar4 + (int)pbVar18);
          param_3 = pbVar16 + (int)pbVar4;
          if (((pbVar5 == pbVar4) ||
              (pbVar18[((uint)pbVar5 >> 2) * 4] = pbVar16[((uint)pbVar5 >> 2) * 4],
              pbVar16 + (int)pbVar5 == param_3 + 1)) ||
             (pbVar21[5] = param_3[1], pbVar16 + (int)pbVar5 == param_3 + 2)) {
            pbVar18 = pbVar5 + (int)pbVar18;
          }
          else {
            pbVar16 = param_3 + 2;
            param_3 = (byte *)(uint)*pbVar16;
            pbVar18 = pbVar5 + (int)pbVar18;
            pbVar21[6] = *pbVar16;
          }
          goto LAB_0c9c59aa;
        }
      }
      pbVar18 = pbVar5 + (int)pbVar10;
      do {
        pbVar4 = pbVar4 + 1;
        pbVar16 = pbVar10 + 1;
        *pbVar10 = *pbVar4;
        pbVar10 = pbVar16;
      } while (pbVar18 != pbVar16);
    }
LAB_0c9c59aa:
    pbVar16 = pbStack_48;
    pbVar5 = (byte *)&uStack_4c;
    *pbVar18 = 0;
    uVar13 = uStack_34 & 1;
    pbVar18 = (byte *)(uStack_34 & 1);
    if ((uStack_34 & 1) == 0) {
      pbStack_58 = (byte *)((int)&uStack_34 + 1);
      pbVar10 = (byte *)(uStack_34 >> 1 & 0x7f);
    }
    else {
      pbStack_58 = pbStack_2c;
      pbVar10 = pbStack_30;
    }
    if (uVar12 == 0) {
      pbVar16 = (byte *)((uint)uStack_4c >> 1 & 0x7f);
      pbVar8 = pbStack_54;
      if ((byte *)(10 - (int)pbVar16) < pbVar10) {
        param_3 = pbVar10 + (int)pbVar16;
        pbVar8 = param_3 + 0x12;
        pbStack_60 = param_3;
        if ((byte *)0xffffffe3 < param_3 + -10 && pbVar8 != (byte *)0x0) goto LAB_0c9c5f12;
        if (param_3 < (byte *)0x14) {
          param_3 = (byte *)0x14;
        }
        pbStack_68 = pbStack_54;
        pbVar4 = (byte *)0xa;
        pbStack_5c = (byte *)0xb;
LAB_0c9c5d40:
        uVar12 = (uint)(param_3 + 0x10) & 0xfffffff0;
        pbStack_64 = (byte *)(uVar12 >> 1);
LAB_0c9c5d4a:
        pbVar5 = (byte *)FUN_0c9c1e5c(uVar12);
        if (pbVar16 != (byte *)0x0) {
LAB_0c9c5d88:
          pbVar5 = (byte *)func_0x0cbbb490(pbVar5,pbStack_68,pbVar16);
        }
        pbVar8 = pbStack_58;
        pbStack_58 = pbVar5;
        func_0x0cbbb388(pbVar5 + (int)pbVar16,pbVar8,pbVar10);
        if (pbVar4 != (byte *)0xa) goto LAB_0c9c5cfc;
LAB_0c9c5d08:
        pbStack_48 = pbStack_60;
        uStack_4c = (byte *)((int)pbStack_64 << 1 | 1);
        param_3 = (byte *)0x0;
        pbStack_58[(int)pbStack_60] = 0;
        pbStack_44 = pbStack_58;
      }
      else {
joined_r0x0c9c5b84:
        if (pbVar10 != (byte *)0x0) {
          param_3 = pbVar10;
          func_0x0cbbb490(pbVar8 + (int)pbVar16,pbStack_58);
          pbVar16 = pbVar16 + (int)pbVar10;
          pbVar4 = pbVar16;
          if (-1 < (int)uStack_4c << 0x1f) {
            uStack_4c = (byte *)CONCAT31(uStack_4c._1_3_,(char)pbVar16 * '\x02');
            pbVar4 = pbStack_48;
          }
          pbStack_48 = pbVar4;
          pbVar8[(int)pbVar16] = 0;
          pbVar4 = pbVar8;
        }
      }
      pbVar5 = pbStack_48;
      if (uVar13 != 0) {
        FUN_0c9c1eac(pbStack_2c,uStack_34 & 0xfffffffe);
        pbVar5 = pbStack_48;
      }
      goto LAB_0c9c56d8;
    }
    pbStack_5c = (byte *)((uint)uStack_4c & 0xfffffffe);
    pbVar4 = pbStack_5c + -1;
    pbVar8 = pbStack_44;
    if (pbVar10 <= pbVar4 + -(int)pbStack_48) goto joined_r0x0c9c5b84;
    pbStack_60 = pbVar10 + (int)pbStack_48;
    pbVar8 = (byte *)(-0x12 - (int)pbVar4);
    param_3 = pbStack_60 + -(int)pbVar4;
    if (param_3 <= pbVar8) {
      pbStack_68 = pbStack_44;
      if (pbVar4 < (byte *)0x7fffffe7) {
        param_3 = (byte *)((int)pbVar4 * 2);
        if ((byte *)((int)pbVar4 * 2) < pbStack_60) {
          param_3 = pbStack_60;
        }
        if ((byte *)0xa < param_3) goto LAB_0c9c5d40;
        uVar12 = 0xb;
        pbStack_64 = (byte *)0x5;
        goto LAB_0c9c5d4a;
      }
      pbVar5 = (byte *)FUN_0c9c1e5c(0xffffffef);
      if (pbVar16 != (byte *)0x0) {
        pbStack_64 = (byte *)0x7ffffff7;
        goto LAB_0c9c5d88;
      }
      pbStack_6c = pbVar5;
      func_0x0cbbb388(pbVar5,pbStack_58,pbStack_60);
      pbStack_64 = (byte *)0x7ffffff7;
      pbStack_58 = pbStack_6c;
LAB_0c9c5cfc:
      FUN_0c9c1eac(pbStack_68,pbStack_5c);
      goto LAB_0c9c5d08;
    }
  }
LAB_0c9c5f12:
  uVar14 = 0xc9c5f17;
  uVar24 = FUN_0ca47fd4();
  pbVar21 = (byte *)((ulonglong)uVar24 >> 0x20);
  puVar2 = (undefined4 *)uVar24;
  aiStack_b0[2] = 0x2ccf50f8;
  *puVar2 = 0;
  puVar2[1] = 0;
  uStack_9c = 0;
  pbStack_a4 = param_3;
  pbStack_a0 = pbVar21;
  puStack_94 = param_1;
  pbStack_90 = pbVar10;
  pbStack_8c = pbVar16;
  puStack_88 = auStack_70;
  pbStack_84 = pbVar5;
  pbStack_80 = pbVar18;
  pbStack_7c = pbVar4;
  iStack_78 = iVar3;
  uStack_74 = uVar14;
  if (param_3 != (byte *)0x0) {
    param_3[0] = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    puStack_88 = auStack_70;
    uVar14 = FUN_0c9c4dc0();
    *(undefined4 *)(param_3 + 4) = uVar14;
  }
  aiStack_b0[0] = 0;
  aiStack_b0[1] = FUN_0c9c4dc0();
  puVar7 = (undefined4 *)FUN_0c9c1e5c(0x58);
  piVar19 = (int *)0x10;
  if (puVar7 == (undefined4 *)0x0) goto LAB_0c9c5fc4;
  puVar7[1] = 0;
  puVar7[2] = 0;
  piVar19 = puVar7 + 4;
  *puVar7 = 0x2ce13964;
  bVar1 = *pbVar21;
  puVar7[4] = 0;
  uVar12 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    uVar14 = *(undefined4 *)(pbVar21 + 4);
    uVar11 = *(undefined4 *)(pbVar21 + 8);
    puVar7[5] = *(undefined4 *)pbVar21;
    puVar7[6] = uVar14;
    puVar7[7] = uVar11;
    *(undefined8 *)(puVar7 + 0x10) = 0x8000000000000000;
    *(undefined8 *)(puVar7 + 0x12) = 0xffff0000ffff;
    *(undefined8 *)(puVar7 + 0xc) = 0xffffffffffffffff;
    *(undefined8 *)(puVar7 + 0xe) = 0xffffffffffffffff;
    puVar7[8] = uVar12;
    puVar7[9] = uVar12;
    puVar7[10] = uVar12;
    *(short *)(puVar7 + 0x14) = (short)uVar12;
LAB_0c9c5fac:
    iVar3 = FUN_0ca3e3b0(pbVar21 + 1);
    puVar7[4] = iVar3;
  }
  else {
    uVar12 = *(uint *)(pbVar21 + 4);
    uVar14 = *(undefined4 *)(pbVar21 + 8);
    if (uVar12 < 0xb) {
      *(char *)(puVar7 + 5) = (char)(uVar12 << 1);
      iVar3 = (int)puVar7 + 0x15;
    }
    else {
      if (0xffffffef < uVar12) {
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar13 = uVar12 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar13);
      puVar7[5] = uVar13 | 1;
      puVar7[6] = uVar12;
      puVar7[7] = iVar3;
    }
    func_0x0cbbb490(iVar3,uVar14,uVar12 + 1);
    puVar7[8] = 0;
    puVar7[9] = 0;
    puVar7[10] = 0;
    *(undefined2 *)(puVar7 + 0x14) = 0;
    puVar7[0xc] = 0xffffffff;
    puVar7[0xd] = 0xffffffff;
    puVar7[0xe] = 0xffffffff;
    puVar7[0xf] = 0xffffffff;
    puVar7[0x10] = 0;
    puVar7[0x11] = 0x80000000;
    bVar1 = *pbVar21;
    puVar7[0x12] = 0xffff;
    puVar7[0x13] = 0xffff;
    if (-1 < (int)((uint)bVar1 << 0x1f)) goto LAB_0c9c5fac;
    iVar3 = FUN_0ca3e3b0(*(undefined4 *)(pbVar21 + 8));
    puVar7[4] = iVar3;
  }
  if (iVar3 == 0) {
    piVar15 = (int *)FUN_0ca40254();
    iVar20 = *piVar15;
    aiStack_b0[1] = FUN_0c9c4d78();
    aiStack_b0[0] = iVar20;
    if ((((uint)pbVar8 & 2) != 0) && (iVar20 == 0xd)) {
      aiStack_b0[0] = iVar3;
      aiStack_b0[1] = FUN_0c9c4dc0();
    }
  }
  else {
    FUN_0c9c5620(piVar19,aiStack_b0);
  }
LAB_0c9c5fc4:
  piVar15 = (int *)puVar2[1];
  *puVar2 = piVar19;
  puVar2[1] = puVar7;
  if (piVar15 != (int *)0x0) {
    iVar3 = piVar15[1];
    piVar15[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)(*piVar15 + 8))(piVar15);
      FUN_0c9c1c5c(piVar15);
    }
    piVar19 = (int *)*puVar2;
  }
  if (param_3 != (byte *)0x0) {
    *(int *)param_3 = aiStack_b0[0];
    *(int *)(param_3 + 4) = aiStack_b0[1];
  }
  if (*piVar19 == 0) {
    piVar19 = (int *)puVar2[1];
    *puVar2 = 0;
    puVar2[1] = 0;
    if ((piVar19 != (int *)0x0) && (iVar3 = piVar19[1], piVar19[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)(*piVar19 + 8))(piVar19);
      FUN_0c9c1c5c(piVar19);
    }
    if (aiStack_b0[0] != 0) {
      if (pbStack_a4 == (byte *)0x0) {
        uVar12 = func_0x0cbbb1f8(aiStack_b0[2]);
        if (7 < uVar12) goto LAB_0c9c611a;
        do {
          uVar12 = FUN_0c9c5618(aiStack_b0 + 2);
LAB_0c9c611a:
          uVar12 = uVar12 + 3;
          if (uVar12 < 0x14) {
            uVar12 = 0x14;
          }
          FUN_0c9c1e5c(uVar12 + 0x10 & 0xfffffff0);
        } while( true );
      }
      *(int *)pbStack_a4 = aiStack_b0[0];
      *(int *)(pbStack_a4 + 4) = aiStack_b0[1];
    }
  }
  return puVar2;
}


