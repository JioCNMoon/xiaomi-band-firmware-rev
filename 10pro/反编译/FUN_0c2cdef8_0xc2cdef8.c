// FUN_0c2cdef8 @ 0xc2cdef8  (thumb)

byte * FUN_0c2cdef8(undefined4 *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint extraout_r1;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  byte bVar12;
  int *piVar13;
  byte *pbVar14;
  uint *puVar15;
  uint *unaff_r4;
  int iVar16;
  uint *unaff_r5;
  int iVar17;
  uint *unaff_r6;
  byte *unaff_r8;
  undefined4 *puVar18;
  byte *unaff_r9;
  byte *pbVar19;
  int *piVar20;
  int *piVar21;
  byte *unaff_r11;
  undefined4 *puVar22;
  uint *in_r12;
  int iVar23;
  uint uVar24;
  undefined8 uVar25;
  byte *pbStack_44;
  uint *puStack_40;
  byte *pbStack_38;
  uint *puStack_34;
  uint *puStack_30;
  
  piVar20 = (int *)*param_1;
  piVar13 = (int *)0x28aaeef9;
  if (*piVar20 != 0x28aaeef9) {
    piVar10 = (int *)0x0;
    bVar12 = FUN_0c124180(0x2cb5072c,0x5c5);
    uVar24 = extraout_r1;
    piVar21 = piVar20;
    goto LAB_0c2ce57a;
  }
  pbVar14 = (byte *)piVar20[6];
  unaff_r11 = pbVar14;
  if (pbVar14 == (byte *)0x0) {
LAB_0c2ce05c:
    if (param_1[1] != 0) {
      uVar24 = 0;
      do {
        uVar4 = *(uint *)(param_1[2] + uVar24 * 0x10);
        pbVar14 = (byte *)((int)param_2 + (int)unaff_r11);
        iVar3 = param_1[2] + uVar24 * 0x10;
        uVar9 = uVar4 << 3;
        if (uVar4 < 0x20000000) {
          if (uVar9 < 0x80) {
            iVar16 = 1;
            pbVar19 = pbVar14;
          }
          else {
            *pbVar14 = (byte)uVar9 | 0x80;
            if (uVar9 < 0x4000) {
              iVar16 = 2;
              pbVar19 = pbVar14 + 1;
              uVar9 = uVar9 >> 7;
            }
            else {
              pbVar14[1] = (byte)(uVar9 >> 7) | 0x80;
              if (uVar9 < 0x200000) {
                iVar16 = 3;
                pbVar19 = pbVar14 + 2;
                uVar9 = uVar9 >> 0xe;
              }
              else {
                pbVar14[2] = (byte)(uVar9 >> 0xe) | 0x80;
                if (uVar9 < 0x10000000) {
                  iVar16 = 4;
                  pbVar19 = pbVar14 + 3;
                  uVar9 = uVar9 >> 0x15;
                }
                else {
                  pbVar14[3] = (byte)(uVar9 >> 0x15) | 0x80;
                  iVar16 = 5;
                  pbVar19 = pbVar14 + 4;
                  uVar9 = uVar9 >> 0x1c;
                }
              }
            }
          }
          *pbVar19 = (byte)uVar9;
          bVar12 = *pbVar14;
        }
        else {
          bVar12 = (byte)uVar9 | 0x80;
          *(byte *)((int)param_2 + (int)unaff_r11) = bVar12;
          pbVar14[1] = (byte)(uVar9 >> 7) | 0x80;
          pbVar14[2] = (byte)(uVar9 >> 0xe) | 0x80;
          iVar16 = 5;
          pbVar14[3] = (byte)(uVar9 >> 0x15) | 0x80;
          pbVar14[4] = (byte)(uVar9 >> 0x1c) | (byte)((uVar4 >> 0x1d) << 4);
        }
        *pbVar14 = bVar12 | *(byte *)(iVar3 + 4);
        func_0x0c4c8db0(pbVar14 + iVar16,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8));
        uVar24 = uVar24 + 1;
        unaff_r11 = unaff_r11 + iVar16 + *(int *)(iVar3 + 8);
      } while (uVar24 < (uint)param_1[1]);
    }
    return unaff_r11;
  }
  unaff_r11 = (byte *)0x0;
  unaff_r9 = (byte *)0x0;
  piVar21 = param_2;
LAB_0c2cdf2c:
  do {
    iVar17 = (int)unaff_r9 * 0x2c + piVar20[7];
    iVar3 = *(int *)(iVar17 + 0x10);
    cVar1 = *(char *)(iVar17 + 8);
    iVar23 = *(int *)(iVar17 + 0xc);
    iVar16 = (int)param_1 + iVar3;
    unaff_r8 = (byte *)((int)piVar21 + (int)unaff_r11);
    if (cVar1 == '\0') {
      iVar3 = FUN_0c2ce690(iVar17,iVar16,unaff_r8);
      unaff_r11 = unaff_r11 + iVar3;
      piVar20 = (int *)*param_1;
      pbVar14 = (byte *)piVar20[6];
      goto LAB_0c2ce052;
    }
    uVar24 = *(uint *)(iVar17 + 0x1c);
    if (cVar1 == '\x01') {
      if ((uVar24 & 4) == 0) {
        if ((*(char *)(iVar17 + 9) == '\x10') || (*(char *)(iVar17 + 9) == '\x0e')) {
LAB_0c2ce162:
          if ((*(int *)((int)param_1 + iVar3) != 0) &&
             (*(int *)((int)param_1 + iVar3) != *(int *)(iVar17 + 0x18))) goto LAB_0c2ce12c;
        }
        else if (*(int *)((int)param_1 + iVar23) != 0) goto LAB_0c2ce12c;
      }
      else {
LAB_0c2ce14a:
        unaff_r6 = *(uint **)(iVar17 + 4);
        if (*(uint **)((int)param_1 + iVar23) == unaff_r6) {
          if ((*(char *)(iVar17 + 9) != '\x10') && (*(char *)(iVar17 + 9) != '\x0e'))
          goto LAB_0c2ce12c;
          goto LAB_0c2ce162;
        }
      }
LAB_0c2ce052:
      unaff_r9 = unaff_r9 + 1;
      if (pbVar14 <= unaff_r9) goto LAB_0c2ce05c;
      goto LAB_0c2cdf2c;
    }
    if (cVar1 == '\x03') {
      if ((uVar24 & 4) != 0) goto LAB_0c2ce14a;
      iVar3 = FUN_0c2cd19c(*(undefined1 *)(iVar17 + 9),iVar16);
      if (iVar3 == 0) {
LAB_0c2ce12c:
        iVar3 = FUN_0c2ce690(iVar17,iVar16,unaff_r8);
        unaff_r9 = unaff_r9 + 1;
        piVar20 = (int *)*param_1;
        unaff_r11 = unaff_r11 + iVar3;
        pbVar14 = (byte *)piVar20[6];
        if (pbVar14 <= unaff_r9) goto LAB_0c2ce05c;
      }
      else {
        unaff_r9 = unaff_r9 + 1;
        if (pbVar14 <= unaff_r9) goto LAB_0c2ce05c;
      }
    }
    else {
      unaff_r4 = (uint *)(uVar24 & 1);
      in_r12 = *(uint **)((int)param_1 + iVar23);
      iVar3 = *(int *)((int)param_1 + iVar3);
      if (unaff_r4 != (uint *)0x0) {
        if (in_r12 == (uint *)0x0) goto LAB_0c2ce052;
        uVar9 = *(uint *)(iVar17 + 4);
        uVar24 = uVar9 * 8;
        if (uVar9 < 0x20000000) {
          pbVar14 = unaff_r8;
          puStack_40 = unaff_r4;
          if (0x7f < uVar24) {
            *unaff_r8 = (byte)uVar24 | 0x80;
            if (uVar24 < 0x4000) {
              puStack_40 = (uint *)0x2;
              pbVar14 = unaff_r8 + 1;
              uVar24 = uVar24 >> 7;
            }
            else {
              unaff_r8[1] = (byte)(uVar24 >> 7) | 0x80;
              if (uVar24 < 0x200000) {
                puStack_40 = (uint *)0x3;
                pbVar14 = unaff_r8 + 2;
                uVar24 = uVar24 >> 0xe;
              }
              else {
                unaff_r8[2] = (byte)(uVar24 >> 0xe) | 0x80;
                if (uVar24 < 0x10000000) {
                  puStack_40 = (uint *)0x4;
                  pbVar14 = unaff_r8 + 3;
                  uVar24 = uVar24 >> 0x15;
                }
                else {
                  unaff_r8[3] = (byte)(uVar24 >> 0x15) | 0x80;
                  puStack_40 = (uint *)0x5;
                  pbVar14 = unaff_r8 + 4;
                  uVar24 = uVar24 >> 0x1c;
                }
              }
            }
          }
          *pbVar14 = (byte)uVar24;
          bVar12 = *unaff_r8;
        }
        else {
          unaff_r6 = (uint *)0x5;
          bVar12 = (byte)uVar24 | 0x80;
          puStack_40 = (uint *)0x5;
          *(uint *)(unaff_r8 + 1) =
               (uVar24 >> 7 | 0xffffff80) & 0xff | ((uVar24 >> 0xe | 0xffffff80) & 0xff) << 8 |
               ((uVar24 >> 0x15 | 0xffffff80) & 0xff) << 0x10 |
               (uVar24 >> 0x1c | (uVar9 >> 0x1d) << 4) << 0x18;
        }
        *unaff_r8 = bVar12 | 2;
        uVar24 = (uint)(byte)(*(char *)(iVar17 + 9) - 2);
        puVar7 = in_r12;
        if (uVar24 < 10) {
          uVar24 = 1 << uVar24;
          if ((uVar24 & 0x288) == 0) {
            if ((uVar24 & 0x121) != 0) {
              puVar7 = (uint *)((int)in_r12 << 2);
            }
          }
          else {
            puVar7 = (uint *)((int)in_r12 << 3);
          }
        }
        puStack_34 = unaff_r4;
        if ((uint *)0x7f < puVar7) {
          if (puVar7 < (uint *)0x4000) {
            puStack_34 = (uint *)0x2;
          }
          else if (puVar7 < (uint *)0x200000) {
            puStack_34 = (uint *)0x3;
          }
          else if (puVar7 < (uint *)0x10000000) {
            puStack_34 = (uint *)0x4;
          }
          else {
            puStack_34 = (uint *)0x5;
          }
        }
        pbStack_38 = (byte *)((int)puStack_34 + (int)puStack_40);
        unaff_r5 = (uint *)(pbStack_38 + (int)unaff_r8);
        puVar7 = unaff_r5;
        puVar11 = in_r12;
        puStack_30 = unaff_r5;
        switch(*(char *)(iVar17 + 9)) {
        case '\0':
        case '\r':
          goto code_r0x0c2ce36a;
        case '\x01':
          piVar13 = (int *)(iVar3 + -4);
          piVar10 = (int *)(iVar3 + (int)in_r12 * 4 + -4);
          do {
            piVar13 = piVar13 + 1;
            uVar9 = *piVar13 >> 0x1f ^ *piVar13 << 1;
            puVar7 = unaff_r4;
            unaff_r6 = unaff_r5;
            if (0x7f < uVar9) {
              *(byte *)unaff_r5 = (byte)uVar9 | 0x80;
              if (uVar9 < 0x4000) {
                puVar7 = (uint *)0x2;
                uVar9 = uVar9 >> 7;
                unaff_r6 = (uint *)((int)unaff_r5 + 1);
              }
              else {
                *(byte *)((int)unaff_r5 + 1) = (byte)(uVar9 >> 7) | 0x80;
                bVar12 = (byte)(uVar9 >> 0xe);
                uVar24 = uVar9;
                if (uVar9 < 0x200000) {
                  puVar7 = (uint *)0x3;
                  uVar9 = uVar9 >> 0xe;
                  unaff_r6 = (uint *)((int)unaff_r5 + 2);
                }
                else {
LAB_0c2ce57a:
                  *(byte *)((int)unaff_r5 + 2) = bVar12 | 0x80;
                  uVar9 = uVar24 >> 0x15;
                  if (uVar24 < 0x10000000) {
                    puVar7 = (uint *)0x4;
                    unaff_r6 = (uint *)((int)unaff_r5 + 3);
                  }
                  else {
                    *(byte *)((int)unaff_r5 + 3) = (byte)uVar9 | 0x80;
                    puVar7 = (uint *)0x5;
                    uVar9 = uVar24 >> 0x1c;
                    unaff_r6 = unaff_r5 + 1;
                  }
                }
              }
            }
            *(byte *)unaff_r6 = (byte)uVar9;
            puVar7 = (uint *)((int)unaff_r5 + (int)puVar7);
            unaff_r5 = puVar7;
            puVar11 = in_r12;
            if (piVar10 == piVar13) goto LAB_0c2ce2b2;
          } while( true );
        case '\x02':
        case '\a':
        case '\n':
          iVar3 = (int)in_r12 << 2;
          break;
        case '\x03':
        case '\b':
          unaff_r6 = (uint *)0x0;
          puVar18 = (undefined4 *)(iVar3 + -8);
          do {
            iVar3 = FUN_0c2cd580(puVar18[2],puVar18[3]);
            unaff_r6 = (uint *)((int)unaff_r6 + 1);
            puVar7 = (uint *)((int)puVar7 + iVar3);
            unaff_r4 = in_r12;
            puVar18 = puVar18 + 2;
            pbStack_44 = unaff_r8;
            if (in_r12 == unaff_r6) goto LAB_0c2ce2b2;
          } while( true );
        case '\x04':
          unaff_r6 = (uint *)0x0;
          puVar6 = (uint *)(iVar3 + -8);
          do {
            uVar9 = puVar6[2];
            uVar24 = (int)puVar6[3] >> 0x1f;
            iVar3 = FUN_0c2cd580(uVar9 * 2 ^ uVar24,
                                 puVar6[3] * 2 + (uint)CARRY4(uVar9,uVar9) ^ uVar24);
            unaff_r6 = (uint *)((int)unaff_r6 + 1);
            puVar7 = (uint *)((int)puVar7 + iVar3);
            unaff_r4 = in_r12;
            puVar6 = puVar6 + 2;
            pbStack_44 = unaff_r8;
            if (in_r12 == unaff_r6) goto LAB_0c2ce2b2;
          } while( true );
        case '\x05':
        case '\t':
        case '\v':
          iVar3 = (int)in_r12 << 3;
          break;
        case '\x06':
          puVar6 = (uint *)(iVar3 + -4);
          do {
            puVar6 = puVar6 + 1;
            uVar24 = *puVar6;
            puVar15 = unaff_r4;
            unaff_r6 = puVar7;
            if (0x7f < uVar24) {
              *(byte *)puVar7 = (byte)uVar24 | 0x80;
              if (uVar24 < 0x4000) {
                puVar15 = (uint *)0x2;
                uVar24 = uVar24 >> 7;
                unaff_r6 = (uint *)((int)puVar7 + 1);
              }
              else {
                *(byte *)((int)puVar7 + 1) = (byte)(uVar24 >> 7) | 0x80;
                if (uVar24 < 0x200000) {
                  puVar15 = (uint *)0x3;
                  uVar24 = uVar24 >> 0xe;
                  unaff_r6 = (uint *)((int)puVar7 + 2);
                }
                else {
                  *(byte *)((int)puVar7 + 2) = (byte)(uVar24 >> 0xe) | 0x80;
                  if (uVar24 < 0x10000000) {
                    puVar15 = (uint *)0x4;
                    uVar24 = uVar24 >> 0x15;
                    unaff_r6 = (uint *)((int)puVar7 + 3);
                  }
                  else {
                    *(byte *)((int)puVar7 + 3) = (byte)(uVar24 >> 0x15) | 0x80;
                    puVar15 = (uint *)0x5;
                    uVar24 = uVar24 >> 0x1c;
                    unaff_r6 = puVar7 + 1;
                  }
                }
              }
            }
            *(byte *)unaff_r6 = (byte)uVar24;
            puVar7 = (uint *)((int)puVar7 + (int)puVar15);
            if ((uint *)(iVar3 + (int)in_r12 * 4 + -4) == puVar6) goto LAB_0c2ce2b2;
          } while( true );
        case '\f':
          piVar13 = (int *)(iVar3 + -4);
          puVar7 = (uint *)((int)unaff_r5 + (int)in_r12);
          puVar6 = unaff_r5;
          do {
            piVar13 = piVar13 + 1;
            iVar3 = *piVar13;
            if (iVar3 != 0) {
              iVar3 = 1;
            }
            puVar15 = (uint *)((int)puVar6 + 1);
            *(byte *)puVar6 = (byte)iVar3;
            puVar6 = puVar15;
            if (puVar15 == puVar7) goto LAB_0c2ce2b2;
          } while( true );
        default:
          goto LAB_0c2ce67a;
        }
        func_0x0c4c8db0(unaff_r5);
        puVar7 = (uint *)(iVar3 + (int)unaff_r5);
        unaff_r4 = unaff_r5;
        puVar11 = in_r12;
        goto LAB_0c2ce2b2;
      }
      if (0x10 < *(byte *)(iVar17 + 9)) {
LAB_0c2ce676:
        FUN_0c2cd188();
LAB_0c2ce67a:
        puVar11 = (uint *)0x0;
        puVar7 = (uint *)FUN_0c124180(0x2cb5072c,0x599);
        *(undefined1 *)((int)puVar7 + 0x13) = 0xb8;
        uVar9 = puVar7[1];
        uVar24 = uVar9 * 8;
        if (uVar9 < 0x20000000) {
          if (uVar24 < 0x80) {
            iVar3 = 1;
            puVar6 = puVar11;
          }
          else {
            *(byte *)puVar11 = (byte)uVar24 | 0x80;
            if (uVar24 < 0x4000) {
              iVar3 = 2;
              uVar24 = uVar24 >> 7;
              puVar6 = (uint *)((int)puVar11 + 1);
            }
            else {
              *(byte *)((int)puVar11 + 1) = (byte)(uVar24 >> 7) | 0x80;
              if (uVar24 < 0x200000) {
                iVar3 = 3;
                uVar24 = uVar24 >> 0xe;
                puVar6 = (uint *)((int)puVar11 + 2);
              }
              else {
                *(byte *)((int)puVar11 + 2) = (byte)(uVar24 >> 0xe) | 0x80;
                if (uVar24 < 0x10000000) {
                  iVar3 = 4;
                  uVar24 = uVar24 >> 0x15;
                  puVar6 = (uint *)((int)puVar11 + 3);
                }
                else {
                  *(byte *)((int)puVar11 + 3) = (byte)(uVar24 >> 0x15) | 0x80;
                  iVar3 = 5;
                  uVar24 = uVar24 >> 0x1c;
                  puVar6 = puVar11 + 1;
                }
              }
            }
          }
          *(byte *)puVar6 = (byte)uVar24;
        }
        else {
          unaff_r9 = (byte *)(uVar24 >> 7);
          unaff_r6 = (uint *)(uVar24 >> 0x15);
          iVar3 = 5;
          *(byte *)(puVar11 + 1) = (byte)(uVar24 >> 0x1c) | (byte)((uVar9 >> 0x1d) << 4);
          *puVar11 = uVar24 & 0xff | ((uint)unaff_r9 & 0xff) << 8 | (uVar24 >> 0xe & 0xff) << 0x10 |
                     (int)unaff_r6 << 0x18 | 0x80808080;
        }
        switch(*(undefined1 *)((int)puVar7 + 9)) {
        case 0:
        case 0xd:
          uVar24 = *puVar7;
          pbVar14 = (byte *)((int)puVar11 + iVar3);
          bVar12 = (byte)(uVar24 >> 0x18);
          if (-1 < (int)uVar24) {
            if (uVar24 < 0x80) {
              iVar16 = 1;
              *pbVar14 = (byte)uVar24;
            }
            else {
              *pbVar14 = (byte)uVar24 | 0x80;
              bVar2 = (byte)(uVar24 >> 7);
              if (uVar24 < 0x4000) {
                iVar16 = 2;
                pbVar14[1] = bVar2;
              }
              else {
                pbVar14[1] = bVar2 | 0x80;
                bVar2 = (byte)(uVar24 >> 0xe);
                if (uVar24 < 0x200000) {
                  iVar16 = 3;
                  pbVar14[2] = bVar2;
                }
                else {
                  pbVar14[2] = bVar2 | 0x80;
                  bVar2 = (byte)(uVar24 >> 0x15);
                  if (uVar24 < 0x10000000) {
                    iVar16 = 4;
                    pbVar14[3] = bVar2;
                  }
                  else {
                    pbVar14[3] = bVar2 | 0x80;
                    iVar16 = 5;
                    pbVar14[4] = bVar12 >> 4;
                  }
                }
              }
            }
            return (byte *)(iVar16 + iVar3);
          }
          *(uint *)((int)puVar11 + iVar3) =
               uVar24 & 0xff | (uVar24 >> 7 & 0xff) << 8 | (uVar24 >> 0xe & 0xff) << 0x10 |
               (uVar24 >> 0x15) << 0x18 | 0x80808080;
          pbVar14[4] = bVar12 >> 4 | 0xf0;
          pbVar14[5] = 0xff;
          pbVar14[6] = 0xff;
          pbVar14[7] = 0xff;
          pbVar14[8] = 0xff;
          pbVar14[9] = 1;
          return (byte *)(iVar3 + 10);
        case 1:
          uVar24 = (int)*puVar7 >> 0x1f ^ *puVar7 << 1;
          goto joined_r0x0c2ce8d8;
        case 2:
        case 7:
        case 10:
          pbVar14 = (byte *)(iVar3 + 4);
          *(byte *)puVar11 = (byte)*puVar11 | 5;
          *(uint *)((int)puVar11 + iVar3) = *puVar7;
          break;
        case 3:
        case 8:
          iVar16 = FUN_0c2cd580(*puVar7,puVar7[1],(byte *)((int)puVar11 + iVar3));
          pbVar14 = (byte *)(iVar16 + iVar3);
          break;
        case 4:
          uVar9 = *puVar7;
          uVar24 = (int)puVar7[1] >> 0x1f;
          iVar16 = FUN_0c2cd580(uVar9 * 2 ^ uVar24,
                                puVar7[1] * 2 + (uint)CARRY4(uVar9,uVar9) ^ uVar24,
                                (byte *)((int)puVar11 + iVar3));
          pbVar14 = (byte *)(iVar16 + iVar3);
          break;
        case 5:
        case 9:
        case 0xb:
          *(byte *)puVar11 = (byte)*puVar11 | 1;
          uVar24 = puVar7[1];
          *(uint *)((int)puVar11 + iVar3) = *puVar7;
          pbVar14 = (byte *)(iVar3 + 8);
          *(uint *)((int)puVar11 + iVar3 + 4) = uVar24;
          break;
        case 6:
          uVar24 = *puVar7;
joined_r0x0c2ce8d8:
          bVar12 = (byte)uVar24;
          if (uVar24 < 0x80) {
            pbVar14 = (byte *)((int)puVar11 + iVar3);
            iVar16 = 0;
          }
          else {
            *(byte *)((int)puVar11 + iVar3) = bVar12 | 0x80;
            bVar12 = (byte)(uVar24 >> 7);
            if (uVar24 < 0x4000) {
              iVar16 = 1;
              pbVar14 = (byte *)((int)puVar11 + iVar3 + 1);
            }
            else {
              *(byte *)((int)puVar11 + iVar3 + 1) = bVar12 | 0x80;
              bVar12 = (byte)(uVar24 >> 0xe);
              if (uVar24 < 0x200000) {
                iVar16 = 2;
                pbVar14 = (byte *)((int)puVar11 + iVar3 + 2);
              }
              else {
                *(byte *)((int)puVar11 + iVar3 + 2) = bVar12 | 0x80;
                bVar12 = (byte)(uVar24 >> 0x15);
                if (uVar24 < 0x10000000) {
                  iVar16 = 3;
                  pbVar14 = (byte *)((int)puVar11 + iVar3 + 3);
                }
                else {
                  *(byte *)((int)puVar11 + iVar3 + 3) = bVar12 | 0x80;
                  iVar16 = 4;
                  bVar12 = (byte)(uVar24 >> 0x1c);
                  pbVar14 = (byte *)((int)puVar11 + iVar3 + 4);
                }
              }
            }
          }
          *pbVar14 = bVar12;
          return (byte *)(iVar3 + 1 + iVar16);
        case 0xc:
          uVar24 = *puVar7;
          pbVar14 = (byte *)(iVar3 + 1);
          if (uVar24 != 0) {
            uVar24 = 1;
          }
          *(byte *)((int)puVar11 + iVar3) = (byte)uVar24;
          break;
        case 0xe:
          pbVar14 = (byte *)((int)puVar11 + iVar3);
          *(byte *)puVar11 = (byte)*puVar11 | 2;
          uVar24 = *puVar7;
          if (uVar24 == 0) {
            *(byte *)((int)puVar11 + iVar3) = 0;
            pbVar14 = (byte *)(iVar3 + 1);
          }
          else {
            uVar9 = func_0x0c4c85b0(uVar24);
            if (uVar9 < 0x80) {
              iVar16 = 1;
              pbVar19 = pbVar14;
              uVar4 = uVar9;
            }
            else {
              *pbVar14 = (byte)uVar9 | 0x80;
              if (uVar9 < 0x4000) {
                iVar16 = 2;
                pbVar19 = pbVar14 + 1;
                uVar4 = uVar9 >> 7;
              }
              else {
                pbVar14[1] = (byte)(uVar9 >> 7) | 0x80;
                if (uVar9 < 0x200000) {
                  iVar16 = 3;
                  pbVar19 = pbVar14 + 2;
                  uVar4 = uVar9 >> 0xe;
                }
                else {
                  pbVar14[2] = (byte)(uVar9 >> 0xe) | 0x80;
                  if (uVar9 < 0x10000000) {
                    iVar16 = 4;
                    pbVar19 = pbVar14 + 3;
                    uVar4 = uVar9 >> 0x15;
                  }
                  else {
                    pbVar14[3] = (byte)(uVar9 >> 0x15) | 0x80;
                    iVar16 = 5;
                    pbVar19 = pbVar14 + 4;
                    uVar4 = uVar9 >> 0x1c;
                  }
                }
              }
            }
            *pbVar19 = (byte)uVar4;
            func_0x0c4c8db0(pbVar14 + iVar16,uVar24,uVar9);
            pbVar14 = (byte *)(uVar9 + iVar16 + iVar3);
          }
          return pbVar14;
        case 0xf:
          pbVar14 = (byte *)((int)puVar11 + iVar3);
          *(byte *)puVar11 = (byte)*puVar11 | 2;
          uVar24 = *puVar7;
          if (uVar24 < 0x80) {
            iVar16 = 1;
            pbVar19 = pbVar14;
            uVar9 = uVar24;
          }
          else {
            *(byte *)((int)puVar11 + iVar3) = (byte)uVar24 | 0x80;
            if (uVar24 < 0x4000) {
              iVar16 = 2;
              pbVar19 = pbVar14 + 1;
              uVar9 = uVar24 >> 7;
            }
            else {
              pbVar14[1] = (byte)(uVar24 >> 7) | 0x80;
              if (uVar24 < 0x200000) {
                iVar16 = 3;
                pbVar19 = pbVar14 + 2;
                uVar9 = uVar24 >> 0xe;
              }
              else {
                pbVar14[2] = (byte)(uVar24 >> 0xe) | 0x80;
                if (uVar24 < 0x10000000) {
                  iVar16 = 4;
                  pbVar19 = pbVar14 + 3;
                  uVar9 = uVar24 >> 0x15;
                }
                else {
                  pbVar14[3] = (byte)(uVar24 >> 0x15) | 0x80;
                  iVar16 = 5;
                  pbVar19 = pbVar14 + 4;
                  uVar9 = uVar24 >> 0x1c;
                }
              }
            }
          }
          *pbVar19 = (byte)uVar9;
          func_0x0c4c8db0(pbVar14 + iVar16,puVar7[1],uVar24);
          pbVar14 = (byte *)(iVar3 + uVar24 + iVar16);
          break;
        case 0x10:
          pbVar14 = (byte *)((int)puVar11 + iVar3);
          *(byte *)puVar11 = (byte)*puVar11 | 2;
          if (*puVar7 == 0) {
            iVar16 = 1;
            *(byte *)((int)puVar11 + iVar3) = 0;
          }
          else {
            pbVar19 = pbVar14 + 1;
            uVar24 = FUN_0c2cdef8(*puVar7,pbVar19);
            if (uVar24 < 0x80) {
              iVar16 = 0;
              uVar9 = uVar24;
            }
            else {
              bVar12 = (byte)uVar24 | 0x80;
              if (uVar24 < 0x4000) {
                func_0x0c4c7d80(pbVar14 + 2,pbVar19,uVar24);
                *pbVar14 = bVar12;
                iVar16 = 1;
                pbVar14 = pbVar19;
                uVar9 = uVar24 >> 7;
              }
              else {
                bVar2 = (byte)(uVar24 >> 7);
                if (uVar24 < 0x200000) {
                  func_0x0c4c7d80(pbVar14 + 3,pbVar19,uVar24);
                  iVar16 = 2;
                  pbVar14[1] = bVar2 | 0x80;
                  *pbVar14 = bVar12;
                  pbVar14 = pbVar14 + 2;
                  uVar9 = uVar24 >> 0xe;
                }
                else {
                  if (uVar24 < 0x10000000) {
                    iVar16 = 4;
                  }
                  else {
                    iVar16 = 5;
                  }
                  func_0x0c4c7d80(pbVar14 + iVar16,pbVar19,uVar24);
                  pbVar14[1] = bVar2 | 0x80;
                  *pbVar14 = bVar12;
                  pbVar14[2] = (byte)(uVar24 >> 0xe) | 0x80;
                  if (uVar24 < 0x10000000) {
                    iVar16 = 3;
                    pbVar14 = pbVar14 + 3;
                    uVar9 = uVar24 >> 0x15;
                  }
                  else {
                    iVar16 = 4;
                    pbVar14[3] = (byte)(uVar24 >> 0x15) | 0x80;
                    pbVar14 = pbVar14 + 4;
                    uVar9 = uVar24 >> 0x1c;
                  }
                }
              }
            }
            *pbVar14 = (byte)uVar9;
            iVar16 = uVar24 + 1 + iVar16;
          }
          pbVar14 = (byte *)(iVar3 + iVar16);
          break;
        default:
          uVar25 = FUN_0c124180(0x2cb5072c,0x470,0);
          iVar16 = (int)((ulonglong)uVar25 >> 0x20);
          puVar18 = (undefined4 *)uVar25;
          if (puVar18 == (undefined4 *)0x0) {
            return (byte *)0x0;
          }
          piVar13 = (int *)*puVar18;
          if (*piVar13 != 0x28aaeef9) {
            iVar23 = 0;
            iVar17 = FUN_0c124180(0x2cb5072c,0xd07);
            iVar16 = iVar3;
            goto LAB_0c2cec50;
          }
          unaff_r6 = (uint *)0x0;
          *puVar18 = 0;
          puVar7 = (uint *)piVar13[6];
          if (iVar16 == 0) {
            iVar16 = 0x200c9cac;
          }
          if (puVar7 == (uint *)0x0) goto LAB_0c2ceb7e;
          unaff_r9 = (byte *)0x2c;
          goto LAB_0c2ceb4c;
        }
        return pbVar14;
      }
      uVar24 = 1 << (uint)*(byte *)(iVar17 + 9);
      if ((uVar24 & 0x174c7) == 0) {
        if ((uVar24 & 0x8b38) == 0) goto LAB_0c2ce676;
        iVar16 = 8;
      }
      else {
        iVar16 = 4;
      }
      if (in_r12 == (uint *)0x0) goto LAB_0c2ce052;
      puVar7 = (uint *)0x0;
      iVar23 = 0;
      do {
        iVar5 = FUN_0c2ce690(iVar17,iVar3,unaff_r11 + iVar23 + (int)piVar21);
        puVar7 = (uint *)((int)puVar7 + 1);
        iVar23 = iVar23 + iVar5;
        iVar3 = iVar3 + iVar16;
      } while (in_r12 != puVar7);
      piVar20 = (int *)*param_1;
      unaff_r9 = unaff_r9 + 1;
      pbVar14 = (byte *)piVar20[6];
      unaff_r11 = unaff_r11 + iVar23;
      unaff_r6 = in_r12;
      if (pbVar14 <= unaff_r9) goto LAB_0c2ce05c;
    }
  } while( true );
code_r0x0c2ce36a:
  puVar6 = (uint *)(iVar3 + -4);
  puVar11 = (uint *)(iVar3 + (int)in_r12 * 4 + -4);
  pbStack_44 = unaff_r9;
  do {
    puVar6 = puVar6 + 1;
    puVar15 = (uint *)*puVar6;
    if ((int)puVar15 < 0) {
      pbVar14 = (byte *)((int)unaff_r5 + 5);
      pbVar14[0] = 0xff;
      pbVar14[1] = 0xff;
      pbVar14[2] = 0xff;
      pbVar14[3] = 0xff;
      *(byte *)((int)unaff_r5 + 9) = 1;
      unaff_r6 = (uint *)((uint)puVar15 >> 0x15);
      *unaff_r5 = (uint)puVar15 & 0xff | ((uint)puVar15 >> 7 & 0xff) << 8 |
                  ((uint)puVar15 >> 0xe & 0xff) << 0x10 | (int)unaff_r6 << 0x18 | 0x80808080;
      *(byte *)(unaff_r5 + 1) = (byte)((uint)puVar15 >> 0x1c) | 0xf0;
      puVar7 = (uint *)0xa;
      goto LAB_0c2ce3a4;
    }
    puVar8 = unaff_r5;
    puVar7 = unaff_r4;
    if ((uint *)0x7f < puVar15) {
      *(byte *)unaff_r5 = (byte)puVar15 | 0x80;
      if (puVar15 < (uint *)0x4000) {
        puVar8 = (uint *)((int)unaff_r5 + 1);
        puVar7 = (uint *)0x2;
        puVar15 = (uint *)((uint)puVar15 >> 7);
      }
      else {
        *(byte *)((int)unaff_r5 + 1) = (byte)(uint *)((uint)puVar15 >> 7) | 0x80;
        if (puVar15 < (uint *)0x200000) {
          puVar8 = (uint *)((int)unaff_r5 + 2);
          puVar7 = (uint *)0x3;
          puVar15 = (uint *)((uint)puVar15 >> 0xe);
        }
        else {
          *(byte *)((int)unaff_r5 + 2) = (byte)(uint *)((uint)puVar15 >> 0xe) | 0x80;
          if (puVar15 < (uint *)0x10000000) {
            puVar8 = (uint *)((int)unaff_r5 + 3);
            puVar7 = (uint *)0x4;
            puVar15 = (uint *)((uint)puVar15 >> 0x15);
          }
          else {
            *(byte *)((int)unaff_r5 + 3) = (byte)(uint *)((uint)puVar15 >> 0x15) | 0x80;
            puVar8 = unaff_r5 + 1;
            puVar7 = (uint *)0x5;
            puVar15 = (uint *)((uint)puVar15 >> 0x1c);
          }
        }
      }
    }
    while( true ) {
      *(byte *)puVar8 = (byte)puVar15;
LAB_0c2ce3a4:
      puVar7 = (uint *)((int)unaff_r5 + (int)puVar7);
      unaff_r5 = puVar7;
      unaff_r9 = pbStack_44;
      if (puVar6 != puVar11) break;
LAB_0c2ce2b2:
      unaff_r5 = (uint *)((int)puVar7 - (int)puStack_30);
      bVar12 = (byte)unaff_r5;
      puVar15 = puStack_34;
      if ((uint *)0x7f < unaff_r5) {
        if (unaff_r5 < (uint *)0x4000) {
          if (puStack_34 != (uint *)0x2) {
            if (puStack_34 != (uint *)0x1) goto LAB_0c2ce4c8;
            pbStack_38 = pbStack_38 + 1;
            func_0x0c4c7d80(unaff_r8 + (int)pbStack_38,puStack_30,unaff_r5);
          }
          unaff_r8[(int)puStack_40] = bVar12 | 0x80;
          pbVar14 = unaff_r8 + (int)puStack_40 + 1;
          bVar12 = (byte)((uint)unaff_r5 >> 7);
          goto LAB_0c2ce31e;
        }
        if (unaff_r5 < (uint *)0x200000) {
          if (puStack_34 == (uint *)0x3) goto LAB_0c2ce514;
          puVar7 = (uint *)0x3;
LAB_0c2ce2e0:
          puVar15 = (uint *)((int)puStack_34 + 1);
          if (puVar7 != (uint *)((int)puStack_34 + 1)) goto LAB_0c2ce4c8;
          pbStack_38 = pbStack_38 + 1;
          func_0x0c4c7d80(unaff_r8 + (int)pbStack_38,puStack_30,unaff_r5);
          unaff_r8[(int)puStack_40] = bVar12 | 0x80;
        }
        else {
          if (unaff_r5 < (uint *)0x10000000) {
            if (puStack_34 == (uint *)0x4) goto LAB_0c2ce514;
            puVar7 = (uint *)0x4;
            goto LAB_0c2ce2e0;
          }
          if (puStack_34 != (uint *)0x5) {
            puVar7 = (uint *)0x5;
            goto LAB_0c2ce2e0;
          }
LAB_0c2ce514:
          *(byte *)((int)puStack_40 + (int)unaff_r8) = bVar12 | 0x80;
        }
        pbVar14 = unaff_r8 + (int)puStack_40;
        pbVar14[1] = (byte)((uint)unaff_r5 >> 7) | 0x80;
        bVar12 = (byte)((uint)unaff_r5 >> 0xe);
        if (unaff_r5 < (uint *)0x200000) {
          pbVar14 = pbVar14 + 2;
        }
        else {
          pbVar14[2] = bVar12 | 0x80;
          bVar12 = (byte)((uint)unaff_r5 >> 0x15);
          if (unaff_r5 < (uint *)0x10000000) {
            pbVar14 = pbVar14 + 3;
          }
          else {
            pbVar14[3] = bVar12 | 0x80;
            pbVar14 = pbVar14 + 4;
            bVar12 = (byte)((uint)unaff_r5 >> 0x1c);
          }
        }
LAB_0c2ce31e:
        *pbVar14 = bVar12;
        unaff_r11 = pbStack_38 + (int)((int)unaff_r5 + (int)unaff_r11);
        unaff_r9 = unaff_r9 + 1;
        piVar20 = (int *)*param_1;
        pbVar14 = (byte *)piVar20[6];
        if (unaff_r9 < pbVar14) goto LAB_0c2cdf2c;
        goto LAB_0c2ce05c;
      }
      if (puStack_34 == (uint *)0x1) {
        pbVar14 = (byte *)((int)puStack_40 + (int)unaff_r8);
        goto LAB_0c2ce31e;
      }
LAB_0c2ce4c8:
      puVar6 = (uint *)FUN_0c124180(0x2cb5072c,0x59f,0);
      puVar8 = unaff_r5;
      puVar7 = unaff_r4;
    }
  } while( true );
LAB_0c2ceb4c:
  iVar3 = (int)unaff_r9 * (int)unaff_r6 + piVar13[7];
  if ((-1 < *(int *)(iVar3 + 0x1c) << 0x1d) ||
     (*(int *)(iVar3 + 4) == *(int *)((int)puVar18 + *(int *)(iVar3 + 0xc)))) {
    if (*(char *)(iVar3 + 8) == '\x02') {
      iVar23 = *(int *)((int)puVar18 + *(int *)(iVar3 + 0x10));
      if (iVar23 == 0) goto LAB_0c2ceb78;
      cVar1 = *(char *)(iVar3 + 9);
      iVar17 = *(int *)((int)puVar18 + *(int *)(iVar3 + 0xc));
      if (cVar1 == '\x0e') {
LAB_0c2cec50:
        if (iVar17 != 0) {
          piVar20 = (int *)(iVar23 + -4);
          iVar3 = 0;
          do {
            piVar20 = piVar20 + 1;
            if (*piVar20 != 0) {
              (**(code **)(iVar16 + 4))(*(undefined4 *)(iVar16 + 8));
            }
            iVar3 = iVar3 + 1;
          } while (iVar17 != iVar3);
        }
      }
      else if (cVar1 == '\x0f') {
        if (iVar17 != 0) {
          iVar3 = 0;
          do {
            if (*(int *)(iVar23 + 4 + iVar3 * 8) != 0) {
              (**(code **)(iVar16 + 4))(*(undefined4 *)(iVar16 + 8));
            }
            iVar3 = iVar3 + 1;
          } while (iVar17 != iVar3);
        }
      }
      else if ((cVar1 == '\x10') && (iVar17 != 0)) {
        puVar22 = (undefined4 *)(iVar23 + -4);
        iVar3 = 0;
        do {
          puVar22 = puVar22 + 1;
          iVar3 = iVar3 + 1;
          FUN_0c2ceb14(*puVar22,iVar16);
        } while (iVar17 != iVar3);
      }
      (**(code **)(iVar16 + 4))(*(undefined4 *)(iVar16 + 8),iVar23);
      puVar7 = (uint *)piVar13[6];
      unaff_r6 = (uint *)((int)unaff_r6 + 1);
      if (puVar7 <= unaff_r6) goto LAB_0c2ceb7e;
      goto LAB_0c2ceb4c;
    }
    cVar1 = *(char *)(iVar3 + 9);
    if (cVar1 != '\x0e') {
      if (cVar1 == '\x0f') {
        iVar17 = *(int *)((int)puVar18 + *(int *)(iVar3 + 0x10) + 4);
        if ((iVar17 != 0) &&
           ((*(int *)(iVar3 + 0x18) == 0 || (*(int *)(*(int *)(iVar3 + 0x18) + 4) != iVar17))))
        goto LAB_0c2cebfc;
      }
      else if (((cVar1 == '\x10') &&
               (iVar17 = *(int *)((int)puVar18 + *(int *)(iVar3 + 0x10)), iVar17 != 0)) &&
              (*(int *)(iVar3 + 0x18) != iVar17)) {
        FUN_0c2ceb14(iVar17,iVar16);
        puVar7 = (uint *)piVar13[6];
      }
      goto LAB_0c2ceb78;
    }
    iVar17 = *(int *)((int)puVar18 + *(int *)(iVar3 + 0x10));
    if ((iVar17 != 0) && (*(int *)(iVar3 + 0x18) != iVar17)) {
LAB_0c2cebfc:
      (**(code **)(iVar16 + 4))(*(undefined4 *)(iVar16 + 8));
      puVar7 = (uint *)piVar13[6];
      unaff_r6 = (uint *)((int)unaff_r6 + 1);
      if (puVar7 <= unaff_r6) goto LAB_0c2ceb7e;
      goto LAB_0c2ceb4c;
    }
  }
LAB_0c2ceb78:
  unaff_r6 = (uint *)((int)unaff_r6 + 1);
  if (puVar7 <= unaff_r6) goto LAB_0c2ceb7e;
  goto LAB_0c2ceb4c;
LAB_0c2ceb7e:
  uVar24 = puVar18[1];
  iVar3 = puVar18[2];
  uVar9 = 0;
  if (uVar24 != 0) {
    do {
      while (*(int *)(iVar3 + uVar9 * 0x10 + 0xc) == 0) {
        uVar9 = uVar9 + 1;
        if (uVar24 <= uVar9) goto LAB_0c2ceb9e;
      }
      (**(code **)(iVar16 + 4))(*(undefined4 *)(iVar16 + 8));
      uVar24 = puVar18[1];
      uVar9 = uVar9 + 1;
      iVar3 = puVar18[2];
    } while (uVar9 < uVar24);
  }
LAB_0c2ceb9e:
  if (iVar3 != 0) {
    (**(code **)(iVar16 + 4))(*(undefined4 *)(iVar16 + 8),iVar3);
  }
  pbVar14 = (byte *)(**(code **)(iVar16 + 4))(*(undefined4 *)(iVar16 + 8),puVar18);
  return pbVar14;
}


