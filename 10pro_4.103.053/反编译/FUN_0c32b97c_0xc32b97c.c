// FUN_0c32b97c @ 0xc32b97c  (thumb)

byte * FUN_0c32b97c(undefined4 *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte extraout_r1;
  uint *puVar6;
  uint uVar7;
  byte bVar8;
  uint *puVar9;
  byte *pbVar10;
  uint *unaff_r4;
  int iVar11;
  uint *unaff_r5;
  int iVar12;
  uint *puVar13;
  uint *unaff_r6;
  byte *unaff_r8;
  undefined4 *puVar14;
  byte *unaff_r9;
  byte *pbVar15;
  int *piVar16;
  byte *unaff_r11;
  int *piVar17;
  undefined4 *puVar18;
  uint *in_r12;
  int iVar19;
  uint *puVar20;
  uint uVar21;
  undefined8 uVar22;
  byte *pbStack_44;
  uint *puStack_40;
  uint *puStack_38;
  byte *pbStack_34;
  uint *puStack_30;
  
  piVar16 = (int *)*param_1;
  puVar9 = (uint *)0x28aaeef9;
  if (*piVar16 != 0x28aaeef9) {
    uVar21 = 0;
    FUN_0ca3dfe4(0x2cbf7ddc,0x5c5);
    piVar17 = piVar16;
    bVar8 = extraout_r1;
    goto LAB_0c32c002;
  }
  pbVar10 = (byte *)piVar16[6];
  unaff_r11 = pbVar10;
  if (pbVar10 == (byte *)0x0) {
LAB_0c32bae0:
    if (param_1[1] != 0) {
      uVar21 = 0;
      do {
        uVar4 = *(uint *)(param_1[2] + uVar21 * 0x10);
        pbVar10 = (byte *)((int)param_2 + (int)unaff_r11);
        iVar3 = param_1[2] + uVar21 * 0x10;
        uVar7 = uVar4 << 3;
        if (uVar4 < 0x20000000) {
          if (uVar7 < 0x80) {
            iVar11 = 1;
            pbVar15 = pbVar10;
          }
          else {
            *pbVar10 = (byte)uVar7 | 0x80;
            if (uVar7 < 0x4000) {
              iVar11 = 2;
              pbVar15 = pbVar10 + 1;
              uVar7 = uVar7 >> 7;
            }
            else {
              pbVar10[1] = (byte)(uVar7 >> 7) | 0x80;
              if (uVar7 < 0x200000) {
                iVar11 = 3;
                pbVar15 = pbVar10 + 2;
                uVar7 = uVar7 >> 0xe;
              }
              else {
                pbVar10[2] = (byte)(uVar7 >> 0xe) | 0x80;
                if (uVar7 < 0x10000000) {
                  iVar11 = 4;
                  pbVar15 = pbVar10 + 3;
                  uVar7 = uVar7 >> 0x15;
                }
                else {
                  pbVar10[3] = (byte)(uVar7 >> 0x15) | 0x80;
                  iVar11 = 5;
                  pbVar15 = pbVar10 + 4;
                  uVar7 = uVar7 >> 0x1c;
                }
              }
            }
          }
          *pbVar15 = (byte)uVar7;
          bVar8 = *pbVar10;
        }
        else {
          bVar8 = (byte)uVar7 | 0x80;
          *(byte *)((int)param_2 + (int)unaff_r11) = bVar8;
          pbVar10[1] = (byte)(uVar7 >> 7) | 0x80;
          pbVar10[2] = (byte)(uVar7 >> 0xe) | 0x80;
          iVar11 = 5;
          pbVar10[3] = (byte)(uVar7 >> 0x15) | 0x80;
          pbVar10[4] = (byte)(uVar7 >> 0x1c) | (byte)((uVar4 >> 0x1d) << 4);
        }
        *pbVar10 = bVar8 | *(byte *)(iVar3 + 4);
        func_0x0c595e30(pbVar10 + iVar11,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8));
        uVar21 = uVar21 + 1;
        unaff_r11 = unaff_r11 + iVar11 + *(int *)(iVar3 + 8);
      } while (uVar21 < (uint)param_1[1]);
    }
    return unaff_r11;
  }
  unaff_r11 = (byte *)0x0;
  unaff_r9 = (byte *)0x0;
  piVar17 = param_2;
LAB_0c32b9b0:
  do {
    iVar12 = (int)unaff_r9 * 0x2c + piVar16[7];
    iVar3 = *(int *)(iVar12 + 0x10);
    cVar1 = *(char *)(iVar12 + 8);
    iVar19 = *(int *)(iVar12 + 0xc);
    iVar11 = (int)param_1 + iVar3;
    unaff_r8 = (byte *)((int)piVar17 + (int)unaff_r11);
    if (cVar1 == '\0') {
      iVar3 = FUN_0c32c118(iVar12,iVar11,unaff_r8);
      unaff_r11 = unaff_r11 + iVar3;
      piVar16 = (int *)*param_1;
      pbVar10 = (byte *)piVar16[6];
      goto LAB_0c32bad6;
    }
    uVar21 = *(uint *)(iVar12 + 0x1c);
    if (cVar1 == '\x01') {
      if ((uVar21 & 4) == 0) {
        if ((*(char *)(iVar12 + 9) == '\x10') || (*(char *)(iVar12 + 9) == '\x0e')) {
LAB_0c32bbe6:
          if ((*(int *)((int)param_1 + iVar3) != 0) &&
             (*(int *)((int)param_1 + iVar3) != *(int *)(iVar12 + 0x18))) goto LAB_0c32bbb0;
        }
        else if (*(int *)((int)param_1 + iVar19) != 0) goto LAB_0c32bbb0;
      }
      else {
LAB_0c32bbce:
        unaff_r6 = *(uint **)(iVar12 + 4);
        if (*(uint **)((int)param_1 + iVar19) == unaff_r6) {
          if ((*(char *)(iVar12 + 9) != '\x10') && (*(char *)(iVar12 + 9) != '\x0e'))
          goto LAB_0c32bbb0;
          goto LAB_0c32bbe6;
        }
      }
LAB_0c32bad6:
      unaff_r9 = unaff_r9 + 1;
      if (pbVar10 <= unaff_r9) goto LAB_0c32bae0;
      goto LAB_0c32b9b0;
    }
    if (cVar1 == '\x03') {
      if ((uVar21 & 4) != 0) goto LAB_0c32bbce;
      iVar3 = FUN_0c32ac58(*(undefined1 *)(iVar12 + 9),iVar11);
      if (iVar3 == 0) {
LAB_0c32bbb0:
        iVar3 = FUN_0c32c118(iVar12,iVar11,unaff_r8);
        unaff_r9 = unaff_r9 + 1;
        piVar16 = (int *)*param_1;
        unaff_r11 = unaff_r11 + iVar3;
        pbVar10 = (byte *)piVar16[6];
        if (pbVar10 <= unaff_r9) goto LAB_0c32bae0;
      }
      else {
        unaff_r9 = unaff_r9 + 1;
        if (pbVar10 <= unaff_r9) goto LAB_0c32bae0;
      }
    }
    else {
      unaff_r4 = (uint *)(uVar21 & 1);
      puVar20 = *(uint **)((int)param_1 + iVar19);
      iVar3 = *(int *)((int)param_1 + iVar3);
      if (unaff_r4 != (uint *)0x0) {
        if (puVar20 == (uint *)0x0) goto LAB_0c32bad6;
        uVar7 = *(uint *)(iVar12 + 4);
        uVar21 = uVar7 * 8;
        if (uVar7 < 0x20000000) {
          pbVar10 = unaff_r8;
          puStack_40 = unaff_r4;
          if (0x7f < uVar21) {
            *unaff_r8 = (byte)uVar21 | 0x80;
            if (uVar21 < 0x4000) {
              puStack_40 = (uint *)0x2;
              pbVar10 = unaff_r8 + 1;
              uVar21 = uVar21 >> 7;
            }
            else {
              unaff_r8[1] = (byte)(uVar21 >> 7) | 0x80;
              if (uVar21 < 0x200000) {
                puStack_40 = (uint *)0x3;
                pbVar10 = unaff_r8 + 2;
                uVar21 = uVar21 >> 0xe;
              }
              else {
                unaff_r8[2] = (byte)(uVar21 >> 0xe) | 0x80;
                if (uVar21 < 0x10000000) {
                  puStack_40 = (uint *)0x4;
                  pbVar10 = unaff_r8 + 3;
                  uVar21 = uVar21 >> 0x15;
                }
                else {
                  unaff_r8[3] = (byte)(uVar21 >> 0x15) | 0x80;
                  puStack_40 = (uint *)0x5;
                  pbVar10 = unaff_r8 + 4;
                  uVar21 = uVar21 >> 0x1c;
                }
              }
            }
          }
          *pbVar10 = (byte)uVar21;
          bVar8 = *unaff_r8;
        }
        else {
          unaff_r6 = (uint *)0x5;
          bVar8 = (byte)uVar21 | 0x80;
          puStack_40 = (uint *)0x5;
          *(uint *)(unaff_r8 + 1) =
               (uVar21 >> 7 | 0xffffff80) & 0xff | ((uVar21 >> 0xe | 0xffffff80) & 0xff) << 8 |
               ((uVar21 >> 0x15 | 0xffffff80) & 0xff) << 0x10 |
               (uVar21 >> 0x1c | (uVar7 >> 0x1d) << 4) << 0x18;
        }
        *unaff_r8 = bVar8 | 2;
        uVar21 = (uint)(byte)(*(char *)(iVar12 + 9) - 2);
        puVar9 = puVar20;
        if (uVar21 < 10) {
          uVar21 = 1 << uVar21;
          if ((uVar21 & 0x288) == 0) {
            if ((uVar21 & 0x121) != 0) {
              puVar9 = (uint *)((int)puVar20 << 2);
            }
          }
          else {
            puVar9 = (uint *)((int)puVar20 << 3);
          }
        }
        puStack_38 = unaff_r4;
        if ((uint *)0x7f < puVar9) {
          if (puVar9 < (uint *)0x4000) {
            puStack_38 = (uint *)0x2;
          }
          else if (puVar9 < (uint *)0x200000) {
            puStack_38 = (uint *)0x3;
          }
          else if (puVar9 < (uint *)0x10000000) {
            puStack_38 = (uint *)0x4;
          }
          else {
            puStack_38 = (uint *)0x5;
          }
        }
        pbStack_34 = (byte *)((int)puStack_38 + (int)puStack_40);
        unaff_r5 = (uint *)(pbStack_34 + (int)unaff_r8);
        puVar13 = unaff_r5;
        in_r12 = puVar20;
        puStack_30 = unaff_r5;
        switch(*(char *)(iVar12 + 9)) {
        case '\0':
        case '\r':
          goto code_r0x0c32bdee;
        case '\x01':
          puVar9 = (uint *)(iVar3 + -4);
          in_r12 = (uint *)(iVar3 + (int)puVar20 * 4 + -4);
          do {
            puVar9 = puVar9 + 1;
            uVar7 = (int)*puVar9 >> 0x1f ^ *puVar9 << 1;
            puVar20 = unaff_r5;
            puVar13 = unaff_r4;
            if (0x7f < uVar7) {
              *(byte *)unaff_r5 = (byte)uVar7 | 0x80;
              if (uVar7 < 0x4000) {
                puVar20 = (uint *)((int)unaff_r5 + 1);
                puVar13 = (uint *)0x2;
                uVar7 = uVar7 >> 7;
              }
              else {
                *(byte *)((int)unaff_r5 + 1) = (byte)(uVar7 >> 7) | 0x80;
                bVar8 = (byte)(uVar7 >> 0xe);
                uVar21 = uVar7;
                if (uVar7 < 0x200000) {
                  puVar20 = (uint *)((int)unaff_r5 + 2);
                  puVar13 = (uint *)0x3;
                  uVar7 = uVar7 >> 0xe;
                }
                else {
LAB_0c32c002:
                  *(byte *)((int)unaff_r5 + 2) = bVar8 | 0x80;
                  uVar7 = uVar21 >> 0x15;
                  if (uVar21 < 0x10000000) {
                    puVar20 = (uint *)((int)unaff_r5 + 3);
                    puVar13 = (uint *)0x4;
                  }
                  else {
                    *(byte *)((int)unaff_r5 + 3) = (byte)uVar7 | 0x80;
                    puVar20 = unaff_r5 + 1;
                    puVar13 = (uint *)0x5;
                    uVar7 = uVar21 >> 0x1c;
                  }
                }
              }
            }
            *(byte *)puVar20 = (byte)uVar7;
            puVar13 = (uint *)((int)unaff_r5 + (int)puVar13);
            unaff_r5 = puVar13;
            if (in_r12 == puVar9) goto LAB_0c32bd36;
          } while( true );
        case '\x02':
        case '\a':
        case '\n':
          iVar3 = (int)puVar20 << 2;
          break;
        case '\x03':
        case '\b':
          unaff_r6 = (uint *)0x0;
          puVar14 = (undefined4 *)(iVar3 + -8);
          do {
            iVar3 = FUN_0c32b03c(puVar14[2],puVar14[3]);
            unaff_r6 = (uint *)((int)unaff_r6 + 1);
            puVar13 = (uint *)((int)puVar13 + iVar3);
            unaff_r4 = puVar20;
            puVar14 = puVar14 + 2;
            pbStack_44 = unaff_r8;
            if (puVar20 == unaff_r6) goto LAB_0c32bd36;
          } while( true );
        case '\x04':
          unaff_r6 = (uint *)0x0;
          puVar9 = (uint *)(iVar3 + -8);
          do {
            uVar7 = puVar9[2];
            uVar21 = (int)puVar9[3] >> 0x1f;
            iVar3 = FUN_0c32b03c(uVar7 * 2 ^ uVar21,
                                 puVar9[3] * 2 + (uint)CARRY4(uVar7,uVar7) ^ uVar21);
            unaff_r6 = (uint *)((int)unaff_r6 + 1);
            puVar13 = (uint *)((int)puVar13 + iVar3);
            unaff_r4 = puVar20;
            puVar9 = puVar9 + 2;
            pbStack_44 = unaff_r8;
            if (puVar20 == unaff_r6) goto LAB_0c32bd36;
          } while( true );
        case '\x05':
        case '\t':
        case '\v':
          iVar3 = (int)puVar20 << 3;
          break;
        case '\x06':
          puVar9 = (uint *)(iVar3 + -4);
          in_r12 = (uint *)(iVar3 + (int)puVar20 * 4 + -4);
          do {
            puVar9 = puVar9 + 1;
            uVar21 = *puVar9;
            puVar20 = puVar13;
            puVar6 = unaff_r4;
            if (0x7f < uVar21) {
              *(byte *)puVar13 = (byte)uVar21 | 0x80;
              if (uVar21 < 0x4000) {
                puVar20 = (uint *)((int)puVar13 + 1);
                puVar6 = (uint *)0x2;
                uVar21 = uVar21 >> 7;
              }
              else {
                *(byte *)((int)puVar13 + 1) = (byte)(uVar21 >> 7) | 0x80;
                if (uVar21 < 0x200000) {
                  puVar20 = (uint *)((int)puVar13 + 2);
                  puVar6 = (uint *)0x3;
                  uVar21 = uVar21 >> 0xe;
                }
                else {
                  *(byte *)((int)puVar13 + 2) = (byte)(uVar21 >> 0xe) | 0x80;
                  if (uVar21 < 0x10000000) {
                    puVar20 = (uint *)((int)puVar13 + 3);
                    puVar6 = (uint *)0x4;
                    uVar21 = uVar21 >> 0x15;
                  }
                  else {
                    *(byte *)((int)puVar13 + 3) = (byte)(uVar21 >> 0x15) | 0x80;
                    puVar20 = puVar13 + 1;
                    puVar6 = (uint *)0x5;
                    uVar21 = uVar21 >> 0x1c;
                  }
                }
              }
            }
            *(byte *)puVar20 = (byte)uVar21;
            puVar13 = (uint *)((int)puVar13 + (int)puVar6);
            if (in_r12 == puVar9) goto LAB_0c32bd36;
          } while( true );
        case '\f':
          piVar16 = (int *)(iVar3 + -4);
          puVar13 = (uint *)((int)unaff_r5 + (int)puVar20);
          puVar9 = unaff_r5;
          do {
            piVar16 = piVar16 + 1;
            iVar3 = *piVar16;
            if (iVar3 != 0) {
              iVar3 = 1;
            }
            puVar20 = (uint *)((int)puVar9 + 1);
            *(byte *)puVar9 = (byte)iVar3;
            puVar9 = puVar20;
            if (puVar20 == puVar13) goto LAB_0c32bd36;
          } while( true );
        default:
          goto LAB_0c32c102;
        }
        func_0x0c595e30(unaff_r5);
        puVar13 = (uint *)(iVar3 + (int)unaff_r5);
        unaff_r4 = unaff_r5;
        in_r12 = puVar20;
        goto LAB_0c32bd36;
      }
      if (0x10 < *(byte *)(iVar12 + 9)) {
LAB_0c32c0fe:
        FUN_0c32ac44();
LAB_0c32c102:
        puVar20 = (uint *)0x0;
        puVar9 = (uint *)FUN_0ca3dfe4(0x2cbf7ddc,0x599);
        *(undefined1 *)((int)puVar9 + 0x13) = 0xb8;
        uVar7 = puVar9[1];
        uVar21 = uVar7 * 8;
        if (uVar7 < 0x20000000) {
          if (uVar21 < 0x80) {
            iVar3 = 1;
            puVar13 = puVar20;
          }
          else {
            *(byte *)puVar20 = (byte)uVar21 | 0x80;
            if (uVar21 < 0x4000) {
              iVar3 = 2;
              uVar21 = uVar21 >> 7;
              puVar13 = (uint *)((int)puVar20 + 1);
            }
            else {
              *(byte *)((int)puVar20 + 1) = (byte)(uVar21 >> 7) | 0x80;
              if (uVar21 < 0x200000) {
                iVar3 = 3;
                uVar21 = uVar21 >> 0xe;
                puVar13 = (uint *)((int)puVar20 + 2);
              }
              else {
                *(byte *)((int)puVar20 + 2) = (byte)(uVar21 >> 0xe) | 0x80;
                if (uVar21 < 0x10000000) {
                  iVar3 = 4;
                  uVar21 = uVar21 >> 0x15;
                  puVar13 = (uint *)((int)puVar20 + 3);
                }
                else {
                  *(byte *)((int)puVar20 + 3) = (byte)(uVar21 >> 0x15) | 0x80;
                  iVar3 = 5;
                  uVar21 = uVar21 >> 0x1c;
                  puVar13 = puVar20 + 1;
                }
              }
            }
          }
          *(byte *)puVar13 = (byte)uVar21;
        }
        else {
          unaff_r9 = (byte *)(uVar21 >> 7);
          unaff_r6 = (uint *)(uVar21 >> 0x15);
          iVar3 = 5;
          *(byte *)(puVar20 + 1) = (byte)(uVar21 >> 0x1c) | (byte)((uVar7 >> 0x1d) << 4);
          *puVar20 = uVar21 & 0xff | ((uint)unaff_r9 & 0xff) << 8 | (uVar21 >> 0xe & 0xff) << 0x10 |
                     (int)unaff_r6 << 0x18 | 0x80808080;
        }
        switch(*(undefined1 *)((int)puVar9 + 9)) {
        case 0:
        case 0xd:
          uVar21 = *puVar9;
          pbVar10 = (byte *)((int)puVar20 + iVar3);
          bVar8 = (byte)(uVar21 >> 0x18);
          if (-1 < (int)uVar21) {
            if (uVar21 < 0x80) {
              iVar11 = 1;
              *pbVar10 = (byte)uVar21;
            }
            else {
              *pbVar10 = (byte)uVar21 | 0x80;
              bVar2 = (byte)(uVar21 >> 7);
              if (uVar21 < 0x4000) {
                iVar11 = 2;
                pbVar10[1] = bVar2;
              }
              else {
                pbVar10[1] = bVar2 | 0x80;
                bVar2 = (byte)(uVar21 >> 0xe);
                if (uVar21 < 0x200000) {
                  iVar11 = 3;
                  pbVar10[2] = bVar2;
                }
                else {
                  pbVar10[2] = bVar2 | 0x80;
                  bVar2 = (byte)(uVar21 >> 0x15);
                  if (uVar21 < 0x10000000) {
                    iVar11 = 4;
                    pbVar10[3] = bVar2;
                  }
                  else {
                    pbVar10[3] = bVar2 | 0x80;
                    iVar11 = 5;
                    pbVar10[4] = bVar8 >> 4;
                  }
                }
              }
            }
            return (byte *)(iVar11 + iVar3);
          }
          *(uint *)((int)puVar20 + iVar3) =
               uVar21 & 0xff | (uVar21 >> 7 & 0xff) << 8 | (uVar21 >> 0xe & 0xff) << 0x10 |
               (uVar21 >> 0x15) << 0x18 | 0x80808080;
          pbVar10[4] = bVar8 >> 4 | 0xf0;
          pbVar10[5] = 0xff;
          pbVar10[6] = 0xff;
          pbVar10[7] = 0xff;
          pbVar10[8] = 0xff;
          pbVar10[9] = 1;
          return (byte *)(iVar3 + 10);
        case 1:
          uVar21 = (int)*puVar9 >> 0x1f ^ *puVar9 << 1;
          goto joined_r0x0c32c360;
        case 2:
        case 7:
        case 10:
          pbVar10 = (byte *)(iVar3 + 4);
          *(byte *)puVar20 = (byte)*puVar20 | 5;
          *(uint *)((int)puVar20 + iVar3) = *puVar9;
          break;
        case 3:
        case 8:
          iVar11 = FUN_0c32b03c(*puVar9,puVar9[1],(byte *)((int)puVar20 + iVar3));
          pbVar10 = (byte *)(iVar11 + iVar3);
          break;
        case 4:
          uVar7 = *puVar9;
          uVar21 = (int)puVar9[1] >> 0x1f;
          iVar11 = FUN_0c32b03c(uVar7 * 2 ^ uVar21,
                                puVar9[1] * 2 + (uint)CARRY4(uVar7,uVar7) ^ uVar21,
                                (byte *)((int)puVar20 + iVar3));
          pbVar10 = (byte *)(iVar11 + iVar3);
          break;
        case 5:
        case 9:
        case 0xb:
          *(byte *)puVar20 = (byte)*puVar20 | 1;
          uVar21 = puVar9[1];
          *(uint *)((int)puVar20 + iVar3) = *puVar9;
          pbVar10 = (byte *)(iVar3 + 8);
          *(uint *)((int)puVar20 + iVar3 + 4) = uVar21;
          break;
        case 6:
          uVar21 = *puVar9;
joined_r0x0c32c360:
          bVar8 = (byte)uVar21;
          if (uVar21 < 0x80) {
            pbVar10 = (byte *)((int)puVar20 + iVar3);
            iVar11 = 0;
          }
          else {
            *(byte *)((int)puVar20 + iVar3) = bVar8 | 0x80;
            bVar8 = (byte)(uVar21 >> 7);
            if (uVar21 < 0x4000) {
              iVar11 = 1;
              pbVar10 = (byte *)((int)puVar20 + iVar3 + 1);
            }
            else {
              *(byte *)((int)puVar20 + iVar3 + 1) = bVar8 | 0x80;
              bVar8 = (byte)(uVar21 >> 0xe);
              if (uVar21 < 0x200000) {
                iVar11 = 2;
                pbVar10 = (byte *)((int)puVar20 + iVar3 + 2);
              }
              else {
                *(byte *)((int)puVar20 + iVar3 + 2) = bVar8 | 0x80;
                bVar8 = (byte)(uVar21 >> 0x15);
                if (uVar21 < 0x10000000) {
                  iVar11 = 3;
                  pbVar10 = (byte *)((int)puVar20 + iVar3 + 3);
                }
                else {
                  *(byte *)((int)puVar20 + iVar3 + 3) = bVar8 | 0x80;
                  iVar11 = 4;
                  bVar8 = (byte)(uVar21 >> 0x1c);
                  pbVar10 = (byte *)((int)puVar20 + iVar3 + 4);
                }
              }
            }
          }
          *pbVar10 = bVar8;
          return (byte *)(iVar3 + 1 + iVar11);
        case 0xc:
          uVar21 = *puVar9;
          pbVar10 = (byte *)(iVar3 + 1);
          if (uVar21 != 0) {
            uVar21 = 1;
          }
          *(byte *)((int)puVar20 + iVar3) = (byte)uVar21;
          break;
        case 0xe:
          pbVar10 = (byte *)((int)puVar20 + iVar3);
          *(byte *)puVar20 = (byte)*puVar20 | 2;
          uVar21 = *puVar9;
          if (uVar21 == 0) {
            *(byte *)((int)puVar20 + iVar3) = 0;
            pbVar10 = (byte *)(iVar3 + 1);
          }
          else {
            uVar7 = func_0x0c5975d8(uVar21);
            if (uVar7 < 0x80) {
              iVar11 = 1;
              pbVar15 = pbVar10;
              uVar4 = uVar7;
            }
            else {
              *pbVar10 = (byte)uVar7 | 0x80;
              if (uVar7 < 0x4000) {
                iVar11 = 2;
                pbVar15 = pbVar10 + 1;
                uVar4 = uVar7 >> 7;
              }
              else {
                pbVar10[1] = (byte)(uVar7 >> 7) | 0x80;
                if (uVar7 < 0x200000) {
                  iVar11 = 3;
                  pbVar15 = pbVar10 + 2;
                  uVar4 = uVar7 >> 0xe;
                }
                else {
                  pbVar10[2] = (byte)(uVar7 >> 0xe) | 0x80;
                  if (uVar7 < 0x10000000) {
                    iVar11 = 4;
                    pbVar15 = pbVar10 + 3;
                    uVar4 = uVar7 >> 0x15;
                  }
                  else {
                    pbVar10[3] = (byte)(uVar7 >> 0x15) | 0x80;
                    iVar11 = 5;
                    pbVar15 = pbVar10 + 4;
                    uVar4 = uVar7 >> 0x1c;
                  }
                }
              }
            }
            *pbVar15 = (byte)uVar4;
            func_0x0c595e30(pbVar10 + iVar11,uVar21,uVar7);
            pbVar10 = (byte *)(iVar11 + uVar7 + iVar3);
          }
          return pbVar10;
        case 0xf:
          pbVar10 = (byte *)((int)puVar20 + iVar3);
          *(byte *)puVar20 = (byte)*puVar20 | 2;
          uVar21 = *puVar9;
          if (uVar21 < 0x80) {
            iVar11 = 1;
            pbVar15 = pbVar10;
            uVar7 = uVar21;
          }
          else {
            *(byte *)((int)puVar20 + iVar3) = (byte)uVar21 | 0x80;
            if (uVar21 < 0x4000) {
              iVar11 = 2;
              pbVar15 = pbVar10 + 1;
              uVar7 = uVar21 >> 7;
            }
            else {
              pbVar10[1] = (byte)(uVar21 >> 7) | 0x80;
              if (uVar21 < 0x200000) {
                iVar11 = 3;
                pbVar15 = pbVar10 + 2;
                uVar7 = uVar21 >> 0xe;
              }
              else {
                pbVar10[2] = (byte)(uVar21 >> 0xe) | 0x80;
                if (uVar21 < 0x10000000) {
                  iVar11 = 4;
                  pbVar15 = pbVar10 + 3;
                  uVar7 = uVar21 >> 0x15;
                }
                else {
                  pbVar10[3] = (byte)(uVar21 >> 0x15) | 0x80;
                  iVar11 = 5;
                  pbVar15 = pbVar10 + 4;
                  uVar7 = uVar21 >> 0x1c;
                }
              }
            }
          }
          *pbVar15 = (byte)uVar7;
          func_0x0c595e30(pbVar10 + iVar11,puVar9[1],uVar21);
          pbVar10 = (byte *)(iVar3 + uVar21 + iVar11);
          break;
        case 0x10:
          pbVar10 = (byte *)((int)puVar20 + iVar3);
          *(byte *)puVar20 = (byte)*puVar20 | 2;
          if (*puVar9 == 0) {
            iVar11 = 1;
            *(byte *)((int)puVar20 + iVar3) = 0;
          }
          else {
            pbVar15 = pbVar10 + 1;
            uVar21 = FUN_0c32b97c(*puVar9,pbVar15);
            if (uVar21 < 0x80) {
              iVar11 = 0;
              uVar7 = uVar21;
            }
            else {
              bVar8 = (byte)uVar21 | 0x80;
              if (uVar21 < 0x4000) {
                func_0x0c595c58(pbVar10 + 2,pbVar15,uVar21);
                *pbVar10 = bVar8;
                iVar11 = 1;
                pbVar10 = pbVar15;
                uVar7 = uVar21 >> 7;
              }
              else {
                bVar2 = (byte)(uVar21 >> 7);
                if (uVar21 < 0x200000) {
                  func_0x0c595c58(pbVar10 + 3,pbVar15,uVar21);
                  iVar11 = 2;
                  pbVar10[1] = bVar2 | 0x80;
                  *pbVar10 = bVar8;
                  pbVar10 = pbVar10 + 2;
                  uVar7 = uVar21 >> 0xe;
                }
                else {
                  if (uVar21 < 0x10000000) {
                    iVar11 = 4;
                  }
                  else {
                    iVar11 = 5;
                  }
                  func_0x0c595c58(pbVar10 + iVar11,pbVar15,uVar21);
                  pbVar10[1] = bVar2 | 0x80;
                  *pbVar10 = bVar8;
                  pbVar10[2] = (byte)(uVar21 >> 0xe) | 0x80;
                  if (uVar21 < 0x10000000) {
                    iVar11 = 3;
                    pbVar10 = pbVar10 + 3;
                    uVar7 = uVar21 >> 0x15;
                  }
                  else {
                    iVar11 = 4;
                    pbVar10[3] = (byte)(uVar21 >> 0x15) | 0x80;
                    pbVar10 = pbVar10 + 4;
                    uVar7 = uVar21 >> 0x1c;
                  }
                }
              }
            }
            *pbVar10 = (byte)uVar7;
            iVar11 = uVar21 + 1 + iVar11;
          }
          pbVar10 = (byte *)(iVar3 + iVar11);
          break;
        default:
          uVar22 = FUN_0ca3dfe4(0x2cbf7ddc,0x470,0);
          iVar11 = (int)((ulonglong)uVar22 >> 0x20);
          puVar14 = (undefined4 *)uVar22;
          if (puVar14 == (undefined4 *)0x0) {
            return (byte *)0x0;
          }
          piVar16 = (int *)*puVar14;
          if (*piVar16 != 0x28aaeef9) {
            iVar19 = 0;
            iVar12 = FUN_0ca3dfe4(0x2cbf7ddc,0xd07);
            iVar11 = iVar3;
            goto LAB_0c32c6d0;
          }
          unaff_r6 = (uint *)0x0;
          *puVar14 = 0;
          puVar9 = (uint *)piVar16[6];
          if (iVar11 == 0) {
            iVar11 = 0x200d31f0;
          }
          if (puVar9 == (uint *)0x0) goto LAB_0c32c5fe;
          unaff_r9 = (byte *)0x2c;
          goto LAB_0c32c5cc;
        }
        return pbVar10;
      }
      uVar21 = 1 << (uint)*(byte *)(iVar12 + 9);
      if ((uVar21 & 0x174c7) == 0) {
        if ((uVar21 & 0x8b38) == 0) goto LAB_0c32c0fe;
        iVar11 = 8;
      }
      else {
        iVar11 = 4;
      }
      if (puVar20 == (uint *)0x0) goto LAB_0c32bad6;
      puVar9 = (uint *)0x0;
      iVar19 = 0;
      do {
        iVar5 = FUN_0c32c118(iVar12,iVar3,unaff_r11 + iVar19 + (int)piVar17);
        puVar9 = (uint *)((int)puVar9 + 1);
        iVar19 = iVar19 + iVar5;
        iVar3 = iVar3 + iVar11;
      } while (puVar20 != puVar9);
      piVar16 = (int *)*param_1;
      unaff_r9 = unaff_r9 + 1;
      pbVar10 = (byte *)piVar16[6];
      unaff_r11 = unaff_r11 + iVar19;
      unaff_r6 = puVar20;
      if (pbVar10 <= unaff_r9) goto LAB_0c32bae0;
    }
  } while( true );
code_r0x0c32bdee:
  puVar9 = (uint *)(iVar3 + -4);
  in_r12 = (uint *)(iVar3 + (int)puVar20 * 4 + -4);
  pbStack_44 = unaff_r9;
  do {
    puVar9 = puVar9 + 1;
    puVar20 = (uint *)*puVar9;
    if ((int)puVar20 < 0) {
      pbVar10 = (byte *)((int)unaff_r5 + 5);
      pbVar10[0] = 0xff;
      pbVar10[1] = 0xff;
      pbVar10[2] = 0xff;
      pbVar10[3] = 0xff;
      *(byte *)((int)unaff_r5 + 9) = 1;
      unaff_r6 = (uint *)((uint)puVar20 >> 0x15);
      *unaff_r5 = (uint)puVar20 & 0xff | ((uint)puVar20 >> 7 & 0xff) << 8 |
                  ((uint)puVar20 >> 0xe & 0xff) << 0x10 | (int)unaff_r6 << 0x18 | 0x80808080;
      *(byte *)(unaff_r5 + 1) = (byte)((uint)puVar20 >> 0x1c) | 0xf0;
      puVar13 = (uint *)0xa;
      goto LAB_0c32be28;
    }
    puVar6 = unaff_r5;
    puVar13 = unaff_r4;
    if ((uint *)0x7f < puVar20) {
      *(byte *)unaff_r5 = (byte)puVar20 | 0x80;
      if (puVar20 < (uint *)0x4000) {
        puVar6 = (uint *)((int)unaff_r5 + 1);
        puVar13 = (uint *)0x2;
        puVar20 = (uint *)((uint)puVar20 >> 7);
      }
      else {
        *(byte *)((int)unaff_r5 + 1) = (byte)(uint *)((uint)puVar20 >> 7) | 0x80;
        if (puVar20 < (uint *)0x200000) {
          puVar6 = (uint *)((int)unaff_r5 + 2);
          puVar13 = (uint *)0x3;
          puVar20 = (uint *)((uint)puVar20 >> 0xe);
        }
        else {
          *(byte *)((int)unaff_r5 + 2) = (byte)(uint *)((uint)puVar20 >> 0xe) | 0x80;
          if (puVar20 < (uint *)0x10000000) {
            puVar6 = (uint *)((int)unaff_r5 + 3);
            puVar13 = (uint *)0x4;
            puVar20 = (uint *)((uint)puVar20 >> 0x15);
          }
          else {
            *(byte *)((int)unaff_r5 + 3) = (byte)(uint *)((uint)puVar20 >> 0x15) | 0x80;
            puVar6 = unaff_r5 + 1;
            puVar13 = (uint *)0x5;
            puVar20 = (uint *)((uint)puVar20 >> 0x1c);
          }
        }
      }
    }
    while( true ) {
      *(byte *)puVar6 = (byte)puVar20;
LAB_0c32be28:
      puVar13 = (uint *)((int)unaff_r5 + (int)puVar13);
      unaff_r5 = puVar13;
      unaff_r9 = pbStack_44;
      if (puVar9 != in_r12) break;
LAB_0c32bd36:
      unaff_r5 = (uint *)((int)puVar13 - (int)puStack_30);
      bVar8 = (byte)unaff_r5;
      puVar20 = puStack_38;
      if ((uint *)0x7f < unaff_r5) {
        if (unaff_r5 < (uint *)0x4000) {
          if (puStack_38 != (uint *)0x2) {
            if (puStack_38 != (uint *)0x1) goto LAB_0c32bf50;
            pbStack_34 = pbStack_34 + 1;
            func_0x0c595c58(unaff_r8 + (int)pbStack_34,puStack_30,unaff_r5);
          }
          unaff_r8[(int)puStack_40] = bVar8 | 0x80;
          pbVar10 = unaff_r8 + (int)puStack_40 + 1;
          bVar8 = (byte)((uint)unaff_r5 >> 7);
          goto LAB_0c32bda2;
        }
        if (unaff_r5 < (uint *)0x200000) {
          if (puStack_38 == (uint *)0x3) goto LAB_0c32bf9c;
          puVar9 = (uint *)0x3;
LAB_0c32bd64:
          puVar20 = (uint *)((int)puStack_38 + 1);
          if (puVar9 != (uint *)((int)puStack_38 + 1)) goto LAB_0c32bf50;
          pbStack_34 = pbStack_34 + 1;
          func_0x0c595c58(unaff_r8 + (int)pbStack_34,puStack_30,unaff_r5);
          unaff_r8[(int)puStack_40] = bVar8 | 0x80;
        }
        else {
          if (unaff_r5 < (uint *)0x10000000) {
            if (puStack_38 == (uint *)0x4) goto LAB_0c32bf9c;
            puVar9 = (uint *)0x4;
            goto LAB_0c32bd64;
          }
          if (puStack_38 != (uint *)0x5) {
            puVar9 = (uint *)0x5;
            goto LAB_0c32bd64;
          }
LAB_0c32bf9c:
          *(byte *)((int)puStack_40 + (int)unaff_r8) = bVar8 | 0x80;
        }
        pbVar10 = unaff_r8 + (int)puStack_40;
        pbVar10[1] = (byte)((uint)unaff_r5 >> 7) | 0x80;
        bVar8 = (byte)((uint)unaff_r5 >> 0xe);
        if (unaff_r5 < (uint *)0x200000) {
          pbVar10 = pbVar10 + 2;
        }
        else {
          pbVar10[2] = bVar8 | 0x80;
          bVar8 = (byte)((uint)unaff_r5 >> 0x15);
          if (unaff_r5 < (uint *)0x10000000) {
            pbVar10 = pbVar10 + 3;
          }
          else {
            pbVar10[3] = bVar8 | 0x80;
            pbVar10 = pbVar10 + 4;
            bVar8 = (byte)((uint)unaff_r5 >> 0x1c);
          }
        }
LAB_0c32bda2:
        *pbVar10 = bVar8;
        unaff_r11 = pbStack_34 + (int)((int)unaff_r5 + (int)unaff_r11);
        unaff_r9 = unaff_r9 + 1;
        piVar16 = (int *)*param_1;
        pbVar10 = (byte *)piVar16[6];
        if (unaff_r9 < pbVar10) goto LAB_0c32b9b0;
        goto LAB_0c32bae0;
      }
      if (puStack_38 == (uint *)0x1) {
        pbVar10 = (byte *)((int)puStack_40 + (int)unaff_r8);
        goto LAB_0c32bda2;
      }
LAB_0c32bf50:
      puVar9 = (uint *)FUN_0ca3dfe4(0x2cbf7ddc,0x59f,0);
      puVar6 = unaff_r5;
      puVar13 = unaff_r4;
    }
  } while( true );
LAB_0c32c5cc:
  iVar3 = (int)unaff_r9 * (int)unaff_r6 + piVar16[7];
  if ((-1 < *(int *)(iVar3 + 0x1c) << 0x1d) ||
     (*(int *)(iVar3 + 4) == *(int *)((int)puVar14 + *(int *)(iVar3 + 0xc)))) {
    if (*(char *)(iVar3 + 8) == '\x02') {
      iVar19 = *(int *)((int)puVar14 + *(int *)(iVar3 + 0x10));
      if (iVar19 == 0) goto LAB_0c32c5f8;
      cVar1 = *(char *)(iVar3 + 9);
      iVar12 = *(int *)((int)puVar14 + *(int *)(iVar3 + 0xc));
      if (cVar1 == '\x0e') {
LAB_0c32c6d0:
        if (iVar12 != 0) {
          piVar17 = (int *)(iVar19 + -4);
          iVar3 = 0;
          do {
            piVar17 = piVar17 + 1;
            if (*piVar17 != 0) {
              (**(code **)(iVar11 + 4))(*(undefined4 *)(iVar11 + 8));
            }
            iVar3 = iVar3 + 1;
          } while (iVar12 != iVar3);
        }
      }
      else if (cVar1 == '\x0f') {
        if (iVar12 != 0) {
          iVar3 = 0;
          do {
            if (*(int *)(iVar19 + 4 + iVar3 * 8) != 0) {
              (**(code **)(iVar11 + 4))(*(undefined4 *)(iVar11 + 8));
            }
            iVar3 = iVar3 + 1;
          } while (iVar12 != iVar3);
        }
      }
      else if ((cVar1 == '\x10') && (iVar12 != 0)) {
        puVar18 = (undefined4 *)(iVar19 + -4);
        iVar3 = 0;
        do {
          puVar18 = puVar18 + 1;
          iVar3 = iVar3 + 1;
          FUN_0c32c594(*puVar18,iVar11);
        } while (iVar12 != iVar3);
      }
      (**(code **)(iVar11 + 4))(*(undefined4 *)(iVar11 + 8),iVar19);
      puVar9 = (uint *)piVar16[6];
      unaff_r6 = (uint *)((int)unaff_r6 + 1);
      if (puVar9 <= unaff_r6) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
    cVar1 = *(char *)(iVar3 + 9);
    if (cVar1 != '\x0e') {
      if (cVar1 == '\x0f') {
        iVar12 = *(int *)((int)puVar14 + *(int *)(iVar3 + 0x10) + 4);
        if ((iVar12 != 0) &&
           ((*(int *)(iVar3 + 0x18) == 0 || (*(int *)(*(int *)(iVar3 + 0x18) + 4) != iVar12))))
        goto LAB_0c32c67c;
      }
      else if (((cVar1 == '\x10') &&
               (iVar12 = *(int *)((int)puVar14 + *(int *)(iVar3 + 0x10)), iVar12 != 0)) &&
              (*(int *)(iVar3 + 0x18) != iVar12)) {
        FUN_0c32c594(iVar12,iVar11);
        puVar9 = (uint *)piVar16[6];
      }
      goto LAB_0c32c5f8;
    }
    iVar12 = *(int *)((int)puVar14 + *(int *)(iVar3 + 0x10));
    if ((iVar12 != 0) && (*(int *)(iVar3 + 0x18) != iVar12)) {
LAB_0c32c67c:
      (**(code **)(iVar11 + 4))(*(undefined4 *)(iVar11 + 8));
      puVar9 = (uint *)piVar16[6];
      unaff_r6 = (uint *)((int)unaff_r6 + 1);
      if (puVar9 <= unaff_r6) goto LAB_0c32c5fe;
      goto LAB_0c32c5cc;
    }
  }
LAB_0c32c5f8:
  unaff_r6 = (uint *)((int)unaff_r6 + 1);
  if (puVar9 <= unaff_r6) goto LAB_0c32c5fe;
  goto LAB_0c32c5cc;
LAB_0c32c5fe:
  uVar21 = puVar14[1];
  iVar3 = puVar14[2];
  uVar7 = 0;
  if (uVar21 != 0) {
    do {
      while (*(int *)(iVar3 + uVar7 * 0x10 + 0xc) == 0) {
        uVar7 = uVar7 + 1;
        if (uVar21 <= uVar7) goto LAB_0c32c61e;
      }
      (**(code **)(iVar11 + 4))(*(undefined4 *)(iVar11 + 8));
      uVar21 = puVar14[1];
      uVar7 = uVar7 + 1;
      iVar3 = puVar14[2];
    } while (uVar7 < uVar21);
  }
LAB_0c32c61e:
  if (iVar3 != 0) {
    (**(code **)(iVar11 + 4))(*(undefined4 *)(iVar11 + 8),iVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x0c32c636. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pbVar10 = (byte *)(**(code **)(iVar11 + 4))(*(undefined4 *)(iVar11 + 8),puVar14);
  return pbVar10;
}


