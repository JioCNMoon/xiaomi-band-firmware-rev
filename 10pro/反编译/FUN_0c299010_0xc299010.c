// FUN_0c299010 @ 0xc299010  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c299010(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  uint uStack_88;
  int iStack_84;
  undefined1 *puStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint auStack_6c [2];
  int iStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  ushort uStack_48;
  uint uStack_44;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  piVar17 = (int *)param_2[0x87];
  iVar1 = param_2[0x18];
  uVar21 = *(undefined4 *)(iVar1 + 4);
  iStack_64 = 0;
  auStack_6c[0] = param_3;
  if (piVar17 == (int *)0x0) {
    piVar17 = (int *)FUN_0c27f130(uVar21,0x2cb4d4ec);
    if (piVar17 == (int *)0x0) {
      return (uint *)0xb;
    }
    param_2[0x87] = (int)piVar17;
    iVar1 = param_2[0x18];
    param_2[0x81] = *piVar17;
  }
  iVar1 = FUN_0c27f170(iVar1,0x2cb4d1a0,1);
  param_2[0x88] = iVar1;
  if (param_2[0x89] == 0) {
    uVar3 = FUN_0c27f0f0(uVar21,0x2cb4d4f4);
    iVar1 = FUN_0c27f170(uVar3,0x2cb4d500,0);
    param_2[0x89] = iVar1;
  }
  if (param_2[0x8a] == 0) {
    uVar21 = FUN_0c27f0f0(uVar21,0x2cb4d4f4);
    iVar1 = FUN_0c27f170(uVar21,0x2cb4d510,0);
    param_2[0x8a] = iVar1;
  }
  uVar21 = *(undefined4 *)(param_1 + 0x1c);
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
LAB_0c2990a0:
  uVar3 = FUN_0c280898(param_1);
  iVar1 = FUN_0c280c04(param_1,&puStack_60);
  if (puStack_60 != (uint *)0x0) {
    return puStack_60;
  }
  if (iVar1 == 0x774f4646) {
    puStack_60 = (uint *)FUN_0c280844(param_1,uVar3);
    if (puStack_60 != (uint *)0x0) {
      return puStack_60;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    puStack_5c = puStack_60;
    puStack_5c = (uint *)FUN_0c280c50(param_1,0x2ccfb728,&uStack_54);
    if (puStack_5c != (uint *)0x0) {
      return puStack_5c;
    }
    if (((uStack_50 == 0x774f4646) || (uStack_50 == 0x74746366)) ||
       ((uStack_4c != *(uint *)(param_1 + 4) ||
        ((((uVar11 = (uint)uStack_48, uVar11 == 0 || (uStack_4c <= uVar11 * 0x14 + 0x2c)) ||
          (uVar11 = uVar11 * 0x10 + 0xc, uStack_44 <= uVar11)) || ((uStack_44 & 3) != 0)))))) {
      return (uint *)0x8;
    }
    if (uStack_3c == 0) {
      if (iStack_38 != 0 || iStack_34 != 0) {
        return (uint *)0x8;
      }
    }
    else if ((iStack_38 != 0) && (iStack_34 == 0)) {
      return (uint *)0x8;
    }
    if ((uStack_30 == 0) && (iStack_2c != 0)) {
      return (uint *)0x8;
    }
    puStack_80 = (undefined1 *)FUN_0c280d98(uVar3,uVar11,&puStack_5c);
    puStack_7c = puStack_5c;
    if (puStack_5c == (uint *)0x0) {
      iStack_84 = FUN_0c280d98(uVar3,0x28,&puStack_5c);
      if (puStack_5c == (uint *)0x0) {
        uVar11 = (uint)uStack_48;
        if (uVar11 == 0) {
          uVar18 = 0xff;
          uVar4 = 0xffffffff;
          uVar9 = uVar18;
        }
        else {
          uVar4 = 0x1f - LZCOUNT(uVar11);
          uVar18 = 0;
          uVar9 = uVar4 & 0xff;
        }
        iVar1 = 0x10 << (uVar4 & 0xff);
        uVar11 = uVar11 * 0x10 - iVar1;
        *puStack_80 = uStack_50._3_1_;
        puStack_80[1] = (char)((uint)uStack_50 >> 0x10);
        puStack_80[2] = (char)((uint)uStack_50 >> 8);
        puStack_80[3] = (char)uStack_50;
        puStack_80[4] = (char)(uStack_48 >> 8);
        puStack_80[7] = (char)iVar1;
        puStack_80[6] = (char)((uint)iVar1 >> 8);
        *(uint *)(puStack_80 + 8) =
             uVar18 | uVar9 << 8 | (uVar11 >> 8 & 0xff) << 0x10 | uVar11 * 0x1000000;
        puStack_80[5] = (char)uStack_48;
        puStack_7c = (uint *)FUN_0c280dfc(uVar3,0x18,0,uStack_48,0,&puStack_5c);
        if (puStack_5c == (uint *)0x0) {
          puStack_78 = (uint *)FUN_0c280dfc(uVar3,4,0,uStack_48,0,&puStack_5c);
          if ((puStack_5c == (uint *)0x0) &&
             (puStack_5c = (uint *)FUN_0c280a1c(param_1,(uint)uStack_48 * 0x14),
             puStack_5c == (uint *)0x0)) {
            if (uStack_48 != 0) {
              puVar2 = puStack_78 + -1;
              iVar1 = 0;
              uVar11 = 0;
              puVar20 = puStack_7c;
              do {
                uVar4 = FUN_0c280b44(param_1);
                *puVar20 = uVar4;
                uVar4 = FUN_0c280b44(param_1);
                puVar20[1] = uVar4;
                uVar4 = FUN_0c280b44(param_1);
                puVar20[2] = uVar4;
                uVar4 = FUN_0c280b44(param_1);
                puVar20[3] = uVar4;
                uVar4 = FUN_0c280b44(param_1);
                uVar18 = *puVar20;
                iVar1 = iVar1 + 1;
                puVar20[4] = uVar4;
                if (uVar18 <= uVar11) {
                  FUN_0c280ad4(param_1);
                  puStack_5c = (uint *)0x8;
                  goto LAB_0c299446;
                }
                puVar2 = puVar2 + 1;
                *puVar2 = (uint)puVar20;
                puVar20 = puVar20 + 6;
                uVar11 = uVar18;
              } while (iVar1 < (int)(uint)uStack_48);
            }
            FUN_0c280ad4(param_1);
            func_0x0c4c81d0(puStack_78,uStack_48,4,&UNK_0c34f8c1);
            uVar18 = (uint)uStack_48;
            uVar11 = uVar18 * 0x14 + 0x2c;
            uVar4 = uVar18 * 0x10 + 0xc;
            if (uVar18 == 0) {
              uVar4 = 0xc;
              uVar11 = 0x2c;
            }
            else {
              puStack_74 = puStack_78 + -1;
              uStack_88 = 0;
              do {
                puStack_74 = puStack_74 + 1;
                uVar9 = *puStack_74;
                uStack_88 = uStack_88 + 1;
                if (*(uint *)(uVar9 + 4) != uVar11) {
LAB_0c299820:
                  puStack_5c = (uint *)0x8;
                  goto LAB_0c299446;
                }
                uVar19 = *(uint *)(uVar9 + 8);
                if (((uStack_4c < uVar19) || (uStack_4c - uVar19 < uVar11)) ||
                   (uVar7 = *(uint *)(uVar9 + 0xc), uStack_44 < uVar7)) goto LAB_0c299820;
                uVar11 = uVar11 + (uVar19 + 3 & 0xfffffffc);
                if ((uStack_44 - uVar7 < uVar4) || (uVar7 < uVar19)) goto LAB_0c299820;
                *(uint *)(uVar9 + 0x14) = uVar4;
                uVar4 = uVar4 + (uVar7 + 3 & 0xfffffffc);
              } while (uVar18 != uStack_88);
            }
            if (((uStack_3c == 0) ||
                ((uVar11 == uStack_3c && (uVar11 = uVar11 + iStack_38, uVar11 <= uStack_4c)))) &&
               (((uStack_30 == 0 ||
                 ((uStack_30 == (uVar11 + 3 & 0xfffffffc) &&
                  (uVar11 = uStack_30 + iStack_2c, uVar11 <= uStack_4c)))) &&
                ((uStack_44 == uVar4 && (uStack_4c == uVar11)))))) {
              puStack_80 = (undefined1 *)
                           FUN_0c280dfc(uVar3,1,uVar18 * 0x10 + 0xc,uVar4,puStack_80,&puStack_5c);
              if (puStack_5c == (uint *)0x0) {
                puVar14 = puStack_80 + 0x1c;
                puVar2 = puStack_7c;
                for (iVar1 = 0; iVar1 < (int)(uint)uStack_48; iVar1 = iVar1 + 1) {
                  puVar14[-0x10] = *(undefined1 *)((int)puVar2 + 3);
                  puVar14[-0xf] = (char)*(undefined2 *)((int)puVar2 + 2);
                  puVar14[-0xe] = (char)(*puVar2 >> 8);
                  puVar14[-0xd] = (char)*puVar2;
                  puVar14[-0xc] = *(undefined1 *)((int)puVar2 + 0x13);
                  puVar14[-0xb] = (char)*(undefined2 *)((int)puVar2 + 0x12);
                  puVar14[-10] = (char)(puVar2[4] >> 8);
                  puVar14[-9] = (char)puVar2[4];
                  puVar14[-8] = *(undefined1 *)((int)puVar2 + 0x17);
                  puVar14[-7] = (char)*(undefined2 *)((int)puVar2 + 0x16);
                  puVar14[-6] = (char)(puVar2[5] >> 8);
                  puVar14[-5] = (char)puVar2[5];
                  puVar14[-4] = *(undefined1 *)((int)puVar2 + 0xf);
                  puVar14[-3] = (char)*(undefined2 *)((int)puVar2 + 0xe);
                  puVar14[-2] = (char)(puVar2[3] >> 8);
                  puVar14[-1] = (char)puVar2[3];
                  puStack_5c = (uint *)FUN_0c280844(param_1,puVar2[1]);
                  if ((puStack_5c != (uint *)0x0) ||
                     (puStack_5c = (uint *)FUN_0c280a1c(param_1,puVar2[2]),
                     puStack_5c != (uint *)0x0)) goto LAB_0c299446;
                  if ((uint *)puVar2[2] != (uint *)puVar2[3]) {
                    puStack_58 = (uint *)puVar2[3];
                    puStack_5c = (uint *)FUN_0c284af0(uVar3,puStack_80 + puVar2[5],&puStack_58,
                                                      *(undefined4 *)(param_1 + 0x20),
                                                      (uint *)puVar2[2]);
                    if (puStack_5c == (uint *)0x0) {
                      if ((uint *)puVar2[3] == puStack_58) goto LAB_0c299968;
                      puStack_5c = (uint *)0x8;
                    }
                    FUN_0c280ad4(param_1);
                    goto LAB_0c299446;
                  }
                  func_0x0c4c8db0(puStack_80 + puVar2[5],*(undefined4 *)(param_1 + 0x20));
LAB_0c299968:
                  FUN_0c280ad4(param_1);
                  if ((puVar2[5] + puVar2[3] & 3) != 0) {
                    puVar15 = puStack_80 + ((puVar2[5] + puVar2[3]) - 1);
                    do {
                      puVar15[1] = 0;
                      puVar10 = puVar15 + (2 - (int)puStack_80);
                      puVar15 = puVar15 + 1;
                    } while (((uint)puVar10 & 3) != 0);
                  }
                  puVar14 = puVar14 + 0x10;
                  puVar2 = puVar2 + 6;
                }
                FUN_0c280818(iStack_84,puStack_80,uStack_44);
                uVar16 = *(undefined4 *)(param_1 + 0x1c);
                *(undefined **)(iStack_84 + 0x18) = &UNK_0c351951;
                *(undefined4 *)(iStack_84 + 0x1c) = uVar16;
                FUN_0c27e250(param_2[0x1a],(uint)(param_2[2] << 0x15) >> 0x1f);
                param_2[0x1a] = iStack_84;
                param_2[2] = param_2[2] & 0xfffffbff;
              }
            }
            else {
              puStack_5c = (uint *)0x8;
            }
          }
        }
        else {
          puStack_78 = (uint *)0x0;
        }
      }
      else {
        puStack_78 = puStack_7c;
      }
    }
    else {
      puStack_7c = (uint *)0x0;
      puStack_78 = (uint *)0x0;
      iStack_84 = 0;
    }
LAB_0c299446:
    FUN_0c2812cc(uVar3,puStack_7c);
    FUN_0c2812cc(uVar3,puStack_78);
    puVar2 = puStack_5c;
    if (puStack_5c != (uint *)0x0) {
      FUN_0c2812cc(uVar3,puStack_80);
      FUN_0c280834(iStack_84);
      FUN_0c2812cc(uVar3,iStack_84);
      puStack_60 = puStack_5c;
      puVar2 = puStack_60;
      if (puStack_5c != (uint *)0x0) {
        return puStack_5c;
      }
    }
  }
  else {
    if (iVar1 != 0x774f4632) {
      if (iVar1 != 0x10000) {
        if (iVar1 == 0x74746366) {
          param_2[0x21] = 0x74746366;
          puStack_60 = (uint *)FUN_0c280c50(param_1,0x2ccfb764,param_2 + 0x21);
          if (puStack_60 != (uint *)0x0) {
            return puStack_60;
          }
          uVar11 = param_2[0x23];
          if (uVar11 == 0) {
            return (uint *)0x8;
          }
          if (*(uint *)(param_1 + 4) >> 5 < uVar11) {
            return (uint *)0xa;
          }
          iVar1 = FUN_0c280dfc(uVar21,4,0,uVar11,0,&puStack_60);
          param_2[0x24] = iVar1;
          if (puStack_60 != (uint *)0x0) {
            return puStack_60;
          }
          puVar2 = (uint *)FUN_0c280a1c(param_1,param_2[0x23] << 2);
          if (puVar2 != (uint *)0x0) {
            return puVar2;
          }
          iVar1 = 0;
          puStack_60 = (uint *)0x0;
          if (0 < param_2[0x23]) {
            do {
              iVar22 = param_2[0x24];
              uVar21 = FUN_0c280b44(param_1);
              *(undefined4 *)(iVar22 + iVar1 * 4) = uVar21;
              iVar1 = iVar1 + 1;
            } while (iVar1 < param_2[0x23]);
          }
          FUN_0c280ad4(param_1);
LAB_0c2993d4:
          uVar11 = auStack_6c[0];
          puStack_58 = puStack_60;
          if (puStack_60 != (uint *)0x0) {
            return puStack_60;
          }
          uVar18 = (auStack_6c[0] ^ (int)auStack_6c[0] >> 0x1f) - ((int)auStack_6c[0] >> 0x1f);
          uVar4 = uVar18 & 0xffff;
          if ((int)auStack_6c[0] < 0) {
            uVar4 = uVar4 - 1;
            if ((int)uVar4 < param_2[0x23]) goto LAB_0c299400;
            iVar1 = 0;
          }
          else {
            if (param_2[0x23] <= (int)uVar4) {
              return (uint *)0x6;
            }
LAB_0c299400:
            iVar1 = uVar4 << 2;
          }
          iVar22 = param_2[0x1a];
          puStack_58 = (uint *)FUN_0c280844(iVar22,*(undefined4 *)(param_2[0x24] + iVar1));
          if (puStack_58 != (uint *)0x0) {
            return puStack_58;
          }
          puStack_58 = (uint *)(*(code *)piVar17[0x16])(param_2,iVar22);
          if (puStack_58 != (uint *)0x0) {
            return puStack_58;
          }
          iVar12 = param_2[0x19];
          iVar1 = (*(code *)param_2[0x81])(param_2,0x66766172,iVar22,&uStack_54);
          if (((((iVar1 == 0) && (0x13 < uStack_54)) &&
               ((iVar1 = FUN_0c280c04(iVar22,&puStack_58), puStack_58 == (uint *)0x0 &&
                (((puStack_80 = (undefined1 *)FUN_0c280bb4(iVar22,&puStack_58),
                  puStack_58 == (uint *)0x0 &&
                  (puStack_58 = (uint *)FUN_0c280868(iVar22,2), puStack_58 == (uint *)0x0)) &&
                 (uVar4 = FUN_0c280bb4(iVar22,&puStack_58), puStack_58 == (uint *)0x0)))))) &&
              ((puStack_7c = (uint *)FUN_0c280bb4(iVar22,&puStack_58), puStack_58 == (uint *)0x0 &&
               (uVar9 = FUN_0c280bb4(iVar22,&puStack_58), puStack_58 == (uint *)0x0)))) &&
             (iVar13 = FUN_0c280bb4(iVar22,&puStack_58), puStack_58 == (uint *)0x0)) {
            if ((((iVar1 == 0x10000) && (puStack_7c == (uint *)0x14)) &&
                ((uVar4 != 0 && (uVar4 < 0x3fff)))) &&
               ((((iVar13 == (uVar4 + 1) * 4 || (iVar13 == (uVar4 + 1) * 4 + 2)) && (uVar9 < 0x7f00)
                 ) && (iVar13 * uVar9 + (int)puStack_80 + uVar4 * 0x14 <= uStack_54)))) {
              uVar19 = param_2[0xb9] | 1;
              param_2[0xb9] = uVar19;
            }
            else {
              uVar9 = 0;
              uVar19 = param_2[0xb9];
            }
          }
          else {
            iVar13 = 0;
            uVar4 = 0;
            uVar9 = 0;
            uVar19 = param_2[0xb9];
            puStack_7c = (uint *)0x0;
            puStack_80 = (undefined1 *)0x0;
          }
          if ((uVar19 & 1) == 0) {
            uVar21 = 0;
            puStack_74 = (uint *)0x0;
          }
          else {
            iVar1 = uVar4 << 2;
            puStack_74 = (uint *)FUN_0c280d98(iVar12,iVar1,&puStack_58);
            if (puStack_58 == (uint *)0x0) {
              uVar21 = FUN_0c280d98(iVar12,iVar1,&puStack_58);
              if (puStack_58 == (uint *)0x0) {
                iVar6 = FUN_0c280898(iVar22);
                iVar8 = (int)puStack_80 + iVar6 + -8;
                if (uVar4 != 0) {
                  uVar19 = 0;
                  iVar23 = (int)puStack_74;
                  do {
                    puStack_58 = (uint *)FUN_0c2808f8(iVar22,iVar8,iVar23,4);
                    uVar19 = uVar19 + 1;
                    iVar8 = iVar8 + (int)puStack_7c;
                    iVar23 = iVar23 + 4;
                  } while (uVar19 != uVar4);
                }
                iVar6 = uVar4 * (int)puStack_7c + (int)puStack_80 + iVar6 + -0xc;
                if (uVar9 != 0) {
                  uVar4 = 0;
                  do {
                    puStack_58 = (uint *)FUN_0c2808f8(iVar22,iVar6,uVar21,iVar1);
                    iVar8 = FUN_0c130b48(puStack_74,uVar21,iVar1);
                    if (iVar8 == 0) {
                      if (uVar9 != uVar4) goto LAB_0c299278;
                      break;
                    }
                    uVar4 = uVar4 + 1;
                    iVar6 = iVar6 + iVar13;
                  } while (uVar4 != uVar9);
                }
                uVar9 = uVar9 + 1 & 0xffff;
              }
            }
            else {
              uVar21 = 0;
            }
          }
LAB_0c299278:
          FUN_0c2812cc(iVar12,puStack_74);
          FUN_0c2812cc(iVar12,uVar21);
          iVar1 = (*(code *)param_2[0x81])(param_2,0x676c7966,iVar22,0);
          uVar4 = uVar9;
          if (((iVar1 != 0) &&
              (iVar1 = (*(code *)param_2[0x81])(param_2,0x43464632,iVar22,0), iVar1 != 0)) &&
             (uVar4 = (*(code *)param_2[0x81])(param_2,0x43464620,iVar22,0), uVar4 != 0)) {
            uVar4 = uVar9;
          }
          if ((int)uVar4 < (int)uVar18 >> 0x10) {
            iVar1 = 0;
            if (-1 < (int)uVar11) {
              return (uint *)0x6;
            }
          }
          else {
            iVar1 = uVar4 << 0x10;
          }
          param_2[3] = iVar1;
          iVar1 = param_2[0x23];
          if (iStack_64 != 0) {
            iVar1 = iStack_64;
          }
          *param_2 = iVar1;
          param_2[1] = uVar11;
          return puStack_58;
        }
        if (((((iVar1 != 0x4f54544f) && (iVar1 != 0x74727565)) && (iVar1 != 0x74797031)) &&
            ((iVar1 != -0x5a949d9c && (iVar1 != -0x5a938c8c)))) && (iVar1 != 0x20000)) {
          return (uint *)0x2;
        }
      }
      param_2[0x21] = 0x74746366;
      param_2[0x22] = 0x10000;
      param_2[0x23] = 1;
      puVar5 = (undefined4 *)FUN_0c280d98(uVar21,4,&puStack_60);
      param_2[0x24] = (int)puVar5;
      if (puStack_60 != (uint *)0x0) {
        return puStack_60;
      }
      *puVar5 = uVar3;
      goto LAB_0c2993d4;
    }
    puStack_60 = (uint *)FUN_0c280844(param_1,uVar3);
    if (puStack_60 != (uint *)0x0) {
      return puStack_60;
    }
    puVar2 = (uint *)FUN_0c2970c8(param_1,param_2,auStack_6c,&iStack_64);
    if (puVar2 != (uint *)0x0) {
      return puVar2;
    }
  }
  puStack_60 = puVar2;
  param_1 = param_2[0x1a];
  goto LAB_0c2990a0;
}


