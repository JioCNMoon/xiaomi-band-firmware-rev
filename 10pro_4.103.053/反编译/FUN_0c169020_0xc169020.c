// FUN_0c169020 @ 0xc169020  (thumb)

void FUN_0c169020(char *param_1)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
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
  
  if ((param_1 != (char *)0x0) && (pcRam20101360 = param_1, *(int *)(param_1 + 0x24) != 0)) {
    uVar7 = (uint)(byte)param_1[0xe];
    if ((int)(uVar7 << 0x1e) < 0) {
      param_1[0xe] = param_1[0xe] & 0xec;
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
      param_1[0x70] = '\0';
      param_1[0x71] = '\0';
      param_1[0x72] = '\0';
      param_1[0x73] = '\0';
      param_1[0x74] = '\0';
      param_1[0x75] = '\0';
      param_1[0x76] = '\0';
      param_1[0x77] = '\0';
      uRam20101364 = 0;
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
      uVar7 = (uint)(byte)param_1[0xe];
      param_1[0x78] = '\0';
      param_1[0x79] = '\0';
      param_1[0x7a] = '\0';
      param_1[0x7b] = '\0';
      param_1[0x9c] = param_1[0x9c] & 0xf0;
    }
    if (((int)(uVar7 << 0x1d) < 0) && (*(int *)(*(int *)(param_1 + 0x24) + 700) == 0)) {
      do {
        FUN_0c17a1f8(&iStack_4c,0);
        cVar10 = *param_1;
        if (cVar10 == '\x01') {
          iStack_4c = *(int *)(param_1 + 0x48);
          iStack_48 = *(int *)(param_1 + 0x4c);
          pcVar8 = *(code **)(param_1 + 4);
          if (pcVar8 != (code *)0x0) goto LAB_0c168506;
LAB_0c1688a2:
          FUN_0c175ce8(2,0x2cbde8b0,0xca,0x2cd859e0,0x2cbde92c);
        }
        else {
          if (cVar10 == '\x02') {
            iStack_44 = *(int *)(param_1 + 0xa4);
          }
          else if (cVar10 == '\x04') {
            iStack_44 = 10;
          }
          pcVar8 = *(code **)(param_1 + 4);
          if (pcVar8 == (code *)0x0) goto LAB_0c1688a2;
LAB_0c168506:
          (*pcVar8)(param_1,&iStack_4c);
        }
        uVar7 = (uint)bStack_39;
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
          iVar3 = *(int *)(param_1 + 0x24);
          uVar4 = FUN_0c17d984();
          *(undefined4 *)(iVar3 + 0x304) = uVar4;
        }
        FUN_0c17a1f8(&pcStack_68,0,0x1c);
        uStack_60 = 0x17;
        piStack_58 = &iStack_4c;
        pcStack_68 = param_1;
        pcStack_64 = param_1;
        iVar3 = func_0x0c1961f4(param_1 + 0xb4,&pcStack_68,1);
        if (iVar3 == 1) {
          func_0x0c1961f4(param_1 + 0xb4,&pcStack_68,0);
        }
        if ((*(code **)(param_1 + 8) == (code *)0x0) ||
           (iVar3 = (**(code **)(param_1 + 8))(param_1,&iStack_4c), iVar3 == 0)) {
          switch(*param_1) {
          case '\x01':
            *(int *)(param_1 + 0x4c) = iStack_48;
            *(int *)(param_1 + 0x48) = iStack_4c;
            FUN_0c1457ac(*(undefined4 *)(param_1 + 0x24),&iStack_4c);
            if (iStack_4c < 0) {
              FUN_0c175ce8(2,0x2cbde8b0,0x2dc,0x2cd859cc,0x2cbde94c,iStack_4c);
            }
            iVar3 = iStack_4c;
            iVar11 = FUN_0c144710(*(undefined4 *)(param_1 + 0x24));
            if (iVar11 <= iVar3) {
              FUN_0c175ce8(2,0x2cbde8b0,0x2df,0x2cd859cc,0x2cbde970,iStack_4c);
            }
            if (iStack_48 < 0) {
              FUN_0c175ce8(2,0x2cbde8b0,0x2e2,0x2cd859cc,0x2cbde998,iStack_48);
            }
            iVar3 = iStack_48;
            iVar11 = FUN_0c144738(*(undefined4 *)(param_1 + 0x24));
            if (iVar11 <= iVar3) {
              FUN_0c175ce8(2,0x2cbde8b0,0x2e5,0x2cd859cc,0x2cbde9bc,iStack_48);
            }
            if ((*(int *)(param_1 + 0xa8) != 0) &&
               ((*(int *)(param_1 + 0x40) != iStack_4c || (*(int *)(param_1 + 0x44) != iStack_48))))
            {
              FUN_0c13eef0();
            }
            *(int *)(param_1 + 0x38) = iStack_4c;
            *(int *)(param_1 + 0x3c) = iStack_48;
            param_1[0x160] = cStack_38;
            uVar9 = *(uint *)(param_1 + 0x7c);
            *(undefined4 *)(param_1 + 0x164) = uStack_34;
            *(int *)(param_1 + 0x98) = (int)sStack_3c;
            param_1[0x168] = cStack_30;
            *(undefined4 *)(param_1 + 0x15c) = uStack_2c;
            if ((uVar9 != 0) && (sStack_3c != 0)) {
              uRam20101364 = uVar9;
              iVar3 = FUN_0c13db40(uVar9);
              if (iVar3 == 0) {
                uVar6 = (uint)(byte)param_1[0x2c];
                if (*(int *)(param_1 + 0x98) < 1) {
                  uVar6 = -uVar6;
                }
                *(uint *)(param_1 + 0x54) = uVar6;
                *(uint *)(param_1 + 0x70) = uVar9;
                iVar3 = FUN_0c169cfc(param_1);
                if (iVar3 != 0) {
                  iVar11 = *(int *)(param_1 + 0x34);
                  pcStack_68 = (char *)func_0x0c195d2c(iVar3,0,0x74);
                  iVar3 = (int)pcStack_68 * *(int *)(param_1 + 0x98) * iVar11 + 0x8000 >> 0x10;
                  *(int *)(param_1 + 100) = iVar3;
                  *(int *)(param_1 + 0x6c) = iVar3;
                  FUN_0c16a204(param_1);
                }
              }
              else {
                iVar11 = *(int *)(param_1 + 0x34);
                iVar3 = func_0x0c195d2c(uRam20101364,0,0x74);
                pcStack_68 = (char *)(iVar3 * *(int *)(param_1 + 0x98) * iVar11 + 0x8000 >> 0x10);
                FUN_0c1670ec(0x11,&pcStack_68);
              }
            }
            if (param_1[0xc] == '\x01') {
              uRam20101364 = *(uint *)(param_1 + 0x70);
              uVar9 = (uint)(byte)param_1[0xe];
              if (-1 < (int)(uVar9 << 0x1c)) {
                FUN_0c167d94(param_1);
                uVar9 = (uint)(byte)param_1[0xe];
              }
            }
            else {
              FUN_0c16725c(param_1);
              uVar9 = (uint)(byte)param_1[0xe];
            }
            uVar9 = uVar9 & 2;
            *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x3c);
            *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x38);
            break;
          case '\x02':
            bVar2 = param_1[0xe];
            uVar9 = (uint)bVar2;
            if (cStack_3a == '\x01') {
              if ((bVar2 & 8) != 0) goto LAB_0c16888c;
            }
            else if ((bVar2 & 8) != 0) {
              param_1[0xe] = bVar2 & 0xf6;
              param_1[0x10] = '\0';
              param_1[0x11] = '\0';
              param_1[0x12] = '\0';
              param_1[0x13] = '\0';
              param_1[0xa0] = '\0';
            }
            iVar3 = *(int *)(param_1 + 0xac);
            iVar11 = *(int *)(param_1 + 0xa4);
            *(int *)(param_1 + 0xa4) = iStack_44;
            if ((iVar3 == 0) || (uRam20101364 = FUN_0c13c69c(iVar3), uRam20101364 == 0))
            goto LAB_0c16888a;
            bVar2 = FUN_0c13d780(uRam20101364,0x80);
            bVar2 = bVar2 ^ 1;
            cVar10 = param_1[0xa0];
            param_1[0xa0] = cStack_3a;
            pcVar1 = pcRam20101360;
            if (cStack_3a != '\x01') {
              if (((bVar2 != 0) && (cStack_3a == '\0')) && (cVar10 == '\x01')) {
                iStack_44 = iVar11;
                if (iVar11 == 10) {
                  iVar3 = FUN_0c1670ec(8,pcRam20101360);
                  uVar9 = (uint)(byte)param_1[0xe];
                  if (iVar3 == 0) goto LAB_0c16888c;
                  if (((-1 < (int)(uVar9 << 0x1f)) &&
                      (iVar3 = FUN_0c1670ec(4,pcRam20101360), iVar3 == 0)) ||
                     (iVar3 = FUN_0c1670ec(7,pcRam20101360), iVar3 == 0)) goto LAB_0c16888a;
                }
                param_1[0x10] = '\0';
                param_1[0x11] = '\0';
                param_1[0x12] = '\0';
                param_1[0x13] = '\0';
                param_1[0xe] = param_1[0xe] & 0xfe;
              }
LAB_0c16877c:
              uRam20101364 = 0;
              uVar9 = (byte)param_1[0xe] & 2;
              break;
            }
            if (cVar10 != '\0') {
              if ((bVar2 != 0) && (cVar10 == '\x01')) {
                if (iStack_44 == 10) {
                  func_0x0c196174(uRam20101364,2,pcRam20101360);
                  uVar6 = (uint)(byte)pcVar1[0xe];
                  if ((int)(uVar6 << 0x1e) < 0) {
                    uRam20101364 = 0;
                    uVar6 = (uint)(byte)pcVar1[0xe];
                  }
                  uVar9 = (uint)(byte)param_1[0xe];
                  if ((int)(uVar6 << 0x1e) < 0) goto LAB_0c168a58;
                }
                else {
                  uVar9 = (uint)(byte)param_1[0xe];
                }
                if ((int)(uVar9 << 0x1f) < 0) {
LAB_0c168ae2:
                  uVar9 = FUN_0c17d9b8(*(undefined4 *)(param_1 + 0x14));
                  if (*(ushort *)(param_1 + 0x32) < uVar9) {
                    uVar4 = FUN_0c17d984();
                    *(undefined4 *)(param_1 + 0x14) = uVar4;
                    if (iStack_44 != 10) {
                      if (iStack_44 == 9) {
                        FUN_0c13c600(iVar3,0);
                        FUN_0c13c560(iVar3);
                        bVar2 = param_1[0xe];
                      }
                      else if (iStack_44 == 0xb) {
                        FUN_0c13c600(iVar3,0);
                        FUN_0c13c58c(iVar3);
                        bVar2 = param_1[0xe];
                      }
                      else {
                        FUN_0c13c5cc(iVar3);
                        bVar2 = param_1[0xe];
                      }
                      goto joined_r0x0c168b14;
                    }
                    iVar3 = FUN_0c1670ec(6,pcRam20101360);
joined_r0x0c168e04:
                    if (iVar3 == 0) goto LAB_0c16888a;
                  }
                }
                else {
                  uVar9 = FUN_0c17d9b8(*(undefined4 *)(param_1 + 0x10));
                  if (*(ushort *)(param_1 + 0x30) < uVar9) {
                    param_1[0xe] = param_1[0xe] | 1;
                    if (iStack_44 == 10) {
                      uVar4 = FUN_0c17d984();
                      *(undefined4 *)(param_1 + 0x14) = uVar4;
                      iVar3 = FUN_0c1670ec(5,pcRam20101360);
                      goto joined_r0x0c168e04;
                    }
                  }
                  else if ((int)((uint)(byte)param_1[0xe] << 0x1f) < 0) goto LAB_0c168ae2;
                }
              }
              goto LAB_0c16877c;
            }
            uVar4 = FUN_0c17d984();
            *(undefined4 *)(param_1 + 0x10) = uVar4;
            if (iStack_44 != 9) {
              if (iStack_44 == 0xb) {
                FUN_0c13c600(iVar3,0);
                FUN_0c13c58c(iVar3);
                if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) goto LAB_0c168c6e;
              }
              else if (bVar2 != 0) {
                if (iStack_44 == 10) {
                  FUN_0c13c5cc(iVar3);
                  uVar6 = uRam20101364;
                  if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
                    uVar9 = (uint)(byte)param_1[0xe];
                    uRam20101364 = 0;
                    uVar6 = 0;
                    if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c168a58;
                  }
                  uRam20101364 = uVar6;
                  iVar3 = FUN_0c1670ec(1,pcRam20101360);
                  goto joined_r0x0c168e04;
                }
                if (iStack_44 == 0x1b) {
                  FUN_0c13c5cc(iVar3);
                  pcVar1 = pcRam20101360;
                  uVar6 = uRam20101364;
                  if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
                    uRam20101364 = 0;
                    uVar9 = (uint)(byte)param_1[0xe];
                    uVar6 = (uVar9 << 0x1e) >> 0x1f;
                    if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c16888c;
                  }
                  func_0x0c196174(uVar6,0x25,pcRam20101360);
                  if (((int)((uint)(byte)pcVar1[0xe] << 0x1e) < 0) &&
                     (uRam20101364 = 0, (int)((uint)(byte)pcVar1[0xe] << 0x1e) < 0))
                  goto LAB_0c16888a;
                  goto LAB_0c16877c;
                }
                FUN_0c13c5cc(iVar3);
                bVar2 = param_1[0xe];
joined_r0x0c168b14:
                if ((int)((uint)bVar2 << 0x1e) < 0) {
                  uRam20101364 = 0;
                  uVar9 = (uint)(byte)param_1[0xe];
                  if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c16888c;
                }
              }
              goto LAB_0c16877c;
            }
            FUN_0c13c600(iVar3,0);
            FUN_0c13c560(iVar3);
            if (-1 < (int)((uint)(byte)param_1[0xe] << 0x1e)) goto LAB_0c16877c;
LAB_0c168c6e:
            uVar9 = (uint)(byte)param_1[0xe];
            uRam20101364 = 0;
            if (-1 < (int)(uVar9 << 0x1e)) goto LAB_0c16877c;
            goto LAB_0c16888c;
          case '\x03':
            iVar3 = *(int *)(param_1 + 0xb0);
            if (iVar3 == 0) {
              FUN_0c175ce8(2,0x2cbde8b0,0x47d,0x2cd859b8,0x2cbde9e4);
              goto LAB_0c16888a;
            }
            iVar11 = *(int *)(iVar3 + iStack_40 * 8);
            iVar3 = *(int *)(iVar3 + iStack_40 * 8 + 4);
            if ((cStack_3a == '\x01') &&
               ((iVar11 != *(int *)(param_1 + 0x40) || (iVar3 != *(int *)(param_1 + 0x44))))) {
              FUN_0c16725c(param_1);
            }
            if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
              uRam20101364 = 0;
              uVar9 = (uint)(byte)param_1[0xe];
              if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c16888c;
            }
            *(int *)(param_1 + 0x38) = iVar11;
            *(int *)(param_1 + 0x3c) = iVar3;
            if (cStack_3a == '\x01') {
              uRam20101364 = *(uint *)(param_1 + 0x70);
              uVar6 = (uint)(byte)param_1[0xe];
              if (-1 < (int)(uVar6 << 0x1c)) {
                FUN_0c167d94(param_1);
                uVar6 = (uint)(byte)param_1[0xe];
              }
              uVar9 = uVar6 & 2;
              if (uVar9 == 0) goto LAB_0c16897a;
LAB_0c1686de:
              uRam20101364 = 0;
              uVar9 = (byte)param_1[0xe] & 2;
              if ((param_1[0xe] & 2U) != 0) break;
LAB_0c1686f0:
              *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x3c);
              *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x38);
              break;
            }
            FUN_0c16725c(param_1);
            uVar6 = (uint)(byte)param_1[0xe];
            uVar9 = uVar6 & 2;
            if ((param_1[0xe] & 2U) != 0) goto LAB_0c1686de;
LAB_0c16897a:
            if (-1 < (int)(uVar6 << 0x1e)) goto LAB_0c1686f0;
            goto joined_r0x0c168984;
          case '\x04':
            bVar2 = param_1[0xe];
            uVar9 = (uint)bVar2;
            if (cStack_3a == '\x01') {
              if ((bVar2 & 8) != 0) goto LAB_0c16888c;
LAB_0c168906:
              cVar10 = param_1[0xa0];
            }
            else {
              if ((bVar2 & 8) == 0) goto LAB_0c168906;
              param_1[0xe] = bVar2 & 0xf6;
              cVar10 = '\0';
              param_1[0x10] = '\0';
              param_1[0x11] = '\0';
              param_1[0x12] = '\0';
              param_1[0x13] = '\0';
            }
            iVar3 = *(int *)(param_1 + 0xac);
            param_1[0xa0] = cStack_3a;
            *(int *)(param_1 + 0xa4) = iStack_44;
            if ((iVar3 != 0) && (uRam20101364 = FUN_0c13c69c(iVar3), uRam20101364 != 0)) {
              if (cStack_3a != '\0') {
                sStack_3c = 0;
              }
              bVar2 = FUN_0c13d780(uRam20101364,0x80);
              bVar2 = bVar2 ^ 1;
              if (cStack_3a == '\x01') {
                if (cVar10 == '\0') {
                  uVar4 = FUN_0c17d984();
                  *(undefined4 *)(param_1 + 0x10) = uVar4;
                  switch(iStack_44) {
                  case 10:
                    iVar11 = FUN_0c13db40(uRam20101364);
                    if ((iVar11 == 0) && (iVar11 = FUN_0c13d740(uRam20101364,0x10), iVar11 == 0)) {
                      FUN_0c13c6b0(iVar3);
                    }
                    else {
                      iVar11 = FUN_0c13c6b0(iVar3);
                      if (iVar11 == 0) break;
                    }
                    if (bVar2 != 0) {
                      iVar11 = FUN_0c1670ec(1,pcRam20101360);
joined_r0x0c168f82:
                      if (iVar11 == 0) goto LAB_0c16888a;
                    }
                    break;
                  default:
LAB_0c168c04:
                    FUN_0c13c5cc(iVar3);
                    if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
                      uRam20101364 = 0;
                      uVar9 = (uint)(byte)param_1[0xe];
                      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c16888c;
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
                    FUN_0c13c5cc(iVar3,0x1b);
                    pcVar1 = pcRam20101360;
                    if ((param_1[0xe] & 2U) != 0) {
                      uRam20101364 = 0;
                      uVar9 = (uint)(byte)param_1[0xe];
                      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c16888c;
                    }
                    if (((bVar2 != 0) &&
                        (func_0x0c196174(uRam20101364,0x25,pcRam20101360),
                        (int)((uint)(byte)pcVar1[0xe] << 0x1e) < 0)) &&
                       (uRam20101364 = 0, (int)((uint)(byte)pcVar1[0xe] << 0x1e) < 0))
                    goto LAB_0c16888a;
                  }
                }
                else if (cVar10 == '\x01') {
                  if ((int)((uint)(byte)param_1[0xe] << 0x1f) < 0) {
LAB_0c168c20:
                    uVar9 = FUN_0c17d9b8(*(undefined4 *)(param_1 + 0x14));
                    if (*(ushort *)(param_1 + 0x32) < uVar9) {
                      uVar4 = FUN_0c17d984();
                      *(undefined4 *)(param_1 + 0x14) = uVar4;
                      if (iStack_44 != 10) {
                        if (iStack_44 == 0x14) goto LAB_0c168c7c;
                        if (iStack_44 == 0x13) goto code_r0x0c168c4c;
                        goto LAB_0c168c04;
                      }
                      if (bVar2 == 0) goto LAB_0c16887c;
                      iVar11 = FUN_0c1670ec(6,pcRam20101360);
                      goto joined_r0x0c168f82;
                    }
                  }
                  else {
                    uVar9 = FUN_0c17d9b8(*(undefined4 *)(param_1 + 0x10));
                    if (*(ushort *)(param_1 + 0x30) < uVar9) {
                      param_1[0xe] = param_1[0xe] | 1;
                      uVar4 = FUN_0c17d984();
                      *(undefined4 *)(param_1 + 0x14) = uVar4;
                      if (iStack_44 == 10) {
                        iVar11 = FUN_0c13db40(uRam20101364);
                        if ((iVar11 == 0) && (iVar11 = FUN_0c13d740(uRam20101364,0x10), iVar11 == 0)
                           ) {
                          if ((bVar2 != 0) && (iVar11 = FUN_0c1670ec(5,pcRam20101360), iVar11 == 0))
                          goto LAB_0c16888a;
                        }
                        else {
                          uVar9 = FUN_0c13c6d8(iVar3);
                          if (1 < uVar9) {
                            bVar2 = FUN_0c13c6b0(iVar3);
                            FUN_0c13c600(iVar3,bVar2 ^ 1);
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
              else if ((cStack_3a == '\0') && (cVar10 == '\x01')) {
                if (iStack_44 == 10) {
                  iVar11 = FUN_0c13db40(uRam20101364);
                  if ((iVar11 == 0) && (iVar11 = FUN_0c13d740(uRam20101364,0x10), iVar11 == 0)) {
                    if (bVar2 != 0) {
                      iVar11 = FUN_0c1670ec(8,pcRam20101360);
                      uVar9 = (uint)(byte)param_1[0xe];
                      if (iVar11 == 0) goto LAB_0c16888c;
                      if (((-1 < (int)(uVar9 << 0x1f)) &&
                          (iVar11 = FUN_0c1670ec(4,pcRam20101360), iVar11 == 0)) ||
                         (iVar11 = FUN_0c1670ec(7,pcRam20101360), iVar11 == 0)) goto LAB_0c16888a;
                    }
                  }
                  else {
                    iVar11 = FUN_0c13c6b0(iVar3);
                    if (iVar11 == 0) {
                      if (-1 < (int)((uint)(byte)param_1[0xe] << 0x1f)) {
                        FUN_0c13c600(iVar3,1);
                      }
                    }
                    else if (((param_1[0xe] & 1U) == 0) || (uVar9 = FUN_0c13c6d8(iVar3), uVar9 < 2))
                    {
                      if ((bVar2 != 0) &&
                         (((iVar11 = FUN_0c1670ec(8,pcRam20101360), iVar11 == 0 ||
                           (iVar11 = FUN_0c1670ec(4,pcRam20101360), iVar11 == 0)) ||
                          (iVar11 = FUN_0c1670ec(7,pcRam20101360), iVar11 == 0))))
                      goto LAB_0c16888a;
                      FUN_0c13c5cc(iVar3,10);
                      if ((int)((uint)(byte)param_1[0xe] << 0x1e) < 0) {
                        uRam20101364 = 0;
                        uVar9 = (uint)(byte)param_1[0xe];
                        if ((int)(uVar9 << 0x1e) < 0) goto LAB_0c16888c;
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
              iVar11 = 0;
              uRam20101364 = 0;
              if (sStack_3c != 0) {
                iVar5 = FUN_0c13c6b0(iVar3);
                if (iVar5 == 0) {
                  if (sStack_3c < 0) {
                    iVar11 = 0;
                    do {
                      FUN_0c13c58c(iVar3);
                      uVar9 = (uint)(byte)param_1[0xe];
                      iVar11 = iVar11 + 1;
                      if ((int)(uVar9 << 0x1e) < 0) {
                        uRam20101364 = 0;
                        uVar9 = (uint)(byte)param_1[0xe];
                        if ((int)(uVar9 << 0x1e) < 0) break;
                      }
                    } while (iVar11 + sStack_3c < 0 != SBORROW4(iVar11,-(int)sStack_3c));
                  }
                  else {
                    if (sStack_3c == 0) goto LAB_0c16888a;
                    iVar11 = 0;
                    do {
                      FUN_0c13c560(iVar3);
                      uVar9 = (uint)(byte)param_1[0xe];
                      iVar11 = iVar11 + 1;
                      if ((int)(uVar9 << 0x1e) < 0) {
                        uRam20101364 = 0;
                        uVar9 = (uint)(byte)param_1[0xe];
                        if ((int)(uVar9 << 0x1e) < 0) break;
                      }
                    } while (iVar11 < sStack_3c);
                  }
                }
                else if (sStack_3c < 0) {
                  do {
                    FUN_0c13c5cc(iVar3,0x14);
                    uVar9 = (uint)(byte)param_1[0xe];
                    iVar11 = iVar11 + 1;
                    if ((int)(uVar9 << 0x1e) < 0) {
                      uRam20101364 = 0;
                      uVar9 = (uint)(byte)param_1[0xe];
                      if ((int)(uVar9 << 0x1e) < 0) break;
                    }
                  } while (iVar11 + sStack_3c < 0 != SBORROW4(iVar11,-(int)sStack_3c));
                }
                else {
                  if (sStack_3c == 0) goto LAB_0c16888a;
                  do {
                    FUN_0c13c5cc(iVar3,0x13);
                    uVar9 = (uint)(byte)param_1[0xe];
                    iVar11 = iVar11 + 1;
                    if ((int)(uVar9 << 0x1e) < 0) {
                      uRam20101364 = 0;
                      uVar9 = (uint)(byte)param_1[0xe];
                      if ((int)(uVar9 << 0x1e) < 0) break;
                    }
                  } while (iVar11 < sStack_3c);
                }
LAB_0c168a58:
                uVar9 = uVar9 & 2;
                break;
              }
            }
          default:
LAB_0c16888a:
            uVar9 = (uint)(byte)param_1[0xe];
LAB_0c16888c:
            uVar9 = uVar9 & 2;
          }
        }
        else {
          if (((param_1[0xd] == '\x02') && (*(int *)(param_1 + 0x28) != 0)) &&
             (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x28) + 0x14) << 0x1f))) {
            FUN_0c179284();
          }
          uVar7 = (uint)bStack_39;
          uVar9 = (byte)param_1[0xe] & 2;
        }
        if (uVar9 != 0) {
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
        if (uVar7 == 0) {
          pcRam20101360 = (char *)uVar7;
          uRam20101364 = uVar7;
          return;
        }
      } while( true );
    }
  }
  return;
}


