// edit_request_set_theme_handle @ 0xc181dc8  (thumb)

ushort * edit_request_set_theme_handle
                   (undefined4 *param_1,int param_2,int param_3,uint param_4,byte *param_5,
                   ushort *param_6,int param_7)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  ushort *puVar9;
  int iVar10;
  ushort *puVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  ushort *puVar19;
  int iVar20;
  longlong lVar21;
  ushort *puStack_40;
  uint uStack_34;
  
  puVar9 = (ushort *)param_1[1];
  iVar20 = param_1[2];
  puVar4 = param_6;
  uStack_34 = param_4;
LAB_0c181de8:
  pbVar15 = param_5;
  puStack_40 = puVar4;
  pbVar17 = pbVar15 + 1;
  uVar7 = (uint)*pbVar15;
  puVar4 = puStack_40;
  param_5 = pbVar17;
  switch(uVar7) {
  case 1:
    uVar7 = (uint)*(ushort *)(pbVar15 + 1);
    param_5 = pbVar15 + 3;
    goto code_r0x0c181f50;
  case 2:
    uVar7 = *(uint *)(pbVar15 + 1);
    param_5 = pbVar15 + 5;
code_r0x0c181f50:
    if (puStack_40 < puVar9) {
      if (iVar20 == 0) {
        puVar4 = (ushort *)((int)puStack_40 + 1);
        uVar14 = (uint)(byte)*puStack_40;
      }
      else {
        puVar4 = puStack_40 + 1;
        uVar14 = (uint)*puStack_40;
        if (((uVar14 - 0xd800 < 0x400) && (iVar20 == 2)) &&
           ((puVar4 < puVar9 && (puStack_40[1] - 0xdc00 < 0x400)))) {
          uVar14 = ((uVar14 & 0x3ff) << 10 | puStack_40[1] & 0x3ff) + 0x10000;
          puVar4 = puStack_40 + 2;
        }
      }
      if (param_1[6] != 0) {
        uVar14 = FUN_0c17d88c(uVar14,param_1[7]);
      }
      if (uVar7 == uVar14) goto LAB_0c181de8;
    }
    break;
  case 3:
    if (puStack_40 != puVar9) {
      if (iVar20 == 0) {
        puVar4 = (ushort *)((int)puStack_40 + 1);
        uVar7 = (uint)(byte)*puStack_40;
      }
      else {
        puVar4 = puStack_40 + 1;
        uVar7 = (uint)*puStack_40;
        if ((((uVar7 - 0xd800 < 0x400) && (iVar20 == 2)) && (puVar4 < puVar9)) &&
           (puStack_40[1] - 0xdc00 < 0x400)) {
          uVar7 = ((uVar7 & 0x3ff) << 10 | puStack_40[1] & 0x3ff) + 0x10000;
          puVar4 = puStack_40 + 2;
        }
      }
      iVar5 = FUN_0c17fa94(uVar7);
      if (iVar5 == 0) goto LAB_0c181de8;
    }
    break;
  case 4:
    if (puStack_40 != puVar9) {
      if (iVar20 == 0) {
        puVar4 = (ushort *)((int)puStack_40 + 1);
      }
      else {
        puVar4 = puStack_40 + 1;
        if (((*puStack_40 - 0xd800 < 0x400) && (iVar20 == 2)) &&
           ((puVar4 < puVar9 && (puStack_40[1] - 0xdc00 < 0x400)))) {
          puVar4 = puStack_40 + 2;
        }
      }
      goto LAB_0c181de8;
    }
    break;
  case 5:
    if ((ushort *)*param_1 == puStack_40) goto LAB_0c181de8;
    if (param_1[5] != 0) {
      if (iVar20 == 0) {
        uVar7 = (uint)*(byte *)((int)puStack_40 + -1);
      }
      else {
        uVar7 = (uint)puStack_40[-1];
        if (((uVar7 - 0xdc00 < 0x400) && (iVar20 == 2)) &&
           (((ushort *)*param_1 <= puStack_40 + -2 && (puStack_40[-2] - 0xd800 < 0x400)))) {
          uVar7 = ((puStack_40[-2] & 0x3ff) << 10 | uVar7 & 0x3ff) + 0x10000;
        }
      }
code_r0x0c18202a:
      iVar5 = FUN_0c17fa94(uVar7);
      if (iVar5 != 0) goto LAB_0c181de8;
    }
    break;
  case 6:
    if (puStack_40 == puVar9) goto LAB_0c181de8;
    if (param_1[5] != 0) {
      if (iVar20 == 0) {
        uVar7 = (uint)(byte)*puStack_40;
      }
      else {
        uVar7 = (uint)*puStack_40;
        if ((((uVar7 - 0xd800 < 0x400) && (iVar20 == 2)) && (puStack_40 + 1 < puVar9)) &&
           (puStack_40[1] - 0xdc00 < 0x400)) {
          uVar7 = ((uVar7 & 0x3ff) << 10 | puStack_40[1] & 0x3ff) + 0x10000;
        }
      }
      goto code_r0x0c18202a;
    }
    break;
  case 7:
    iVar5 = *(int *)(pbVar15 + 1) + 4;
    goto code_r0x0c18200c;
  case 8:
  case 9:
    pbVar12 = pbVar15 + 5;
    pbVar17 = pbVar12;
    param_5 = pbVar12 + *(int *)(pbVar15 + 1);
    if (uVar7 == 9) {
      pbVar17 = pbVar12 + *(int *)(pbVar15 + 1);
      param_5 = pbVar12;
    }
    uVar7 = 0;
    goto code_r0x0c181fd4;
  case 10:
    if (param_7 != 0) {
      return puStack_40;
    }
    puVar4 = (ushort *)0x1;
    goto code_r0x0c181e3e;
  case 0xb:
  case 0xc:
    uVar14 = (uint)pbVar15[1];
    param_5 = pbVar15 + 2;
    if ((uint)param_1[3] <= uVar14) {
      uVar6 = 0x8d4;
      goto code_r0x0c18217a;
    }
    goto code_r0x0c182180;
  case 0xd:
    bVar1 = pbVar15[2];
    uVar14 = (uint)pbVar15[1];
    param_5 = pbVar15 + 3;
    if ((uint)bVar1 < (uint)param_1[3]) {
      for (; uVar14 <= bVar1; uVar14 = uVar14 + 1) {
        *(undefined4 *)(param_2 + uVar14 * 8) = 0;
        *(undefined4 *)(param_2 + 4 + uVar14 * 8) = 0;
      }
    }
    else {
      uVar6 = 0x8dd;
code_r0x0c18217a:
      uVar7 = 0;
      func_0x0c064b8a(0x2c6639e7,uVar6);
code_r0x0c182180:
      *(ushort **)(param_2 + (uVar7 + 0x3ffffff5 + uVar14 * 2) * 4) = puStack_40;
    }
    goto LAB_0c181de8;
  case 0xe:
    iVar5 = *(int *)(pbVar15 + 1);
    iVar10 = *(int *)(param_3 + (uStack_34 + 0x3fffffff) * 4) + -1;
    *(int *)(param_3 + (uStack_34 + 0x3fffffff) * 4) = iVar10;
    param_5 = pbVar15 + 5;
    if (iVar10 != 0) {
      param_5 = pbVar15 + 5 + iVar5;
    }
    goto LAB_0c181de8;
  case 0xf:
    pbVar17 = pbVar15 + 5;
    *(undefined4 *)(param_3 + uStack_34 * 4) = *(undefined4 *)(pbVar15 + 1);
    goto code_r0x0c1821da;
  case 0x10:
    uStack_34 = uStack_34 - 1;
    goto LAB_0c181de8;
  case 0x11:
  case 0x12:
    if ((ushort *)*param_1 == puStack_40) {
      uVar14 = 0;
    }
    else {
      if (iVar20 == 0) {
        uVar14 = (uint)*(byte *)((int)puStack_40 + -1);
      }
      else {
        uVar14 = (uint)puStack_40[-1];
        if (((uVar14 - 0xdc00 < 0x400) && (iVar20 == 2)) &&
           (((ushort *)*param_1 <= puStack_40 + -2 && (puStack_40[-2] - 0xd800 < 0x400)))) {
          uVar14 = ((puStack_40[-2] & 0x3ff) << 10 | uVar14 & 0x3ff) + 0x10000;
        }
      }
      uVar14 = FUN_0c17fab4(uVar14);
    }
    if (puStack_40 < puVar9) {
      if (iVar20 == 0) {
        uVar14 = (uint)(byte)*puStack_40;
      }
      else {
        uVar14 = (uint)*puStack_40;
        if (((uVar14 - 0xd800 < 0x400) && (iVar20 == 2)) &&
           ((puStack_40 + 1 < puVar9 && (puStack_40[1] - 0xdc00 < 0x400)))) {
          uVar14 = ((uVar14 & 0x3ff) << 10 | puStack_40[1] & 0x3ff) + 0x10000;
        }
      }
      lVar21 = FUN_0c17fab4(uVar14);
    }
    else {
      lVar21 = (ulonglong)uVar14 << 0x20;
    }
    if (((uint)lVar21 ^ (uint)((ulonglong)lVar21 >> 0x20)) == 0x12 - uVar7) goto LAB_0c181de8;
    break;
  case 0x13:
  case 0x14:
    uVar14 = (uint)pbVar15[1];
    param_5 = pbVar15 + 2;
    if (uVar14 < (uint)param_1[3]) {
      puVar11 = *(ushort **)(param_2 + uVar14 * 8);
      puVar19 = *(ushort **)(param_2 + uVar14 * 8 + 4);
      if ((puVar11 == (ushort *)0x0) || (puVar19 == (ushort *)0x0)) goto LAB_0c181de8;
      if (uVar7 == 0x13) {
        do {
          puVar4 = puStack_40;
          if (puVar19 <= puVar11) goto LAB_0c181de8;
          if (puVar9 <= puStack_40) break;
          if (iVar20 == 0) {
            puVar4 = (ushort *)((int)puVar11 + 1);
            uVar7 = (uint)(byte)*puVar11;
            puVar11 = (ushort *)((int)puStack_40 + 1);
            uVar14 = (uint)(byte)*puStack_40;
          }
          else {
            puVar4 = puVar11 + 1;
            uVar7 = (uint)*puVar11;
            if (((uVar7 - 0xd800 < 0x400) && (iVar20 == 2)) &&
               ((puVar4 < puVar19 && (puVar11[1] - 0xdc00 < 0x400)))) {
              uVar7 = ((uVar7 & 0x3ff) << 10 | puVar11[1] & 0x3ff) + 0x10000;
              puVar4 = puVar11 + 2;
            }
            puVar11 = puStack_40 + 1;
            uVar14 = (uint)*puStack_40;
            if ((((uVar14 - 0xd800 < 0x400) && (iVar20 == 2)) && (puVar11 < puVar9)) &&
               (puStack_40[1] - 0xdc00 < 0x400)) {
              uVar14 = ((uVar14 & 0x3ff) << 10 | puStack_40[1] & 0x3ff) + 0x10000;
              puVar11 = puStack_40 + 2;
            }
          }
          if (param_1[6] != 0) {
            uVar6 = param_1[7];
            uVar7 = FUN_0c17d88c(uVar7);
            uVar14 = FUN_0c17d88c(uVar14,uVar6);
          }
          puStack_40 = puVar11;
          puVar11 = puVar4;
        } while (uVar7 == uVar14);
      }
      else {
        do {
          puVar4 = puStack_40;
          if (puVar19 <= puVar11) goto LAB_0c181de8;
          if ((ushort *)*param_1 == puStack_40) break;
          if (iVar20 == 0) {
            uVar7 = (uint)*(byte *)((int)puVar19 + -1);
            puVar4 = (ushort *)((int)puVar19 + -1);
            uVar14 = (uint)*(byte *)((int)puStack_40 + -1);
            puVar19 = (ushort *)((int)puStack_40 + -1);
          }
          else {
            uVar7 = (uint)puVar19[-1];
            puVar4 = puVar19 + -1;
            if ((((uVar7 - 0xdc00 < 0x400) && (iVar20 == 2)) && (puVar11 < puVar4)) &&
               (puVar19[-2] - 0xd800 < 0x400)) {
              puVar4 = puVar19 + -2;
              uVar7 = ((puVar19[-2] & 0x3ff) << 10 | uVar7 & 0x3ff) + 0x10000;
            }
            uVar14 = (uint)puStack_40[-1];
            puVar19 = puStack_40 + -1;
            if (((uVar14 - 0xdc00 < 0x400) && (iVar20 == 2)) &&
               (((ushort *)*param_1 < puVar19 && (puStack_40[-2] - 0xd800 < 0x400)))) {
              uVar14 = ((puStack_40[-2] & 0x3ff) << 10 | uVar14 & 0x3ff) + 0x10000;
              puVar19 = puStack_40 + -2;
            }
          }
          puStack_40 = puVar19;
          if (param_1[6] != 0) {
            uVar6 = param_1[7];
            uVar7 = FUN_0c17d88c(uVar7);
            uVar14 = FUN_0c17d88c(uVar14,uVar6);
          }
          puVar19 = puVar4;
        } while (uVar7 == uVar14);
      }
    }
    break;
  case 0x15:
    uVar3 = *(ushort *)(pbVar15 + 1);
    if (puStack_40 < puVar9) {
      if (iVar20 == 0) {
        puVar4 = (ushort *)((int)puStack_40 + 1);
        uVar7 = (uint)(byte)*puStack_40;
      }
      else {
        puVar4 = puStack_40 + 1;
        uVar7 = (uint)*puStack_40;
        if ((((uVar7 - 0xd800 < 0x400) && (iVar20 == 2)) && (puVar4 < puVar9)) &&
           (puStack_40[1] - 0xdc00 < 0x400)) {
          uVar7 = ((uVar7 & 0x3ff) << 10 | puStack_40[1] & 0x3ff) + 0x10000;
          puVar4 = puStack_40 + 2;
        }
      }
      if (param_1[6] != 0) {
        uVar7 = FUN_0c17d88c(uVar7,param_1[7]);
      }
      if (*(ushort *)(pbVar15 + 3) <= uVar7) {
        uVar14 = uVar3 - 1;
        if ((0xfffe < uVar7) && (*(ushort *)(pbVar15 + uVar14 * 4 + 5) == 0xffff)) {
code_r0x0c18256c:
          param_5 = pbVar15 + (uint)uVar3 * 4 + 3;
          goto LAB_0c181de8;
        }
        if (uVar7 <= *(ushort *)(pbVar15 + uVar14 * 4 + 5)) {
          uVar18 = 0;
          do {
            uVar13 = uVar18 + uVar14 >> 1;
            if (uVar7 < *(ushort *)(pbVar15 + uVar13 * 4 + 3)) {
              uVar14 = uVar13 - 1;
            }
            else {
              if (uVar7 <= *(ushort *)(pbVar15 + uVar13 * 4 + 5)) goto code_r0x0c18256c;
              uVar18 = uVar13 + 1;
            }
          } while (uVar18 <= uVar14);
        }
      }
    }
    break;
  case 0x16:
    uVar3 = *(ushort *)(pbVar15 + 1);
    if (puStack_40 < puVar9) {
      if (iVar20 == 0) {
        puVar4 = (ushort *)((int)puStack_40 + 1);
        uVar7 = (uint)(byte)*puStack_40;
      }
      else {
        puVar4 = puStack_40 + 1;
        uVar7 = (uint)*puStack_40;
        if (((uVar7 - 0xd800 < 0x400) && (iVar20 == 2)) &&
           ((puVar4 < puVar9 && (puStack_40[1] - 0xdc00 < 0x400)))) {
          uVar7 = ((uVar7 & 0x3ff) << 10 | puStack_40[1] & 0x3ff) + 0x10000;
          puVar4 = puStack_40 + 2;
        }
      }
      if (param_1[6] != 0) {
        uVar7 = FUN_0c17d88c(uVar7,param_1[7]);
      }
      if ((*(uint *)(pbVar15 + 3) <= uVar7) &&
         (uVar14 = uVar3 - 1, uVar7 <= *(uint *)(pbVar15 + uVar14 * 8 + 7))) {
        uVar18 = 0;
        do {
          uVar13 = uVar18 + uVar14 >> 1;
          if (uVar7 < *(uint *)(pbVar15 + uVar13 * 8 + 3)) {
            uVar14 = uVar13 - 1;
          }
          else {
            if (uVar7 <= *(uint *)(pbVar15 + uVar13 * 8 + 7)) {
              param_5 = pbVar15 + (uint)uVar3 * 8 + 3;
              goto LAB_0c181de8;
            }
            uVar18 = uVar13 + 1;
          }
        } while (uVar18 <= uVar14);
      }
    }
    break;
  case 0x17:
  case 0x18:
    uVar7 = uVar7 - 0x16 & 0xff;
    param_5 = pbVar15 + 5;
    pbVar17 = param_5 + *(int *)(pbVar15 + 1);
code_r0x0c181fd4:
    iVar5 = FUN_0c17fffc(param_1,param_2,param_3,uStack_34,pbVar17,puStack_40,uVar7,0);
joined_r0x0c1826dc:
    puVar4 = puStack_40;
    if (iVar5 < 0) {
      return (ushort *)0xffffffff;
    }
    goto LAB_0c181de8;
  case 0x19:
    *(ushort **)(param_3 + uStack_34 * 4) = puStack_40;
code_r0x0c1821da:
    uStack_34 = uStack_34 + 1;
    param_5 = pbVar17;
    goto LAB_0c181de8;
  case 0x1a:
    pbVar17 = pbVar15 + 5;
    uStack_34 = uStack_34 - 1;
    param_5 = pbVar17;
    if (puStack_40 != *(ushort **)(param_3 + uStack_34 * 4)) {
      iVar5 = *(int *)(pbVar15 + 1);
code_r0x0c18200c:
      param_5 = pbVar17 + iVar5;
    }
    goto LAB_0c181de8;
  case 0x1b:
    if ((ushort *)*param_1 != puStack_40) {
      if (iVar20 == 0) {
        puVar4 = (ushort *)((int)puStack_40 + -1);
      }
      else {
        puVar4 = puStack_40 + -1;
        if ((((iVar20 == 2) && (puStack_40[-1] - 0xdc00 < 0x400)) && ((ushort *)*param_1 < puVar4))
           && (puStack_40[-2] - 0xd800 < 0x400)) {
          puVar4 = puStack_40 + -2;
        }
      }
      goto LAB_0c181de8;
    }
    break;
  case 0x1c:
    uVar18 = 0;
    uVar7 = *(uint *)(pbVar15 + 5);
    uVar14 = *(uint *)(pbVar15 + 9);
    param_5 = pbVar15 + 0x11 + *(int *)(pbVar15 + 1);
    do {
      puVar4 = (ushort *)
               edit_request_set_theme_handle
                         (param_1,param_2,param_3,uStack_34,pbVar15 + 0x11,puStack_40,1);
      if (puVar4 == (ushort *)0xffffffff) {
        return (ushort *)0xffffffff;
      }
    } while ((puVar4 != (ushort *)0x0) &&
            ((uVar18 = uVar18 + 1, puStack_40 = puVar4, uVar18 < uVar14 || (uVar14 == 0x7fffffff))))
    ;
    if (uVar18 < uVar7) break;
    puVar4 = puStack_40;
    if (uVar7 < uVar18) {
      iVar5 = FUN_0c17fffc(param_1,param_2,param_3,uStack_34,pbVar17,puStack_40,3,uVar18 - uVar7);
      goto joined_r0x0c1826dc;
    }
    goto LAB_0c181de8;
  default:
    func_0x0c064b80();
    return (ushort *)0x0;
  }
  if (param_7 != 0) {
    return (ushort *)0x0;
  }
  puVar4 = (ushort *)0x0;
code_r0x0c181e3e:
  if (param_1[0xc] == 0) {
    return puVar4;
  }
  iVar10 = param_1[0xc] + -1;
  iVar5 = iVar10 * param_1[9];
  iVar16 = param_1[10] + iVar5;
  cVar2 = *(char *)(param_1[10] + iVar5);
  if (cVar2 == '\0') {
    if (puVar4 != (ushort *)0x0) goto code_r0x0c181f38;
    goto code_r0x0c181e5a;
  }
  if (cVar2 == '\x03') {
    if (puVar4 != (ushort *)0x0) goto code_r0x0c181f38;
    func_0x0c4349f0(param_2,iVar16 + 0x10,param_1[3] << 3);
    uStack_34 = (uint)*(byte *)(iVar16 + 1);
    func_0x0c4349f0(param_3,iVar16 + 0x10 + param_1[3] * 8,uStack_34 << 2);
    piVar8 = *(int **)(iVar16 + 0xc);
    puVar4 = *(ushort **)(iVar16 + 8);
    for (iVar5 = 0; iVar5 != piVar8[3]; iVar5 = iVar5 + 1) {
      if (iVar20 == 0) {
        puVar11 = (ushort *)((int)puVar4 + -1);
      }
      else {
        puVar11 = puVar4 + -1;
        if (((iVar20 == 2) && (puVar4[-1] - 0xdc00 < 0x400)) &&
           (((ushort *)*param_1 < puVar11 && (puVar4[-2] - 0xd800 < 0x400)))) {
          puVar11 = puVar4 + -2;
        }
      }
      puVar4 = puVar11;
    }
    iVar5 = *piVar8;
    *(ushort **)(iVar16 + 8) = puVar4;
    param_5 = (byte *)((int)piVar8 + iVar5 + 0x10);
    iVar5 = *(int *)(iVar16 + 4) + -1;
    *(int *)(iVar16 + 4) = iVar5;
    if (iVar5 == 0) goto code_r0x0c181e86;
  }
  else {
    if (cVar2 == '\x01') {
      if (puVar4 != (ushort *)0x0) goto code_r0x0c181e6c;
code_r0x0c181f38:
      param_1[0xc] = iVar10;
      goto code_r0x0c181e3e;
    }
    if ((cVar2 != '\x02') || (puVar4 != (ushort *)0x0)) {
      puVar4 = (ushort *)0x0;
      goto code_r0x0c181f38;
    }
code_r0x0c181e5a:
    func_0x0c4349f0(param_2,iVar16 + 0x10,param_1[3] << 3);
code_r0x0c181e6c:
    puVar4 = *(ushort **)(iVar16 + 8);
    param_5 = *(byte **)(iVar16 + 0xc);
    uStack_34 = (uint)*(byte *)(iVar16 + 1);
    func_0x0c4349f0(param_3,iVar16 + 0x10 + param_1[3] * 8,uStack_34 << 2);
code_r0x0c181e86:
    param_1[0xc] = param_1[0xc] + -1;
  }
  goto LAB_0c181de8;
}


