// FUN_0c32b6d0 @ 0xc32b6d0  (thumb)

uint * FUN_0c32b6d0(uint param_1,undefined4 param_2,uint *param_3)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  byte extraout_r1;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 *puVar17;
  int *piVar18;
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
  uint *puVar28;
  uint uVar29;
  undefined8 uVar30;
  undefined1 auStack_78 [4];
  uint *puStack_74;
  uint *puStack_70;
  int iStack_6c;
  uint *puStack_68;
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
    puVar16 = (uint *)0x3;
    puStack_2c = (uint *)0x8;
    puVar21 = (uint *)0x7;
    puVar15 = (uint *)0xa;
    puVar13 = (uint *)0xb;
    puVar19 = (uint *)0x4;
    puVar28 = (uint *)0x6;
    puVar4 = (uint *)0x9;
    puVar11 = (uint *)0x5;
    puVar25 = (uint *)0x2;
    iVar12 = 1;
  }
  else if (param_1 < 0x800) {
    puVar16 = (uint *)0x4;
    puStack_2c = (uint *)0x9;
    puVar21 = (uint *)0x8;
    puVar15 = (uint *)0xb;
    puVar13 = (uint *)0xc;
    puVar19 = (uint *)0x5;
    puVar28 = (uint *)0x7;
    puVar4 = (uint *)0xa;
    puVar11 = (uint *)0x6;
    puVar25 = (uint *)0x3;
    iVar12 = 2;
  }
  else if (param_1 < 0x40000) {
    puVar16 = (uint *)0x5;
    puStack_2c = (uint *)0xa;
    puVar21 = (uint *)0x9;
    puVar15 = (uint *)0xc;
    puVar13 = (uint *)0xd;
    puVar19 = (uint *)0x6;
    puVar28 = (uint *)0x8;
    puVar4 = (uint *)0xb;
    puVar11 = (uint *)0x7;
    puVar25 = (uint *)0x4;
    iVar12 = 3;
  }
  else if (param_1 < 0x2000000) {
    puStack_2c = (uint *)0xb;
    puVar16 = (uint *)0x6;
    puVar21 = (uint *)0xa;
    puVar15 = (uint *)0xd;
    puVar13 = (uint *)0xe;
    puVar19 = (uint *)0x7;
    puVar28 = (uint *)0x9;
    puVar4 = (uint *)0xc;
    puVar11 = (uint *)0x8;
    puVar25 = (uint *)0x5;
    iVar12 = 4;
  }
  else {
    puStack_2c = (uint *)0xc;
    puVar16 = (uint *)0x7;
    puVar21 = (uint *)0xb;
    puVar15 = (uint *)0xe;
    puVar13 = (uint *)0xf;
    puVar19 = (uint *)0x8;
    puVar28 = (uint *)0xa;
    puVar4 = (uint *)0xd;
    puVar11 = (uint *)0x9;
    puVar25 = (uint *)0x6;
    iVar12 = 5;
  }
  switch(param_2) {
  case 0:
  case 0xd:
    uVar5 = *param_3;
    if ((int)uVar5 < 0) {
      return puVar13;
    }
    if (0x7f < (int)uVar5) {
      if ((int)uVar5 < 0x4000) {
        return puVar16;
      }
      if ((int)uVar5 < 0x200000) {
        return puVar19;
      }
      if (0xfffffff < (int)uVar5) {
        return puVar28;
      }
      return puVar11;
    }
    break;
  case 1:
    uVar5 = (int)*param_3 >> 0x1f ^ *param_3 << 1;
    if (0x7f < uVar5) goto code_r0x0c32b882;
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
        return puVar28;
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
        return (uint *)((uint)puVar13 & (int)uVar5 >> 0x20);
      }
      return puVar15;
    }
    if (0x7f < uVar26) {
      if (uVar26 < 0x4000) {
        return puVar16;
      }
      if (uVar26 < 0x200000) {
        return puVar19;
      }
      if (uVar26 < 0x10000000) {
        return puVar11;
      }
      return puVar28;
    }
    break;
  case 4:
    uVar26 = *param_3;
    uVar5 = (int)param_3[1] >> 0x1f;
    uVar29 = uVar26 * 2 ^ uVar5;
    uVar5 = param_3[1] * 2 + (uint)CARRY4(uVar26,uVar26) ^ uVar5;
    if (uVar5 != 0) {
      if (uVar5 < 8) {
        return puVar28;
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
        return (uint *)((uint)puVar13 & (int)uVar5 >> 0x20);
      }
      return puVar15;
    }
    if (0x7f < uVar29) {
      if (uVar29 < 0x4000) {
        return puVar16;
      }
      if (uVar29 < 0x200000) {
        return puVar19;
      }
      if (uVar29 < 0x10000000) {
        return puVar11;
      }
      return puVar28;
    }
    break;
  case 5:
  case 9:
  case 0xb:
    goto code_r0x0c32b764;
  case 6:
    uVar5 = *param_3;
    if (uVar5 < 0x80) {
      return puVar25;
    }
code_r0x0c32b882:
    if (uVar5 < 0x4000) {
      return puVar16;
    }
    if (uVar5 < 0x200000) {
      return puVar19;
    }
    if (0xfffffff < uVar5) {
      return puVar28;
    }
    return puVar11;
  case 0xc:
    break;
  case 0xe:
    if (*param_3 != 0) {
      uVar5 = func_0x0c5975d8();
joined_r0x0c32b8f8:
      if (uVar5 < 0x80) {
        return (uint *)(uVar5 + iVar12 + 1);
      }
      if (0x3fff < uVar5) {
        if (0x1fffff < uVar5) {
          if (uVar5 < 0x10000000) {
            iVar12 = iVar12 + 4;
          }
          else {
            iVar12 = iVar12 + 5;
          }
          return (uint *)(uVar5 + iVar12);
        }
        return (uint *)(uVar5 + iVar12 + 3);
      }
      return (uint *)(uVar5 + iVar12 + 2);
    }
    break;
  case 0xf:
    uVar5 = *param_3;
    if (uVar5 < 0x80) {
      iVar14 = 1;
    }
    else if (uVar5 < 0x4000) {
      iVar14 = 2;
    }
    else if (uVar5 < 0x200000) {
      iVar14 = 3;
    }
    else if (uVar5 < 0x10000000) {
      iVar14 = 4;
    }
    else {
      iVar14 = 5;
    }
    return (uint *)(uVar5 + iVar12 + iVar14);
  case 0x10:
    if (*param_3 != 0) {
      uVar5 = FUN_0c32b120();
      goto joined_r0x0c32b8f8;
    }
    break;
  default:
    uVar30 = FUN_0ca3dfe4(0x2cbf7ddc,0x1cb,0);
    iStack_6c = (int)((ulonglong)uVar30 >> 0x20);
    puStack_5c = (undefined4 *)uVar30;
    puVar11 = (uint *)(uint)*(byte *)((int)puVar11 + 0x17);
    puVar4 = (uint *)*puStack_5c;
    puVar28 = (uint *)0x28aaeef9;
    puStack_54 = puVar11;
    puStack_50 = puVar13;
    puStack_4c = puVar15;
    puStack_44 = puVar16;
    puStack_40 = puVar19;
    puStack_3c = puVar21;
    if (*puVar4 != 0x28aaeef9) {
      uVar5 = 0;
      puStack_48 = auStack_30;
      FUN_0ca3dfe4(0x2cbf7ddc,0x5c5);
      uVar30 = CONCAT44(puVar4,puStack_5c);
      bVar10 = extraout_r1;
      goto LAB_0c32c002;
    }
    puVar21 = (uint *)puVar4[6];
    unaff_r11 = puVar21;
    puStack_48 = auStack_30;
    uVar3 = uVar30;
    if (puVar21 == (uint *)0x0) {
LAB_0c32bae0:
      iStack_6c = (int)((ulonglong)uVar3 >> 0x20);
      iVar12 = iStack_6c;
      puStack_5c = (undefined4 *)uVar3;
      puVar17 = puStack_5c;
      if (*(int *)((int)puStack_5c + 4) != 0) {
        uVar5 = 0;
        do {
          iStack_6c = (int)((ulonglong)uVar3 >> 0x20);
          puStack_5c = (undefined4 *)uVar3;
          iVar14 = *(int *)((int)puVar17 + 8);
          uVar29 = *(uint *)(iVar14 + uVar5 * 0x10);
          pbVar7 = (byte *)(iVar12 + (int)unaff_r11);
          iVar14 = iVar14 + uVar5 * 0x10;
          uVar26 = uVar29 << 3;
          if (uVar29 < 0x20000000) {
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
            *(byte *)(iVar12 + (int)unaff_r11) = bVar10;
            pbVar7[1] = (byte)(uVar26 >> 7) | 0x80;
            pbVar7[2] = (byte)(uVar26 >> 0xe) | 0x80;
            iVar9 = 5;
            pbVar7[3] = (byte)(uVar26 >> 0x15) | 0x80;
            pbVar7[4] = (byte)(uVar26 >> 0x1c) | (byte)((uVar29 >> 0x1d) << 4);
          }
          *pbVar7 = bVar10 | *(byte *)(iVar14 + 4);
          func_0x0c595e30(pbVar7 + iVar9,*(undefined4 *)(iVar14 + 0xc),*(undefined4 *)(iVar14 + 8));
          uVar3 = CONCAT44(iStack_6c,puStack_5c);
          uVar5 = uVar5 + 1;
          unaff_r11 = (uint *)((int)unaff_r11 + iVar9 + *(int *)(iVar14 + 8));
        } while (uVar5 < *(uint *)((int)puVar17 + 4));
      }
      return unaff_r11;
    }
    unaff_r11 = (uint *)0x0;
    puVar19 = (uint *)0x0;
    puStack_48 = auStack_30;
LAB_0c32b9b0:
    do {
      iVar14 = (int)((ulonglong)uVar30 >> 0x20);
      puStack_5c = (undefined4 *)uVar30;
      puVar28 = (uint *)((int)puVar19 * 0x2c + puVar4[7]);
      uVar5 = puVar28[4];
      bVar10 = (byte)puVar28[2];
      uVar26 = puVar28[3];
      iVar12 = (int)puStack_5c + uVar5;
      puVar16 = (uint *)(iVar14 + (int)unaff_r11);
      if (bVar10 == 0) {
        iVar12 = FUN_0c32c118(puVar28,iVar12,puVar16);
        unaff_r11 = (uint *)((int)unaff_r11 + iVar12);
        puVar4 = (uint *)*puStack_5c;
        puVar21 = (uint *)puVar4[6];
        goto LAB_0c32bad6;
      }
      uVar29 = puVar28[7];
      if (bVar10 == 1) {
        if ((uVar29 & 4) == 0) {
          if ((*(byte *)((int)puVar28 + 9) == 0x10) || (*(byte *)((int)puVar28 + 9) == 0xe)) {
LAB_0c32bbe6:
            if ((*(uint *)((int)puStack_5c + uVar5) != 0) &&
               (*(uint *)((int)puStack_5c + uVar5) != puVar28[6])) goto LAB_0c32bbb0;
          }
          else if (*(int *)((int)puStack_5c + uVar26) != 0) goto LAB_0c32bbb0;
        }
        else {
LAB_0c32bbce:
          puVar15 = (uint *)puVar28[1];
          if (*(uint **)((int)puStack_5c + uVar26) == puVar15) {
            if ((*(byte *)((int)puVar28 + 9) != 0x10) && (*(byte *)((int)puVar28 + 9) != 0xe))
            goto LAB_0c32bbb0;
            goto LAB_0c32bbe6;
          }
        }
LAB_0c32bad6:
        uVar3 = CONCAT44(iStack_6c,puStack_5c);
        uVar30 = CONCAT44(iVar14,puStack_5c);
        puVar19 = (uint *)((int)puVar19 + 1);
        if (puVar21 <= puVar19) goto LAB_0c32bae0;
        goto LAB_0c32b9b0;
      }
      if (bVar10 == 3) {
        if ((uVar29 & 4) != 0) goto LAB_0c32bbce;
        puStack_64 = puVar21;
        puStack_60 = puVar4;
        iVar9 = FUN_0c32ac58(*(byte *)((int)puVar28 + 9),iVar12);
        uVar3 = CONCAT44(iStack_6c,puStack_5c);
        uVar30 = CONCAT44(iVar14,puStack_5c);
        if (iVar9 == 0) {
LAB_0c32bbb0:
          iVar12 = FUN_0c32c118(puVar28,iVar12,puVar16);
          uVar3 = CONCAT44(iStack_6c,puStack_5c);
          uVar30 = CONCAT44(iVar14,puStack_5c);
          puVar19 = (uint *)((int)puVar19 + 1);
          puVar4 = (uint *)*puStack_5c;
          unaff_r11 = (uint *)((int)unaff_r11 + iVar12);
          puVar21 = (uint *)puVar4[6];
          if (puVar21 <= puVar19) goto LAB_0c32bae0;
        }
        else {
          puVar19 = (uint *)((int)puVar19 + 1);
          puVar4 = puStack_60;
          puVar21 = puStack_64;
          if (puStack_64 <= puVar19) goto LAB_0c32bae0;
        }
      }
      else {
        puVar11 = (uint *)(uVar29 & 1);
        puVar27 = *(uint **)((int)puStack_5c + uVar26);
        iVar12 = *(int *)((int)puStack_5c + uVar5);
        if (puVar11 != (uint *)0x0) {
          if (puVar27 == (uint *)0x0) goto LAB_0c32bad6;
          uVar26 = puVar28[1];
          uVar5 = uVar26 * 8;
          if (uVar26 < 0x20000000) {
            puVar21 = puVar16;
            puStack_70 = puVar11;
            if (0x7f < uVar5) {
              *(byte *)puVar16 = (byte)uVar5 | 0x80;
              if (uVar5 < 0x4000) {
                puStack_70 = (uint *)0x2;
                puVar21 = (uint *)((int)puVar16 + 1);
                uVar5 = uVar5 >> 7;
              }
              else {
                *(byte *)((int)puVar16 + 1) = (byte)(uVar5 >> 7) | 0x80;
                if (uVar5 < 0x200000) {
                  puStack_70 = (uint *)0x3;
                  puVar21 = (uint *)((int)puVar16 + 2);
                  uVar5 = uVar5 >> 0xe;
                }
                else {
                  *(byte *)((int)puVar16 + 2) = (byte)(uVar5 >> 0xe) | 0x80;
                  if (uVar5 < 0x10000000) {
                    puStack_70 = (uint *)0x4;
                    puVar21 = (uint *)((int)puVar16 + 3);
                    uVar5 = uVar5 >> 0x15;
                  }
                  else {
                    *(byte *)((int)puVar16 + 3) = (byte)(uVar5 >> 0x15) | 0x80;
                    puStack_70 = (uint *)0x5;
                    puVar21 = puVar16 + 1;
                    uVar5 = uVar5 >> 0x1c;
                  }
                }
              }
            }
            *(byte *)puVar21 = (byte)uVar5;
            bVar10 = (byte)*puVar16;
          }
          else {
            puVar15 = (uint *)0x5;
            bVar10 = (byte)uVar5 | 0x80;
            puStack_70 = (uint *)0x5;
            *(uint *)((int)puVar16 + 1) =
                 (uVar5 >> 7 | 0xffffff80) & 0xff | ((uVar5 >> 0xe | 0xffffff80) & 0xff) << 8 |
                 ((uVar5 >> 0x15 | 0xffffff80) & 0xff) << 0x10 |
                 (uVar5 >> 0x1c | (uVar26 >> 0x1d) << 4) << 0x18;
          }
          *(byte *)puVar16 = bVar10 | 2;
          uVar5 = (uint)(byte)(*(byte *)((int)puVar28 + 9) - 2);
          puVar21 = puVar27;
          if (uVar5 < 10) {
            uVar5 = 1 << uVar5;
            if ((uVar5 & 0x288) == 0) {
              if ((uVar5 & 0x121) != 0) {
                puVar21 = (uint *)((int)puVar27 << 2);
              }
            }
            else {
              puVar21 = (uint *)((int)puVar27 << 3);
            }
          }
          puStack_68 = puVar11;
          if ((uint *)0x7f < puVar21) {
            if (puVar21 < (uint *)0x4000) {
              puStack_68 = (uint *)0x2;
            }
            else if (puVar21 < (uint *)0x200000) {
              puStack_68 = (uint *)0x3;
            }
            else if (puVar21 < (uint *)0x10000000) {
              puStack_68 = (uint *)0x4;
            }
            else {
              puStack_68 = (uint *)0x5;
            }
          }
          puStack_64 = (uint *)((int)puStack_68 + (int)puStack_70);
          puVar13 = (uint *)((int)puStack_64 + (int)puVar16);
          puStack_60 = puVar13;
          puVar21 = puVar13;
          puVar25 = puVar27;
          switch(*(byte *)((int)puVar28 + 9)) {
          case 0:
          case 0xd:
            goto code_r0x0c32bdee;
          case 1:
            puVar28 = (uint *)(iVar12 + -4);
            puVar25 = (uint *)(iVar12 + (int)puVar27 * 4 + -4);
            do {
              puVar28 = puVar28 + 1;
              uVar26 = (int)*puVar28 >> 0x1f ^ *puVar28 << 1;
              puVar4 = puVar13;
              puVar21 = puVar11;
              if (0x7f < uVar26) {
                *(byte *)puVar13 = (byte)uVar26 | 0x80;
                if (uVar26 < 0x4000) {
                  puVar4 = (uint *)((int)puVar13 + 1);
                  puVar21 = (uint *)0x2;
                  uVar26 = uVar26 >> 7;
                }
                else {
                  *(byte *)((int)puVar13 + 1) = (byte)(uVar26 >> 7) | 0x80;
                  bVar10 = (byte)(uVar26 >> 0xe);
                  uVar5 = uVar26;
                  if (uVar26 < 0x200000) {
                    puVar4 = (uint *)((int)puVar13 + 2);
                    puVar21 = (uint *)0x3;
                    uVar26 = uVar26 >> 0xe;
                  }
                  else {
LAB_0c32c002:
                    *(byte *)((int)puVar13 + 2) = bVar10 | 0x80;
                    uVar26 = uVar5 >> 0x15;
                    if (uVar5 < 0x10000000) {
                      puVar4 = (uint *)((int)puVar13 + 3);
                      puVar21 = (uint *)0x4;
                    }
                    else {
                      *(byte *)((int)puVar13 + 3) = (byte)uVar26 | 0x80;
                      puVar4 = puVar13 + 1;
                      puVar21 = (uint *)0x5;
                      uVar26 = uVar5 >> 0x1c;
                    }
                  }
                }
              }
              *(byte *)puVar4 = (byte)uVar26;
              puVar21 = (uint *)((int)puVar13 + (int)puVar21);
              puVar13 = puVar21;
              if (puVar25 == puVar28) goto LAB_0c32bd36;
            } while( true );
          case 2:
          case 7:
          case 10:
            iVar12 = (int)puVar27 << 2;
            break;
          case 3:
          case 8:
            puVar15 = (uint *)0x0;
            puVar17 = (undefined4 *)(iVar12 + -8);
            puStack_74 = puVar16;
            do {
              iVar12 = FUN_0c32b03c(puVar17[2],puVar17[3]);
              uVar30 = CONCAT44(iVar14,puStack_5c);
              puVar15 = (uint *)((int)puVar15 + 1);
              puVar21 = (uint *)((int)puVar21 + iVar12);
              puVar11 = puVar27;
              puVar16 = puStack_74;
              puVar17 = puVar17 + 2;
              if (puVar27 == puVar15) goto LAB_0c32bd36;
            } while( true );
          case 4:
            puVar15 = (uint *)0x0;
            puVar28 = (uint *)(iVar12 + -8);
            puStack_74 = puVar16;
            do {
              uVar26 = puVar28[2];
              uVar5 = (int)puVar28[3] >> 0x1f;
              iVar12 = FUN_0c32b03c(uVar26 * 2 ^ uVar5,
                                    puVar28[3] * 2 + (uint)CARRY4(uVar26,uVar26) ^ uVar5);
              uVar30 = CONCAT44(iVar14,puStack_5c);
              puVar15 = (uint *)((int)puVar15 + 1);
              puVar21 = (uint *)((int)puVar21 + iVar12);
              puVar11 = puVar27;
              puVar28 = puVar28 + 2;
              puVar16 = puStack_74;
              if (puVar27 == puVar15) goto LAB_0c32bd36;
            } while( true );
          case 5:
          case 9:
          case 0xb:
            iVar12 = (int)puVar27 << 3;
            break;
          case 6:
            puVar28 = (uint *)(iVar12 + -4);
            puVar25 = (uint *)(iVar12 + (int)puVar27 * 4 + -4);
            do {
              puVar28 = puVar28 + 1;
              uVar5 = *puVar28;
              puVar4 = puVar21;
              puVar13 = puVar11;
              if (0x7f < uVar5) {
                *(byte *)puVar21 = (byte)uVar5 | 0x80;
                if (uVar5 < 0x4000) {
                  puVar4 = (uint *)((int)puVar21 + 1);
                  puVar13 = (uint *)0x2;
                  uVar5 = uVar5 >> 7;
                }
                else {
                  *(byte *)((int)puVar21 + 1) = (byte)(uVar5 >> 7) | 0x80;
                  if (uVar5 < 0x200000) {
                    puVar4 = (uint *)((int)puVar21 + 2);
                    puVar13 = (uint *)0x3;
                    uVar5 = uVar5 >> 0xe;
                  }
                  else {
                    *(byte *)((int)puVar21 + 2) = (byte)(uVar5 >> 0xe) | 0x80;
                    if (uVar5 < 0x10000000) {
                      puVar4 = (uint *)((int)puVar21 + 3);
                      puVar13 = (uint *)0x4;
                      uVar5 = uVar5 >> 0x15;
                    }
                    else {
                      *(byte *)((int)puVar21 + 3) = (byte)(uVar5 >> 0x15) | 0x80;
                      puVar4 = puVar21 + 1;
                      puVar13 = (uint *)0x5;
                      uVar5 = uVar5 >> 0x1c;
                    }
                  }
                }
              }
              *(byte *)puVar4 = (byte)uVar5;
              puVar21 = (uint *)((int)puVar21 + (int)puVar13);
              if (puVar25 == puVar28) goto LAB_0c32bd36;
            } while( true );
          case 0xc:
            piVar18 = (int *)(iVar12 + -4);
            puVar21 = (uint *)((int)puVar13 + (int)puVar27);
            do {
              piVar18 = piVar18 + 1;
              iVar12 = *piVar18;
              if (iVar12 != 0) {
                iVar12 = 1;
              }
              puVar28 = (uint *)((int)puVar13 + 1);
              *(byte *)puVar13 = (byte)iVar12;
              puVar13 = puVar28;
              if (puVar28 == puVar21) goto LAB_0c32bd36;
            } while( true );
          default:
            goto LAB_0c32c102;
          }
          func_0x0c595e30(puVar13);
          uVar30 = CONCAT44(iVar14,puStack_5c);
          puVar21 = (uint *)(iVar12 + (int)puVar13);
          puVar11 = puVar13;
          puVar25 = puVar27;
          goto LAB_0c32bd36;
        }
        if (0x10 < *(byte *)((int)puVar28 + 9)) {
LAB_0c32c0fe:
          FUN_0c32ac44();
LAB_0c32c102:
          puVar21 = (uint *)0x0;
          puVar16 = (uint *)FUN_0ca3dfe4(0x2cbf7ddc,0x599);
          *(char *)((int)puVar16 + 0x13) = (char)auStack_78;
          uVar26 = puVar16[1];
          uVar5 = uVar26 * 8;
          if (uVar26 < 0x20000000) {
            if (uVar5 < 0x80) {
              iVar12 = 1;
              puVar28 = puVar21;
            }
            else {
              *(byte *)puVar21 = (byte)uVar5 | 0x80;
              if (uVar5 < 0x4000) {
                iVar12 = 2;
                uVar5 = uVar5 >> 7;
                puVar28 = (uint *)((int)puVar21 + 1);
              }
              else {
                *(byte *)((int)puVar21 + 1) = (byte)(uVar5 >> 7) | 0x80;
                if (uVar5 < 0x200000) {
                  iVar12 = 3;
                  uVar5 = uVar5 >> 0xe;
                  puVar28 = (uint *)((int)puVar21 + 2);
                }
                else {
                  *(byte *)((int)puVar21 + 2) = (byte)(uVar5 >> 0xe) | 0x80;
                  if (uVar5 < 0x10000000) {
                    iVar12 = 4;
                    uVar5 = uVar5 >> 0x15;
                    puVar28 = (uint *)((int)puVar21 + 3);
                  }
                  else {
                    *(byte *)((int)puVar21 + 3) = (byte)(uVar5 >> 0x15) | 0x80;
                    iVar12 = 5;
                    uVar5 = uVar5 >> 0x1c;
                    puVar28 = puVar21 + 1;
                  }
                }
              }
            }
            *(byte *)puVar28 = (byte)uVar5;
          }
          else {
            puVar19 = (uint *)(uVar5 >> 7);
            puVar15 = (uint *)(uVar5 >> 0x15);
            iVar12 = 5;
            *(byte *)(puVar21 + 1) = (byte)(uVar5 >> 0x1c) | (byte)((uVar26 >> 0x1d) << 4);
            *puVar21 = uVar5 & 0xff | ((uint)puVar19 & 0xff) << 8 | (uVar5 >> 0xe & 0xff) << 0x10 |
                       (int)puVar15 << 0x18 | 0x80808080;
          }
          switch(*(undefined1 *)((int)puVar16 + 9)) {
          case 0:
          case 0xd:
            uVar5 = *puVar16;
            pbVar7 = (byte *)((int)puVar21 + iVar12);
            bVar10 = (byte)(uVar5 >> 0x18);
            if (-1 < (int)uVar5) {
              if (uVar5 < 0x80) {
                iVar14 = 1;
                *pbVar7 = (byte)uVar5;
              }
              else {
                *pbVar7 = (byte)uVar5 | 0x80;
                bVar2 = (byte)(uVar5 >> 7);
                if (uVar5 < 0x4000) {
                  iVar14 = 2;
                  pbVar7[1] = bVar2;
                }
                else {
                  pbVar7[1] = bVar2 | 0x80;
                  bVar2 = (byte)(uVar5 >> 0xe);
                  if (uVar5 < 0x200000) {
                    iVar14 = 3;
                    pbVar7[2] = bVar2;
                  }
                  else {
                    pbVar7[2] = bVar2 | 0x80;
                    bVar2 = (byte)(uVar5 >> 0x15);
                    if (uVar5 < 0x10000000) {
                      iVar14 = 4;
                      pbVar7[3] = bVar2;
                    }
                    else {
                      pbVar7[3] = bVar2 | 0x80;
                      iVar14 = 5;
                      pbVar7[4] = bVar10 >> 4;
                    }
                  }
                }
              }
              return (uint *)(iVar14 + iVar12);
            }
            *(uint *)((int)puVar21 + iVar12) =
                 uVar5 & 0xff | (uVar5 >> 7 & 0xff) << 8 | (uVar5 >> 0xe & 0xff) << 0x10 |
                 (uVar5 >> 0x15) << 0x18 | 0x80808080;
            pbVar7[4] = bVar10 >> 4 | 0xf0;
            pbVar7[5] = 0xff;
            pbVar7[6] = 0xff;
            pbVar7[7] = 0xff;
            pbVar7[8] = 0xff;
            pbVar7[9] = 1;
            return (uint *)(iVar12 + 10);
          case 1:
            uVar5 = (int)*puVar16 >> 0x1f ^ *puVar16 << 1;
            goto joined_r0x0c32c360;
          case 2:
          case 7:
          case 10:
            puVar19 = (uint *)(iVar12 + 4);
            *(byte *)puVar21 = (byte)*puVar21 | 5;
            *(uint *)((int)puVar21 + iVar12) = *puVar16;
            break;
          case 3:
          case 8:
            iVar14 = FUN_0c32b03c(*puVar16,puVar16[1],(byte *)((int)puVar21 + iVar12));
            puVar19 = (uint *)(iVar14 + iVar12);
            break;
          case 4:
            uVar26 = *puVar16;
            uVar5 = (int)puVar16[1] >> 0x1f;
            iVar14 = FUN_0c32b03c(uVar26 * 2 ^ uVar5,
                                  puVar16[1] * 2 + (uint)CARRY4(uVar26,uVar26) ^ uVar5,
                                  (byte *)((int)puVar21 + iVar12));
            puVar19 = (uint *)(iVar14 + iVar12);
            break;
          case 5:
          case 9:
          case 0xb:
            *(byte *)puVar21 = (byte)*puVar21 | 1;
            uVar5 = puVar16[1];
            *(uint *)((int)puVar21 + iVar12) = *puVar16;
            puVar19 = (uint *)(iVar12 + 8);
            *(uint *)((int)puVar21 + iVar12 + 4) = uVar5;
            break;
          case 6:
            uVar5 = *puVar16;
joined_r0x0c32c360:
            bVar10 = (byte)uVar5;
            if (uVar5 < 0x80) {
              pbVar7 = (byte *)((int)puVar21 + iVar12);
              iVar14 = 0;
            }
            else {
              *(byte *)((int)puVar21 + iVar12) = bVar10 | 0x80;
              bVar10 = (byte)(uVar5 >> 7);
              if (uVar5 < 0x4000) {
                iVar14 = 1;
                pbVar7 = (byte *)((int)puVar21 + iVar12 + 1);
              }
              else {
                *(byte *)((int)puVar21 + iVar12 + 1) = bVar10 | 0x80;
                bVar10 = (byte)(uVar5 >> 0xe);
                if (uVar5 < 0x200000) {
                  iVar14 = 2;
                  pbVar7 = (byte *)((int)puVar21 + iVar12 + 2);
                }
                else {
                  *(byte *)((int)puVar21 + iVar12 + 2) = bVar10 | 0x80;
                  bVar10 = (byte)(uVar5 >> 0x15);
                  if (uVar5 < 0x10000000) {
                    iVar14 = 3;
                    pbVar7 = (byte *)((int)puVar21 + iVar12 + 3);
                  }
                  else {
                    *(byte *)((int)puVar21 + iVar12 + 3) = bVar10 | 0x80;
                    iVar14 = 4;
                    bVar10 = (byte)(uVar5 >> 0x1c);
                    pbVar7 = (byte *)((int)puVar21 + iVar12 + 4);
                  }
                }
              }
            }
            *pbVar7 = bVar10;
            return (uint *)(iVar12 + 1 + iVar14);
          case 0xc:
            uVar5 = *puVar16;
            puVar19 = (uint *)(iVar12 + 1);
            if (uVar5 != 0) {
              uVar5 = 1;
            }
            *(byte *)((int)puVar21 + iVar12) = (byte)uVar5;
            break;
          case 0xe:
            pbVar7 = (byte *)((int)puVar21 + iVar12);
            *(byte *)puVar21 = (byte)*puVar21 | 2;
            uVar5 = *puVar16;
            if (uVar5 == 0) {
              *(byte *)((int)puVar21 + iVar12) = 0;
              puVar16 = (uint *)(iVar12 + 1);
            }
            else {
              uVar26 = func_0x0c5975d8(uVar5);
              if (uVar26 < 0x80) {
                iVar14 = 1;
                pbVar20 = pbVar7;
                uVar29 = uVar26;
              }
              else {
                *pbVar7 = (byte)uVar26 | 0x80;
                if (uVar26 < 0x4000) {
                  iVar14 = 2;
                  pbVar20 = pbVar7 + 1;
                  uVar29 = uVar26 >> 7;
                }
                else {
                  pbVar7[1] = (byte)(uVar26 >> 7) | 0x80;
                  if (uVar26 < 0x200000) {
                    iVar14 = 3;
                    pbVar20 = pbVar7 + 2;
                    uVar29 = uVar26 >> 0xe;
                  }
                  else {
                    pbVar7[2] = (byte)(uVar26 >> 0xe) | 0x80;
                    if (uVar26 < 0x10000000) {
                      iVar14 = 4;
                      pbVar20 = pbVar7 + 3;
                      uVar29 = uVar26 >> 0x15;
                    }
                    else {
                      pbVar7[3] = (byte)(uVar26 >> 0x15) | 0x80;
                      iVar14 = 5;
                      pbVar20 = pbVar7 + 4;
                      uVar29 = uVar26 >> 0x1c;
                    }
                  }
                }
              }
              *pbVar20 = (byte)uVar29;
              func_0x0c595e30(pbVar7 + iVar14,uVar5,uVar26);
              puVar16 = (uint *)(iVar14 + uVar26 + iVar12);
            }
            return puVar16;
          case 0xf:
            pbVar7 = (byte *)((int)puVar21 + iVar12);
            *(byte *)puVar21 = (byte)*puVar21 | 2;
            uVar5 = *puVar16;
            if (uVar5 < 0x80) {
              iVar14 = 1;
              pbVar20 = pbVar7;
              uVar26 = uVar5;
            }
            else {
              *(byte *)((int)puVar21 + iVar12) = (byte)uVar5 | 0x80;
              if (uVar5 < 0x4000) {
                iVar14 = 2;
                pbVar20 = pbVar7 + 1;
                uVar26 = uVar5 >> 7;
              }
              else {
                pbVar7[1] = (byte)(uVar5 >> 7) | 0x80;
                if (uVar5 < 0x200000) {
                  iVar14 = 3;
                  pbVar20 = pbVar7 + 2;
                  uVar26 = uVar5 >> 0xe;
                }
                else {
                  pbVar7[2] = (byte)(uVar5 >> 0xe) | 0x80;
                  if (uVar5 < 0x10000000) {
                    iVar14 = 4;
                    pbVar20 = pbVar7 + 3;
                    uVar26 = uVar5 >> 0x15;
                  }
                  else {
                    pbVar7[3] = (byte)(uVar5 >> 0x15) | 0x80;
                    iVar14 = 5;
                    pbVar20 = pbVar7 + 4;
                    uVar26 = uVar5 >> 0x1c;
                  }
                }
              }
            }
            *pbVar20 = (byte)uVar26;
            func_0x0c595e30(pbVar7 + iVar14,puVar16[1],uVar5);
            puVar19 = (uint *)(iVar12 + uVar5 + iVar14);
            break;
          case 0x10:
            pbVar7 = (byte *)((int)puVar21 + iVar12);
            *(byte *)puVar21 = (byte)*puVar21 | 2;
            if (*puVar16 == 0) {
              iVar14 = 1;
              *(byte *)((int)puVar21 + iVar12) = 0;
            }
            else {
              pbVar20 = pbVar7 + 1;
              uVar5 = FUN_0c32b97c(*puVar16,pbVar20);
              if (uVar5 < 0x80) {
                iVar14 = 0;
                uVar26 = uVar5;
              }
              else {
                bVar10 = (byte)uVar5 | 0x80;
                if (uVar5 < 0x4000) {
                  func_0x0c595c58(pbVar7 + 2,pbVar20,uVar5);
                  *pbVar7 = bVar10;
                  iVar14 = 1;
                  pbVar7 = pbVar20;
                  uVar26 = uVar5 >> 7;
                }
                else {
                  bVar2 = (byte)(uVar5 >> 7);
                  if (uVar5 < 0x200000) {
                    func_0x0c595c58(pbVar7 + 3,pbVar20,uVar5);
                    iVar14 = 2;
                    pbVar7[1] = bVar2 | 0x80;
                    *pbVar7 = bVar10;
                    pbVar7 = pbVar7 + 2;
                    uVar26 = uVar5 >> 0xe;
                  }
                  else {
                    if (uVar5 < 0x10000000) {
                      iVar14 = 4;
                    }
                    else {
                      iVar14 = 5;
                    }
                    func_0x0c595c58(pbVar7 + iVar14,pbVar20,uVar5);
                    pbVar7[1] = bVar2 | 0x80;
                    *pbVar7 = bVar10;
                    pbVar7[2] = (byte)(uVar5 >> 0xe) | 0x80;
                    if (uVar5 < 0x10000000) {
                      iVar14 = 3;
                      pbVar7 = pbVar7 + 3;
                      uVar26 = uVar5 >> 0x15;
                    }
                    else {
                      iVar14 = 4;
                      pbVar7[3] = (byte)(uVar5 >> 0x15) | 0x80;
                      pbVar7 = pbVar7 + 4;
                      uVar26 = uVar5 >> 0x1c;
                    }
                  }
                }
              }
              *pbVar7 = (byte)uVar26;
              iVar14 = uVar5 + 1 + iVar14;
            }
            puVar19 = (uint *)(iVar12 + iVar14);
            break;
          default:
            uVar30 = FUN_0ca3dfe4(0x2cbf7ddc,0x470,0);
            iVar14 = (int)((ulonglong)uVar30 >> 0x20);
            puVar17 = (undefined4 *)uVar30;
            if (puVar17 == (undefined4 *)0x0) {
              return (uint *)0x0;
            }
            piVar18 = (int *)*puVar17;
            if (*piVar18 != 0x28aaeef9) {
              iVar8 = 0;
              iVar9 = FUN_0ca3dfe4(0x2cbf7ddc,0xd07);
              iVar14 = iVar12;
              goto LAB_0c32c6d0;
            }
            puVar15 = (uint *)0x0;
            *puVar17 = 0;
            puVar16 = (uint *)piVar18[6];
            if (iVar14 == 0) {
              iVar14 = 0x200d31f0;
            }
            if (puVar16 == (uint *)0x0) goto LAB_0c32c5fe;
            puVar19 = (uint *)0x2c;
            goto LAB_0c32c5cc;
          }
          return puVar19;
        }
        uVar5 = 1 << (uint)*(byte *)((int)puVar28 + 9);
        if ((uVar5 & 0x174c7) == 0) {
          if ((uVar5 & 0x8b38) == 0) goto LAB_0c32c0fe;
          iVar9 = 8;
        }
        else {
          iVar9 = 4;
        }
        if (puVar27 == (uint *)0x0) goto LAB_0c32bad6;
        puVar16 = (uint *)0x0;
        iVar8 = 0;
        puStack_64 = puVar19;
        puStack_60 = puVar28;
        do {
          iVar6 = FUN_0c32c118(puStack_60,iVar12,(byte *)(iVar8 + (int)unaff_r11) + iVar14);
          uVar3 = CONCAT44(iStack_6c,puStack_5c);
          uVar30 = CONCAT44(iVar14,puStack_5c);
          puVar16 = (uint *)((int)puVar16 + 1);
          iVar8 = iVar8 + iVar6;
          iVar12 = iVar12 + iVar9;
        } while (puVar27 != puVar16);
        puVar19 = (uint *)((int)puStack_64 + 1);
        puVar21 = (uint *)((uint *)*puStack_5c)[6];
        unaff_r11 = (uint *)((int)unaff_r11 + iVar8);
        puVar4 = (uint *)*puStack_5c;
        puVar15 = puVar27;
        if (puVar21 <= puVar19) goto LAB_0c32bae0;
      }
    } while( true );
  }
  puVar4 = puVar25;
code_r0x0c32b764:
  return puVar4;
code_r0x0c32bdee:
  puVar28 = (uint *)(iVar12 + -4);
  puVar25 = (uint *)(iVar12 + (int)puVar27 * 4 + -4);
  puStack_74 = puVar19;
  do {
    puVar28 = puVar28 + 1;
    puVar4 = (uint *)*puVar28;
    if ((int)puVar4 < 0) {
      pbVar7 = (byte *)((int)puVar13 + 5);
      pbVar7[0] = 0xff;
      pbVar7[1] = 0xff;
      pbVar7[2] = 0xff;
      pbVar7[3] = 0xff;
      *(byte *)((int)puVar13 + 9) = 1;
      puVar15 = (uint *)((uint)puVar4 >> 0x15);
      *puVar13 = (uint)puVar4 & 0xff | ((uint)puVar4 >> 7 & 0xff) << 8 |
                 ((uint)puVar4 >> 0xe & 0xff) << 0x10 | (int)puVar15 << 0x18 | 0x80808080;
      *(byte *)(puVar13 + 1) = (byte)((uint)puVar4 >> 0x1c) | 0xf0;
      puVar21 = (uint *)0xa;
      goto LAB_0c32be28;
    }
    puVar19 = puVar13;
    puVar21 = puVar11;
    if ((uint *)0x7f < puVar4) {
      *(byte *)puVar13 = (byte)puVar4 | 0x80;
      if (puVar4 < (uint *)0x4000) {
        puVar19 = (uint *)((int)puVar13 + 1);
        puVar21 = (uint *)0x2;
        puVar4 = (uint *)((uint)puVar4 >> 7);
      }
      else {
        *(byte *)((int)puVar13 + 1) = (byte)(uint *)((uint)puVar4 >> 7) | 0x80;
        if (puVar4 < (uint *)0x200000) {
          puVar19 = (uint *)((int)puVar13 + 2);
          puVar21 = (uint *)0x3;
          puVar4 = (uint *)((uint)puVar4 >> 0xe);
        }
        else {
          *(byte *)((int)puVar13 + 2) = (byte)(uint *)((uint)puVar4 >> 0xe) | 0x80;
          if (puVar4 < (uint *)0x10000000) {
            puVar19 = (uint *)((int)puVar13 + 3);
            puVar21 = (uint *)0x4;
            puVar4 = (uint *)((uint)puVar4 >> 0x15);
          }
          else {
            *(byte *)((int)puVar13 + 3) = (byte)(uint *)((uint)puVar4 >> 0x15) | 0x80;
            puVar19 = puVar13 + 1;
            puVar21 = (uint *)0x5;
            puVar4 = (uint *)((uint)puVar4 >> 0x1c);
          }
        }
      }
    }
    while( true ) {
      *(byte *)puVar19 = (byte)puVar4;
LAB_0c32be28:
      puVar21 = (uint *)((int)puVar13 + (int)puVar21);
      puVar13 = puVar21;
      puVar19 = puStack_74;
      if (puVar28 != puVar25) break;
LAB_0c32bd36:
      uVar22 = (undefined4)((ulonglong)uVar30 >> 0x20);
      puStack_5c = (undefined4 *)uVar30;
      puVar13 = (uint *)((int)puVar21 - (int)puStack_60);
      bVar10 = (byte)puVar13;
      puVar4 = puStack_68;
      if ((uint *)0x7f < puVar13) {
        if (puVar13 < (uint *)0x4000) {
          if (puStack_68 != (uint *)0x2) {
            if (puStack_68 != (uint *)0x1) goto LAB_0c32bf50;
            puStack_64 = (uint *)((int)puStack_64 + 1);
            func_0x0c595c58((byte *)((int)puVar16 + (int)puStack_64),puStack_60,puVar13);
          }
          *(byte *)((int)puVar16 + (int)puStack_70) = bVar10 | 0x80;
          pbVar7 = (byte *)((int)puVar16 + (int)puStack_70) + 1;
          bVar10 = (byte)((uint)puVar13 >> 7);
          goto LAB_0c32bda2;
        }
        if (puVar13 < (uint *)0x200000) {
          if (puStack_68 == (uint *)0x3) goto LAB_0c32bf9c;
          puVar21 = (uint *)0x3;
LAB_0c32bd64:
          puVar4 = (uint *)((int)puStack_68 + 1);
          if (puVar21 != (uint *)((int)puStack_68 + 1)) goto LAB_0c32bf50;
          puStack_64 = (uint *)((int)puStack_64 + 1);
          func_0x0c595c58((byte *)((int)puVar16 + (int)puStack_64),puStack_60,puVar13);
          *(byte *)((int)puVar16 + (int)puStack_70) = bVar10 | 0x80;
          pbVar7 = (byte *)((int)puVar16 + (int)puStack_70);
        }
        else {
          if (puVar13 < (uint *)0x10000000) {
            if (puStack_68 == (uint *)0x4) goto LAB_0c32bf9c;
            puVar21 = (uint *)0x4;
            goto LAB_0c32bd64;
          }
          if (puStack_68 != (uint *)0x5) {
            puVar21 = (uint *)0x5;
            goto LAB_0c32bd64;
          }
LAB_0c32bf9c:
          pbVar7 = (byte *)((int)puStack_70 + (int)puVar16);
          *pbVar7 = bVar10 | 0x80;
        }
        pbVar7[1] = (byte)((uint)puVar13 >> 7) | 0x80;
        bVar10 = (byte)((uint)puVar13 >> 0xe);
        if (puVar13 < (uint *)0x200000) {
          pbVar7 = pbVar7 + 2;
        }
        else {
          pbVar7[2] = bVar10 | 0x80;
          bVar10 = (byte)((uint)puVar13 >> 0x15);
          if (puVar13 < (uint *)0x10000000) {
            pbVar7 = pbVar7 + 3;
          }
          else {
            pbVar7[3] = bVar10 | 0x80;
            pbVar7 = pbVar7 + 4;
            bVar10 = (byte)((uint)puVar13 >> 0x1c);
          }
        }
LAB_0c32bda2:
        uVar3 = CONCAT44(iStack_6c,puStack_5c);
        uVar30 = CONCAT44(uVar22,puStack_5c);
        *pbVar7 = bVar10;
        unaff_r11 = (uint *)((int)puStack_64 + (int)((int)puVar13 + (int)unaff_r11));
        puVar19 = (uint *)((int)puVar19 + 1);
        puVar4 = (uint *)*puStack_5c;
        puVar21 = (uint *)puVar4[6];
        if (puVar19 < puVar21) goto LAB_0c32b9b0;
        goto LAB_0c32bae0;
      }
      if (puStack_68 == (uint *)0x1) {
        pbVar7 = (byte *)((int)puStack_70 + (int)puVar16);
        goto LAB_0c32bda2;
      }
LAB_0c32bf50:
      puVar28 = (uint *)FUN_0ca3dfe4(0x2cbf7ddc,0x59f,0);
      uVar30 = CONCAT44(uVar22,puStack_5c);
      puVar19 = puVar13;
      puVar21 = puVar11;
    }
  } while( true );
LAB_0c32c5cc:
  iVar12 = (int)puVar19 * (int)puVar15 + piVar18[7];
  if ((-1 < *(int *)(iVar12 + 0x1c) << 0x1d) ||
     (*(int *)(iVar12 + 4) == *(int *)((int)puVar17 + *(int *)(iVar12 + 0xc)))) {
    if (*(char *)(iVar12 + 8) == '\x02') {
      iVar8 = *(int *)((int)puVar17 + *(int *)(iVar12 + 0x10));
      if (iVar8 == 0) goto LAB_0c32c5f8;
      cVar1 = *(char *)(iVar12 + 9);
      iVar9 = *(int *)((int)puVar17 + *(int *)(iVar12 + 0xc));
      if (cVar1 == '\x0e') {
LAB_0c32c6d0:
        if (iVar9 != 0) {
          piVar23 = (int *)(iVar8 + -4);
          iVar12 = 0;
          do {
            piVar23 = piVar23 + 1;
            if (*piVar23 != 0) {
              (**(code **)(iVar14 + 4))(*(undefined4 *)(iVar14 + 8));
            }
            iVar12 = iVar12 + 1;
          } while (iVar9 != iVar12);
        }
      }
      else if (cVar1 == '\x0f') {
        if (iVar9 != 0) {
          iVar12 = 0;
          do {
            if (*(int *)(iVar8 + 4 + iVar12 * 8) != 0) {
              (**(code **)(iVar14 + 4))(*(undefined4 *)(iVar14 + 8));
            }
            iVar12 = iVar12 + 1;
          } while (iVar9 != iVar12);
        }
      }
      else if ((cVar1 == '\x10') && (iVar9 != 0)) {
        puVar24 = (undefined4 *)(iVar8 + -4);
        iVar12 = 0;
        do {
          puVar24 = puVar24 + 1;
          iVar12 = iVar12 + 1;
          FUN_0c32c594(*puVar24,iVar14);
        } while (iVar9 != iVar12);
      }
      (**(code **)(iVar14 + 4))(*(undefined4 *)(iVar14 + 8),iVar8);
      puVar16 = (uint *)piVar18[6];
      puVar15 = (uint *)((int)puVar15 + 1);
      if (puVar16 <= puVar15) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
    cVar1 = *(char *)(iVar12 + 9);
    if (cVar1 != '\x0e') {
      if (cVar1 == '\x0f') {
        iVar9 = *(int *)((int)puVar17 + *(int *)(iVar12 + 0x10) + 4);
        if ((iVar9 != 0) &&
           ((*(int *)(iVar12 + 0x18) == 0 || (*(int *)(*(int *)(iVar12 + 0x18) + 4) != iVar9))))
        goto LAB_0c32c67c;
      }
      else if (((cVar1 == '\x10') &&
               (iVar9 = *(int *)((int)puVar17 + *(int *)(iVar12 + 0x10)), iVar9 != 0)) &&
              (*(int *)(iVar12 + 0x18) != iVar9)) {
        FUN_0c32c594(iVar9,iVar14);
        puVar16 = (uint *)piVar18[6];
      }
      goto LAB_0c32c5f8;
    }
    iVar9 = *(int *)((int)puVar17 + *(int *)(iVar12 + 0x10));
    if ((iVar9 != 0) && (*(int *)(iVar12 + 0x18) != iVar9)) {
LAB_0c32c67c:
      (**(code **)(iVar14 + 4))(*(undefined4 *)(iVar14 + 8));
      puVar16 = (uint *)piVar18[6];
      puVar15 = (uint *)((int)puVar15 + 1);
      if (puVar16 <= puVar15) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
  }
LAB_0c32c5f8:
  puVar15 = (uint *)((int)puVar15 + 1);
  if (puVar16 <= puVar15) goto LAB_0c32c5fe;
  goto LAB_0c32c5cc;
LAB_0c32c5fe:
  uVar5 = puVar17[1];
  iVar12 = puVar17[2];
  uVar26 = 0;
  if (uVar5 != 0) {
    do {
      while (*(int *)(iVar12 + uVar26 * 0x10 + 0xc) == 0) {
        uVar26 = uVar26 + 1;
        if (uVar5 <= uVar26) goto LAB_0c32c61e;
      }
      (**(code **)(iVar14 + 4))(*(undefined4 *)(iVar14 + 8));
      uVar5 = puVar17[1];
      uVar26 = uVar26 + 1;
      iVar12 = puVar17[2];
    } while (uVar26 < uVar5);
  }
LAB_0c32c61e:
  if (iVar12 != 0) {
    (**(code **)(iVar14 + 4))(*(undefined4 *)(iVar14 + 8),iVar12);
  }
                    /* WARNING: Could not recover jumptable at 0x0c32c636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar16 = (uint *)(**(code **)(iVar14 + 4))(*(undefined4 *)(iVar14 + 8),puVar17);
  return puVar16;
}


