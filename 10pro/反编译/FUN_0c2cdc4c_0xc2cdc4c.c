// FUN_0c2cdc4c @ 0xc2cdc4c  (thumb)

uint * FUN_0c2cdc4c(uint param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint extraout_r1;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  undefined4 *puVar18;
  uint *puVar19;
  byte *pbVar20;
  uint *puVar21;
  undefined4 uVar22;
  uint *unaff_r11;
  int *piVar23;
  undefined4 *puVar24;
  uint *puVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  undefined8 uVar29;
  undefined1 auStack_78 [4];
  uint *puStack_74;
  uint *puStack_70;
  int iStack_6c;
  byte *pbStack_68;
  uint *puStack_64;
  uint *puStack_60;
  undefined4 *puStack_5c;
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  undefined1 *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  undefined1 auStack_30 [4];
  uint *puStack_2c;
  
  if (param_1 < 0x10) {
    puVar17 = (uint *)0x3;
    puStack_2c = (uint *)0x8;
    puVar21 = (uint *)0x7;
    puVar16 = (uint *)0xa;
    puVar14 = (uint *)0xb;
    puVar19 = (uint *)0x4;
    puVar27 = (uint *)0x6;
    puVar4 = (uint *)0x9;
    puVar11 = (uint *)0x5;
    puVar25 = (uint *)0x2;
    iVar13 = 1;
  }
  else if (param_1 < 0x800) {
    puVar17 = (uint *)0x4;
    puStack_2c = (uint *)0x9;
    puVar21 = (uint *)0x8;
    puVar16 = (uint *)0xb;
    puVar14 = (uint *)0xc;
    puVar19 = (uint *)0x5;
    puVar27 = (uint *)0x7;
    puVar4 = (uint *)0xa;
    puVar11 = (uint *)0x6;
    puVar25 = (uint *)0x3;
    iVar13 = 2;
  }
  else if (param_1 < 0x40000) {
    puVar17 = (uint *)0x5;
    puStack_2c = (uint *)0xa;
    puVar21 = (uint *)0x9;
    puVar16 = (uint *)0xc;
    puVar14 = (uint *)0xd;
    puVar19 = (uint *)0x6;
    puVar27 = (uint *)0x8;
    puVar4 = (uint *)0xb;
    puVar11 = (uint *)0x7;
    puVar25 = (uint *)0x4;
    iVar13 = 3;
  }
  else if (param_1 < 0x2000000) {
    puStack_2c = (uint *)0xb;
    puVar17 = (uint *)0x6;
    puVar21 = (uint *)0xa;
    puVar16 = (uint *)0xd;
    puVar14 = (uint *)0xe;
    puVar19 = (uint *)0x7;
    puVar27 = (uint *)0x9;
    puVar4 = (uint *)0xc;
    puVar11 = (uint *)0x8;
    puVar25 = (uint *)0x5;
    iVar13 = 4;
  }
  else {
    puStack_2c = (uint *)0xc;
    puVar17 = (uint *)0x7;
    puVar21 = (uint *)0xb;
    puVar16 = (uint *)0xe;
    puVar14 = (uint *)0xf;
    puVar19 = (uint *)0x8;
    puVar27 = (uint *)0xa;
    puVar4 = (uint *)0xd;
    puVar11 = (uint *)0x9;
    puVar25 = (uint *)0x6;
    iVar13 = 5;
  }
  switch(param_2) {
  case 0:
  case 0xd:
    uVar5 = *param_3;
    if ((int)uVar5 < 0) {
      return puVar14;
    }
    if (0x7f < (int)uVar5) {
      if ((int)uVar5 < 0x4000) {
        return puVar17;
      }
      if ((int)uVar5 < 0x200000) {
        return puVar19;
      }
      if (0xfffffff < (int)uVar5) {
        return puVar27;
      }
      return puVar11;
    }
    break;
  case 1:
    uVar5 = (int)*param_3 >> 0x1f ^ *param_3 << 1;
    if (0x7f < uVar5) goto code_r0x0c2cddfe;
    break;
  case 2:
  case 7:
  case 10:
    return puVar11;
  case 3:
  case 8:
    uVar26 = *param_3;
    uVar5 = param_3[1];
    if (uVar5 != 0) {
      if (uVar5 < 8) {
        return puVar27;
      }
      if (uVar5 < 0x400) {
        return puVar21;
      }
      if (uVar5 < 0x20000) {
        return puStack_2c;
      }
      if (uVar5 < 0x1000000) {
        return puVar4;
      }
      if (uVar5 >= 0x1000000) {
        return (uint *)((uint)puVar14 & (int)uVar5 >> 0x20);
      }
      return puVar16;
    }
    if (0x7f < uVar26) {
      if (uVar26 < 0x4000) {
        return puVar17;
      }
      if (uVar26 < 0x200000) {
        return puVar19;
      }
      if (uVar26 < 0x10000000) {
        return puVar11;
      }
      return puVar27;
    }
    break;
  case 4:
    uVar26 = *param_3;
    uVar5 = (int)param_3[1] >> 0x1f;
    uVar28 = uVar26 * 2 ^ uVar5;
    uVar5 = param_3[1] * 2 + (uint)CARRY4(uVar26,uVar26) ^ uVar5;
    if (uVar5 != 0) {
      if (uVar5 < 8) {
        return puVar27;
      }
      if (uVar5 < 0x400) {
        return puVar21;
      }
      if (uVar5 < 0x20000) {
        return puStack_2c;
      }
      if (uVar5 < 0x1000000) {
        return puVar4;
      }
      if (uVar5 >= 0x1000000) {
        return (uint *)((uint)puVar14 & (int)uVar5 >> 0x20);
      }
      return puVar16;
    }
    if (0x7f < uVar28) {
      if (uVar28 < 0x4000) {
        return puVar17;
      }
      if (uVar28 < 0x200000) {
        return puVar19;
      }
      if (uVar28 < 0x10000000) {
        return puVar11;
      }
      return puVar27;
    }
    break;
  case 5:
  case 9:
  case 0xb:
    goto code_r0x0c2cdce0;
  case 6:
    uVar5 = *param_3;
    if (uVar5 < 0x80) {
      return puVar25;
    }
code_r0x0c2cddfe:
    if (uVar5 < 0x4000) {
      return puVar17;
    }
    if (uVar5 < 0x200000) {
      return puVar19;
    }
    if (0xfffffff < uVar5) {
      return puVar27;
    }
    return puVar11;
  case 0xc:
    break;
  case 0xe:
    if (*param_3 != 0) {
      uVar5 = func_0x0c4c85b0();
joined_r0x0c2cde74:
      if (uVar5 < 0x80) {
        return (uint *)(uVar5 + iVar13 + 1);
      }
      if (0x3fff < uVar5) {
        if (0x1fffff < uVar5) {
          if (uVar5 < 0x10000000) {
            iVar13 = iVar13 + 4;
          }
          else {
            iVar13 = iVar13 + 5;
          }
          return (uint *)(uVar5 + iVar13);
        }
        return (uint *)(uVar5 + iVar13 + 3);
      }
      return (uint *)(uVar5 + iVar13 + 2);
    }
    break;
  case 0xf:
    uVar5 = *param_3;
    if (uVar5 < 0x80) {
      iVar15 = 1;
    }
    else if (uVar5 < 0x4000) {
      iVar15 = 2;
    }
    else if (uVar5 < 0x200000) {
      iVar15 = 3;
    }
    else if (uVar5 < 0x10000000) {
      iVar15 = 4;
    }
    else {
      iVar15 = 5;
    }
    return (uint *)(uVar5 + iVar13 + iVar15);
  case 0x10:
    if (*param_3 != 0) {
      uVar5 = FUN_0c2cd664();
      goto joined_r0x0c2cde74;
    }
    break;
  default:
    uVar29 = FUN_0c124180(0x2cb5072c,0x1cb,0);
    iStack_6c = (int)((ulonglong)uVar29 >> 0x20);
    puStack_5c = (undefined4 *)uVar29;
    puVar4 = (uint *)((int)puVar14 << 0x1c);
    puVar27 = (uint *)*puStack_5c;
    piVar12 = (int *)0x28aaeef9;
    puStack_54 = puVar4;
    puStack_50 = puVar14;
    puStack_4c = puVar16;
    puStack_44 = puVar17;
    puStack_40 = puVar19;
    puStack_3c = puVar21;
    if (*puVar27 != 0x28aaeef9) {
      piVar23 = (int *)0x0;
      puStack_48 = auStack_30;
      bVar10 = FUN_0c124180(0x2cb5072c,0x5c5);
      uVar29 = CONCAT44(puVar27,puStack_5c);
      uVar5 = extraout_r1;
      goto LAB_0c2ce57a;
    }
    puVar21 = (uint *)puVar27[6];
    unaff_r11 = puVar21;
    puStack_48 = auStack_30;
    uVar3 = uVar29;
    if (puVar21 == (uint *)0x0) {
LAB_0c2ce05c:
      iStack_6c = (int)((ulonglong)uVar3 >> 0x20);
      iVar13 = iStack_6c;
      puStack_5c = (undefined4 *)uVar3;
      puVar18 = puStack_5c;
      if (*(int *)((int)puStack_5c + 4) != 0) {
        uVar5 = 0;
        do {
          iStack_6c = (int)((ulonglong)uVar3 >> 0x20);
          puStack_5c = (undefined4 *)uVar3;
          iVar15 = *(int *)((int)puVar18 + 8);
          uVar28 = *(uint *)(iVar15 + uVar5 * 0x10);
          pbVar7 = (byte *)(iVar13 + (int)unaff_r11);
          iVar15 = iVar15 + uVar5 * 0x10;
          uVar26 = uVar28 << 3;
          if (uVar28 < 0x20000000) {
            if (uVar26 < 0x80) {
              iVar9 = 1;
              pbVar20 = pbVar7;
            }
            else {
              *pbVar7 = (byte)uVar26 | 0x80;
              if (uVar26 < 0x4000) {
                iVar9 = 2;
                pbVar20 = pbVar7 + 1;
                uVar26 = uVar26 >> 7;
              }
              else {
                pbVar7[1] = (byte)(uVar26 >> 7) | 0x80;
                if (uVar26 < 0x200000) {
                  iVar9 = 3;
                  pbVar20 = pbVar7 + 2;
                  uVar26 = uVar26 >> 0xe;
                }
                else {
                  pbVar7[2] = (byte)(uVar26 >> 0xe) | 0x80;
                  if (uVar26 < 0x10000000) {
                    iVar9 = 4;
                    pbVar20 = pbVar7 + 3;
                    uVar26 = uVar26 >> 0x15;
                  }
                  else {
                    pbVar7[3] = (byte)(uVar26 >> 0x15) | 0x80;
                    iVar9 = 5;
                    pbVar20 = pbVar7 + 4;
                    uVar26 = uVar26 >> 0x1c;
                  }
                }
              }
            }
            *pbVar20 = (byte)uVar26;
            bVar10 = *pbVar7;
          }
          else {
            bVar10 = (byte)uVar26 | 0x80;
            *(byte *)(iVar13 + (int)unaff_r11) = bVar10;
            pbVar7[1] = (byte)(uVar26 >> 7) | 0x80;
            pbVar7[2] = (byte)(uVar26 >> 0xe) | 0x80;
            iVar9 = 5;
            pbVar7[3] = (byte)(uVar26 >> 0x15) | 0x80;
            pbVar7[4] = (byte)(uVar26 >> 0x1c) | (byte)((uVar28 >> 0x1d) << 4);
          }
          *pbVar7 = bVar10 | *(byte *)(iVar15 + 4);
          func_0x0c4c8db0(pbVar7 + iVar9,*(undefined4 *)(iVar15 + 0xc),*(undefined4 *)(iVar15 + 8));
          uVar3 = CONCAT44(iStack_6c,puStack_5c);
          uVar5 = uVar5 + 1;
          unaff_r11 = (uint *)((int)unaff_r11 + iVar9 + *(int *)(iVar15 + 8));
        } while (uVar5 < *(uint *)((int)puVar18 + 4));
      }
      return unaff_r11;
    }
    unaff_r11 = (uint *)0x0;
    puVar19 = (uint *)0x0;
    puStack_48 = auStack_30;
LAB_0c2cdf2c:
    do {
      iVar15 = (int)((ulonglong)uVar29 >> 0x20);
      puStack_5c = (undefined4 *)uVar29;
      puVar11 = (uint *)((int)puVar19 * 0x2c + puVar27[7]);
      uVar5 = puVar11[4];
      bVar10 = (byte)puVar11[2];
      uVar26 = puVar11[3];
      iVar13 = (int)puStack_5c + uVar5;
      puVar17 = (uint *)(iVar15 + (int)unaff_r11);
      if (bVar10 == 0) {
        iVar13 = FUN_0c2ce690(puVar11,iVar13,puVar17);
        unaff_r11 = (uint *)((int)unaff_r11 + iVar13);
        puVar27 = (uint *)*puStack_5c;
        puVar21 = (uint *)puVar27[6];
        goto LAB_0c2ce052;
      }
      uVar28 = puVar11[7];
      if (bVar10 == 1) {
        if ((uVar28 & 4) == 0) {
          if ((*(byte *)((int)puVar11 + 9) == 0x10) || (*(byte *)((int)puVar11 + 9) == 0xe)) {
LAB_0c2ce162:
            if ((*(uint *)((int)puStack_5c + uVar5) != 0) &&
               (*(uint *)((int)puStack_5c + uVar5) != puVar11[6])) goto LAB_0c2ce12c;
          }
          else if (*(int *)((int)puStack_5c + uVar26) != 0) goto LAB_0c2ce12c;
        }
        else {
LAB_0c2ce14a:
          puVar16 = (uint *)puVar11[1];
          if (*(uint **)((int)puStack_5c + uVar26) == puVar16) {
            if ((*(byte *)((int)puVar11 + 9) != 0x10) && (*(byte *)((int)puVar11 + 9) != 0xe))
            goto LAB_0c2ce12c;
            goto LAB_0c2ce162;
          }
        }
LAB_0c2ce052:
        uVar3 = CONCAT44(iStack_6c,puStack_5c);
        uVar29 = CONCAT44(iVar15,puStack_5c);
        puVar19 = (uint *)((int)puVar19 + 1);
        if (puVar21 <= puVar19) goto LAB_0c2ce05c;
        goto LAB_0c2cdf2c;
      }
      if (bVar10 == 3) {
        if ((uVar28 & 4) != 0) goto LAB_0c2ce14a;
        puStack_64 = puVar21;
        puStack_60 = puVar27;
        iVar9 = FUN_0c2cd19c(*(byte *)((int)puVar11 + 9),iVar13);
        uVar3 = CONCAT44(iStack_6c,puStack_5c);
        uVar29 = CONCAT44(iVar15,puStack_5c);
        if (iVar9 == 0) {
LAB_0c2ce12c:
          iVar13 = FUN_0c2ce690(puVar11,iVar13,puVar17);
          uVar3 = CONCAT44(iStack_6c,puStack_5c);
          uVar29 = CONCAT44(iVar15,puStack_5c);
          puVar19 = (uint *)((int)puVar19 + 1);
          puVar27 = (uint *)*puStack_5c;
          unaff_r11 = (uint *)((int)unaff_r11 + iVar13);
          puVar21 = (uint *)puVar27[6];
          if (puVar21 <= puVar19) goto LAB_0c2ce05c;
        }
        else {
          puVar19 = (uint *)((int)puVar19 + 1);
          puVar27 = puStack_60;
          puVar21 = puStack_64;
          if (puStack_64 <= puVar19) goto LAB_0c2ce05c;
        }
      }
      else {
        puVar4 = (uint *)(uVar28 & 1);
        puVar25 = *(uint **)((int)puStack_5c + uVar26);
        iVar13 = *(int *)((int)puStack_5c + uVar5);
        if (puVar4 != (uint *)0x0) {
          if (puVar25 == (uint *)0x0) goto LAB_0c2ce052;
          uVar26 = puVar11[1];
          uVar5 = uVar26 * 8;
          if (uVar26 < 0x20000000) {
            puVar21 = puVar17;
            puStack_70 = puVar4;
            if (0x7f < uVar5) {
              *(byte *)puVar17 = (byte)uVar5 | 0x80;
              if (uVar5 < 0x4000) {
                puStack_70 = (uint *)0x2;
                puVar21 = (uint *)((int)puVar17 + 1);
                uVar5 = uVar5 >> 7;
              }
              else {
                *(byte *)((int)puVar17 + 1) = (byte)(uVar5 >> 7) | 0x80;
                if (uVar5 < 0x200000) {
                  puStack_70 = (uint *)0x3;
                  puVar21 = (uint *)((int)puVar17 + 2);
                  uVar5 = uVar5 >> 0xe;
                }
                else {
                  *(byte *)((int)puVar17 + 2) = (byte)(uVar5 >> 0xe) | 0x80;
                  if (uVar5 < 0x10000000) {
                    puStack_70 = (uint *)0x4;
                    puVar21 = (uint *)((int)puVar17 + 3);
                    uVar5 = uVar5 >> 0x15;
                  }
                  else {
                    *(byte *)((int)puVar17 + 3) = (byte)(uVar5 >> 0x15) | 0x80;
                    puStack_70 = (uint *)0x5;
                    puVar21 = puVar17 + 1;
                    uVar5 = uVar5 >> 0x1c;
                  }
                }
              }
            }
            *(byte *)puVar21 = (byte)uVar5;
            bVar10 = (byte)*puVar17;
          }
          else {
            puVar16 = (uint *)0x5;
            bVar10 = (byte)uVar5 | 0x80;
            puStack_70 = (uint *)0x5;
            *(uint *)((int)puVar17 + 1) =
                 (uVar5 >> 7 | 0xffffff80) & 0xff | ((uVar5 >> 0xe | 0xffffff80) & 0xff) << 8 |
                 ((uVar5 >> 0x15 | 0xffffff80) & 0xff) << 0x10 |
                 (uVar5 >> 0x1c | (uVar26 >> 0x1d) << 4) << 0x18;
          }
          *(byte *)puVar17 = bVar10 | 2;
          uVar5 = (uint)(byte)(*(byte *)((int)puVar11 + 9) - 2);
          puVar21 = puVar25;
          if (uVar5 < 10) {
            uVar5 = 1 << uVar5;
            if ((uVar5 & 0x288) == 0) {
              if ((uVar5 & 0x121) != 0) {
                puVar21 = (uint *)((int)puVar25 << 2);
              }
            }
            else {
              puVar21 = (uint *)((int)puVar25 << 3);
            }
          }
          puStack_64 = puVar4;
          if ((uint *)0x7f < puVar21) {
            if (puVar21 < (uint *)0x4000) {
              puStack_64 = (uint *)0x2;
            }
            else if (puVar21 < (uint *)0x200000) {
              puStack_64 = (uint *)0x3;
            }
            else if (puVar21 < (uint *)0x10000000) {
              puStack_64 = (uint *)0x4;
            }
            else {
              puStack_64 = (uint *)0x5;
            }
          }
          pbStack_68 = (byte *)((int)puStack_64 + (int)puStack_70);
          puVar14 = (uint *)(pbStack_68 + (int)puVar17);
          puStack_60 = puVar14;
          puVar21 = puVar14;
          puVar27 = puVar25;
          switch(*(byte *)((int)puVar11 + 9)) {
          case 0:
          case 0xd:
            goto code_r0x0c2ce36a;
          case 1:
            piVar12 = (int *)(iVar13 + -4);
            piVar23 = (int *)(iVar13 + (int)puVar25 * 4 + -4);
            do {
              piVar12 = piVar12 + 1;
              uVar26 = *piVar12 >> 0x1f ^ *piVar12 << 1;
              puVar21 = puVar4;
              puVar16 = puVar14;
              if (0x7f < uVar26) {
                *(byte *)puVar14 = (byte)uVar26 | 0x80;
                if (uVar26 < 0x4000) {
                  puVar21 = (uint *)0x2;
                  uVar26 = uVar26 >> 7;
                  puVar16 = (uint *)((int)puVar14 + 1);
                }
                else {
                  *(byte *)((int)puVar14 + 1) = (byte)(uVar26 >> 7) | 0x80;
                  bVar10 = (byte)(uVar26 >> 0xe);
                  uVar5 = uVar26;
                  if (uVar26 < 0x200000) {
                    puVar21 = (uint *)0x3;
                    uVar26 = uVar26 >> 0xe;
                    puVar16 = (uint *)((int)puVar14 + 2);
                  }
                  else {
LAB_0c2ce57a:
                    *(byte *)((int)puVar14 + 2) = bVar10 | 0x80;
                    uVar26 = uVar5 >> 0x15;
                    if (uVar5 < 0x10000000) {
                      puVar21 = (uint *)0x4;
                      puVar16 = (uint *)((int)puVar14 + 3);
                    }
                    else {
                      *(byte *)((int)puVar14 + 3) = (byte)uVar26 | 0x80;
                      puVar21 = (uint *)0x5;
                      uVar26 = uVar5 >> 0x1c;
                      puVar16 = puVar14 + 1;
                    }
                  }
                }
              }
              *(byte *)puVar16 = (byte)uVar26;
              puVar21 = (uint *)((int)puVar14 + (int)puVar21);
              puVar14 = puVar21;
              puVar27 = puVar25;
              if (piVar23 == piVar12) goto LAB_0c2ce2b2;
            } while( true );
          case 2:
          case 7:
          case 10:
            iVar13 = (int)puVar25 << 2;
            break;
          case 3:
          case 8:
            puVar16 = (uint *)0x0;
            puVar18 = (undefined4 *)(iVar13 + -8);
            puStack_74 = puVar17;
            do {
              iVar13 = FUN_0c2cd580(puVar18[2],puVar18[3]);
              uVar29 = CONCAT44(iVar15,puStack_5c);
              puVar16 = (uint *)((int)puVar16 + 1);
              puVar21 = (uint *)((int)puVar21 + iVar13);
              puVar4 = puVar25;
              puVar17 = puStack_74;
              puVar18 = puVar18 + 2;
              if (puVar25 == puVar16) goto LAB_0c2ce2b2;
            } while( true );
          case 4:
            puVar16 = (uint *)0x0;
            puVar14 = (uint *)(iVar13 + -8);
            puStack_74 = puVar17;
            do {
              uVar26 = puVar14[2];
              uVar5 = (int)puVar14[3] >> 0x1f;
              iVar13 = FUN_0c2cd580(uVar26 * 2 ^ uVar5,
                                    puVar14[3] * 2 + (uint)CARRY4(uVar26,uVar26) ^ uVar5);
              uVar29 = CONCAT44(iVar15,puStack_5c);
              puVar16 = (uint *)((int)puVar16 + 1);
              puVar21 = (uint *)((int)puVar21 + iVar13);
              puVar4 = puVar25;
              puVar14 = puVar14 + 2;
              puVar17 = puStack_74;
              if (puVar25 == puVar16) goto LAB_0c2ce2b2;
            } while( true );
          case 5:
          case 9:
          case 0xb:
            iVar13 = (int)puVar25 << 3;
            break;
          case 6:
            puVar14 = (uint *)(iVar13 + -4);
            do {
              puVar14 = puVar14 + 1;
              uVar5 = *puVar14;
              puVar11 = puVar4;
              puVar16 = puVar21;
              if (0x7f < uVar5) {
                *(byte *)puVar21 = (byte)uVar5 | 0x80;
                if (uVar5 < 0x4000) {
                  puVar11 = (uint *)0x2;
                  uVar5 = uVar5 >> 7;
                  puVar16 = (uint *)((int)puVar21 + 1);
                }
                else {
                  *(byte *)((int)puVar21 + 1) = (byte)(uVar5 >> 7) | 0x80;
                  if (uVar5 < 0x200000) {
                    puVar11 = (uint *)0x3;
                    uVar5 = uVar5 >> 0xe;
                    puVar16 = (uint *)((int)puVar21 + 2);
                  }
                  else {
                    *(byte *)((int)puVar21 + 2) = (byte)(uVar5 >> 0xe) | 0x80;
                    if (uVar5 < 0x10000000) {
                      puVar11 = (uint *)0x4;
                      uVar5 = uVar5 >> 0x15;
                      puVar16 = (uint *)((int)puVar21 + 3);
                    }
                    else {
                      *(byte *)((int)puVar21 + 3) = (byte)(uVar5 >> 0x15) | 0x80;
                      puVar11 = (uint *)0x5;
                      uVar5 = uVar5 >> 0x1c;
                      puVar16 = puVar21 + 1;
                    }
                  }
                }
              }
              *(byte *)puVar16 = (byte)uVar5;
              puVar21 = (uint *)((int)puVar21 + (int)puVar11);
              if ((uint *)(iVar13 + (int)puVar25 * 4 + -4) == puVar14) goto LAB_0c2ce2b2;
            } while( true );
          case 0xc:
            piVar12 = (int *)(iVar13 + -4);
            puVar21 = (uint *)((int)puVar14 + (int)puVar25);
            do {
              piVar12 = piVar12 + 1;
              iVar13 = *piVar12;
              if (iVar13 != 0) {
                iVar13 = 1;
              }
              puVar25 = (uint *)((int)puVar14 + 1);
              *(byte *)puVar14 = (byte)iVar13;
              puVar14 = puVar25;
              if (puVar25 == puVar21) goto LAB_0c2ce2b2;
            } while( true );
          default:
            goto LAB_0c2ce67a;
          }
          func_0x0c4c8db0(puVar14);
          uVar29 = CONCAT44(iVar15,puStack_5c);
          puVar21 = (uint *)(iVar13 + (int)puVar14);
          puVar4 = puVar14;
          puVar27 = puVar25;
          goto LAB_0c2ce2b2;
        }
        if (0x10 < *(byte *)((int)puVar11 + 9)) {
LAB_0c2ce676:
          FUN_0c2cd188();
LAB_0c2ce67a:
          puVar21 = (uint *)0x0;
          puVar17 = (uint *)FUN_0c124180(0x2cb5072c,0x599);
          *(char *)((int)puVar17 + 0x13) = (char)auStack_78;
          uVar26 = puVar17[1];
          uVar5 = uVar26 * 8;
          if (uVar26 < 0x20000000) {
            if (uVar5 < 0x80) {
              iVar13 = 1;
              puVar27 = puVar21;
            }
            else {
              *(byte *)puVar21 = (byte)uVar5 | 0x80;
              if (uVar5 < 0x4000) {
                iVar13 = 2;
                uVar5 = uVar5 >> 7;
                puVar27 = (uint *)((int)puVar21 + 1);
              }
              else {
                *(byte *)((int)puVar21 + 1) = (byte)(uVar5 >> 7) | 0x80;
                if (uVar5 < 0x200000) {
                  iVar13 = 3;
                  uVar5 = uVar5 >> 0xe;
                  puVar27 = (uint *)((int)puVar21 + 2);
                }
                else {
                  *(byte *)((int)puVar21 + 2) = (byte)(uVar5 >> 0xe) | 0x80;
                  if (uVar5 < 0x10000000) {
                    iVar13 = 4;
                    uVar5 = uVar5 >> 0x15;
                    puVar27 = (uint *)((int)puVar21 + 3);
                  }
                  else {
                    *(byte *)((int)puVar21 + 3) = (byte)(uVar5 >> 0x15) | 0x80;
                    iVar13 = 5;
                    uVar5 = uVar5 >> 0x1c;
                    puVar27 = puVar21 + 1;
                  }
                }
              }
            }
            *(byte *)puVar27 = (byte)uVar5;
          }
          else {
            puVar19 = (uint *)(uVar5 >> 7);
            puVar16 = (uint *)(uVar5 >> 0x15);
            iVar13 = 5;
            *(byte *)(puVar21 + 1) = (byte)(uVar5 >> 0x1c) | (byte)((uVar26 >> 0x1d) << 4);
            *puVar21 = uVar5 & 0xff | ((uint)puVar19 & 0xff) << 8 | (uVar5 >> 0xe & 0xff) << 0x10 |
                       (int)puVar16 << 0x18 | 0x80808080;
          }
          switch(*(undefined1 *)((int)puVar17 + 9)) {
          case 0:
          case 0xd:
            uVar5 = *puVar17;
            pbVar7 = (byte *)((int)puVar21 + iVar13);
            bVar10 = (byte)(uVar5 >> 0x18);
            if (-1 < (int)uVar5) {
              if (uVar5 < 0x80) {
                iVar15 = 1;
                *pbVar7 = (byte)uVar5;
              }
              else {
                *pbVar7 = (byte)uVar5 | 0x80;
                bVar2 = (byte)(uVar5 >> 7);
                if (uVar5 < 0x4000) {
                  iVar15 = 2;
                  pbVar7[1] = bVar2;
                }
                else {
                  pbVar7[1] = bVar2 | 0x80;
                  bVar2 = (byte)(uVar5 >> 0xe);
                  if (uVar5 < 0x200000) {
                    iVar15 = 3;
                    pbVar7[2] = bVar2;
                  }
                  else {
                    pbVar7[2] = bVar2 | 0x80;
                    bVar2 = (byte)(uVar5 >> 0x15);
                    if (uVar5 < 0x10000000) {
                      iVar15 = 4;
                      pbVar7[3] = bVar2;
                    }
                    else {
                      pbVar7[3] = bVar2 | 0x80;
                      iVar15 = 5;
                      pbVar7[4] = bVar10 >> 4;
                    }
                  }
                }
              }
              return (uint *)(iVar15 + iVar13);
            }
            *(uint *)((int)puVar21 + iVar13) =
                 uVar5 & 0xff | (uVar5 >> 7 & 0xff) << 8 | (uVar5 >> 0xe & 0xff) << 0x10 |
                 (uVar5 >> 0x15) << 0x18 | 0x80808080;
            pbVar7[4] = bVar10 >> 4 | 0xf0;
            pbVar7[5] = 0xff;
            pbVar7[6] = 0xff;
            pbVar7[7] = 0xff;
            pbVar7[8] = 0xff;
            pbVar7[9] = 1;
            return (uint *)(iVar13 + 10);
          case 1:
            uVar5 = (int)*puVar17 >> 0x1f ^ *puVar17 << 1;
            goto joined_r0x0c2ce8d8;
          case 2:
          case 7:
          case 10:
            puVar19 = (uint *)(iVar13 + 4);
            *(byte *)puVar21 = (byte)*puVar21 | 5;
            *(uint *)((int)puVar21 + iVar13) = *puVar17;
            break;
          case 3:
          case 8:
            iVar15 = FUN_0c2cd580(*puVar17,puVar17[1],(byte *)((int)puVar21 + iVar13));
            puVar19 = (uint *)(iVar15 + iVar13);
            break;
          case 4:
            uVar26 = *puVar17;
            uVar5 = (int)puVar17[1] >> 0x1f;
            iVar15 = FUN_0c2cd580(uVar26 * 2 ^ uVar5,
                                  puVar17[1] * 2 + (uint)CARRY4(uVar26,uVar26) ^ uVar5,
                                  (byte *)((int)puVar21 + iVar13));
            puVar19 = (uint *)(iVar15 + iVar13);
            break;
          case 5:
          case 9:
          case 0xb:
            *(byte *)puVar21 = (byte)*puVar21 | 1;
            uVar5 = puVar17[1];
            *(uint *)((int)puVar21 + iVar13) = *puVar17;
            puVar19 = (uint *)(iVar13 + 8);
            *(uint *)((int)puVar21 + iVar13 + 4) = uVar5;
            break;
          case 6:
            uVar5 = *puVar17;
joined_r0x0c2ce8d8:
            bVar10 = (byte)uVar5;
            if (uVar5 < 0x80) {
              pbVar7 = (byte *)((int)puVar21 + iVar13);
              iVar15 = 0;
            }
            else {
              *(byte *)((int)puVar21 + iVar13) = bVar10 | 0x80;
              bVar10 = (byte)(uVar5 >> 7);
              if (uVar5 < 0x4000) {
                iVar15 = 1;
                pbVar7 = (byte *)((int)puVar21 + iVar13 + 1);
              }
              else {
                *(byte *)((int)puVar21 + iVar13 + 1) = bVar10 | 0x80;
                bVar10 = (byte)(uVar5 >> 0xe);
                if (uVar5 < 0x200000) {
                  iVar15 = 2;
                  pbVar7 = (byte *)((int)puVar21 + iVar13 + 2);
                }
                else {
                  *(byte *)((int)puVar21 + iVar13 + 2) = bVar10 | 0x80;
                  bVar10 = (byte)(uVar5 >> 0x15);
                  if (uVar5 < 0x10000000) {
                    iVar15 = 3;
                    pbVar7 = (byte *)((int)puVar21 + iVar13 + 3);
                  }
                  else {
                    *(byte *)((int)puVar21 + iVar13 + 3) = bVar10 | 0x80;
                    iVar15 = 4;
                    bVar10 = (byte)(uVar5 >> 0x1c);
                    pbVar7 = (byte *)((int)puVar21 + iVar13 + 4);
                  }
                }
              }
            }
            *pbVar7 = bVar10;
            return (uint *)(iVar13 + 1 + iVar15);
          case 0xc:
            uVar5 = *puVar17;
            puVar19 = (uint *)(iVar13 + 1);
            if (uVar5 != 0) {
              uVar5 = 1;
            }
            *(byte *)((int)puVar21 + iVar13) = (byte)uVar5;
            break;
          case 0xe:
            pbVar7 = (byte *)((int)puVar21 + iVar13);
            *(byte *)puVar21 = (byte)*puVar21 | 2;
            uVar5 = *puVar17;
            if (uVar5 == 0) {
              *(byte *)((int)puVar21 + iVar13) = 0;
              puVar17 = (uint *)(iVar13 + 1);
            }
            else {
              uVar26 = func_0x0c4c85b0(uVar5);
              if (uVar26 < 0x80) {
                iVar15 = 1;
                pbVar20 = pbVar7;
                uVar28 = uVar26;
              }
              else {
                *pbVar7 = (byte)uVar26 | 0x80;
                if (uVar26 < 0x4000) {
                  iVar15 = 2;
                  pbVar20 = pbVar7 + 1;
                  uVar28 = uVar26 >> 7;
                }
                else {
                  pbVar7[1] = (byte)(uVar26 >> 7) | 0x80;
                  if (uVar26 < 0x200000) {
                    iVar15 = 3;
                    pbVar20 = pbVar7 + 2;
                    uVar28 = uVar26 >> 0xe;
                  }
                  else {
                    pbVar7[2] = (byte)(uVar26 >> 0xe) | 0x80;
                    if (uVar26 < 0x10000000) {
                      iVar15 = 4;
                      pbVar20 = pbVar7 + 3;
                      uVar28 = uVar26 >> 0x15;
                    }
                    else {
                      pbVar7[3] = (byte)(uVar26 >> 0x15) | 0x80;
                      iVar15 = 5;
                      pbVar20 = pbVar7 + 4;
                      uVar28 = uVar26 >> 0x1c;
                    }
                  }
                }
              }
              *pbVar20 = (byte)uVar28;
              func_0x0c4c8db0(pbVar7 + iVar15,uVar5,uVar26);
              puVar17 = (uint *)(uVar26 + iVar15 + iVar13);
            }
            return puVar17;
          case 0xf:
            pbVar7 = (byte *)((int)puVar21 + iVar13);
            *(byte *)puVar21 = (byte)*puVar21 | 2;
            uVar5 = *puVar17;
            if (uVar5 < 0x80) {
              iVar15 = 1;
              pbVar20 = pbVar7;
              uVar26 = uVar5;
            }
            else {
              *(byte *)((int)puVar21 + iVar13) = (byte)uVar5 | 0x80;
              if (uVar5 < 0x4000) {
                iVar15 = 2;
                pbVar20 = pbVar7 + 1;
                uVar26 = uVar5 >> 7;
              }
              else {
                pbVar7[1] = (byte)(uVar5 >> 7) | 0x80;
                if (uVar5 < 0x200000) {
                  iVar15 = 3;
                  pbVar20 = pbVar7 + 2;
                  uVar26 = uVar5 >> 0xe;
                }
                else {
                  pbVar7[2] = (byte)(uVar5 >> 0xe) | 0x80;
                  if (uVar5 < 0x10000000) {
                    iVar15 = 4;
                    pbVar20 = pbVar7 + 3;
                    uVar26 = uVar5 >> 0x15;
                  }
                  else {
                    pbVar7[3] = (byte)(uVar5 >> 0x15) | 0x80;
                    iVar15 = 5;
                    pbVar20 = pbVar7 + 4;
                    uVar26 = uVar5 >> 0x1c;
                  }
                }
              }
            }
            *pbVar20 = (byte)uVar26;
            func_0x0c4c8db0(pbVar7 + iVar15,puVar17[1],uVar5);
            puVar19 = (uint *)(iVar13 + uVar5 + iVar15);
            break;
          case 0x10:
            pbVar7 = (byte *)((int)puVar21 + iVar13);
            *(byte *)puVar21 = (byte)*puVar21 | 2;
            if (*puVar17 == 0) {
              iVar15 = 1;
              *(byte *)((int)puVar21 + iVar13) = 0;
            }
            else {
              pbVar20 = pbVar7 + 1;
              uVar5 = FUN_0c2cdef8(*puVar17,pbVar20);
              if (uVar5 < 0x80) {
                iVar15 = 0;
                uVar26 = uVar5;
              }
              else {
                bVar10 = (byte)uVar5 | 0x80;
                if (uVar5 < 0x4000) {
                  func_0x0c4c7d80(pbVar7 + 2,pbVar20,uVar5);
                  *pbVar7 = bVar10;
                  iVar15 = 1;
                  pbVar7 = pbVar20;
                  uVar26 = uVar5 >> 7;
                }
                else {
                  bVar2 = (byte)(uVar5 >> 7);
                  if (uVar5 < 0x200000) {
                    func_0x0c4c7d80(pbVar7 + 3,pbVar20,uVar5);
                    iVar15 = 2;
                    pbVar7[1] = bVar2 | 0x80;
                    *pbVar7 = bVar10;
                    pbVar7 = pbVar7 + 2;
                    uVar26 = uVar5 >> 0xe;
                  }
                  else {
                    if (uVar5 < 0x10000000) {
                      iVar15 = 4;
                    }
                    else {
                      iVar15 = 5;
                    }
                    func_0x0c4c7d80(pbVar7 + iVar15,pbVar20,uVar5);
                    pbVar7[1] = bVar2 | 0x80;
                    *pbVar7 = bVar10;
                    pbVar7[2] = (byte)(uVar5 >> 0xe) | 0x80;
                    if (uVar5 < 0x10000000) {
                      iVar15 = 3;
                      pbVar7 = pbVar7 + 3;
                      uVar26 = uVar5 >> 0x15;
                    }
                    else {
                      iVar15 = 4;
                      pbVar7[3] = (byte)(uVar5 >> 0x15) | 0x80;
                      pbVar7 = pbVar7 + 4;
                      uVar26 = uVar5 >> 0x1c;
                    }
                  }
                }
              }
              *pbVar7 = (byte)uVar26;
              iVar15 = uVar5 + 1 + iVar15;
            }
            puVar19 = (uint *)(iVar13 + iVar15);
            break;
          default:
            uVar29 = FUN_0c124180(0x2cb5072c,0x470,0);
            iVar15 = (int)((ulonglong)uVar29 >> 0x20);
            puVar18 = (undefined4 *)uVar29;
            if (puVar18 == (undefined4 *)0x0) {
              return (uint *)0x0;
            }
            piVar12 = (int *)*puVar18;
            if (*piVar12 != 0x28aaeef9) {
              iVar8 = 0;
              iVar9 = FUN_0c124180(0x2cb5072c,0xd07);
              iVar15 = iVar13;
              goto LAB_0c2cec50;
            }
            puVar16 = (uint *)0x0;
            *puVar18 = 0;
            puVar17 = (uint *)piVar12[6];
            if (iVar15 == 0) {
              iVar15 = 0x200c9cac;
            }
            if (puVar17 == (uint *)0x0) goto LAB_0c2ceb7e;
            puVar19 = (uint *)0x2c;
            goto LAB_0c2ceb4c;
          }
          return puVar19;
        }
        uVar5 = 1 << (uint)*(byte *)((int)puVar11 + 9);
        if ((uVar5 & 0x174c7) == 0) {
          if ((uVar5 & 0x8b38) == 0) goto LAB_0c2ce676;
          iVar9 = 8;
        }
        else {
          iVar9 = 4;
        }
        if (puVar25 == (uint *)0x0) goto LAB_0c2ce052;
        puVar17 = (uint *)0x0;
        iVar8 = 0;
        puStack_64 = puVar19;
        puStack_60 = puVar11;
        do {
          iVar6 = FUN_0c2ce690(puStack_60,iVar13,(byte *)((int)unaff_r11 + iVar8) + iVar15);
          uVar3 = CONCAT44(iStack_6c,puStack_5c);
          uVar29 = CONCAT44(iVar15,puStack_5c);
          puVar17 = (uint *)((int)puVar17 + 1);
          iVar8 = iVar8 + iVar6;
          iVar13 = iVar13 + iVar9;
        } while (puVar25 != puVar17);
        puVar19 = (uint *)((int)puStack_64 + 1);
        puVar21 = (uint *)((uint *)*puStack_5c)[6];
        unaff_r11 = (uint *)((int)unaff_r11 + iVar8);
        puVar27 = (uint *)*puStack_5c;
        puVar16 = puVar25;
        if (puVar21 <= puVar19) goto LAB_0c2ce05c;
      }
    } while( true );
  }
  puVar4 = puVar25;
code_r0x0c2cdce0:
  return puVar4;
code_r0x0c2ce36a:
  puVar11 = (uint *)(iVar13 + -4);
  puVar27 = (uint *)(iVar13 + (int)puVar25 * 4 + -4);
  puStack_74 = puVar19;
  do {
    puVar11 = puVar11 + 1;
    puVar25 = (uint *)*puVar11;
    if ((int)puVar25 < 0) {
      pbVar7 = (byte *)((int)puVar14 + 5);
      pbVar7[0] = 0xff;
      pbVar7[1] = 0xff;
      pbVar7[2] = 0xff;
      pbVar7[3] = 0xff;
      *(byte *)((int)puVar14 + 9) = 1;
      puVar16 = (uint *)((uint)puVar25 >> 0x15);
      *puVar14 = (uint)puVar25 & 0xff | ((uint)puVar25 >> 7 & 0xff) << 8 |
                 ((uint)puVar25 >> 0xe & 0xff) << 0x10 | (int)puVar16 << 0x18 | 0x80808080;
      *(byte *)(puVar14 + 1) = (byte)((uint)puVar25 >> 0x1c) | 0xf0;
      puVar21 = (uint *)0xa;
      goto LAB_0c2ce3a4;
    }
    puVar19 = puVar14;
    puVar21 = puVar4;
    if ((uint *)0x7f < puVar25) {
      *(byte *)puVar14 = (byte)puVar25 | 0x80;
      if (puVar25 < (uint *)0x4000) {
        puVar19 = (uint *)((int)puVar14 + 1);
        puVar21 = (uint *)0x2;
        puVar25 = (uint *)((uint)puVar25 >> 7);
      }
      else {
        *(byte *)((int)puVar14 + 1) = (byte)(uint *)((uint)puVar25 >> 7) | 0x80;
        if (puVar25 < (uint *)0x200000) {
          puVar19 = (uint *)((int)puVar14 + 2);
          puVar21 = (uint *)0x3;
          puVar25 = (uint *)((uint)puVar25 >> 0xe);
        }
        else {
          *(byte *)((int)puVar14 + 2) = (byte)(uint *)((uint)puVar25 >> 0xe) | 0x80;
          if (puVar25 < (uint *)0x10000000) {
            puVar19 = (uint *)((int)puVar14 + 3);
            puVar21 = (uint *)0x4;
            puVar25 = (uint *)((uint)puVar25 >> 0x15);
          }
          else {
            *(byte *)((int)puVar14 + 3) = (byte)(uint *)((uint)puVar25 >> 0x15) | 0x80;
            puVar19 = puVar14 + 1;
            puVar21 = (uint *)0x5;
            puVar25 = (uint *)((uint)puVar25 >> 0x1c);
          }
        }
      }
    }
    while( true ) {
      *(byte *)puVar19 = (byte)puVar25;
LAB_0c2ce3a4:
      puVar21 = (uint *)((int)puVar14 + (int)puVar21);
      puVar14 = puVar21;
      puVar19 = puStack_74;
      if (puVar11 != puVar27) break;
LAB_0c2ce2b2:
      uVar22 = (undefined4)((ulonglong)uVar29 >> 0x20);
      puStack_5c = (undefined4 *)uVar29;
      puVar14 = (uint *)((int)puVar21 - (int)puStack_60);
      bVar10 = (byte)puVar14;
      puVar25 = puStack_64;
      if ((uint *)0x7f < puVar14) {
        if (puVar14 < (uint *)0x4000) {
          if (puStack_64 != (uint *)0x2) {
            if (puStack_64 != (uint *)0x1) goto LAB_0c2ce4c8;
            pbStack_68 = pbStack_68 + 1;
            func_0x0c4c7d80((byte *)((int)puVar17 + (int)pbStack_68),puStack_60,puVar14);
          }
          *(byte *)((int)puVar17 + (int)puStack_70) = bVar10 | 0x80;
          pbVar7 = (byte *)((int)puVar17 + (int)puStack_70) + 1;
          bVar10 = (byte)((uint)puVar14 >> 7);
          goto LAB_0c2ce31e;
        }
        if (puVar14 < (uint *)0x200000) {
          if (puStack_64 == (uint *)0x3) goto LAB_0c2ce514;
          puVar21 = (uint *)0x3;
LAB_0c2ce2e0:
          puVar25 = (uint *)((int)puStack_64 + 1);
          if (puVar21 != (uint *)((int)puStack_64 + 1)) goto LAB_0c2ce4c8;
          pbStack_68 = pbStack_68 + 1;
          func_0x0c4c7d80((byte *)((int)puVar17 + (int)pbStack_68),puStack_60,puVar14);
          *(byte *)((int)puVar17 + (int)puStack_70) = bVar10 | 0x80;
          pbVar7 = (byte *)((int)puVar17 + (int)puStack_70);
        }
        else {
          if (puVar14 < (uint *)0x10000000) {
            if (puStack_64 == (uint *)0x4) goto LAB_0c2ce514;
            puVar21 = (uint *)0x4;
            goto LAB_0c2ce2e0;
          }
          if (puStack_64 != (uint *)0x5) {
            puVar21 = (uint *)0x5;
            goto LAB_0c2ce2e0;
          }
LAB_0c2ce514:
          pbVar7 = (byte *)((int)puStack_70 + (int)puVar17);
          *pbVar7 = bVar10 | 0x80;
        }
        pbVar7[1] = (byte)((uint)puVar14 >> 7) | 0x80;
        bVar10 = (byte)((uint)puVar14 >> 0xe);
        if (puVar14 < (uint *)0x200000) {
          pbVar7 = pbVar7 + 2;
        }
        else {
          pbVar7[2] = bVar10 | 0x80;
          bVar10 = (byte)((uint)puVar14 >> 0x15);
          if (puVar14 < (uint *)0x10000000) {
            pbVar7 = pbVar7 + 3;
          }
          else {
            pbVar7[3] = bVar10 | 0x80;
            pbVar7 = pbVar7 + 4;
            bVar10 = (byte)((uint)puVar14 >> 0x1c);
          }
        }
LAB_0c2ce31e:
        uVar3 = CONCAT44(iStack_6c,puStack_5c);
        uVar29 = CONCAT44(uVar22,puStack_5c);
        *pbVar7 = bVar10;
        unaff_r11 = (uint *)(pbStack_68 + (int)((int)puVar14 + (int)unaff_r11));
        puVar19 = (uint *)((int)puVar19 + 1);
        puVar27 = (uint *)*puStack_5c;
        puVar21 = (uint *)puVar27[6];
        if (puVar19 < puVar21) goto LAB_0c2cdf2c;
        goto LAB_0c2ce05c;
      }
      if (puStack_64 == (uint *)0x1) {
        pbVar7 = (byte *)((int)puStack_70 + (int)puVar17);
        goto LAB_0c2ce31e;
      }
LAB_0c2ce4c8:
      puVar11 = (uint *)FUN_0c124180(0x2cb5072c,0x59f,0);
      uVar29 = CONCAT44(uVar22,puStack_5c);
      puVar19 = puVar14;
      puVar21 = puVar4;
    }
  } while( true );
LAB_0c2ceb4c:
  iVar13 = (int)puVar19 * (int)puVar16 + piVar12[7];
  if ((-1 < *(int *)(iVar13 + 0x1c) << 0x1d) ||
     (*(int *)(iVar13 + 4) == *(int *)((int)puVar18 + *(int *)(iVar13 + 0xc)))) {
    if (*(char *)(iVar13 + 8) == '\x02') {
      iVar8 = *(int *)((int)puVar18 + *(int *)(iVar13 + 0x10));
      if (iVar8 == 0) goto LAB_0c2ceb78;
      cVar1 = *(char *)(iVar13 + 9);
      iVar9 = *(int *)((int)puVar18 + *(int *)(iVar13 + 0xc));
      if (cVar1 == '\x0e') {
LAB_0c2cec50:
        if (iVar9 != 0) {
          piVar23 = (int *)(iVar8 + -4);
          iVar13 = 0;
          do {
            piVar23 = piVar23 + 1;
            if (*piVar23 != 0) {
              (**(code **)(iVar15 + 4))(*(undefined4 *)(iVar15 + 8));
            }
            iVar13 = iVar13 + 1;
          } while (iVar9 != iVar13);
        }
      }
      else if (cVar1 == '\x0f') {
        if (iVar9 != 0) {
          iVar13 = 0;
          do {
            if (*(int *)(iVar8 + 4 + iVar13 * 8) != 0) {
              (**(code **)(iVar15 + 4))(*(undefined4 *)(iVar15 + 8));
            }
            iVar13 = iVar13 + 1;
          } while (iVar9 != iVar13);
        }
      }
      else if ((cVar1 == '\x10') && (iVar9 != 0)) {
        puVar24 = (undefined4 *)(iVar8 + -4);
        iVar13 = 0;
        do {
          puVar24 = puVar24 + 1;
          iVar13 = iVar13 + 1;
          FUN_0c2ceb14(*puVar24,iVar15);
        } while (iVar9 != iVar13);
      }
      (**(code **)(iVar15 + 4))(*(undefined4 *)(iVar15 + 8),iVar8);
      puVar17 = (uint *)piVar12[6];
      puVar16 = (uint *)((int)puVar16 + 1);
      if (puVar17 <= puVar16) goto LAB_0c2ceb7e;
      goto LAB_0c2ceb4c;
    }
    cVar1 = *(char *)(iVar13 + 9);
    if (cVar1 != '\x0e') {
      if (cVar1 == '\x0f') {
        iVar9 = *(int *)((int)puVar18 + *(int *)(iVar13 + 0x10) + 4);
        if ((iVar9 != 0) &&
           ((*(int *)(iVar13 + 0x18) == 0 || (*(int *)(*(int *)(iVar13 + 0x18) + 4) != iVar9))))
        goto LAB_0c2cebfc;
      }
      else if (((cVar1 == '\x10') &&
               (iVar9 = *(int *)((int)puVar18 + *(int *)(iVar13 + 0x10)), iVar9 != 0)) &&
              (*(int *)(iVar13 + 0x18) != iVar9)) {
        FUN_0c2ceb14(iVar9,iVar15);
        puVar17 = (uint *)piVar12[6];
      }
      goto LAB_0c2ceb78;
    }
    iVar9 = *(int *)((int)puVar18 + *(int *)(iVar13 + 0x10));
    if ((iVar9 != 0) && (*(int *)(iVar13 + 0x18) != iVar9)) {
LAB_0c2cebfc:
      (**(code **)(iVar15 + 4))(*(undefined4 *)(iVar15 + 8));
      puVar17 = (uint *)piVar12[6];
      puVar16 = (uint *)((int)puVar16 + 1);
      if (puVar17 <= puVar16) goto LAB_0c2ceb7e;
      goto LAB_0c2ceb4c;
    }
  }
LAB_0c2ceb78:
  puVar16 = (uint *)((int)puVar16 + 1);
  if (puVar17 <= puVar16) goto LAB_0c2ceb7e;
  goto LAB_0c2ceb4c;
LAB_0c2ceb7e:
  uVar5 = puVar18[1];
  iVar13 = puVar18[2];
  uVar26 = 0;
  if (uVar5 != 0) {
    do {
      while (*(int *)(iVar13 + uVar26 * 0x10 + 0xc) == 0) {
        uVar26 = uVar26 + 1;
        if (uVar5 <= uVar26) goto LAB_0c2ceb9e;
      }
      (**(code **)(iVar15 + 4))(*(undefined4 *)(iVar15 + 8));
      uVar5 = puVar18[1];
      uVar26 = uVar26 + 1;
      iVar13 = puVar18[2];
    } while (uVar26 < uVar5);
  }
LAB_0c2ceb9e:
  if (iVar13 != 0) {
    (**(code **)(iVar15 + 4))(*(undefined4 *)(iVar15 + 8),iVar13);
  }
  puVar17 = (uint *)(**(code **)(iVar15 + 4))(*(undefined4 *)(iVar15 + 8),puVar18);
  return puVar17;
}


