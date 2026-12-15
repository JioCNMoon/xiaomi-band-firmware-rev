// FUN_0c1684cc @ 0xc1684cc  (thumb)

void FUN_0c1684cc(char *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  char *pcStack_68;
  char *pcStack_64;
  undefined2 uStack_60;
  int *piStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  short sStack_3c;
  char cStack_3a;
  byte bStack_39;
  char cStack_38;
  undefined4 uStack_34;
  char cStack_30;
  undefined4 uStack_2c;
  
  do {
    FUN_0c17a1f8(&iStack_4c,0);
    cVar8 = *param_1;
    if (cVar8 == '\x01') {
      iStack_4c = *(int *)(param_1 + 0x48);
      iStack_48 = *(int *)(param_1 + 0x4c);
      pcVar6 = *(code **)(param_1 + 4);
      if (pcVar6 != (code *)0x0) goto LAB_0c168506;
LAB_0c1688a2:
      FUN_0c175ce8(2,0x2cbde8b0,0xca,0x2cd859e0,0x2cbde92c);
    }
    else {
      if (cVar8 == '\x02') {
        iStack_44 = *(int *)(param_1 + 0xa4);
      }
      else if (cVar8 == '\x04') {
        iStack_44 = 10;
      }
      pcVar6 = *(code **)(param_1 + 4);
      if (pcVar6 == (code *)0x0) goto LAB_0c1688a2;
LAB_0c168506:
      (*pcVar6)(param_1,&iStack_4c);
    }
    uVar10 = (uint)bStack_39;
    if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
      param_1[0x70] = '\0';
      param_1[0x71] = '\0';
      param_1[0x72] = '\0';
      param_1[0x73] = '\0';
      param_1[0x74] = '\0';
      param_1[0x75] = '\0';
      param_1[0x76] = '\0';
      param_1[0x77] = '\0';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      param_1[0x58] = '\0';
      param_1[0x59] = '\0';
      param_1[0x5a] = '\0';
      param_1[0x5b] = '\0';
      param_1[0x5c] = '\0';
      param_1[0x5d] = '\0';
      param_1[0x5e] = '\0';
      param_1[0x5f] = '\0';
      param_1[0x60] = '\0';
      param_1[0x61] = '\0';
      param_1[0x62] = '\0';
      param_1[99] = '\0';
      param_1[100] = '\0';
      param_1[0x65] = '\0';
      param_1[0x66] = '\0';
      param_1[0x67] = '\0';
      param_1[0x90] = '\0';
      param_1[0x91] = '\0';
      param_1[0x92] = '\0';
      param_1[0x93] = '\0';
      param_1[0x94] = '\0';
      param_1[0x95] = '\0';
      param_1[0x96] = '\0';
      param_1[0x97] = '\0';
      param_1[0x78] = '\0';
      param_1[0x79] = '\0';
      param_1[0x7a] = '\0';
      param_1[0x7b] = '\0';
      param_1[0x9c] = param_1[0x9c] & 0xf0;
      param_1[0xe] = param_1[0xe] & 0xec;
    }
    uRam20101364 = 0;
    param_1[0xc] = cStack_3a;
    if ((cStack_3a == '\x01') || ((*param_1 == '\x04' && (sStack_3c != 0)))) {
      iVar2 = *(int *)(param_1 + 0x24);
      uVar3 = FUN_0c17d984();
      *(undefined4 *)(iVar2 + 0x304) = uVar3;
    }
    FUN_0c17a1f8(&pcStack_68,0,0x1c);
    uStack_60 = 0x17;
    piStack_58 = &iStack_4c;
    pcStack_68 = param_1;
    pcStack_64 = param_1;
    iVar2 = func_0x0c1961f4(param_1 + 0xb4,&pcStack_68,1);
    if (iVar2 == 1) {
      func_0x0c1961f4(param_1 + 0xb4,&pcStack_68,0);
    }
    if ((*(code **)(param_1 + 8) == (code *)0x0) ||
       (iVar2 = (**(code **)(param_1 + 8))(param_1,&iStack_4c), iVar2 == 0)) {
      switch(*param_1) {
      case '\x01':
        *(int *)(param_1 + 0x4c) = iStack_48;
        *(int *)(param_1 + 0x48) = iStack_4c;
        FUN_0c1457ac(*(undefined4 *)(param_1 + 0x24),&iStack_4c);
        if (iStack_4c < 0) {
          FUN_0c175ce8(2,0x2cbde8b0,0x2dc,0x2cd859cc,0x2cbde94c,iStack_4c);
        }
        iVar2 = iStack_4c;
        iVar9 = FUN_0c144710(*(undefined4 *)(param_1 + 0x24));
        if (iVar9 <= iVar2) {
          FUN_0c175ce8(2,0x2cbde8b0,0x2df,0x2cd859cc,0x2cbde970,iStack_4c);
        }
        if (iStack_48 < 0) {
          FUN_0c175ce8(2,0x2cbde8b0,0x2e2,0x2cd859cc,0x2cbde998,iStack_48);
        }
        iVar2 = iStack_48;
        iVar9 = FUN_0c144738(*(undefined4 *)(param_1 + 0x24));
        if (iVar9 <= iVar2) {
          FUN_0c175ce8(2,0x2cbde8b0,0x2e5,0x2cd859cc,0x2cbde9bc,iStack_48);
        }
        if ((*(int *)(param_1 + 0xa8) != 0) &&
           ((*(int *)(param_1 + 0x40) != iStack_4c || (*(int *)(param_1 + 0x44) != iStack_48)))) {
          FUN_0c13eef0();
        }
        *(int *)(param_1 + 0x38) = iStack_4c;
        *(int *)(param_1 + 0x3c) = iStack_48;
        param_1[0x160] = cStack_38;
        uVar7 = *(uint *)(param_1 + 0x7c);
        *(undefined4 *)(param_1 + 0x164) = uStack_34;
        *(int *)(param_1 + 0x98) = (int)sStack_3c;
        param_1[0x168] = cStack_30;
        *(undefined4 *)(param_1 + 0x15c) = uStack_2c;
        if ((uVar7 != 0) && (sStack_3c != 0)) {
          uRam20101364 = uVar7;
          iVar2 = FUN_0c13db40(uVar7);
          if (iVar2 == 0) {
            uVar5 = (uint)(byte)param_1[0x2c];
            if (*(int *)(param_1 + 0x98) < 1) {
              uVar5 = -uVar5;
            }
            *(uint *)(param_1 + 0x54) = uVar5;
            *(uint *)(param_1 + 0x70) = uVar7;
            iVar2 = FUN_0c169cfc(param_1);
            if (iVar2 != 0) {
              iVar9 = *(int *)(param_1 + 0x34);
              pcStack_68 = (char *)func_0x0c195d2c(iVar2,0,0x74);
              iVar2 = (int)pcStack_68 * *(int *)(param_1 + 0x98) * iVar9 + 0x8000 >> 0x10;
              *(int *)(param_1 + 100) = iVar2;
              *(int *)(param_1 + 0x6c) = iVar2;
              FUN_0c16a204(param_1);
            }
          }
          else {
            iVar9 = *(int *)(param_1 + 0x34);
            iVar2 = func_0x0c195d2c(uRam20101364,0,0x74);
            pcStack_68 = (char *)(iVar2 * *(int *)(param_1 + 0x98) * iVar9 + 0x8000 >> 0x10);
            FUN_0c1670ec(0x11,&pcStack_68);
          }
        }
        if (param_1[0xc] == '\x01') {
          uRam20101364 = *(uint *)(param_1 + 0x70);
          uVar7 = (uint)(byte)param_1[0xe];
          if (-1 < (int)(uVar7 << 0x1c)) {
            FUN_0c167d94(param_1);
            uVar7 = (uint)(byte)param_1[0xe];
          }
        }
        else {
          FUN_0c16725c(param_1);
          uVar7 = (uint)(byte)param_1[0xe];
        }
        uVar7 = uVar7 & 2;
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x3c);
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x38);
        break;
      case '\x02':
        bVar1 = param_1[0xe];
        uVar7 = (uint)bVar1;
        if (cStack_3a == '\x01') {
          if ((bVar1 & 8) != 0) goto LAB_0c16888c;
        }
        else if ((bVar1 & 8) != 0) {
          param_1[0xe] = bVar1 & 0xf6;
          param_1[0x10] = '\0';
          param_1[0x11] = '\0';
          param_1[0x12] = '\0';
          param_1[0x13] = '\0';
          param_1[0xa0] = '\0';
        }
        iVar2 = *(int *)(param_1 + 0xac);
        iVar9 = *(int *)(param_1 + 0xa4);
        *(int *)(param_1 + 0xa4) = iStack_44;
        if ((iVar2 == 0) || (uRam20101364 = FUN_0c13c69c(iVar2), uRam20101364 == 0))
        goto LAB_0c16888a;
        bVar1 = FUN_0c13d780(uRam20101364,0x80);
        bVar1 = bVar1 ^ 1;
        cVar8 = param_1[0xa0];
        param_1[0xa0] = cStack_3a;
        iVar4 = uRam20101360;
        if (cStack_3a != '\x01') {
          if (((bVar1 != 0) && (cStack_3a == '\0')) && (cVar8 == '\x01')) {
            iStack_44 = iVar9;
            if (iVar9 == 10) {
              iVar2 = FUN_0c1670ec(8,uRam20101360);
              uVar7 = (uint)(byte)param_1[0xe];
              if (iVar2 == 0) goto LAB_0c16888c;
              if (((-1 < (int)(uVar7 << 0x1f)) && (iVar2 = FUN_0c1670ec(4,uRam20101360), iVar2 == 0)
                  ) || (iVar2 = FUN_0c1670ec(7,uRam20101360), iVar2 == 0)) goto LAB_0c16888a;
            }
            param_1[0x10] = '\0';
            param_1[0x11] = '\0';
            param_1[0x12] = '\0';
            param_1[0x13] = '\0';
            param_1[0xe] = param_1[0xe] & 0xfe;
          }
LAB_0c16877c:
          uRam20101364 = 0;
          uVar7 = (byte)param_1[0xe] & 2;
          break;
        }
        if (cVar8 != '\0') {
          if ((bVar1 != 0) && (cVar8 == '\x01')) {
            if (iStack_44 == 10) {
              func_0x0c196174(uRam20101364,2,uRam20101360);
              uVar5 = (uint)*(byte *)(iVar4 + 0xe);
              if ((int)(uVar5 << 0x1e) < 0) {
                uRam20101364 = 0;
                uVar5 = (uint)*(byte *)(iVar4 + 0xe);
              }
              uVar7 = (uint)(byte)param_1[0xe];
              if ((int)(uVar5 << 0x1e) < 0) goto LAB_0c168a58;
            }
            else {
              uVar7 = (uint)(byte)param_1[0xe];
            }
            if ((int)(uVar7 << 0x1f) < 0) {
LAB_0c168ae2:
              uVar7 = FUN_0c17d9b8(*(undefined4 *)(param_1 + 0x14));
              if (*(ushort *)(param_1 + 0x32) < uVar7) {
                uVar3 = FUN_0c17d984();
                *(undefined4 *)(param_1 + 0x14) = uVar3;
                if (iStack_44 != 10) {
                  if (iStack_44 == 9) {
                    FUN_0c13c600(iVar2,0);
                    FUN_0c13c560(iVar2);
                    bVar1 = param_1[0xe];
                  }
                  else if (iStack_44 == 0xb) {
                    FUN_0c13c600(iVar2,0);
                    FUN_0c13c58c(iVar2);
                    bVar1 = param_1[0xe];
                  }
                  else {
                    FUN_0c13c5cc(iVar2);
                    bVar1 = param_1[0xe];
                  }
                  goto joined_r0x0c168b14;
                }
                iVar2 = FUN_0c1670ec(6,uRam20101360);
joined_r0x0c168e04:
                if (iVar2 == 0) goto LAB_0c16888a;
              }
            }
            else {
              uVar7 = FUN_0c17d9b8(*(undefined4 *)(param_1 + 0x10));
              if (*(ushort *)(param_1 + 0x30) < uVar7) {
                param_1[0xe] = param_1[0xe] | 1;
                if (iStack_44 == 10) {
                  uVar3 = FUN_0c17d984();
                  *(undefined4 *)(param_1 + 0x14) = uVar3;
                  iVar2 = FUN_0c1670ec(5,uRam20101360);
                  goto joined_r0x0c168e04;
                }
              }
              else if ((int)((uint)(byte)param_1[0xe] << 0x1f) < 0) goto LAB_0c168ae2;
            }
          }
          goto LAB_0c16877c;
        }
        uVar3 = FUN_0c17d984();
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        if (iStack_44 != 9) {
          if (iStack_44 == 0xb) {
            FUN_0c13c600(iVar2,0);
            FUN_0c13c58c(iVar2);
            if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) goto LAB_0c168c6e;
          }
          else if (bVar1 != 0) {
            if (iStack_44 == 10) {
              FUN_0c13c5cc(iVar2);
              uVar5 = uRam20101364;
              if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
                uVar7 = (uint)(byte)param_1[0xe];
                uRam20101364 = 0;
                uVar5 = 0;
                if ((int)(uVar7 << 0x1e) < 0) goto LAB_0c168a58;
              }
              uRam20101364 = uVar5;
              iVar2 = FUN_0c1670ec(1,uRam20101360);
              goto joined_r0x0c168e04;
            }
            if (iStack_44 == 0x1b) {
              FUN_0c13c5cc(iVar2);
              iVar2 = uRam20101360;
              uVar5 = uRam20101364;
              if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
                uRam20101364 = 0;
                uVar7 = (uint)(byte)param_1[0xe];
                uVar5 = (uVar7 << 0x1e) >> 0x1f;
                if ((int)(uVar7 << 0x1e) < 0) goto LAB_0c16888c;
              }
              func_0x0c196174(uVar5,0x25,uRam20101360);
              if (((int)((uint)*(byte *)(iVar2 + 0xe) << 0x1e) < 0) &&
                 (uRam20101364 = 0, (int)((uint)*(byte *)(iVar2 + 0xe) << 0x1e) < 0))
              goto LAB_0c16888a;
              goto LAB_0c16877c;
            }
            FUN_0c13c5cc(iVar2);
            bVar1 = param_1[0xe];
joined_r0x0c168b14:
            if ((int)((uint)bVar1 << 0x1e) < 0) {
              uRam20101364 = 0;
              uVar7 = (uint)(byte)param_1[0xe];
              if ((int)(uVar7 << 0x1e) < 0) goto LAB_0c16888c;
            }
          }
          goto LAB_0c16877c;
        }
        FUN_0c13c600(iVar2,0);
        FUN_0c13c560(iVar2);
        if (-1 < (int)((uint)(byte)param_1[0xe] << 0x1e)) goto LAB_0c16877c;
LAB_0c168c6e:
        uVar7 = (uint)(byte)param_1[0xe];
        uRam20101364 = 0;
        if (-1 < (int)(uVar7 << 0x1e)) goto LAB_0c16877c;
        goto LAB_0c16888c;
      case '\x03':
        iVar2 = *(int *)(param_1 + 0xb0);
        if (iVar2 == 0) {
          FUN_0c175ce8(2,0x2cbde8b0,0x47d,0x2cd859b8,0x2cbde9e4);
          goto LAB_0c16888a;
        }
        iVar9 = *(int *)(iVar2 + iStack_40 * 8);
        iVar2 = *(int *)(iVar2 + iStack_40 * 8 + 4);
        if ((cStack_3a == '\x01') &&
           ((iVar9 != *(int *)(param_1 + 0x40) || (iVar2 != *(int *)(param_1 + 0x44))))) {
          FUN_0c16725c(param_1);
        }
        if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
          uRam20101364 = 0;
          uVar7 = (uint)(byte)param_1[0xe];
          if ((int)(uVar7 << 0x1e) < 0) goto LAB_0c16888c;
        }
        *(int *)(param_1 + 0x38) = iVar9;
        *(int *)(param_1 + 0x3c) = iVar2;
        if (cStack_3a == '\x01') {
          uRam20101364 = *(uint *)(param_1 + 0x70);
          uVar5 = (uint)(byte)param_1[0xe];
          if (-1 < (int)(uVar5 << 0x1c)) {
            FUN_0c167d94(param_1);
            uVar5 = (uint)(byte)param_1[0xe];
          }
          uVar7 = uVar5 & 2;
          if (uVar7 == 0) goto LAB_0c16897a;
LAB_0c1686de:
          uRam20101364 = 0;
          uVar7 = (byte)param_1[0xe] & 2;
          if ((param_1[0xe] & 2U) != 0) break;
LAB_0c1686f0:
          *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x3c);
          *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x38);
          break;
        }
        FUN_0c16725c(param_1);
        uVar5 = (uint)(byte)param_1[0xe];
        uVar7 = uVar5 & 2;
        if ((param_1[0xe] & 2U) != 0) goto LAB_0c1686de;
LAB_0c16897a:
        if (-1 < (int)(uVar5 << 0x1e)) goto LAB_0c1686f0;
        goto joined_r0x0c168984;
      case '\x04':
        bVar1 = param_1[0xe];
        uVar7 = (uint)bVar1;
        if (cStack_3a == '\x01') {
          if ((bVar1 & 8) != 0) goto LAB_0c16888c;
LAB_0c168906:
          cVar8 = param_1[0xa0];
        }
        else {
          if ((bVar1 & 8) == 0) goto LAB_0c168906;
          param_1[0xe] = bVar1 & 0xf6;
          cVar8 = '\0';
          param_1[0x10] = '\0';
          param_1[0x11] = '\0';
          param_1[0x12] = '\0';
          param_1[0x13] = '\0';
        }
        iVar2 = *(int *)(param_1 + 0xac);
        param_1[0xa0] = cStack_3a;
        *(int *)(param_1 + 0xa4) = iStack_44;
        if ((iVar2 != 0) && (uRam20101364 = FUN_0c13c69c(iVar2), uRam20101364 != 0)) {
          if (cStack_3a != '\0') {
            sStack_3c = 0;
          }
          bVar1 = FUN_0c13d780(uRam20101364,0x80);
          bVar1 = bVar1 ^ 1;
          if (cStack_3a == '\x01') {
            if (cVar8 == '\0') {
              uVar3 = FUN_0c17d984();
              *(undefined4 *)(param_1 + 0x10) = uVar3;
              switch(iStack_44) {
              case 10:
                iVar9 = FUN_0c13db40(uRam20101364);
                if ((iVar9 == 0) && (iVar9 = FUN_0c13d740(uRam20101364,0x10), iVar9 == 0)) {
                  FUN_0c13c6b0(iVar2);
                }
                else {
                  iVar9 = FUN_0c13c6b0(iVar2);
                  if (iVar9 == 0) break;
                }
                if (bVar1 != 0) {
                  iVar9 = FUN_0c1670ec(1,uRam20101360);
joined_r0x0c168f82:
                  if (iVar9 == 0) goto LAB_0c16888a;
                }
                break;
              default:
LAB_0c168c04:
                FUN_0c13c5cc(iVar2);
                if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
                  uRam20101364 = 0;
                  uVar7 = (uint)(byte)param_1[0xe];
                  if ((int)(uVar7 << 0x1e) < 0) goto LAB_0c16888c;
                }
                break;
              case 0x13:
code_r0x0c168c4c:
                sStack_3c = sStack_3c + 1;
                break;
              case 0x14:
LAB_0c168c7c:
                sStack_3c = sStack_3c + -1;
                break;
              case 0x1b:
                FUN_0c13c5cc(iVar2,0x1b);
                iVar9 = uRam20101360;
                if ((param_1[0xe] & 2U) != 0) {
                  uRam20101364 = 0;
                  uVar7 = (uint)(byte)param_1[0xe];
                  if ((int)(uVar7 << 0x1e) < 0) goto LAB_0c16888c;
                }
                if (((bVar1 != 0) &&
                    (func_0x0c196174(uRam20101364,0x25,uRam20101360),
                    (int)((uint)*(byte *)(iVar9 + 0xe) << 0x1e) < 0)) &&
                   (uRam20101364 = 0, (int)((uint)*(byte *)(iVar9 + 0xe) << 0x1e) < 0))
                goto LAB_0c16888a;
              }
            }
            else if (cVar8 == '\x01') {
              if ((int)((uint)(byte)param_1[0xe] << 0x1f) < 0) {
LAB_0c168c20:
                uVar7 = FUN_0c17d9b8(*(undefined4 *)(param_1 + 0x14));
                if (*(ushort *)(param_1 + 0x32) < uVar7) {
                  uVar3 = FUN_0c17d984();
                  *(undefined4 *)(param_1 + 0x14) = uVar3;
                  if (iStack_44 != 10) {
                    if (iStack_44 == 0x14) goto LAB_0c168c7c;
                    if (iStack_44 == 0x13) goto code_r0x0c168c4c;
                    goto LAB_0c168c04;
                  }
                  if (bVar1 == 0) goto LAB_0c16887c;
                  iVar9 = FUN_0c1670ec(6,uRam20101360);
                  goto joined_r0x0c168f82;
                }
              }
              else {
                uVar7 = FUN_0c17d9b8(*(undefined4 *)(param_1 + 0x10));
                if (*(ushort *)(param_1 + 0x30) < uVar7) {
                  param_1[0xe] = param_1[0xe] | 1;
                  uVar3 = FUN_0c17d984();
                  *(undefined4 *)(param_1 + 0x14) = uVar3;
                  if (iStack_44 == 10) {
                    iVar9 = FUN_0c13db40(uRam20101364);
                    if ((iVar9 == 0) && (iVar9 = FUN_0c13d740(uRam20101364,0x10), iVar9 == 0)) {
                      if ((bVar1 != 0) && (iVar9 = FUN_0c1670ec(5,uRam20101360), iVar9 == 0))
                      goto LAB_0c16888a;
                    }
                    else {
                      uVar7 = FUN_0c13c6d8(iVar2);
                      if (1 < uVar7) {
                        bVar1 = FUN_0c13c6b0(iVar2);
                        FUN_0c13c600(iVar2,bVar1 ^ 1);
                        FUN_0c13d6d4(uRam20101364,0x20);
                      }
                    }
                  }
                  param_1[0xe] = param_1[0xe] | 1;
                }
                else if ((int)((uint)(byte)param_1[0xe] << 0x1f) < 0) goto LAB_0c168c20;
              }
            }
          }
          else if ((cStack_3a == '\0') && (cVar8 == '\x01')) {
            if (iStack_44 == 10) {
              iVar9 = FUN_0c13db40(uRam20101364);
              if ((iVar9 == 0) && (iVar9 = FUN_0c13d740(uRam20101364,0x10), iVar9 == 0)) {
                if (bVar1 != 0) {
                  iVar9 = FUN_0c1670ec(8,uRam20101360);
                  uVar7 = (uint)(byte)param_1[0xe];
                  if (iVar9 == 0) goto LAB_0c16888c;
                  if (((-1 < (int)(uVar7 << 0x1f)) &&
                      (iVar9 = FUN_0c1670ec(4,uRam20101360), iVar9 == 0)) ||
                     (iVar9 = FUN_0c1670ec(7,uRam20101360), iVar9 == 0)) goto LAB_0c16888a;
                }
              }
              else {
                iVar9 = FUN_0c13c6b0(iVar2);
                if (iVar9 == 0) {
                  if (-1 < (int)((uint)(byte)param_1[0xe] << 0x1f)) {
                    FUN_0c13c600(iVar2,1);
                  }
                }
                else if (((param_1[0xe] & 1U) == 0) || (uVar7 = FUN_0c13c6d8(iVar2), uVar7 < 2)) {
                  if ((bVar1 != 0) &&
                     (((iVar9 = FUN_0c1670ec(8,uRam20101360), iVar9 == 0 ||
                       (iVar9 = FUN_0c1670ec(4,uRam20101360), iVar9 == 0)) ||
                      (iVar9 = FUN_0c1670ec(7,uRam20101360), iVar9 == 0)))) goto LAB_0c16888a;
                  FUN_0c13c5cc(iVar2,10);
                  if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
                    uRam20101364 = 0;
                    uVar7 = (uint)(byte)param_1[0xe];
                    if ((int)(uVar7 << 0x1e) < 0) goto LAB_0c16888c;
                  }
                }
                else {
                  FUN_0c13d6d4(uRam20101364,0x20);
                }
              }
            }
            param_1[0x10] = '\0';
            param_1[0x11] = '\0';
            param_1[0x12] = '\0';
            param_1[0x13] = '\0';
            param_1[0xe] = param_1[0xe] & 0xfe;
          }
LAB_0c16887c:
          iVar9 = 0;
          uRam20101364 = 0;
          if (sStack_3c != 0) {
            iVar4 = FUN_0c13c6b0(iVar2);
            if (iVar4 == 0) {
              if (sStack_3c < 0) {
                iVar9 = 0;
                do {
                  FUN_0c13c58c(iVar2);
                  uVar7 = (uint)(byte)param_1[0xe];
                  iVar9 = iVar9 + 1;
                  if ((int)(uVar7 << 0x1e) < 0) {
                    uRam20101364 = 0;
                    uVar7 = (uint)(byte)param_1[0xe];
                    if ((int)(uVar7 << 0x1e) < 0) break;
                  }
                } while (iVar9 + sStack_3c < 0 != SBORROW4(iVar9,-(int)sStack_3c));
              }
              else {
                if (sStack_3c == 0) goto LAB_0c16888a;
                iVar9 = 0;
                do {
                  FUN_0c13c560(iVar2);
                  uVar7 = (uint)(byte)param_1[0xe];
                  iVar9 = iVar9 + 1;
                  if ((int)(uVar7 << 0x1e) < 0) {
                    uRam20101364 = 0;
                    uVar7 = (uint)(byte)param_1[0xe];
                    if ((int)(uVar7 << 0x1e) < 0) break;
                  }
                } while (iVar9 < sStack_3c);
              }
            }
            else if (sStack_3c < 0) {
              do {
                FUN_0c13c5cc(iVar2,0x14);
                uVar7 = (uint)(byte)param_1[0xe];
                iVar9 = iVar9 + 1;
                if ((int)(uVar7 << 0x1e) < 0) {
                  uRam20101364 = 0;
                  uVar7 = (uint)(byte)param_1[0xe];
                  if ((int)(uVar7 << 0x1e) < 0) break;
                }
              } while (iVar9 + sStack_3c < 0 != SBORROW4(iVar9,-(int)sStack_3c));
            }
            else {
              if (sStack_3c == 0) goto LAB_0c16888a;
              do {
                FUN_0c13c5cc(iVar2,0x13);
                uVar7 = (uint)(byte)param_1[0xe];
                iVar9 = iVar9 + 1;
                if ((int)(uVar7 << 0x1e) < 0) {
                  uRam20101364 = 0;
                  uVar7 = (uint)(byte)param_1[0xe];
                  if ((int)(uVar7 << 0x1e) < 0) break;
                }
              } while (iVar9 < sStack_3c);
            }
LAB_0c168a58:
            uVar7 = uVar7 & 2;
            break;
          }
        }
      default:
LAB_0c16888a:
        uVar7 = (uint)(byte)param_1[0xe];
LAB_0c16888c:
        uVar7 = uVar7 & 2;
      }
    }
    else {
      if (((param_1[0xd] == '\x02') && (*(int *)(param_1 + 0x28) != 0)) &&
         (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x28) + 0x14) << 0x1f))) {
        FUN_0c179284();
      }
      uVar10 = (uint)bStack_39;
      uVar7 = (byte)param_1[0xe] & 2;
    }
    if (uVar7 != 0) {
      param_1[0x70] = '\0';
      param_1[0x71] = '\0';
      param_1[0x72] = '\0';
      param_1[0x73] = '\0';
      param_1[0x74] = '\0';
      param_1[0x75] = '\0';
      param_1[0x76] = '\0';
      param_1[0x77] = '\0';
      param_1[0x60] = '\0';
      param_1[0x61] = '\0';
      param_1[0x62] = '\0';
      param_1[99] = '\0';
      param_1[100] = '\0';
      param_1[0x65] = '\0';
      param_1[0x66] = '\0';
      param_1[0x67] = '\0';
      param_1[0x90] = '\0';
      param_1[0x91] = '\0';
      param_1[0x92] = '\0';
      param_1[0x93] = '\0';
      param_1[0x94] = '\0';
      param_1[0x95] = '\0';
      param_1[0x96] = '\0';
      param_1[0x97] = '\0';
      param_1[0x10] = '\0';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      param_1[0x14] = '\0';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      param_1[0x58] = '\0';
      param_1[0x59] = '\0';
      param_1[0x5a] = '\0';
      param_1[0x5b] = '\0';
      param_1[0x5c] = '\0';
      param_1[0x5d] = '\0';
      param_1[0x5e] = '\0';
      param_1[0x5f] = '\0';
      param_1[0xe] = param_1[0xe] & 0xec;
      param_1[0x78] = '\0';
      param_1[0x79] = '\0';
      param_1[0x7a] = '\0';
      param_1[0x7b] = '\0';
      param_1[0x9c] = param_1[0x9c] & 0xf0;
      uRam20101364 = 0;
    }
joined_r0x0c168984:
    if (uVar10 == 0) {
      uRam20101360 = uVar10;
      uRam20101364 = uVar10;
      return;
    }
  } while( true );
}


