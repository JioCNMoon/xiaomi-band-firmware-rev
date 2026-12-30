// FUN_0c295808 @ 0xc295808  (thumb)

char * FUN_0c295808(int param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  byte **ppbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  byte *pbVar20;
  undefined4 uVar21;
  uint uVar22;
  char *pcVar23;
  char *pcVar24;
  byte **ppbVar25;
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
  pcVar4 = (char *)0x0;
  pcStack_58 = pcVar4;
  if ((*(int *)(param_1 + 0x2e0) == 0) ||
     (((*(uint *)(param_1 + 4) & 0x7fff0000) == 0 && (-1 < *(int *)(param_1 + 8) << 0x10)))) {
    iVar5 = FUN_0c28f820(param_1,6,&iStack_38,&pcStack_34);
    if (iVar5 == 0) {
      return (char *)0x0;
    }
    if (iStack_38 != -1) {
      iVar5 = *(int *)(param_1 + 0x164) + iStack_38 * 0x14;
      apbStack_30[0] = (byte *)0x0;
      uVar19 = *(undefined4 *)(param_1 + 100);
      iVar17 = *(int *)(param_1 + 0x170);
      pcStack_58 = (char *)FUN_0c280d98(uVar19,(*(ushort *)(iVar5 + 8) >> 1) + 1,apbStack_30);
      if (apbStack_30[0] == (byte *)0x0) {
        apbStack_30[0] = (byte *)FUN_0c280844(iVar17,*(undefined4 *)(iVar5 + 0xc));
        if ((apbStack_30[0] == (byte *)0x0) &&
           (apbStack_30[0] = (byte *)FUN_0c280a1c(iVar17,*(undefined2 *)(iVar5 + 8)),
           apbStack_30[0] == (byte *)0x0)) {
          pcVar6 = *(char **)(iVar17 + 0x20);
          pcVar24 = pcStack_58;
          for (uVar8 = (uint)(*(ushort *)(iVar5 + 8) >> 1); uVar8 != 0; uVar8 = uVar8 - 1) {
            if (*pcVar6 != '\0') {
LAB_0c2959a6:
              FUN_0c280ad4(iVar17);
              goto LAB_0c2959ac;
            }
            uVar11 = (uint)pcVar6[1];
            if ((0x7f < uVar11) ||
               (((uint)*(byte *)((uVar11 >> 3) + 0x2ccfbd74) & 1 << (uVar11 & 7)) == 0))
            goto LAB_0c2959a6;
            *pcVar24 = pcVar6[1];
            pcVar6 = pcVar6 + 2;
            pcVar24 = pcVar24 + 1;
          }
          *pcVar24 = '\0';
          FUN_0c280ad4(iVar17);
          if (pcStack_58 != (char *)0x0) goto LAB_0c295904;
        }
        else {
LAB_0c2959ac:
          FUN_0c2812cc(uVar19,pcStack_58);
          *(undefined2 *)(iVar5 + 8) = 0;
          *(undefined4 *)(iVar5 + 0xc) = 0;
          FUN_0c2812cc(uVar19,*(undefined4 *)(iVar5 + 0x10));
          *(undefined4 *)(iVar5 + 0x10) = 0;
        }
      }
    }
    pcStack_58 = pcVar4;
    if (pcStack_34 != (char *)0xffffffff) {
      apbStack_30[0] = (byte *)0x0;
      iVar5 = *(int *)(param_1 + 0x164) + (int)pcStack_34 * 0x14;
      uVar19 = *(undefined4 *)(param_1 + 100);
      iVar17 = *(int *)(param_1 + 0x170);
      pcVar6 = (char *)FUN_0c280d98(uVar19,*(ushort *)(iVar5 + 8) + 1,apbStack_30);
      if (apbStack_30[0] == (byte *)0x0) {
        apbStack_30[0] = (byte *)FUN_0c280844(iVar17,*(undefined4 *)(iVar5 + 0xc));
        if ((apbStack_30[0] == (byte *)0x0) &&
           (apbStack_30[0] = (byte *)FUN_0c280a1c(iVar17,*(undefined2 *)(iVar5 + 8)),
           apbStack_30[0] == (byte *)0x0)) {
          uVar8 = (uint)*(ushort *)(iVar5 + 8);
          pcVar24 = pcVar6;
          if (uVar8 != 0) {
            pcVar7 = (char *)(*(int *)(iVar17 + 0x20) + -1);
            pcVar23 = pcVar6;
            do {
              pcVar7 = pcVar7 + 1;
              uVar11 = (uint)*pcVar7;
              if ((0x7f < uVar11) ||
                 (((uint)*(byte *)((uVar11 >> 3) + 0x2ccfbd74) & 1 << (uVar11 & 7)) == 0)) {
                FUN_0c280ad4(iVar17);
                goto LAB_0c2958ec;
              }
              uVar8 = uVar8 - 1;
              *pcVar23 = *pcVar7;
              pcVar24 = pcVar23 + 1;
              pcVar23 = pcVar23 + 1;
            } while (uVar8 != 0);
          }
          *pcVar24 = '\0';
          FUN_0c280ad4(iVar17);
          pcStack_58 = pcVar6;
        }
        else {
LAB_0c2958ec:
          FUN_0c2812cc(uVar19,pcVar6);
          *(undefined4 *)(iVar5 + 0xc) = 0;
          *(undefined2 *)(iVar5 + 8) = 0;
          FUN_0c2812cc(uVar19,*(undefined4 *)(iVar5 + 0x10));
          *(undefined4 *)(iVar5 + 0x10) = 0;
        }
      }
    }
    goto LAB_0c295904;
  }
  uVar19 = *(undefined4 *)(param_1 + 100);
  iVar5 = *(int *)(param_1 + 0x224);
  if (*(int *)(param_1 + 0x2e8) == 0) {
    iVar17 = FUN_0c28f820(param_1,0x19,&iStack_3c,&iStack_38);
    if (((iVar17 == 0) && (iVar17 = FUN_0c28f820(param_1,0x10,&iStack_3c), iVar17 == 0)) &&
       (iVar17 = FUN_0c28f820(param_1,1,&iStack_3c), iVar17 == 0)) goto LAB_0c295904;
    if (iStack_3c == -1) {
LAB_0c296166:
      if (iStack_38 == -1) goto LAB_0c295904;
      apbStack_30[0] = (byte *)0x0;
      iVar17 = *(int *)(param_1 + 0x164) + iStack_38 * 0x14;
      uVar21 = *(undefined4 *)(param_1 + 100);
      iVar18 = *(int *)(param_1 + 0x170);
      pcVar6 = (char *)FUN_0c280d98(uVar21,*(ushort *)(iVar17 + 8) + 1,apbStack_30);
      if (apbStack_30[0] != (byte *)0x0) goto LAB_0c295904;
      apbStack_30[0] = (byte *)FUN_0c280844(iVar18,*(undefined4 *)(iVar17 + 0xc));
      if ((apbStack_30[0] != (byte *)0x0) ||
         (apbStack_30[0] = (byte *)FUN_0c280a1c(iVar18,*(undefined2 *)(iVar17 + 8)),
         apbStack_30[0] != (byte *)0x0)) {
LAB_0c2961f4:
        FUN_0c2812cc(uVar21,pcVar6);
        *(undefined4 *)(iVar17 + 0xc) = 0;
        *(undefined2 *)(iVar17 + 8) = 0;
        FUN_0c2812cc(uVar21,*(undefined4 *)(iVar17 + 0x10));
        *(undefined4 *)(iVar17 + 0x10) = 0;
        goto LAB_0c295904;
      }
      uVar8 = (uint)*(ushort *)(iVar17 + 8);
      pcVar24 = pcVar6;
      if (uVar8 != 0) {
        pcVar7 = (char *)(*(int *)(iVar18 + 0x20) + -1);
        pcVar23 = pcVar6;
        do {
          pcVar7 = pcVar7 + 1;
          cVar2 = *pcVar7;
          if ((9 < (int)cVar2 - 0x30U) && (0x19 < (((int)cVar2 & 0xffffffdfU) - 0x41 & 0xff))) {
            FUN_0c280ad4(iVar18);
            goto LAB_0c2961f4;
          }
          uVar8 = uVar8 - 1;
          *pcVar23 = cVar2;
          pcVar24 = pcVar23 + 1;
          pcVar23 = pcVar23 + 1;
        } while (uVar8 != 0);
      }
      *pcVar24 = '\0';
      FUN_0c280ad4(iVar18);
      if (pcVar6 == (char *)0x0) goto LAB_0c295904;
    }
    else {
      apbStack_30[0] = (byte *)0x0;
      iVar17 = *(int *)(param_1 + 0x164) + iStack_3c * 0x14;
      iVar18 = *(int *)(param_1 + 0x170);
      pcVar6 = (char *)FUN_0c280d98(uVar19,(*(ushort *)(iVar17 + 8) >> 1) + 1,apbStack_30);
      if (apbStack_30[0] != (byte *)0x0) goto LAB_0c296166;
      apbStack_30[0] = (byte *)FUN_0c280844(iVar18,*(undefined4 *)(iVar17 + 0xc));
      if ((apbStack_30[0] != (byte *)0x0) ||
         (apbStack_30[0] = (byte *)FUN_0c280a1c(iVar18,*(undefined2 *)(iVar17 + 8)),
         apbStack_30[0] != (byte *)0x0)) {
LAB_0c296144:
        FUN_0c2812cc(uVar19,pcVar6);
        *(undefined2 *)(iVar17 + 8) = 0;
        *(undefined4 *)(iVar17 + 0xc) = 0;
        FUN_0c2812cc(uVar19,*(undefined4 *)(iVar17 + 0x10));
        *(undefined4 *)(iVar17 + 0x10) = 0;
        goto LAB_0c296166;
      }
      pcVar24 = *(char **)(iVar18 + 0x20);
      pcVar7 = pcVar6;
      for (uVar8 = (uint)(*(ushort *)(iVar17 + 8) >> 1); uVar8 != 0; uVar8 = uVar8 - 1) {
        if (*pcVar24 != '\0') {
LAB_0c29613e:
          FUN_0c280ad4(iVar18);
          goto LAB_0c296144;
        }
        cVar2 = pcVar24[1];
        if ((9 < (int)cVar2 - 0x30U) && (0x19 < (((int)cVar2 & 0xffffffdfU) - 0x41 & 0xff)))
        goto LAB_0c29613e;
        *pcVar7 = cVar2;
        pcVar24 = pcVar24 + 2;
        pcVar7 = pcVar7 + 1;
      }
      *pcVar7 = '\0';
      FUN_0c280ad4(iVar18);
      if (pcVar6 == (char *)0x0) goto LAB_0c296166;
    }
    uVar8 = func_0x0c4c85b0(pcVar6);
    if (0x5b < uVar8) {
      uVar8 = 0x5b;
      pcVar6[0x5b] = '\0';
    }
    *(char **)(param_1 + 0x2e8) = pcVar6;
    *(uint *)(param_1 + 0x2ec) = uVar8;
  }
  (**(code **)(iVar5 + 0x28))(param_1,&uStack_48,&puStack_44,0,&iStack_40);
  if (((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) ||
     (pcVar6 = (char *)(*(uint *)(param_1 + 8) & 0x8000), pcVar6 != (char *)0x0)) {
LAB_0c295ace:
    iVar5 = *(int *)(iStack_40 + 0xc);
    pcVar6 = (char *)FUN_0c280d98(uVar19,*(int *)(param_1 + 0x2ec) + uStack_48 * 0x11 + 1,&iStack_4c
                                 );
    pcStack_58 = pcVar4;
    if (iStack_4c != 0) goto LAB_0c295904;
    func_0x0c4c7f10(pcVar6,*(undefined4 *)(param_1 + 0x2e8));
    pbVar13 = (byte *)(pcVar6 + *(int *)(param_1 + 0x2ec));
    pcStack_58 = pcVar6;
    if (uStack_48 != 0) {
      uVar8 = 0;
      do {
        if (*puStack_44 != *(uint *)(iVar5 + 8)) {
          *pbVar13 = 0x5f;
          uVar11 = *puStack_44;
          if (uVar11 == 0) {
            pbVar20 = pbVar13 + 2;
            pbVar13[1] = 0x30;
          }
          else {
            if ((int)uVar11 < 0) {
              pbVar20 = pbVar13 + 2;
              pbVar13[1] = 0x2d;
              uVar11 = -uVar11;
            }
            else {
              pbVar20 = pbVar13 + 1;
            }
            uVar15 = uVar11 >> 0x10;
            ppbVar9 = apbStack_30;
            if (uVar15 != 0) {
              do {
                uVar10 = uVar15 / 10;
                ppbVar25 = (byte **)((int)ppbVar9 + 1);
                *(byte *)ppbVar9 = (char)uVar15 + (char)uVar10 * -10 + 0x30;
                uVar15 = uVar10;
                ppbVar9 = ppbVar25;
              } while (uVar10 != 0);
              if (apbStack_30 < ppbVar25) {
                pbVar13 = pbVar20 + -1;
                do {
                  ppbVar9 = (byte **)((int)ppbVar9 + -1);
                  pbVar13 = pbVar13 + 1;
                  *pbVar13 = *(byte *)ppbVar9;
                } while (ppbVar9 != apbStack_30);
                pbVar20 = pbVar20 + ((int)ppbVar25 - (int)apbStack_30);
              }
            }
            if ((uVar11 & 0xffff) != 0) {
              *pbVar20 = 0x2e;
              uVar11 = (uVar11 & 0xffff) * 10 + 5;
              uVar10 = uVar11 & 0xffff;
              uVar15 = uVar10 * 10 & 0xffff;
              pbVar20[1] = (char)(uVar11 >> 0x10) + 0x30;
              uVar11 = uVar15 * 10 & 0xffff;
              pbVar20[3] = (char)(uVar15 * 5 >> 0xf) + 0x30;
              uVar15 = uVar11 * 10 & 0xffff;
              pbVar20[4] = (char)(uVar11 * 5 >> 0xf) + 0x30;
              uVar11 = uVar15 * 10 & 0xffff;
              pbVar20[2] = (char)(uVar10 * 5 >> 0xf) + 0x30;
              uVar15 = uVar15 * 5 >> 0xf;
              uVar10 = uVar15 + 0x30;
              pbVar20[5] = (byte)uVar10;
              if ((int)(uVar11 * -10 + 0x542df) < 0 == SBORROW4(0x542df,uVar11 * 10)) {
                if (uVar10 == 0x31) {
                  pbVar20[5] = 0x30;
                }
                else if (uVar11 == 0x4350) {
                  if ((uVar10 & 1) != 0) goto LAB_0c2962ae;
                }
                else if ((uVar11 * 10 < 0x2a120) && (uVar10 != 0x30)) {
LAB_0c2962ae:
                  pbVar20[5] = (char)uVar15 + 0x2f;
                }
              }
              pbVar13 = pbVar20 + 5;
              if (pbVar20[5] == 0x30) {
                do {
                  pbVar20 = pbVar13;
                  *pbVar20 = 0;
                  pbVar13 = pbVar20 + -1;
                } while (pbVar20[-1] == 0x30);
              }
              else {
                pbVar20 = pbVar20 + 6;
              }
            }
          }
          uVar15 = *(uint *)(iVar5 + 0x10);
          uVar11 = uVar15 >> 0x18;
          pbVar13 = pbVar20;
          if ((uVar11 != 0x20) && ((uVar11 - 0x30 < 10 || ((uVar11 & 0xffffffdf) - 0x41 < 0x1a)))) {
            pbVar13 = pbVar20 + 1;
            *pbVar20 = (byte)(uVar15 >> 0x18);
            uVar15 = *(uint *)(iVar5 + 0x10);
          }
          uVar11 = (uVar15 << 8) >> 0x18;
          pbVar20 = pbVar13;
          if ((uVar11 != 0x20) && ((uVar11 - 0x30 < 10 || ((uVar15 >> 0x10 & 0xdf) - 0x41 < 0x1a))))
          {
            pbVar20 = pbVar13 + 1;
            *pbVar13 = (byte)(uVar15 >> 0x10);
            uVar15 = *(uint *)(iVar5 + 0x10);
          }
          uVar11 = (uVar15 << 0x10) >> 0x18;
          pbVar12 = pbVar20;
          if ((uVar11 != 0x20) && ((uVar11 - 0x30 < 10 || ((uVar15 >> 8 & 0xdf) - 0x41 < 0x1a)))) {
            pbVar12 = pbVar20 + 1;
            *pbVar20 = (byte)(uVar15 >> 8);
            uVar15 = *(uint *)(iVar5 + 0x10);
          }
          pbVar13 = pbVar12;
          if (((uVar15 & 0xff) != 0x20) &&
             (((uVar15 & 0xff) - 0x30 < 10 || ((uVar15 & 0xdf) - 0x41 < 0x1a)))) {
            pbVar13 = pbVar12 + 1;
            *pbVar12 = (byte)uVar15;
          }
        }
        uVar8 = uVar8 + 1;
        puStack_44 = puStack_44 + 1;
        iVar5 = iVar5 + 0x18;
      } while (uVar8 < uStack_48);
    }
  }
  else {
    iVar17 = ((*(uint *)(param_1 + 4) << 1) >> 0x11) - 1;
    iVar5 = *(int *)(iStack_40 + 0x10) + iVar17 * 0xc;
    uVar8 = *(uint *)(iVar5 + 8);
    iVar18 = *(int *)(param_1 + 0x21c);
    pcStack_34 = pcVar6;
    if ((uVar8 == 6) || (uVar8 - 0x100 < 0x7f00)) {
      (**(code **)(iVar18 + 0xa0))(param_1,uVar8 & 0xffff,&pcStack_34);
      pcVar6 = pcStack_34;
      pcStack_58 = pcStack_34;
      if (pcStack_34 == (char *)0x0) {
        iVar5 = *(int *)(iStack_40 + 0x10) + iVar17 * 0xc;
        goto LAB_0c295a3a;
      }
      iVar5 = func_0x0c4c85b0(pcStack_34);
      pbVar13 = (byte *)(pcVar6 + iVar5 + 1);
    }
    else {
LAB_0c295a3a:
      (**(code **)(iVar18 + 0xa0))(param_1,*(undefined2 *)(iVar5 + 4),apbStack_30);
      if (apbStack_30[0] == (byte *)0x0) goto LAB_0c295ace;
      iVar5 = func_0x0c4c85b0();
      pcVar6 = (char *)FUN_0c280d98(uVar19,*(int *)(param_1 + 0x2ec) + 2 + iVar5,&iStack_4c);
      pcStack_58 = pcVar4;
      if (iStack_4c != 0) goto LAB_0c295904;
      func_0x0c4c7f10(pcVar6,*(undefined4 *)(param_1 + 0x2e8));
      iVar5 = *(int *)(param_1 + 0x2ec);
      pcVar6[iVar5] = '-';
      bVar1 = *apbStack_30[0];
      pbVar20 = (byte *)(pcVar6 + iVar5 + 1);
      pbVar13 = apbStack_30[0];
      while (uVar8 = (uint)bVar1, uVar8 != 0) {
        if ((uVar8 - 0x30 < 10) || (pbVar12 = pbVar20, (uVar8 & 0xffffffdf) - 0x41 < 0x1a)) {
          pbVar12 = pbVar20 + 1;
          *pbVar20 = bVar1;
        }
        pbVar13 = pbVar13 + 1;
        pbVar20 = pbVar12;
        bVar1 = *pbVar13;
      }
      pbVar13 = pbVar20 + 1;
      *pbVar20 = 0;
      FUN_0c2812cc(uVar19,apbStack_30[0]);
      pcStack_58 = pcVar6;
    }
  }
  uVar8 = (int)pbVar13 - (int)pcStack_58;
  if ((int)uVar8 < 0x80) goto LAB_0c295904;
  uVar14 = 0x75bcd15;
  pbVar20 = (byte *)(pcStack_58 + (uVar8 & 0xfffffff0));
  uVar11 = 0x75bcd15;
  uVar10 = 0x75bcd15;
  uVar15 = 0x75bcd15;
  pbVar13 = pbVar20 + -(uVar8 & 0xfffffff0);
  do {
    pbVar12 = pbVar13 + 0x10;
    uVar15 = ((uint)(*(int *)pbVar13 * 0x239b961b) >> 0x11 | *(int *)pbVar13 * -0x34f28000) *
             -0x54f16877 ^ uVar15;
    uVar15 = (uVar10 + (uVar15 >> 0xd | uVar15 << 0x13)) * 5 + 0x561ccd1b;
    uVar10 = uVar10 ^ ((uint)(*(int *)(pbVar13 + 4) * -0x54f16877) >> 0x10 |
                      *(int *)(pbVar13 + 4) * -0x68770000) * 0x38b34ae5;
    iVar5 = uVar11 + (uVar10 >> 0xf | uVar10 << 0x11);
    uVar11 = ((uint)(*(int *)(pbVar13 + 8) * 0x38b34ae5) >> 0xf |
             *(int *)(pbVar13 + 8) * -0x6a360000) * -0x5e1c746d ^ uVar11;
    uVar11 = (uVar14 + (uVar11 >> 0x11 | uVar11 << 0xf)) * 5 + 0x96cd1c35;
    uVar14 = uVar14 ^ ((uint)(*(int *)(pbVar13 + 0xc) * -0x5e1c746d) >> 0xe |
                      *(int *)(pbVar13 + 0xc) * 0x2e4c0000) * 0x239b961b;
    uVar10 = iVar5 * 5 + 0xbcaa747;
    uVar14 = (uVar15 + (uVar14 >> 0x13 | uVar14 << 0xd)) * 5 + 0x32ac3b17;
    pbVar13 = pbVar12;
  } while (pbVar12 != pbVar20);
  switch(uVar8 & 0xf) {
  case 1:
    uVar16 = 0;
    goto code_r0x0c295e94;
  case 2:
    uVar16 = 0;
    goto code_r0x0c295e8c;
  case 3:
    uVar16 = 0;
    goto code_r0x0c295e84;
  case 4:
    goto code_r0x0c295e7e;
  case 5:
    uVar16 = 0;
    goto code_r0x0c295e66;
  case 6:
    uVar16 = 0;
    goto code_r0x0c295e5e;
  case 7:
    uVar16 = 0;
    goto code_r0x0c295e56;
  case 8:
    goto code_r0x0c295e50;
  case 9:
    uVar16 = 0;
    goto code_r0x0c295e30;
  case 10:
    uVar16 = 0;
    goto code_r0x0c295e28;
  case 0xb:
    uVar16 = 0;
    goto code_r0x0c295e20;
  case 0xc:
    goto code_r0x0c295e1a;
  case 0xd:
    uVar16 = 0;
    goto code_r0x0c295e02;
  case 0xe:
    uVar16 = 0;
    break;
  case 0xf:
    uVar16 = (uint)pbVar20[0xe] << 0x10;
    break;
  default:
    goto LAB_0c295eac;
  }
  uVar16 = uVar16 | (uint)pbVar20[0xd] << 8;
code_r0x0c295e02:
  uVar14 = uVar14 ^ ((pbVar20[0xc] ^ uVar16) * -0x5e1c746d >> 0xe |
                    (pbVar20[0xc] ^ uVar16) * 0x2e4c0000) * 0x239b961b;
code_r0x0c295e1a:
  uVar16 = (uint)pbVar20[0xb] << 0x18;
code_r0x0c295e20:
  uVar16 = uVar16 | (uint)pbVar20[10] << 0x10;
code_r0x0c295e28:
  uVar16 = uVar16 ^ (uint)pbVar20[9] << 8;
code_r0x0c295e30:
  uVar11 = uVar11 ^ ((pbVar20[8] ^ uVar16) * 0x38b34ae5 >> 0xf | (pbVar20[8] ^ uVar16) * -0x6a360000
                    ) * -0x5e1c746d;
code_r0x0c295e50:
  uVar16 = (uint)pbVar20[7] << 0x18;
code_r0x0c295e56:
  uVar16 = uVar16 | (uint)pbVar20[6] << 0x10;
code_r0x0c295e5e:
  uVar16 = uVar16 ^ (uint)pbVar20[5] << 8;
code_r0x0c295e66:
  uVar10 = uVar10 ^ ((pbVar20[4] ^ uVar16) * -0x54f16877 >> 0x10 |
                    (pbVar20[4] ^ uVar16) * -0x68770000) * 0x38b34ae5;
code_r0x0c295e7e:
  uVar16 = (uint)pbVar20[3] << 0x18;
code_r0x0c295e84:
  uVar16 = uVar16 | (uint)pbVar20[2] << 0x10;
code_r0x0c295e8c:
  uVar16 = uVar16 ^ (uint)pbVar20[1] << 8;
code_r0x0c295e94:
  uVar15 = uVar15 ^ ((*pbVar20 ^ uVar16) * 0x239b961b >> 0x11 | (*pbVar20 ^ uVar16) * -0x34f28000) *
                    -0x54f16877;
LAB_0c295eac:
  uVar15 = (uVar15 ^ uVar8) + (uVar10 ^ uVar8) + (uVar11 ^ uVar8) + (uVar14 ^ uVar8);
  uVar11 = (uVar11 ^ uVar8) + uVar15;
  uVar10 = (uVar10 ^ uVar8) + uVar15;
  uVar22 = (uVar10 ^ uVar10 >> 0x10) * -0x7a143595;
  uVar16 = (uVar11 ^ uVar11 >> 0x10) * -0x7a143595;
  uVar8 = (uVar14 ^ uVar8) + uVar15;
  uVar11 = (uVar15 ^ uVar15 >> 0x10) * -0x7a143595;
  uVar10 = (uVar8 ^ uVar8 >> 0x10) * -0x7a143595;
  uVar8 = (uVar16 ^ uVar16 >> 0xd) * -0x3d4d51cb;
  uVar15 = (uVar22 ^ uVar22 >> 0xd) * -0x3d4d51cb;
  uVar11 = (uVar11 ^ uVar11 >> 0xd) * -0x3d4d51cb;
  uVar10 = (uVar10 ^ uVar10 >> 0xd) * -0x3d4d51cb;
  uVar15 = uVar15 ^ uVar15 >> 0x10;
  uVar8 = uVar8 ^ uVar8 >> 0x10;
  iVar5 = *(int *)(param_1 + 0x2ec);
  uVar10 = uVar10 ^ uVar10 >> 0x10;
  uVar11 = uVar15 + uVar8 + (uVar11 ^ uVar11 >> 0x10) + uVar10;
  pcStack_58[iVar5] = '-';
  uVar15 = uVar15 + uVar11;
  uVar10 = uVar10 + uVar11;
  pcStack_58[iVar5 + 0x23] = '.';
  pcStack_58[iVar5 + 0x22] = '.';
  pcStack_58[iVar5 + 0x21] = '.';
  pcStack_58[iVar5 + 0x20] = *(char *)((uVar10 & 0xf) + 0x2ccfbd64);
  uVar8 = uVar8 + uVar11;
  pcStack_58[iVar5 + 0x1f] = *(char *)((uVar10 * 0x1000000 >> 0x1c) + 0x2ccfbd64);
  cVar2 = *(char *)((uVar10 * 0x100000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x24] = '\0';
  pcStack_58[iVar5 + 0x1e] = cVar2;
  pcStack_58[iVar5 + 0x1d] = *(char *)((uVar10 * 0x10000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x1c] = *(char *)((uVar10 * 0x1000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x1b] = *(char *)((uVar10 * 0x100 >> 0x1c) + 0x2ccfbd64);
  cVar2 = *(char *)((uVar10 * 0x10 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x19] = *(char *)((uVar10 >> 0x1c) + 0x2ccfbd64);
  cVar3 = *(char *)((uVar8 & 0xf) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x1a] = cVar2;
  pcStack_58[iVar5 + 0x18] = cVar3;
  pcStack_58[iVar5 + 0x17] = *(char *)((uVar8 * 0x1000000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x16] = *(char *)((uVar8 * 0x100000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x15] = *(char *)((uVar8 * 0x10000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x14] = *(char *)((uVar8 * 0x1000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x13] = *(char *)((uVar8 * 0x100 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x12] = *(char *)((uVar8 * 0x10 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x11] = *(char *)((uVar8 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0x10] = *(char *)((uVar15 & 0xf) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0xf] = *(char *)((uVar15 * 0x1000000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0xe] = *(char *)((uVar15 * 0x100000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0xd] = *(char *)((uVar15 * 0x10000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0xc] = *(char *)((uVar15 * 0x1000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 0xb] = *(char *)((uVar15 * 0x100 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 10] = *(char *)((uVar15 * 0x10 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 9] = *(char *)((uVar15 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 8] = *(char *)((uVar11 & 0xf) + 0x2ccfbd64);
  pcStack_58[iVar5 + 7] = *(char *)((uVar11 * 0x1000000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 6] = *(char *)((uVar11 * 0x100000 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 5] = *(char *)((uVar11 * 0x10000 >> 0x1c) + 0x2ccfbd64);
  cVar2 = *(char *)((uVar11 * 0x10 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 4] = *(char *)((uVar11 * 0x1000 >> 0x1c) + 0x2ccfbd64);
  cVar3 = *(char *)((uVar11 * 0x100 >> 0x1c) + 0x2ccfbd64);
  pcStack_58[iVar5 + 2] = cVar2;
  pcStack_58[iVar5 + 3] = cVar3;
  pcStack_58[iVar5 + 1] = *(char *)((uVar11 >> 0x1c) + 0x2ccfbd64);
LAB_0c295904:
  *(char **)(param_1 + 0x2d0) = pcStack_58;
  return pcStack_58;
}


