// edit_request_set_theme_handle @ 0xc181dc8  (thumb)

ushort * edit_request_set_theme_handle
                   (undefined4 *param_1,ushort *param_2,int param_3,ushort *param_4,byte *param_5,
                   ushort *param_6,int param_7)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  ushort *extraout_r1;
  ushort *extraout_r1_00;
  ushort *puVar5;
  ushort *extraout_r1_01;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  ushort *puVar10;
  int iVar11;
  ushort *puVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  ushort *puVar17;
  byte *pbVar18;
  ushort *unaff_r9;
  ushort *puVar19;
  int iVar20;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr9;
  longlong lVar21;
  undefined8 uVar22;
  byte *pbStack_58;
  ushort *puStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  ushort *puStack_48;
  ushort *puStack_44;
  ushort *puStack_40;
  int iStack_3c;
  ushort *puStack_38;
  ushort *puStack_34;
  
  puStack_38 = (ushort *)param_1[1];
  iVar20 = param_1[2];
  puVar5 = param_2;
  iStack_3c = param_3;
  puStack_34 = param_4;
code_r0x0c181de8:
  pbVar15 = param_5;
  puVar12 = param_6;
  pbVar18 = pbVar15 + 1;
  pbVar7 = (byte *)(uint)*pbVar15;
  puVar19 = puVar5;
  param_6 = puVar12;
  param_5 = pbVar18;
  switch(pbVar7) {
  case (byte *)0x1:
    unaff_r9 = (ushort *)(uint)*(ushort *)(pbVar15 + 1);
    param_5 = pbVar15 + 3;
    goto code_r0x0c181f50;
  case (byte *)0x2:
    unaff_r9 = *(ushort **)(pbVar15 + 1);
    param_5 = pbVar15 + 5;
code_r0x0c181f50:
    if (puVar12 < puStack_38) {
      if (iVar20 == 0) {
        param_6 = (ushort *)((int)puVar12 + 1);
        uVar4 = (uint)(byte)*puVar12;
      }
      else {
        param_6 = puVar12 + 1;
        uVar4 = (uint)*puVar12;
        if (((uVar4 - 0xd800 < 0x400) && (iVar20 == 2)) &&
           ((param_6 < puStack_38 && (puVar12[1] - 0xdc00 < 0x400)))) {
          uVar4 = ((uVar4 & 0x3ff) << 10 | puVar12[1] & 0x3ff) + 0x10000;
          param_6 = puVar12 + 2;
        }
      }
      uVar22 = CONCAT44(puVar5,uVar4);
      if (param_1[6] != 0) {
        uVar22 = FUN_0c17d88c(uVar4,param_1[7]);
      }
      puVar5 = (ushort *)((ulonglong)uVar22 >> 0x20);
      if (unaff_r9 == (ushort *)uVar22) goto code_r0x0c181de8;
    }
    break;
  case (byte *)0x3:
    if (puVar12 != puStack_38) {
      if (iVar20 == 0) {
        param_6 = (ushort *)((int)puVar12 + 1);
        uVar4 = (uint)(byte)*puVar12;
      }
      else {
        param_6 = puVar12 + 1;
        uVar4 = (uint)*puVar12;
        if ((((uVar4 - 0xd800 < 0x400) && (iVar20 == 2)) && (param_6 < puStack_38)) &&
           (puVar12[1] - 0xdc00 < 0x400)) {
          uVar4 = ((uVar4 & 0x3ff) << 10 | puVar12[1] & 0x3ff) + 0x10000;
          param_6 = puVar12 + 2;
        }
      }
      uVar22 = FUN_0c17fa94(uVar4);
      puVar5 = (ushort *)((ulonglong)uVar22 >> 0x20);
      if ((int)uVar22 == 0) goto code_r0x0c181de8;
    }
    break;
  case (byte *)0x4:
    if (puVar12 != puStack_38) {
      if (iVar20 == 0) {
        param_6 = (ushort *)((int)puVar12 + 1);
      }
      else {
        param_6 = puVar12 + 1;
        if (((*puVar12 - 0xd800 < 0x400) && (iVar20 == 2)) &&
           ((param_6 < puStack_38 && (puVar12[1] - 0xdc00 < 0x400)))) {
          param_6 = puVar12 + 2;
        }
      }
      goto code_r0x0c181de8;
    }
    break;
  case (byte *)0x5:
    if ((ushort *)*param_1 == puVar12) goto code_r0x0c181de8;
    if (param_1[5] != 0) {
      if (iVar20 == 0) {
        uVar4 = (uint)*(byte *)((int)puVar12 + -1);
      }
      else {
        uVar4 = (uint)puVar12[-1];
        if (((uVar4 - 0xdc00 < 0x400) && (iVar20 == 2)) &&
           (((ushort *)*param_1 <= puVar12 + -2 && (puVar12[-2] - 0xd800 < 0x400)))) {
          uVar4 = ((puVar12[-2] & 0x3ff) << 10 | uVar4 & 0x3ff) + 0x10000;
        }
      }
code_r0x0c18202a:
      uVar22 = FUN_0c17fa94(uVar4);
      puVar5 = (ushort *)((ulonglong)uVar22 >> 0x20);
      if ((int)uVar22 != 0) goto code_r0x0c181de8;
    }
    break;
  case (byte *)0x6:
    if (puVar12 == puStack_38) goto code_r0x0c181de8;
    if (param_1[5] != 0) {
      if (iVar20 == 0) {
        uVar4 = (uint)(byte)*puVar12;
      }
      else {
        uVar4 = (uint)*puVar12;
        if ((((uVar4 - 0xd800 < 0x400) && (iVar20 == 2)) && (puVar12 + 1 < puStack_38)) &&
           (puVar12[1] - 0xdc00 < 0x400)) {
          uVar4 = ((uVar4 & 0x3ff) << 10 | puVar12[1] & 0x3ff) + 0x10000;
        }
      }
      goto code_r0x0c18202a;
    }
    break;
  case (byte *)0x7:
    iVar8 = *(int *)(pbVar15 + 1) + 4;
    goto code_r0x0c18200c;
  case (byte *)0x8:
  case (byte *)0x9:
    pbVar13 = pbVar15 + 5;
    pbVar18 = pbVar7;
    param_5 = pbVar13 + *(int *)(pbVar15 + 1);
    if (pbVar7 == (byte *)0x9) {
      pbVar18 = pbVar13 + *(int *)(pbVar15 + 1);
      param_5 = pbVar13;
    }
    puStack_54 = unaff_r9;
    puStack_50 = (undefined1 *)&pbStack_58;
    if (pbVar7 < (byte *)0xa) {
      puVar19 = puVar5 + -0x101;
      *(byte **)puVar5 = pbVar18;
      puStack_50 = (undefined1 *)&pbStack_58;
    }
    goto code_r0x0c181fd4;
  case (byte *)0xa:
    if (param_7 != 0) {
      return puVar12;
    }
    puVar5 = (ushort *)0x1;
    goto code_r0x0c181e3e;
  case (byte *)0xb:
  case (byte *)0xc:
    puVar19 = (ushort *)(uint)pbVar15[1];
    puVar5 = (ushort *)param_1[3];
    param_5 = pbVar15 + 2;
    if (puVar5 <= puVar19) {
      uVar6 = 0x8d4;
      goto code_r0x0c18217a;
    }
    goto code_r0x0c182180;
  case (byte *)0xd:
    bVar1 = pbVar15[2];
    puVar19 = (ushort *)(uint)pbVar15[1];
    param_5 = pbVar15 + 3;
    if ((ushort *)(uint)bVar1 < (ushort *)param_1[3]) {
      puVar5 = (ushort *)0x0;
      for (; puVar19 <= (ushort *)(uint)bVar1; puVar19 = (ushort *)((int)puVar19 + 1)) {
        (param_2 + (int)puVar19 * 4)[0] = 0;
        (param_2 + (int)puVar19 * 4)[1] = 0;
        (param_2 + (int)puVar19 * 4 + 2)[0] = 0;
        (param_2 + (int)puVar19 * 4 + 2)[1] = 0;
      }
    }
    else {
      uVar6 = 0x8dd;
code_r0x0c18217a:
      pbVar7 = (byte *)0x0;
      FUN_0c064b8a(0x2c6639e7,uVar6);
      puVar5 = extraout_r1_01;
code_r0x0c182180:
      *(ushort **)(param_2 + (int)(pbVar7 + (int)puVar19 * 2 + 0x3ffffff5) * 2) = puVar12;
    }
    goto code_r0x0c181de8;
  case (byte *)0xe:
    puVar5 = *(ushort **)(pbVar15 + 1);
    iVar8 = *(int *)(iStack_3c + ((int)puStack_34 + 0x3fffffff) * 4) + -1;
    *(int *)(iStack_3c + (int)((int)puStack_34 + 0x3fffffff) * 4) = iVar8;
    param_5 = pbVar15 + 5;
    if (iVar8 != 0) {
      param_5 = pbVar15 + 5 + (int)puVar5;
    }
    goto code_r0x0c181de8;
  case (byte *)0xf:
    pbVar18 = pbVar15 + 5;
    *(undefined4 *)(iStack_3c + (int)puStack_34 * 4) = *(undefined4 *)(pbVar15 + 1);
    puVar5 = puStack_34;
    goto code_r0x0c1821da;
  case (byte *)0x10:
    puStack_34 = (ushort *)((int)puStack_34 + -1);
    goto code_r0x0c181de8;
  case (byte *)0x11:
  case (byte *)0x12:
    if ((ushort *)*param_1 == puVar12) {
      uVar4 = 0;
    }
    else {
      if (iVar20 == 0) {
        uVar4 = (uint)*(byte *)((int)puVar12 + -1);
      }
      else {
        uVar4 = (uint)puVar12[-1];
        if (((uVar4 - 0xdc00 < 0x400) && (iVar20 == 2)) &&
           (((ushort *)*param_1 <= puVar12 + -2 && (puVar12[-2] - 0xd800 < 0x400)))) {
          uVar4 = ((puVar12[-2] & 0x3ff) << 10 | uVar4 & 0x3ff) + 0x10000;
        }
      }
      uVar4 = FUN_0c17fab4(uVar4);
    }
    if (puVar12 < puStack_38) {
      if (iVar20 == 0) {
        uVar4 = (uint)(byte)*puVar12;
      }
      else {
        uVar4 = (uint)*puVar12;
        if (((uVar4 - 0xd800 < 0x400) && (iVar20 == 2)) &&
           ((puVar12 + 1 < puStack_38 && (puVar12[1] - 0xdc00 < 0x400)))) {
          uVar4 = ((uVar4 & 0x3ff) << 10 | puVar12[1] & 0x3ff) + 0x10000;
        }
      }
      lVar21 = FUN_0c17fab4(uVar4);
    }
    else {
      lVar21 = (ulonglong)uVar4 << 0x20;
    }
    puVar5 = (ushort *)((ulonglong)lVar21 >> 0x20);
    if (((uint)lVar21 ^ (uint)puVar5) == 0x12U - (int)pbVar7) goto code_r0x0c181de8;
    break;
  case (byte *)0x13:
  case (byte *)0x14:
    uVar4 = (uint)pbVar15[1];
    param_5 = pbVar15 + 2;
    if (uVar4 < (uint)param_1[3]) {
      puVar17 = *(ushort **)(param_2 + uVar4 * 4);
      puVar19 = *(ushort **)(param_2 + uVar4 * 4 + 2);
      puVar5 = param_2;
      if ((puVar17 == (ushort *)0x0) || (puVar19 == (ushort *)0x0)) goto code_r0x0c181de8;
      if (pbVar7 == (byte *)0x13) {
        do {
          param_6 = puVar12;
          if (puVar19 <= puVar17) goto code_r0x0c181de8;
          if (puStack_38 <= puVar12) break;
          if (iVar20 == 0) {
            puVar5 = (ushort *)((int)puVar17 + 1);
            unaff_r9 = (ushort *)(uint)(byte)*puVar17;
            puVar10 = (ushort *)((int)puVar12 + 1);
            uVar4 = (uint)(byte)*puVar12;
          }
          else {
            puVar5 = puVar17 + 1;
            unaff_r9 = (ushort *)(uint)*puVar17;
            if (((unaff_r9 + -0x6c00 < (ushort *)0x400) && (iVar20 == 2)) &&
               ((puVar5 < puVar19 && (puVar17[1] - 0xdc00 < 0x400)))) {
              unaff_r9 = (ushort *)((((uint)unaff_r9 & 0x3ff) << 10 | puVar17[1] & 0x3ff) + 0x10000)
              ;
              puVar5 = puVar17 + 2;
            }
            puVar10 = puVar12 + 1;
            uVar4 = (uint)*puVar12;
            if ((((uVar4 - 0xd800 < 0x400) && (iVar20 == 2)) && (puVar10 < puStack_38)) &&
               (puVar12[1] - 0xdc00 < 0x400)) {
              uVar4 = ((uVar4 & 0x3ff) << 10 | puVar12[1] & 0x3ff) + 0x10000;
              puVar10 = puVar12 + 2;
            }
          }
          uVar22 = CONCAT44(param_1[6],uVar4);
          puVar12 = puVar10;
          puVar17 = puVar5;
          if (param_1[6] != 0) {
            puStack_40 = (ushort *)param_1[7];
            puStack_48 = puVar5;
            puStack_44 = puVar10;
            unaff_r9 = (ushort *)FUN_0c17d88c(unaff_r9);
            uVar22 = FUN_0c17d88c(uVar4,puStack_40);
            puVar12 = puStack_44;
            puVar17 = puStack_48;
          }
          puVar5 = (ushort *)((ulonglong)uVar22 >> 0x20);
        } while (unaff_r9 == (ushort *)uVar22);
      }
      else {
        do {
          param_6 = puVar12;
          if (puVar19 <= puVar17) goto code_r0x0c181de8;
          puVar5 = (ushort *)*param_1;
          if (puVar5 == puVar12) break;
          if (iVar20 == 0) {
            unaff_r9 = (ushort *)(uint)*(byte *)((int)puVar19 + -1);
            puVar10 = (ushort *)((int)puVar19 + -1);
            puStack_40 = (ushort *)((int)puVar12 + -1);
            uVar4 = (uint)*(byte *)((int)puVar12 + -1);
          }
          else {
            unaff_r9 = (ushort *)(uint)puVar19[-1];
            puVar10 = puVar19 + -1;
            if ((((unaff_r9 + -0x6e00 < (ushort *)0x400) && (iVar20 == 2)) && (puVar17 < puVar10))
               && (puVar19[-2] - 0xd800 < 0x400)) {
              puVar10 = puVar19 + -2;
              unaff_r9 = (ushort *)
                         (((puVar19[-2] & 0x3ff) << 10 | (uint)unaff_r9 & 0x3ff) + 0x10000);
            }
            uVar4 = (uint)puVar12[-1];
            puStack_40 = puVar12 + -1;
            if (((uVar4 - 0xdc00 < 0x400) && (iVar20 == 2)) && (puVar5 < puStack_40)) {
              puVar5 = (ushort *)(puVar12[-2] - 0xd800);
              if (puVar5 < (ushort *)0x400) {
                puStack_40 = puVar12 + -2;
                puVar5 = (ushort *)0xffc00;
                uVar4 = ((puVar12[-2] & 0x3ff) << 10 | uVar4 & 0x3ff) + 0x10000;
              }
            }
          }
          uVar22 = CONCAT44(puVar5,uVar4);
          puVar19 = puVar10;
          if (param_1[6] != 0) {
            puStack_44 = (ushort *)param_1[7];
            puStack_48 = puVar10;
            unaff_r9 = (ushort *)FUN_0c17d88c(unaff_r9);
            uVar22 = FUN_0c17d88c(uVar4,puStack_44);
            puVar19 = puStack_48;
          }
          puVar5 = (ushort *)((ulonglong)uVar22 >> 0x20);
          puVar12 = puStack_40;
        } while (unaff_r9 == (ushort *)uVar22);
      }
    }
    break;
  case (byte *)0x15:
    uVar3 = *(ushort *)(pbVar15 + 1);
    if (puVar12 < puStack_38) {
      if (iVar20 == 0) {
        unaff_r9 = (ushort *)((int)puVar12 + 1);
        uVar4 = (uint)(byte)*puVar12;
      }
      else {
        unaff_r9 = puVar12 + 1;
        uVar4 = (uint)*puVar12;
        if ((((uVar4 - 0xd800 < 0x400) && (iVar20 == 2)) && (unaff_r9 < puStack_38)) &&
           (puVar12[1] - 0xdc00 < 0x400)) {
          uVar4 = ((uVar4 & 0x3ff) << 10 | puVar12[1] & 0x3ff) + 0x10000;
          unaff_r9 = puVar12 + 2;
        }
      }
      if (param_1[6] != 0) {
        uVar4 = FUN_0c17d88c(uVar4,param_1[7]);
      }
      if (*(ushort *)(pbVar15 + 3) <= uVar4) {
        puVar12 = (ushort *)(uVar3 - 1);
        if ((0xfffe < uVar4) &&
           (puVar5 = (ushort *)0xffff, *(ushort *)(pbVar15 + (int)puVar12 * 4 + 5) == 0xffff)) {
code_r0x0c18256c:
          param_6 = unaff_r9;
          param_5 = pbVar15 + (uint)uVar3 * 4 + 3;
          goto code_r0x0c181de8;
        }
        if (uVar4 <= *(ushort *)(pbVar15 + (int)puVar12 * 4 + 5)) {
          puVar5 = (ushort *)0x0;
          do {
            uVar14 = (uint)((int)puVar5 + (int)puVar12) >> 1;
            if (uVar4 < *(ushort *)(pbVar15 + uVar14 * 4 + 3)) {
              puVar12 = (ushort *)(uVar14 - 1);
            }
            else {
              if (uVar4 <= *(ushort *)(pbVar15 + uVar14 * 4 + 5)) goto code_r0x0c18256c;
              puVar5 = (ushort *)(uVar14 + 1);
            }
          } while (puVar5 <= puVar12);
        }
      }
    }
    break;
  case (byte *)0x16:
    uVar3 = *(ushort *)(pbVar15 + 1);
    if (puVar12 < puStack_38) {
      if (iVar20 == 0) {
        unaff_r9 = (ushort *)((int)puVar12 + 1);
        uVar4 = (uint)(byte)*puVar12;
      }
      else {
        unaff_r9 = puVar12 + 1;
        uVar4 = (uint)*puVar12;
        if (((uVar4 - 0xd800 < 0x400) && (iVar20 == 2)) &&
           ((unaff_r9 < puStack_38 && (puVar12[1] - 0xdc00 < 0x400)))) {
          uVar4 = ((uVar4 & 0x3ff) << 10 | puVar12[1] & 0x3ff) + 0x10000;
          unaff_r9 = puVar12 + 2;
        }
      }
      if (param_1[6] != 0) {
        uVar4 = FUN_0c17d88c(uVar4,param_1[7]);
      }
      if ((*(uint *)(pbVar15 + 3) <= uVar4) &&
         (puVar12 = (ushort *)(uVar3 - 1), uVar4 <= *(uint *)(pbVar15 + (int)puVar12 * 8 + 7))) {
        puVar5 = (ushort *)0x0;
        do {
          uVar14 = (uint)((int)puVar5 + (int)puVar12) >> 1;
          if (uVar4 < *(uint *)(pbVar15 + uVar14 * 8 + 3)) {
            puVar12 = (ushort *)(uVar14 - 1);
          }
          else {
            if (uVar4 <= *(uint *)(pbVar15 + uVar14 * 8 + 7)) {
              param_6 = unaff_r9;
              param_5 = pbVar15 + (uint)uVar3 * 8 + 3;
              goto code_r0x0c181de8;
            }
            puVar5 = (ushort *)(uVar14 + 1);
          }
        } while (puVar5 <= puVar12);
      }
    }
    break;
  case (byte *)0x17:
  case (byte *)0x18:
    iStack_4c = 0;
    param_5 = pbVar15 + 5;
    puStack_54 = puVar12;
    puStack_50 = (undefined1 *)((uint)(pbVar7 + -0x16) & 0xff);
code_r0x0c181fd4:
    coprocessor_function(3,1,0,in_cr9,in_cr8,in_cr0);
    uVar22 = FUN_0c17fffc(param_1,puVar19,iStack_3c,puStack_34);
joined_r0x0c1826dc:
    puVar5 = (ushort *)((ulonglong)uVar22 >> 0x20);
    param_6 = puVar12;
    if ((int)uVar22 < 0) {
      return (ushort *)0xffffffff;
    }
    goto code_r0x0c181de8;
  case (byte *)0x19:
    *(ushort **)(iStack_3c + (int)puStack_34 * 4) = puVar12;
code_r0x0c1821da:
    puStack_34 = (ushort *)((int)puStack_34 + 1);
    param_5 = pbVar18;
    goto code_r0x0c181de8;
  case (byte *)0x1a:
    pbVar18 = pbVar15 + 5;
    puStack_34 = (ushort *)((int)puStack_34 + -1);
    param_5 = pbVar18;
    if (puVar12 != *(ushort **)(iStack_3c + (int)puStack_34 * 4)) {
      iVar8 = *(int *)(pbVar15 + 1);
code_r0x0c18200c:
      param_5 = pbVar18 + iVar8;
    }
    goto code_r0x0c181de8;
  case (byte *)0x1b:
    puVar5 = (ushort *)*param_1;
    if (puVar5 != puVar12) {
      if (iVar20 == 0) {
        param_6 = (ushort *)((int)puVar12 + -1);
      }
      else {
        param_6 = puVar12 + -1;
        if ((((iVar20 == 2) && (puVar12[-1] - 0xdc00 < 0x400)) && (puVar5 < param_6)) &&
           (puVar12[-2] - 0xd800 < 0x400)) {
          param_6 = puVar12 + -2;
        }
      }
      goto code_r0x0c181de8;
    }
    break;
  case (byte *)0x1c:
    unaff_r9 = (ushort *)0x0;
    puStack_44 = *(ushort **)(pbVar15 + 5);
    puStack_40 = *(ushort **)(pbVar15 + 9);
    param_5 = pbVar15 + 0x11 + *(int *)(pbVar15 + 1);
    do {
      puStack_50 = (undefined1 *)0x1;
      pbStack_58 = pbVar15 + 0x11;
      puStack_54 = puVar12;
      uVar22 = edit_request_set_theme_handle(param_1,param_2,iStack_3c,puStack_34);
      puVar5 = (ushort *)((ulonglong)uVar22 >> 0x20);
      puVar19 = (ushort *)uVar22;
      if (puVar19 == (ushort *)0xffffffff) {
        return (ushort *)0xffffffff;
      }
    } while ((puVar19 != (ushort *)0x0) &&
            ((unaff_r9 = (ushort *)((int)unaff_r9 + 1), puVar12 = puVar19, unaff_r9 < puStack_40 ||
             (puStack_40 == (ushort *)0x7fffffff))));
    if (unaff_r9 < puStack_44) break;
    param_6 = puVar12;
    if (puStack_44 < unaff_r9) {
      iStack_4c = (int)unaff_r9 - (int)puStack_44;
      puStack_50 = (undefined1 *)0x3;
      pbStack_58 = pbVar18;
      puStack_54 = puVar12;
      uVar22 = FUN_0c17fffc(param_1,param_2,iStack_3c,puStack_34);
      goto joined_r0x0c1826dc;
    }
    goto code_r0x0c181de8;
  default:
    FUN_0c064b80();
    return (ushort *)0x0;
  }
  if (param_7 != 0) {
    return (ushort *)0x0;
  }
  puVar5 = (ushort *)0x0;
code_r0x0c181e3e:
  if (param_1[0xc] == 0) {
    return puVar5;
  }
  iVar11 = param_1[0xc] + -1;
  iVar8 = iVar11 * param_1[9];
  iVar16 = param_1[10] + iVar8;
  cVar2 = *(char *)(param_1[10] + iVar8);
  if (cVar2 == '\0') {
    if (puVar5 != (ushort *)0x0) goto code_r0x0c181f38;
    goto code_r0x0c181e5a;
  }
  if (cVar2 == '\x03') {
    if (puVar5 != (ushort *)0x0) goto code_r0x0c181f38;
    func_0x0c4349f0(param_2,iVar16 + 0x10,param_1[3] << 3);
    puStack_34 = (ushort *)(uint)*(byte *)(iVar16 + 1);
    func_0x0c4349f0(iStack_3c,iVar16 + 0x10 + param_1[3] * 8,(int)puStack_34 << 2);
    piVar9 = *(int **)(iVar16 + 0xc);
    puVar5 = extraout_r1_00;
    param_6 = *(ushort **)(iVar16 + 8);
    for (iVar8 = 0; iVar8 != piVar9[3]; iVar8 = iVar8 + 1) {
      if (iVar20 == 0) {
        puVar12 = (ushort *)((int)param_6 + -1);
      }
      else {
        puVar12 = param_6 + -1;
        if (((iVar20 == 2) && (puVar5 = (ushort *)(param_6[-1] - 0xdc00), puVar5 < (ushort *)0x400))
           && ((puVar5 = (ushort *)*param_1, puVar5 < puVar12 &&
               (puVar5 = (ushort *)(param_6[-2] - 0xd800), puVar5 < (ushort *)0x400)))) {
          puVar12 = param_6 + -2;
        }
      }
      param_6 = puVar12;
    }
    iVar8 = *piVar9;
    *(ushort **)(iVar16 + 8) = param_6;
    param_5 = (byte *)((int)piVar9 + iVar8 + 0x10);
    iVar8 = *(int *)(iVar16 + 4) + -1;
    *(int *)(iVar16 + 4) = iVar8;
    if (iVar8 == 0) goto code_r0x0c181e86;
  }
  else {
    if (cVar2 == '\x01') {
      if (puVar5 != (ushort *)0x0) goto code_r0x0c181e6c;
code_r0x0c181f38:
      param_1[0xc] = iVar11;
      goto code_r0x0c181e3e;
    }
    if ((cVar2 != '\x02') || (puVar5 != (ushort *)0x0)) {
      puVar5 = (ushort *)0x0;
      goto code_r0x0c181f38;
    }
code_r0x0c181e5a:
    func_0x0c4349f0(param_2,iVar16 + 0x10,param_1[3] << 3);
code_r0x0c181e6c:
    param_6 = *(ushort **)(iVar16 + 8);
    param_5 = *(byte **)(iVar16 + 0xc);
    puStack_34 = (ushort *)(uint)*(byte *)(iVar16 + 1);
    func_0x0c4349f0(iStack_3c,iVar16 + 0x10 + param_1[3] * 8,(int)puStack_34 << 2);
    puVar5 = extraout_r1;
code_r0x0c181e86:
    param_1[0xc] = param_1[0xc] + -1;
  }
  goto code_r0x0c181de8;
}


