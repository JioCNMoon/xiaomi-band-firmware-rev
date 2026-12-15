// parse_device_channel @ 0xc2f2d29  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * parse_device_channel(int param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  byte **ppbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  char *pcVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  byte *pbVar19;
  undefined4 uVar20;
  uint uVar21;
  char *pcVar22;
  char *pcVar23;
  byte **ppbVar24;
  char *pcStack_58;
  int iStack_4c;
  uint uStack_48;
  uint *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  char *pcStack_34;
  byte *apbStack_30 [3];
  
  if (*(char **)(param_1 + 0x2d0) != (char *)0x0) {
    return *(char **)(param_1 + 0x2d0);
  }
  pcVar14 = (char *)0x0;
  if ((*(int *)(param_1 + 0x2e0) == 0) ||
     (((_DAT_0c2f2f80 & *(uint *)(param_1 + 4)) == 0 && (-1 < *(int *)(param_1 + 8) << 0x10)))) {
    iVar4 = func_0x0c2eccfc(param_1,6,&iStack_38,&pcStack_34);
    if (iVar4 == 0) {
      return (char *)0x0;
    }
    if (iStack_38 != -1) {
      iVar4 = *(int *)(param_1 + 0x164) + iStack_38 * 0x14;
      apbStack_30[0] = (byte *)0x0;
      uVar18 = *(undefined4 *)(param_1 + 100);
      iVar17 = *(int *)(param_1 + 0x170);
      pcVar5 = (char *)func_0x0c2de024(uVar18,(*(ushort *)(iVar4 + 8) >> 1) + 1,apbStack_30);
      if (apbStack_30[0] == (byte *)0x0) {
        apbStack_30[0] = (byte *)func_0x0c2ddad0(iVar17,*(undefined4 *)(iVar4 + 0xc));
        if (apbStack_30[0] == (byte *)0x0) {
          apbStack_30[0] = (byte *)func_0x0c2ddca8(iVar17,*(undefined2 *)(iVar4 + 8));
          iVar16 = _DAT_0c2f2f84;
          if (apbStack_30[0] == (byte *)0x0) {
            uVar8 = (uint)(*(ushort *)(iVar4 + 8) >> 1);
            if (uVar8 == 0) {
              pcVar23 = pcVar5;
            }
            else {
              pcVar6 = pcVar5;
              pcVar22 = *(char **)(iVar17 + 0x20);
              do {
                if (*pcVar22 != '\0') {
LAB_0c2f2ec6:
                  func_0x0c2ddd60(iVar17);
                  goto LAB_0c2f2ecc;
                }
                uVar11 = (uint)pcVar22[1];
                if ((0x7f < uVar11) ||
                   (((uint)*(byte *)(iVar16 + (uVar11 >> 3)) & 1 << (uVar11 & 7)) == 0))
                goto LAB_0c2f2ec6;
                uVar8 = uVar8 - 1;
                *pcVar6 = pcVar22[1];
                pcVar23 = pcVar6 + 1;
                pcVar6 = pcVar6 + 1;
                pcVar22 = pcVar22 + 2;
              } while (uVar8 != 0);
            }
            *pcVar23 = '\0';
            func_0x0c2ddd60(iVar17);
            if (pcVar5 != (char *)0x0) {
              pcVar14 = pcVar5;
              goto LAB_0c2f2e24;
            }
            goto LAB_0c2f2d78;
          }
        }
LAB_0c2f2ecc:
        func_0x0c2de558(uVar18,pcVar5);
        *(undefined2 *)(iVar4 + 8) = 0;
        *(undefined4 *)(iVar4 + 0xc) = 0;
        func_0x0c2de558(uVar18,*(undefined4 *)(iVar4 + 0x10));
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
    }
LAB_0c2f2d78:
    if (pcStack_34 != (char *)0xffffffff) {
      apbStack_30[0] = (byte *)0x0;
      iVar4 = *(int *)(param_1 + 0x164) + (int)pcStack_34 * 0x14;
      uVar18 = *(undefined4 *)(param_1 + 100);
      iVar17 = *(int *)(param_1 + 0x170);
      pcVar5 = (char *)func_0x0c2de024(uVar18,*(ushort *)(iVar4 + 8) + 1,apbStack_30);
      if (apbStack_30[0] == (byte *)0x0) {
        apbStack_30[0] = (byte *)func_0x0c2ddad0(iVar17,*(undefined4 *)(iVar4 + 0xc));
        if (apbStack_30[0] == (byte *)0x0) {
          apbStack_30[0] = (byte *)func_0x0c2ddca8(iVar17,*(undefined2 *)(iVar4 + 8));
          iVar16 = _DAT_0c2f2f84;
          if (apbStack_30[0] == (byte *)0x0) {
            uVar8 = (uint)*(ushort *)(iVar4 + 8);
            if (uVar8 == 0) {
              pcVar23 = pcVar5;
            }
            else {
              pcVar6 = (char *)(*(int *)(iVar17 + 0x20) + -1);
              pcVar22 = pcVar5;
              do {
                pcVar6 = pcVar6 + 1;
                uVar11 = (uint)*pcVar6;
                if ((0x7f < uVar11) ||
                   (((uint)*(byte *)(iVar16 + (uVar11 >> 3)) & 1 << (uVar11 & 7)) == 0)) {
                  func_0x0c2ddd60(iVar17);
                  goto LAB_0c2f2e0c;
                }
                uVar8 = uVar8 - 1;
                *pcVar22 = *pcVar6;
                pcVar23 = pcVar22 + 1;
                pcVar22 = pcVar22 + 1;
              } while (uVar8 != 0);
            }
            *pcVar23 = '\0';
            func_0x0c2ddd60(iVar17);
            pcVar14 = pcVar5;
            goto LAB_0c2f2e24;
          }
        }
LAB_0c2f2e0c:
        func_0x0c2de558(uVar18,pcVar5);
        *(undefined4 *)(iVar4 + 0xc) = 0;
        *(undefined2 *)(iVar4 + 8) = 0;
        func_0x0c2de558(uVar18,*(undefined4 *)(iVar4 + 0x10));
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
    }
    goto LAB_0c2f2e24;
  }
  uVar18 = *(undefined4 *)(param_1 + 100);
  iVar4 = *(int *)(param_1 + 0x224);
  if (*(int *)(param_1 + 0x2e8) == 0) {
    iVar17 = func_0x0c2eccfc(param_1,0x19,&iStack_3c,&iStack_38);
    if (((iVar17 == 0) && (iVar17 = func_0x0c2eccfc(param_1,0x10,&iStack_3c), iVar17 == 0)) &&
       (iVar17 = func_0x0c2eccfc(param_1,1,&iStack_3c), iVar17 == 0)) goto LAB_0c2f2e24;
    if (iStack_3c == -1) {
LAB_0c2f368a:
      if (iStack_38 == -1) goto LAB_0c2f2e24;
      apbStack_30[0] = (byte *)0x0;
      iVar17 = *(int *)(param_1 + 0x164) + iStack_38 * 0x14;
      uVar20 = *(undefined4 *)(param_1 + 100);
      iVar16 = *(int *)(param_1 + 0x170);
      pcVar5 = (char *)func_0x0c2de024(uVar20,*(ushort *)(iVar17 + 8) + 1,apbStack_30);
      if (apbStack_30[0] != (byte *)0x0) goto LAB_0c2f2e24;
      apbStack_30[0] = (byte *)func_0x0c2ddad0(iVar16,*(undefined4 *)(iVar17 + 0xc));
      if ((apbStack_30[0] != (byte *)0x0) ||
         (apbStack_30[0] = (byte *)func_0x0c2ddca8(iVar16,*(undefined2 *)(iVar17 + 8)),
         apbStack_30[0] != (byte *)0x0)) {
LAB_0c2f3718:
        func_0x0c2de558(uVar20,pcVar5);
        *(undefined4 *)(iVar17 + 0xc) = 0;
        *(undefined2 *)(iVar17 + 8) = 0;
        func_0x0c2de558(uVar20,*(undefined4 *)(iVar17 + 0x10));
        *(undefined4 *)(iVar17 + 0x10) = 0;
        goto LAB_0c2f2e24;
      }
      uVar8 = (uint)*(ushort *)(iVar17 + 8);
      if (uVar8 == 0) {
        pcVar23 = pcVar5;
      }
      else {
        pcVar6 = (char *)(*(int *)(iVar16 + 0x20) + -1);
        pcVar22 = pcVar5;
        do {
          pcVar6 = pcVar6 + 1;
          cVar2 = *pcVar6;
          if ((9 < (int)cVar2 - 0x30U) && (0x19 < (((int)cVar2 & 0xffffffdfU) - 0x41 & 0xff))) {
            func_0x0c2ddd60(iVar16);
            goto LAB_0c2f3718;
          }
          uVar8 = uVar8 - 1;
          *pcVar22 = cVar2;
          pcVar23 = pcVar22 + 1;
          pcVar22 = pcVar22 + 1;
        } while (uVar8 != 0);
      }
      *pcVar23 = '\0';
      func_0x0c2ddd60(iVar16);
      if (pcVar5 == (char *)0x0) goto LAB_0c2f2e24;
    }
    else {
      apbStack_30[0] = (byte *)0x0;
      iVar17 = *(int *)(param_1 + 0x164) + iStack_3c * 0x14;
      iVar16 = *(int *)(param_1 + 0x170);
      pcVar5 = (char *)func_0x0c2de024(uVar18,(*(ushort *)(iVar17 + 8) >> 1) + 1,apbStack_30);
      if (apbStack_30[0] != (byte *)0x0) goto LAB_0c2f368a;
      apbStack_30[0] = (byte *)func_0x0c2ddad0(iVar16,*(undefined4 *)(iVar17 + 0xc));
      if ((apbStack_30[0] != (byte *)0x0) ||
         (apbStack_30[0] = (byte *)func_0x0c2ddca8(iVar16,*(undefined2 *)(iVar17 + 8)),
         apbStack_30[0] != (byte *)0x0)) {
LAB_0c2f3668:
        func_0x0c2de558(uVar18,pcVar5);
        *(undefined2 *)(iVar17 + 8) = 0;
        *(undefined4 *)(iVar17 + 0xc) = 0;
        func_0x0c2de558(uVar18,*(undefined4 *)(iVar17 + 0x10));
        *(undefined4 *)(iVar17 + 0x10) = 0;
        goto LAB_0c2f368a;
      }
      uVar8 = (uint)(*(ushort *)(iVar17 + 8) >> 1);
      if (uVar8 == 0) {
        pcVar23 = pcVar5;
      }
      else {
        pcVar6 = pcVar5;
        pcVar22 = *(char **)(iVar16 + 0x20);
        do {
          if (*pcVar22 != '\0') {
LAB_0c2f3662:
            func_0x0c2ddd60(iVar16);
            goto LAB_0c2f3668;
          }
          cVar2 = pcVar22[1];
          if ((9 < (int)cVar2 - 0x30U) && (0x19 < (((int)cVar2 & 0xffffffdfU) - 0x41 & 0xff)))
          goto LAB_0c2f3662;
          uVar8 = uVar8 - 1;
          *pcVar6 = cVar2;
          pcVar23 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
          pcVar22 = pcVar22 + 2;
        } while (uVar8 != 0);
      }
      *pcVar23 = '\0';
      func_0x0c2ddd60(iVar16);
      if (pcVar5 == (char *)0x0) goto LAB_0c2f368a;
    }
    uVar8 = func_0x0c5975d8(pcVar5);
    if (0x5b < uVar8) {
      uVar8 = 0x5b;
      pcVar5[0x5b] = '\0';
    }
    *(char **)(param_1 + 0x2e8) = pcVar5;
    *(uint *)(param_1 + 0x2ec) = uVar8;
  }
  (**(code **)(iVar4 + 0x28))(param_1,&uStack_48,&puStack_44,0,&iStack_40);
  if (((_DAT_0c2f2f80 & *(uint *)(param_1 + 4)) == 0) ||
     (pcVar5 = (char *)(*(uint *)(param_1 + 8) & 0x8000), pcVar5 != (char *)0x0)) {
LAB_0c2f2f8a:
    iVar4 = *(int *)(iStack_40 + 0xc);
    pcStack_58 = (char *)func_0x0c2de024(uVar18,*(int *)(param_1 + 0x2ec) + uStack_48 * 0x11 + 1,
                                         &iStack_4c);
    if (iStack_4c != 0) goto LAB_0c2f2e24;
    func_0x0c596378(pcStack_58,*(undefined4 *)(param_1 + 0x2e8));
    pbVar12 = (byte *)(pcStack_58 + *(int *)(param_1 + 0x2ec));
    if (uStack_48 != 0) {
      uVar8 = 0;
      do {
        if (*puStack_44 != *(uint *)(iVar4 + 8)) {
          *pbVar12 = 0x5f;
          uVar11 = *puStack_44;
          if (uVar11 == 0) {
            pbVar19 = pbVar12 + 2;
            pbVar12[1] = 0x30;
          }
          else {
            if ((int)uVar11 < 0) {
              pbVar19 = pbVar12 + 2;
              pbVar12[1] = 0x2d;
              uVar11 = -uVar11;
            }
            else {
              pbVar19 = pbVar12 + 1;
            }
            if (uVar11 >> 0x10 != 0) {
              uVar10 = uVar11 >> 0x10;
              ppbVar9 = apbStack_30;
              do {
                uVar13 = uVar10 / 10;
                ppbVar24 = (byte **)((int)ppbVar9 + 1);
                *(byte *)ppbVar9 = (char)uVar10 + (char)uVar13 * -10 + 0x30;
                uVar10 = uVar13;
                ppbVar9 = ppbVar24;
              } while (uVar13 != 0);
              if (apbStack_30 < ppbVar24) {
                pbVar12 = pbVar19 + -1;
                do {
                  ppbVar9 = (byte **)((int)ppbVar9 + -1);
                  pbVar12 = pbVar12 + 1;
                  *pbVar12 = *(byte *)ppbVar9;
                } while (ppbVar9 != apbStack_30);
                pbVar19 = pbVar19 + ((int)ppbVar24 - (int)apbStack_30);
              }
            }
            if ((uVar11 & 0xffff) != 0) {
              *pbVar19 = 0x2e;
              uVar11 = (uVar11 & 0xffff) * 10 + 5;
              uVar13 = uVar11 & 0xffff;
              uVar10 = uVar13 * 10 & 0xffff;
              pbVar19[1] = (char)(uVar11 >> 0x10) + 0x30;
              uVar11 = uVar10 * 10 & 0xffff;
              pbVar19[3] = (char)(uVar10 * 5 >> 0xf) + 0x30;
              uVar10 = uVar11 * 10 & 0xffff;
              pbVar19[4] = (char)(uVar11 * 5 >> 0xf) + 0x30;
              uVar11 = uVar10 * 10 & 0xffff;
              pbVar19[2] = (char)(uVar13 * 5 >> 0xf) + 0x30;
              uVar10 = uVar10 * 5 >> 0xf;
              uVar13 = uVar10 + 0x30;
              pbVar19[5] = (byte)uVar13;
              if ((int)(uVar11 * 10) <= _DAT_0c2f3264) {
                if (uVar13 == 0x31) {
                  pbVar19[5] = 0x30;
                }
                else if (uVar11 == 0x4350) {
                  if ((uVar13 & 1) != 0) goto LAB_0c2f37d2;
                }
                else if (((int)(uVar11 * 10) <= _DAT_0c2f382c) && (uVar13 != 0x30)) {
LAB_0c2f37d2:
                  pbVar19[5] = (char)uVar10 + 0x2f;
                }
              }
              pbVar12 = pbVar19 + 5;
              if (pbVar19[5] == 0x30) {
                do {
                  pbVar19 = pbVar12;
                  *pbVar19 = 0;
                  pbVar12 = pbVar19 + -1;
                } while (pbVar19[-1] == 0x30);
              }
              else {
                pbVar19 = pbVar19 + 6;
              }
            }
          }
          uVar10 = *(uint *)(iVar4 + 0x10);
          uVar11 = uVar10 >> 0x18;
          pbVar12 = pbVar19;
          if ((uVar11 != 0x20) && ((uVar11 - 0x30 < 10 || ((uVar11 & 0xffffffdf) - 0x41 < 0x1a)))) {
            pbVar12 = pbVar19 + 1;
            *pbVar19 = (byte)(uVar10 >> 0x18);
            uVar10 = *(uint *)(iVar4 + 0x10);
          }
          uVar11 = (uVar10 & 0xffffff) >> 0x10;
          pbVar19 = pbVar12;
          if ((uVar11 != 0x20) && ((uVar11 - 0x30 < 10 || ((uVar10 >> 0x10 & 0xdf) - 0x41 < 0x1a))))
          {
            pbVar19 = pbVar12 + 1;
            *pbVar12 = (byte)((uVar10 & 0xffffff) >> 0x10);
            uVar10 = *(uint *)(iVar4 + 0x10);
          }
          uVar11 = (uVar10 & 0xffff) >> 8;
          pbVar15 = pbVar19;
          if ((uVar11 != 0x20) && ((uVar11 - 0x30 < 10 || ((uVar10 >> 8 & 0xdf) - 0x41 < 0x1a)))) {
            pbVar15 = pbVar19 + 1;
            *pbVar19 = (byte)((uVar10 & 0xffff) >> 8);
            uVar10 = *(uint *)(iVar4 + 0x10);
          }
          pbVar12 = pbVar15;
          if (((uVar10 & 0xff) != 0x20) &&
             (((uVar10 & 0xff) - 0x30 < 10 || ((uVar10 & 0xdf) - 0x41 < 0x1a)))) {
            pbVar12 = pbVar15 + 1;
            *pbVar15 = (byte)uVar10;
          }
        }
        uVar8 = uVar8 + 1;
        puStack_44 = puStack_44 + 1;
        iVar4 = iVar4 + 0x18;
      } while (uVar8 < uStack_48);
    }
  }
  else {
    iVar17 = ((*(uint *)(param_1 + 4) & 0x7fffffff) >> 0x10) - 1;
    iVar4 = *(int *)(iStack_40 + 0x10) + iVar17 * 0xc;
    uVar8 = *(uint *)(iVar4 + 8);
    iVar16 = *(int *)(param_1 + 0x21c);
    pcStack_34 = pcVar5;
    if ((uVar8 == 6) || (uVar8 - 0x100 < 0x7f00)) {
      (**(code **)(iVar16 + 0xa0))(param_1,uVar8 & 0xffff,&pcStack_34);
      pcVar5 = pcStack_34;
      pcStack_58 = pcStack_34;
      if (pcStack_34 == (char *)0x0) {
        iVar4 = *(int *)(iStack_40 + 0x10) + iVar17 * 0xc;
        goto LAB_0c2f351e;
      }
      iVar4 = func_0x0c5975d8(pcStack_34);
      pbVar12 = (byte *)(pcVar5 + iVar4 + 1);
    }
    else {
LAB_0c2f351e:
      (**(code **)(iVar16 + 0xa0))(param_1,*(undefined2 *)(iVar4 + 4),apbStack_30);
      if (apbStack_30[0] == (byte *)0x0) goto LAB_0c2f2f8a;
      iVar17 = *(int *)(param_1 + 0x2ec);
      iVar4 = func_0x0c5975d8();
      pcStack_58 = (char *)func_0x0c2de024(uVar18,iVar17 + 2 + iVar4,&iStack_4c);
      if (iStack_4c != 0) goto LAB_0c2f2e24;
      func_0x0c596378(pcStack_58,*(undefined4 *)(param_1 + 0x2e8));
      iVar4 = *(int *)(param_1 + 0x2ec);
      pcStack_58[iVar4] = '-';
      bVar1 = *apbStack_30[0];
      pbVar19 = (byte *)(pcStack_58 + iVar4 + 1);
      pbVar12 = apbStack_30[0];
      while (uVar8 = (uint)bVar1, uVar8 != 0) {
        if ((uVar8 - 0x30 < 10) || (pbVar15 = pbVar19, (uVar8 & 0xffffffdf) - 0x41 < 0x1a)) {
          pbVar15 = pbVar19 + 1;
          *pbVar19 = bVar1;
        }
        pbVar12 = pbVar12 + 1;
        pbVar19 = pbVar15;
        bVar1 = *pbVar12;
      }
      pbVar12 = pbVar19 + 1;
      *pbVar19 = 0;
      func_0x0c2de558(uVar18,apbStack_30[0]);
    }
  }
  uVar8 = (int)pbVar12 - (int)pcStack_58;
  if (0x7f < (int)uVar8) {
    pbVar19 = (byte *)(pcStack_58 + (uVar8 & 0xfffffff0));
    uVar11 = _DAT_0c2f3268;
    uVar10 = _DAT_0c2f3268;
    uVar13 = _DAT_0c2f3268;
    uVar7 = _DAT_0c2f3268;
    pbVar12 = pbVar19 + -(uVar8 & 0xfffffff0);
    do {
      pbVar15 = pbVar12 + 0x10;
      uVar7 = _DAT_0c2f3280 *
              ((uint)(_DAT_0c2f3278 * *(int *)pbVar12) >> 0x11 |
              _DAT_0c2f3278 * *(int *)pbVar12 * 0x8000) ^ uVar7;
      uVar7 = (uVar10 + (uVar7 >> 0xd | uVar7 << 0x13)) * 5 + _DAT_0c2f3270;
      uVar10 = uVar10 ^ _DAT_0c2f327c *
                        ((uint)(_DAT_0c2f3280 * *(int *)(pbVar12 + 4)) >> 0x10 |
                        _DAT_0c2f3280 * *(int *)(pbVar12 + 4) * 0x10000);
      iVar4 = uVar11 + (uVar10 >> 0xf | uVar10 << 0x11);
      uVar11 = _DAT_0c2f326c *
               ((uint)(_DAT_0c2f327c * *(int *)(pbVar12 + 8)) >> 0xf |
               _DAT_0c2f327c * *(int *)(pbVar12 + 8) * 0x20000) ^ uVar11;
      uVar11 = (uVar13 + (uVar11 >> 0x11 | uVar11 << 0xf)) * 5 + _DAT_0c2f3274;
      uVar13 = uVar13 ^ _DAT_0c2f3278 *
                        ((uint)(_DAT_0c2f326c * *(int *)(pbVar12 + 0xc)) >> 0xe |
                        _DAT_0c2f326c * *(int *)(pbVar12 + 0xc) * 0x40000);
      uVar10 = iVar4 * 5 + 0xbcaa747;
      uVar13 = (uVar7 + (uVar13 >> 0x13 | uVar13 << 0xd)) * 5 + _DAT_0c2f3284;
      pbVar12 = pbVar15;
    } while (pbVar15 != pbVar19);
    switch(uVar8 & 0xf) {
    case 1:
      uVar21 = 0;
      goto code_r0x0c2f3324;
    case 2:
      uVar21 = 0;
      goto code_r0x0c2f331c;
    case 3:
      uVar21 = 0;
      goto code_r0x0c2f3314;
    case 4:
      goto code_r0x0c2f330e;
    case 5:
      uVar21 = 0;
      goto code_r0x0c2f32f6;
    case 6:
      uVar21 = 0;
      goto code_r0x0c2f32ee;
    case 7:
      uVar21 = 0;
      goto code_r0x0c2f32e6;
    case 8:
      goto code_r0x0c2f32e0;
    case 9:
      uVar21 = 0;
      goto code_r0x0c2f32c0;
    case 10:
      uVar21 = 0;
      goto code_r0x0c2f32b8;
    case 0xb:
      uVar21 = 0;
      goto code_r0x0c2f32b0;
    case 0xc:
      goto code_r0x0c2f32aa;
    case 0xd:
      uVar21 = 0;
      goto code_r0x0c2f3292;
    case 0xe:
      uVar21 = 0;
      break;
    case 0xf:
      uVar21 = (uint)pbVar19[0xe] << 0x10;
      break;
    default:
      goto LAB_0c2f333c;
    }
    uVar21 = uVar21 | (uint)pbVar19[0xd] << 8;
code_r0x0c2f3292:
    uVar21 = iRam0c2f35a8 * (pbVar19[0xc] ^ uVar21);
    uVar13 = uVar13 ^ iRam0c2f35ac * (uVar21 >> 0xe | uVar21 * 0x40000);
code_r0x0c2f32aa:
    uVar21 = (uint)pbVar19[0xb] << 0x18;
code_r0x0c2f32b0:
    uVar21 = uVar21 | (uint)pbVar19[10] << 0x10;
code_r0x0c2f32b8:
    uVar21 = uVar21 ^ (uint)pbVar19[9] << 8;
code_r0x0c2f32c0:
    uVar21 = iRam0c2f35b0 * (pbVar19[8] ^ uVar21);
    uVar11 = uVar11 ^ (iRam0c2f35b0 + 0x693040ae) * (uVar21 >> 0xf | uVar21 * 0x20000);
code_r0x0c2f32e0:
    uVar21 = (uint)pbVar19[7] << 0x18;
code_r0x0c2f32e6:
    uVar21 = uVar21 | (uint)pbVar19[6] << 0x10;
code_r0x0c2f32ee:
    uVar21 = uVar21 ^ (uint)pbVar19[5] << 8;
code_r0x0c2f32f6:
    uVar21 = iRam0c2f35b4 * (pbVar19[4] ^ uVar21);
    uVar10 = uVar10 ^ iRam0c2f35b0 * (uVar21 >> 0x10 | uVar21 * 0x10000);
code_r0x0c2f330e:
    uVar21 = (uint)pbVar19[3] << 0x18;
code_r0x0c2f3314:
    uVar21 = uVar21 | (uint)pbVar19[2] << 0x10;
code_r0x0c2f331c:
    uVar21 = uVar21 ^ (uint)pbVar19[1] << 8;
code_r0x0c2f3324:
    uVar21 = iRam0c2f35ac * (*pbVar19 ^ uVar21);
    uVar7 = uVar7 ^ iRam0c2f35b4 * (uVar21 >> 0x11 | uVar21 * 0x8000);
LAB_0c2f333c:
    uVar7 = (uVar7 ^ uVar8) + (uVar10 ^ uVar8) + (uVar11 ^ uVar8) + (uVar13 ^ uVar8);
    uVar11 = (uVar11 ^ uVar8) + uVar7;
    uVar10 = (uVar10 ^ uVar8) + uVar7;
    uVar21 = _DAT_0c2f35bc * (uVar10 ^ uVar10 >> 0x10);
    uVar10 = _DAT_0c2f35bc * (uVar11 ^ uVar11 >> 0x10);
    uVar8 = (uVar13 ^ uVar8) + uVar7;
    uVar11 = _DAT_0c2f35bc * (uVar7 ^ uVar7 >> 0x10);
    uVar13 = _DAT_0c2f35bc * (uVar8 ^ uVar8 >> 0x10);
    uVar8 = _DAT_0c2f35c0 * (uVar10 ^ uVar10 >> 0xd);
    uVar10 = _DAT_0c2f35c0 * (uVar21 ^ uVar21 >> 0xd);
    uVar11 = _DAT_0c2f35c0 * (uVar11 ^ uVar11 >> 0xd);
    uVar13 = _DAT_0c2f35c0 * (uVar13 ^ uVar13 >> 0xd);
    uVar10 = uVar10 ^ uVar10 >> 0x10;
    uVar8 = uVar8 ^ uVar8 >> 0x10;
    iVar17 = *(int *)(param_1 + 0x2ec);
    uVar13 = uVar13 ^ uVar13 >> 0x10;
    uVar11 = uVar10 + uVar8 + (uVar11 ^ uVar11 >> 0x10) + uVar13;
    pcStack_58[iVar17] = '-';
    iVar4 = _DAT_0c2f35b8;
    uVar10 = uVar10 + uVar11;
    uVar13 = uVar13 + uVar11;
    pcStack_58[iVar17 + 0x23] = '.';
    pcStack_58[iVar17 + 0x22] = '.';
    pcStack_58[iVar17 + 0x21] = '.';
    pcStack_58[iVar17 + 0x20] = *(char *)(iVar4 + (uVar13 & 0xf));
    uVar8 = uVar8 + uVar11;
    pcStack_58[iVar17 + 0x1f] = *(char *)(iVar4 + ((uVar13 & 0xff) >> 4));
    cVar2 = *(char *)(iVar4 + ((uVar13 & 0xfff) >> 8));
    pcStack_58[iVar17 + 0x24] = '\0';
    pcStack_58[iVar17 + 0x1e] = cVar2;
    pcStack_58[iVar17 + 0x1d] = *(char *)(iVar4 + ((uVar13 & 0xffff) >> 0xc));
    pcStack_58[iVar17 + 0x1c] = *(char *)(iVar4 + ((uVar13 & 0xfffff) >> 0x10));
    pcStack_58[iVar17 + 0x1b] = *(char *)(iVar4 + ((uVar13 & 0xffffff) >> 0x14));
    cVar2 = *(char *)(iVar4 + ((uVar13 & 0xfffffff) >> 0x18));
    pcStack_58[iVar17 + 0x19] = *(char *)(iVar4 + (uVar13 >> 0x1c));
    cVar3 = *(char *)(iVar4 + (uVar8 & 0xf));
    pcStack_58[iVar17 + 0x1a] = cVar2;
    pcStack_58[iVar17 + 0x18] = cVar3;
    pcStack_58[iVar17 + 0x17] = *(char *)(iVar4 + ((uVar8 & 0xff) >> 4));
    pcStack_58[iVar17 + 0x16] = *(char *)(iVar4 + ((uVar8 & 0xfff) >> 8));
    pcStack_58[iVar17 + 0x15] = *(char *)(iVar4 + ((uVar8 & 0xffff) >> 0xc));
    pcStack_58[iVar17 + 0x14] = *(char *)(iVar4 + ((uVar8 & 0xfffff) >> 0x10));
    pcStack_58[iVar17 + 0x13] = *(char *)(iVar4 + ((uVar8 & 0xffffff) >> 0x14));
    pcStack_58[iVar17 + 0x12] = *(char *)(iVar4 + ((uVar8 & 0xfffffff) >> 0x18));
    pcStack_58[iVar17 + 0x11] = *(char *)(iVar4 + (uVar8 >> 0x1c));
    pcStack_58[iVar17 + 0x10] = *(char *)(iVar4 + (uVar10 & 0xf));
    pcStack_58[iVar17 + 0xf] = *(char *)(iVar4 + ((uVar10 & 0xff) >> 4));
    pcStack_58[iVar17 + 0xe] = *(char *)(iVar4 + ((uVar10 & 0xfff) >> 8));
    pcStack_58[iVar17 + 0xd] = *(char *)(iVar4 + ((uVar10 & 0xffff) >> 0xc));
    pcStack_58[iVar17 + 0xc] = *(char *)(iVar4 + ((uVar10 & 0xfffff) >> 0x10));
    pcStack_58[iVar17 + 0xb] = *(char *)(iVar4 + ((uVar10 & 0xffffff) >> 0x14));
    pcStack_58[iVar17 + 10] = *(char *)(iVar4 + ((uVar10 & 0xfffffff) >> 0x18));
    pcStack_58[iVar17 + 9] = *(char *)(iVar4 + (uVar10 >> 0x1c));
    pcStack_58[iVar17 + 8] = *(char *)(iVar4 + (uVar11 & 0xf));
    pcStack_58[iVar17 + 7] = *(char *)(iVar4 + ((uVar11 & 0xff) >> 4));
    pcStack_58[iVar17 + 6] = *(char *)(iVar4 + ((uVar11 & 0xfff) >> 8));
    pcStack_58[iVar17 + 5] = *(char *)(iVar4 + ((uVar11 & 0xffff) >> 0xc));
    cVar2 = *(char *)(iVar4 + ((uVar11 & 0xfffffff) >> 0x18));
    pcStack_58[iVar17 + 4] = *(char *)(iVar4 + ((uVar11 & 0xfffff) >> 0x10));
    cVar3 = *(char *)(iVar4 + ((uVar11 & 0xffffff) >> 0x14));
    pcStack_58[iVar17 + 2] = cVar2;
    pcStack_58[iVar17 + 3] = cVar3;
    pcStack_58[iVar17 + 1] = *(char *)(iVar4 + (uVar11 >> 0x1c));
  }
  pcVar14 = pcStack_58;
LAB_0c2f2e24:
  *(char **)(param_1 + 0x2d0) = pcVar14;
  return pcVar14;
}


