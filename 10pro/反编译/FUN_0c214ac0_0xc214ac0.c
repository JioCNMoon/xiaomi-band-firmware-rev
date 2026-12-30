// FUN_0c214ac0 @ 0xc214ac0  (thumb)

ushort * FUN_0c214ac0(ushort *param_1,int param_2,int param_3,uint param_4,ushort *param_5,
                     ushort *param_6,int param_7)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  bool bVar11;
  byte bVar12;
  ushort *puVar13;
  int iVar14;
  ushort *puVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  ushort *puVar19;
  ushort *puVar20;
  byte *pbVar21;
  ushort *unaff_r8;
  ushort *unaff_r11;
  ushort *apuStack_34 [4];
  
  iVar14 = *(int *)(param_1 + 4);
  puVar15 = *(ushort **)(param_1 + 2);
code_r0x0c214adc:
  puVar20 = param_6;
  puVar3 = param_5;
  param_5 = (ushort *)((int)puVar3 + 1);
  uVar7 = (uint)(byte)*puVar3;
  param_6 = puVar20;
  switch(uVar7) {
  case 1:
    unaff_r11 = (ushort *)(uint)*(ushort *)((int)puVar3 + 1);
    param_5 = (ushort *)((int)puVar3 + 3);
    goto code_r0x0c214d68;
  case 2:
    unaff_r11 = *(ushort **)((int)puVar3 + 1);
    param_5 = (ushort *)((int)puVar3 + 5);
code_r0x0c214d68:
    if (puVar20 < puVar15) {
      iVar17 = *(int *)(param_1 + 0xc);
      if (iVar14 == 0) {
        param_6 = (ushort *)((int)puVar20 + 1);
        unaff_r8 = (ushort *)(uint)(byte)*puVar20;
joined_r0x0c2150e6:
        if (iVar17 != 0) {
          if (*(int *)(param_1 + 0xe) == 0) {
            if (unaff_r8 < (ushort *)0x80) {
              if ((byte *)((int)unaff_r8 + -0x61) < (byte *)0x1a) {
                unaff_r8 = unaff_r8 + -0x10;
              }
            }
            else {
code_r0x0c215650:
              iVar17 = FUN_0c218aec(apuStack_34,unaff_r8,0);
              if ((iVar17 == 1) && ((ushort *)0x7f < apuStack_34[0])) {
                unaff_r8 = apuStack_34[0];
              }
            }
          }
          else {
            if ((ushort *)0x7f < unaff_r8) goto code_r0x0c21528a;
            if ((byte *)((int)unaff_r8 + -0x41) < (byte *)0x1a) {
              unaff_r8 = unaff_r8 + 0x10;
            }
          }
        }
      }
      else {
        param_6 = puVar20 + 1;
        unaff_r8 = (ushort *)(uint)*puVar20;
        if ((ushort *)0x3ff < unaff_r8 + -0x6c00) goto joined_r0x0c2150e6;
        if (((iVar14 == 2) && (param_6 < puVar15)) && (puVar20[1] - 0xdc00 < 0x400)) {
          param_6 = puVar20 + 2;
          unaff_r8 = (ushort *)((((uint)unaff_r8 & 0x3ff) << 10 | puVar20[1] & 0x3ff) + 0x10000);
          if (iVar17 != 0) {
            if (*(int *)(param_1 + 0xe) != 0) goto code_r0x0c21528a;
            goto code_r0x0c215650;
          }
        }
        else {
          if (iVar17 == 0) goto code_r0x0c214d84;
          if (*(int *)(param_1 + 0xe) == 0) goto code_r0x0c215650;
code_r0x0c21528a:
          FUN_0c218aec(apuStack_34,unaff_r8,2);
          unaff_r8 = apuStack_34[0];
        }
      }
code_r0x0c214d84:
      if (unaff_r11 == unaff_r8) goto code_r0x0c214adc;
    }
    break;
  case 3:
    if (puVar20 != puVar15) {
      if (iVar14 == 0) {
        if (((byte)*puVar20 != 10) && ((byte)*puVar20 != 0xd)) goto code_r0x0c214d5c;
      }
      else {
        uVar7 = (uint)*puVar20;
        if (uVar7 - 0xd800 < 0x400) {
code_r0x0c214eae:
          if (((iVar14 != 2) || (puVar15 <= puVar20 + 1)) || (0x3ff < puVar20[1] - 0xdc00))
          goto code_r0x0c214eb4;
          param_6 = puVar20 + 2;
          goto code_r0x0c214adc;
        }
        if (((uVar7 != 10) && (uVar7 != 0xd)) && (1 < uVar7 - 0x2028)) goto code_r0x0c214eb4;
      }
    }
    break;
  case 4:
    if (puVar20 != puVar15) {
      if (iVar14 == 0) {
code_r0x0c214d5c:
        param_6 = (ushort *)((int)puVar20 + 1);
      }
      else {
        if (*puVar20 - 0xd800 < 0x400) goto code_r0x0c214eae;
code_r0x0c214eb4:
        param_6 = puVar20 + 1;
      }
      goto code_r0x0c214adc;
    }
    break;
  case 5:
    if (*(ushort **)param_1 == puVar20) goto code_r0x0c214adc;
    if (*(int *)(param_1 + 10) != 0) {
      if (iVar14 != 0) {
        uVar7 = (uint)puVar20[-1];
        uVar9 = uVar7 - 0xdc00;
        goto joined_r0x0c215172;
      }
      bVar12 = *(byte *)((int)puVar20 + -1);
      if (bVar12 == 10) goto code_r0x0c214adc;
code_r0x0c214e84:
      if (bVar12 == 0xd) goto code_r0x0c214adc;
    }
    break;
  case 6:
    if (puVar20 == puVar15) goto code_r0x0c214adc;
    if (*(int *)(param_1 + 10) != 0) {
      if (iVar14 == 0) {
        bVar12 = (byte)*puVar20;
        if (bVar12 != 10) goto code_r0x0c214e84;
        goto code_r0x0c214adc;
      }
      uVar7 = (uint)*puVar20;
      uVar9 = uVar7 - 0xd800;
joined_r0x0c215172:
      if ((0x3ff < uVar9) && (((uVar7 == 10 || (uVar7 == 0xd)) || (uVar7 - 0x2028 < 2))))
      goto code_r0x0c214adc;
    }
    break;
  case 7:
    param_5 = (ushort *)(*(int *)((int)puVar3 + 1) + 4 + (int)param_5);
    goto code_r0x0c214adc;
  case 8:
  case 9:
    param_5 = (ushort *)((int)puVar3 + 5);
    puVar8 = (ushort *)(*(int *)((int)puVar3 + 1) + (int)param_5);
    puVar3 = puVar8;
    if (uVar7 != 9) {
      puVar3 = param_5;
      param_5 = puVar8;
    }
    iVar17 = FUN_0c214810(param_1,param_2,param_3,param_4,puVar3,puVar20,0,0);
    goto joined_r0x0c214b4c;
  case 10:
    if (param_7 != 0) {
      return puVar20;
    }
    puVar20 = (ushort *)0x1;
    goto code_r0x0c214cf4;
  case 0xb:
  case 0xc:
    puVar8 = puVar3 + 1;
    if (*(uint *)(param_1 + 6) <= (uint)*(byte *)((int)puVar3 + 1)) {
      FUN_0c124180(0x2cb3d998,0x8d4,0);
      goto code_r0x0c2156ae;
    }
    *(ushort **)(param_2 + (uVar7 + 0x3ffffff5 + (uint)*(byte *)((int)puVar3 + 1) * 2) * 4) =
         puVar20;
    param_5 = puVar8;
    goto code_r0x0c214adc;
  case 0xd:
    uVar7 = (uint)(byte)puVar3[1];
    uVar9 = (uint)*(byte *)((int)puVar3 + 1);
    puVar8 = (ushort *)((int)puVar3 + 3);
    if (uVar7 < *(uint *)(param_1 + 6)) {
      param_5 = puVar8;
      if (uVar9 <= uVar7) {
        puVar16 = (undefined4 *)(param_2 + uVar9 * 8);
        uVar18 = 0;
        do {
          uVar18 = uVar18 + 1;
          *puVar16 = 0;
          puVar16[1] = 0;
          puVar16 = puVar16 + 2;
        } while (uVar18 < (uVar7 + 1) - uVar9);
      }
      goto code_r0x0c214adc;
    }
code_r0x0c2156ae:
    FUN_0c124180(0x2cb3d998,0x8dd,0);
code_r0x0c2156c6:
    do {
      param_5 = unaff_r11;
      param_6 = puVar20;
      if (puVar8 <= unaff_r8) goto code_r0x0c214adc;
      if (puVar15 <= puVar20) break;
      puVar3 = (ushort *)(uint)(byte)*unaff_r8;
      puVar19 = (ushort *)(uint)(byte)*puVar20;
      if (*(int *)(param_1 + 0xc) != 0) {
        if (*(int *)(param_1 + 0xe) == 0) {
          if (puVar3 < (ushort *)0x80) {
            if ((byte *)((int)puVar3 + -0x61) < (byte *)0x1a) {
              puVar3 = puVar3 + -0x10;
            }
          }
          else {
            iVar17 = FUN_0c218aec(apuStack_34,puVar3);
            if ((iVar17 == 1) && ((ushort *)0x7f < apuStack_34[0])) {
              puVar3 = apuStack_34[0];
            }
            if (*(int *)(param_1 + 0xe) != 0) goto code_r0x0c2156f6;
          }
code_r0x0c21571c:
          if (puVar19 < (ushort *)0x80) {
            if ((byte *)((int)puVar19 + -0x61) < (byte *)0x1a) {
              puVar19 = puVar19 + -0x10;
            }
          }
          else {
            iVar17 = FUN_0c218aec(apuStack_34,puVar19,0);
            if ((iVar17 == 1) && ((ushort *)0x7f < apuStack_34[0])) {
              puVar19 = apuStack_34[0];
            }
          }
        }
        else {
          if (puVar3 < (ushort *)0x80) {
            if ((byte *)((int)puVar3 + -0x41) < (byte *)0x1a) {
              puVar3 = puVar3 + 0x10;
            }
          }
          else {
            FUN_0c218aec(apuStack_34,puVar3,2);
            puVar3 = apuStack_34[0];
            if (*(int *)(param_1 + 0xe) == 0) goto code_r0x0c21571c;
          }
code_r0x0c2156f6:
          if (puVar19 < (ushort *)0x80) {
            if ((byte *)((int)puVar19 + -0x41) < (byte *)0x1a) {
              puVar19 = puVar19 + 0x10;
            }
          }
          else {
            FUN_0c218aec(apuStack_34,puVar19,2);
            puVar19 = apuStack_34[0];
          }
        }
      }
      puVar20 = (ushort *)((int)puVar20 + 1);
      unaff_r8 = (ushort *)((int)unaff_r8 + 1);
    } while (puVar3 == puVar19);
    break;
  case 0xe:
    iVar17 = *(int *)((int)puVar3 + 1);
    iVar6 = *(int *)(param_3 + (param_4 + 0x3fffffff) * 4) + -1;
    *(int *)(param_3 + (param_4 + 0x3fffffff) * 4) = iVar6;
    param_5 = (ushort *)((int)puVar3 + 5);
    if (iVar6 != 0) {
      param_5 = (ushort *)((int)puVar3 + 5 + iVar17);
    }
    goto code_r0x0c214adc;
  case 0xf:
    *(undefined4 *)(param_3 + param_4 * 4) = *(undefined4 *)((int)puVar3 + 1);
    param_4 = param_4 + 1;
    param_5 = (ushort *)((int)puVar3 + 5);
    goto code_r0x0c214adc;
  case 0x10:
    param_4 = param_4 - 1;
    goto code_r0x0c214adc;
  case 0x11:
  case 0x12:
    if (*(ushort **)param_1 == puVar20) {
      bVar11 = false;
code_r0x0c21510e:
      if (puVar20 < puVar15) {
        if (iVar14 == 0) goto code_r0x0c214c08;
code_r0x0c21511e:
        uVar9 = (uint)*puVar20;
        if (0x3ff < uVar9 - 0xd800) goto code_r0x0c214c0a;
      }
    }
    else {
      if (iVar14 == 0) {
        uVar9 = (uint)*(byte *)((int)puVar20 + -1);
        if (9 < uVar9 - 0x30) {
code_r0x0c215138:
          if ((uVar9 & 0xffffffdf) - 0x41 < 0x1a) {
            bVar11 = true;
          }
          else {
            bVar11 = uVar9 == 0x5f;
          }
          goto code_r0x0c21510e;
        }
        bVar11 = true;
        if (puVar15 <= puVar20) goto code_r0x0c214c18;
code_r0x0c214c08:
        uVar9 = (uint)(byte)*puVar20;
      }
      else {
        uVar9 = (uint)puVar20[-1];
        if (0x3ff < uVar9 - 0xdc00) {
          if (9 < uVar9 - 0x30) goto code_r0x0c215138;
          bVar11 = true;
          if (puVar20 < puVar15) goto code_r0x0c21511e;
          goto code_r0x0c214c18;
        }
        if ((iVar14 != 2) || (*(ushort **)param_1 <= puVar20 + -2)) {
          bVar11 = false;
          if (puVar15 <= puVar20) goto code_r0x0c214c18;
          goto code_r0x0c21511e;
        }
        if ((puVar15 <= puVar20) || (uVar9 = (uint)*puVar20, uVar9 - 0xd800 < 0x400)) {
          bVar11 = false;
          goto code_r0x0c214c18;
        }
        bVar11 = false;
      }
code_r0x0c214c0a:
      if ((uVar9 - 0x30 < 10) || ((uVar9 & 0xffffffdf) - 0x41 < 0x1a)) {
        bVar11 = (bool)(bVar11 ^ 1);
      }
      else if (uVar9 == 0x5f) {
        bVar11 = (bool)(bVar11 ^ 1);
      }
    }
code_r0x0c214c18:
    if ((uVar7 == 0x11) == bVar11) goto code_r0x0c214adc;
    break;
  case 0x13:
  case 0x14:
    uVar9 = (uint)*(byte *)((int)puVar3 + 1);
    param_5 = puVar3 + 1;
    unaff_r11 = param_5;
    if (*(uint *)(param_1 + 6) <= uVar9) break;
    puVar3 = *(ushort **)(param_2 + uVar9 * 8);
    puVar8 = *(ushort **)(param_2 + uVar9 * 8 + 4);
    unaff_r8 = puVar3;
    if ((puVar3 != (ushort *)0x0) && (puVar8 != (ushort *)0x0)) {
      if (uVar7 != 0x13) {
        puVar19 = param_5;
        if (iVar14 == 0) {
          do {
            param_6 = puVar20;
            unaff_r8 = param_1;
            if (puVar8 <= puVar3) goto code_r0x0c214adc;
            if (*(ushort **)param_1 == puVar20) break;
            puVar8 = (ushort *)((int)puVar8 + -1);
            puVar19 = (ushort *)(uint)*(byte *)puVar8;
            puVar20 = (ushort *)((int)puVar20 + -1);
            puVar2 = (ushort *)(uint)*(byte *)puVar20;
            if (*(int *)(param_1 + 0xc) != 0) {
              if (*(int *)(param_1 + 0xe) == 0) {
                if (puVar19 < (ushort *)0x80) {
                  if ((byte *)((int)puVar19 + -0x61) < (byte *)0x1a) {
                    puVar19 = puVar19 + -0x10;
                  }
                }
                else {
                  iVar17 = FUN_0c218aec(apuStack_34,puVar19);
                  if ((iVar17 == 1) && ((ushort *)0x7f < apuStack_34[0])) {
                    puVar19 = apuStack_34[0];
                  }
                  if (*(int *)(param_1 + 0xe) != 0) goto code_r0x0c2152e8;
                }
code_r0x0c2154ee:
                if (puVar2 < (ushort *)0x80) {
                  if ((byte *)((int)puVar2 + -0x61) < (byte *)0x1a) {
                    puVar2 = puVar2 + -0x10;
                  }
                }
                else {
                  iVar17 = FUN_0c218aec(apuStack_34,puVar2,0);
                  if ((iVar17 == 1) && ((ushort *)0x7f < apuStack_34[0])) {
                    puVar2 = apuStack_34[0];
                  }
                }
              }
              else {
                if (puVar19 < (ushort *)0x80) {
                  if ((byte *)((int)puVar19 + -0x41) < (byte *)0x1a) {
                    puVar19 = puVar19 + 0x10;
                  }
                }
                else {
                  FUN_0c218aec(apuStack_34,puVar19,2);
                  puVar19 = apuStack_34[0];
                  if (*(int *)(param_1 + 0xe) == 0) goto code_r0x0c2154ee;
                }
code_r0x0c2152e8:
                if (puVar2 < (ushort *)0x80) {
                  if ((byte *)((int)puVar2 + -0x41) < (byte *)0x1a) {
                    puVar2 = puVar2 + 0x10;
                  }
                }
                else {
                  FUN_0c218aec(apuStack_34,puVar2,2);
                  puVar2 = apuStack_34[0];
                }
              }
            }
          } while (puVar19 == puVar2);
        }
        else {
          do {
            param_6 = puVar20;
            unaff_r11 = param_5;
            if (puVar8 <= puVar3) goto code_r0x0c214adc;
            unaff_r11 = puVar19;
            if (*(ushort **)param_1 == puVar20) break;
            unaff_r11 = (ushort *)(uint)puVar8[-1];
            puVar19 = puVar20 + -1;
            puVar2 = (ushort *)(uint)*puVar19;
            puVar10 = puVar8 + -1;
            if (unaff_r11 + -0x6e00 < (ushort *)0x400) {
              if (iVar14 == 2) {
                if ((puVar3 < puVar10) && (puVar8[-2] - 0xd800 < 0x400)) {
                  puVar10 = puVar8 + -2;
                  unaff_r11 = (ushort *)
                              (((puVar8[-2] & 0x3ff) << 10 | (uint)unaff_r11 & 0x3ff) + 0x10000);
                }
                if ((ushort *)0x3ff < puVar2 + -0x6e00) goto code_r0x0c215332;
code_r0x0c21547c:
                if ((*(ushort **)param_1 < puVar19) && (puVar20[-2] - 0xd800 < 0x400)) {
                  puVar19 = puVar20 + -2;
                  puVar2 = (ushort *)
                           (((puVar20[-2] & 0x3ff) << 10 | (uint)puVar2 & 0x3ff) + 0x10000);
                }
              }
code_r0x0c214bca:
              if (*(int *)(param_1 + 0xc) != 0) goto code_r0x0c21533e;
            }
            else {
              if ((ushort *)0x3ff < puVar2 + -0x6e00) goto code_r0x0c214bca;
              if (iVar14 == 2) goto code_r0x0c21547c;
code_r0x0c215332:
              if (*(int *)(param_1 + 0xc) == 0) break;
code_r0x0c21533e:
              if (*(int *)(param_1 + 0xe) == 0) {
                if (unaff_r11 < (ushort *)0x80) {
                  if ((byte *)((int)unaff_r11 + -0x61) < (byte *)0x1a) {
                    unaff_r11 = unaff_r11 + -0x10;
                  }
                }
                else {
                  iVar17 = FUN_0c218aec(apuStack_34,unaff_r11);
                  if (iVar17 != 1) goto code_r0x0c21588a;
                  if ((ushort *)0x7f < apuStack_34[0]) {
                    unaff_r11 = apuStack_34[0];
                  }
                  if (*(int *)(param_1 + 0xe) != 0) goto code_r0x0c21535a;
                }
code_r0x0c2154c4:
                if (puVar2 < (ushort *)0x80) {
                  if ((byte *)((int)puVar2 + -0x61) < (byte *)0x1a) {
                    puVar2 = puVar2 + -0x10;
                  }
                }
                else {
                  iVar17 = FUN_0c218aec(apuStack_34,puVar2,0);
                  if ((iVar17 == 1) && ((ushort *)0x7f < apuStack_34[0])) {
                    puVar2 = apuStack_34[0];
                  }
                }
              }
              else {
                if (unaff_r11 < (ushort *)0x80) {
                  if ((byte *)((int)unaff_r11 + -0x41) < (byte *)0x1a) {
                    unaff_r11 = unaff_r11 + 0x10;
                  }
                }
                else {
                  FUN_0c218aec(apuStack_34,unaff_r11,2);
                  unaff_r11 = apuStack_34[0];
code_r0x0c21588a:
                  if (*(int *)(param_1 + 0xe) == 0) goto code_r0x0c2154c4;
                }
code_r0x0c21535a:
                if (puVar2 < (ushort *)0x80) {
                  if ((byte *)((int)puVar2 + -0x41) < (byte *)0x1a) {
                    puVar2 = puVar2 + 0x10;
                  }
                }
                else {
                  FUN_0c218aec(apuStack_34,puVar2,2);
                  puVar2 = apuStack_34[0];
                }
              }
            }
            puVar8 = puVar10;
            puVar20 = puVar19;
            puVar19 = unaff_r11;
          } while (puVar2 == unaff_r11);
        }
        break;
      }
      if (iVar14 != 0) {
        do {
          param_6 = puVar20;
          unaff_r8 = puVar3;
          unaff_r11 = param_5;
          if (puVar8 <= puVar3) goto code_r0x0c214adc;
          unaff_r11 = param_1;
          if (puVar15 <= puVar20) break;
          puVar13 = puVar3 + 1;
          puVar19 = (ushort *)(uint)*puVar3;
          puVar10 = puVar20 + 1;
          puVar2 = (ushort *)(uint)*puVar20;
          if (puVar19 + -0x6c00 < (ushort *)0x400) {
            if (iVar14 == 2) {
              if ((puVar13 < puVar8) && (puVar3[1] - 0xdc00 < 0x400)) {
                puVar13 = puVar3 + 2;
                puVar19 = (ushort *)((((uint)puVar19 & 0x3ff) << 10 | puVar3[1] & 0x3ff) + 0x10000);
              }
              if ((ushort *)0x3ff < puVar2 + -0x6c00) goto code_r0x0c2155d8;
code_r0x0c215622:
              if ((puVar10 < puVar15) && (puVar20[1] - 0xdc00 < 0x400)) {
                puVar10 = puVar20 + 2;
                puVar2 = (ushort *)((((uint)puVar2 & 0x3ff) << 10 | puVar20[1] & 0x3ff) + 0x10000);
              }
            }
code_r0x0c215596:
            if (*(int *)(param_1 + 0xc) != 0) goto code_r0x0c2155e4;
          }
          else {
            if ((ushort *)0x3ff < puVar2 + -0x6c00) goto code_r0x0c215596;
            if (iVar14 == 2) goto code_r0x0c215622;
code_r0x0c2155d8:
            if (*(int *)(param_1 + 0xc) == 0) break;
code_r0x0c2155e4:
            if (*(int *)(param_1 + 0xe) == 0) {
              if (puVar19 < (ushort *)0x80) {
                if ((byte *)((int)puVar19 + -0x61) < (byte *)0x1a) {
                  puVar19 = puVar19 + -0x10;
                }
              }
              else {
                iVar17 = FUN_0c218aec(apuStack_34,puVar19);
                if (iVar17 != 1) goto code_r0x0c21581c;
                if ((ushort *)0x7f < apuStack_34[0]) {
                  puVar19 = apuStack_34[0];
                }
                if (*(int *)(param_1 + 0xe) != 0) goto code_r0x0c2155fc;
              }
code_r0x0c215680:
              if (puVar2 < (ushort *)0x80) {
                if ((byte *)((int)puVar2 + -0x61) < (byte *)0x1a) {
                  puVar2 = puVar2 + -0x10;
                }
              }
              else {
                iVar17 = FUN_0c218aec(apuStack_34,puVar2,0);
                if ((iVar17 == 1) && ((ushort *)0x7f < apuStack_34[0])) {
                  puVar2 = apuStack_34[0];
                }
              }
            }
            else {
              if (puVar19 < (ushort *)0x80) {
                if ((byte *)((int)puVar19 + -0x41) < (byte *)0x1a) {
                  puVar19 = puVar19 + 0x10;
                }
              }
              else {
                FUN_0c218aec(apuStack_34,puVar19,2);
                puVar19 = apuStack_34[0];
code_r0x0c21581c:
                if (*(int *)(param_1 + 0xe) == 0) goto code_r0x0c215680;
              }
code_r0x0c2155fc:
              if (puVar2 < (ushort *)0x80) {
                if ((byte *)((int)puVar2 + -0x41) < (byte *)0x1a) {
                  puVar2 = puVar2 + 0x10;
                }
              }
              else {
                FUN_0c218aec(apuStack_34,puVar2,2);
                puVar2 = apuStack_34[0];
              }
            }
          }
          puVar20 = puVar10;
          puVar3 = puVar13;
        } while (puVar2 == puVar19);
        break;
      }
      goto code_r0x0c2156c6;
    }
    goto code_r0x0c214adc;
  case 0x15:
    unaff_r11 = (ushort *)(uint)*(ushort *)((int)puVar3 + 1);
    unaff_r8 = (ushort *)((int)puVar3 + 3);
    if (puVar20 < puVar15) {
      iVar17 = *(int *)(param_1 + 0xc);
      if (iVar14 == 0) {
        param_6 = (ushort *)((int)puVar20 + 1);
        puVar8 = (ushort *)(uint)(byte)*puVar20;
code_r0x0c215090:
        if (iVar17 != 0) {
          if (*(int *)(param_1 + 0xe) == 0) {
            if ((ushort *)0x7f < puVar8) goto code_r0x0c2157ee;
            if ((byte *)((int)puVar8 + -0x61) < (byte *)0x1a) {
              puVar8 = puVar8 + -0x10;
            }
          }
          else {
            if ((ushort *)0x7f < puVar8) goto code_r0x0c214f34;
            if ((byte *)((int)puVar8 + -0x41) < (byte *)0x1a) {
              puVar8 = puVar8 + 0x10;
            }
          }
        }
        goto code_r0x0c215096;
      }
      param_6 = puVar20 + 1;
      puVar8 = (ushort *)(uint)*puVar20;
      if ((ushort *)0x3ff < puVar8 + -0x6c00) goto code_r0x0c215090;
      if (((iVar14 == 2) && (param_6 < puVar15)) && (puVar20[1] - 0xdc00 < 0x400)) {
        param_6 = puVar20 + 2;
        if (iVar17 != 0) {
          puVar8 = (ushort *)((((uint)puVar8 & 0x3ff) << 10 | puVar20[1] & 0x3ff) + 0x10000);
          if (*(int *)(param_1 + 0xe) == 0) goto code_r0x0c2157ee;
code_r0x0c214f34:
          FUN_0c218aec(apuStack_34,puVar8,2);
          puVar8 = apuStack_34[0];
          goto code_r0x0c215096;
        }
        puVar20 = (ushort *)(uint)unaff_r8[(int)((int)unaff_r11 + -1) * 2 + 1];
code_r0x0c21540a:
        if (puVar20 == (ushort *)0xffff) {
code_r0x0c215414:
          param_5 = unaff_r8 + (int)unaff_r11 * 2;
          goto code_r0x0c214adc;
        }
      }
      else {
        if (iVar17 != 0) {
          if (*(int *)(param_1 + 0xe) != 0) goto code_r0x0c214f34;
code_r0x0c2157ee:
          iVar17 = FUN_0c218aec(apuStack_34,puVar8,0);
          if ((iVar17 == 1) && ((ushort *)0x7f < apuStack_34[0])) {
            puVar8 = apuStack_34[0];
          }
        }
code_r0x0c215096:
        if ((ushort *)(uint)*(ushort *)((int)puVar3 + 3) <= puVar8) {
          pbVar21 = (byte *)((int)unaff_r11 + -1);
          puVar20 = (ushort *)(uint)unaff_r8[(int)pbVar21 * 2 + 1];
          if ((ushort *)0xfffe < puVar8) goto code_r0x0c21540a;
          if (puVar8 <= puVar20) {
            pbVar5 = (byte *)0x0;
            do {
              uVar7 = (uint)(pbVar5 + (int)pbVar21) >> 1;
              if (puVar8 < (ushort *)(uint)unaff_r8[uVar7 * 2]) {
                pbVar21 = (byte *)(uVar7 - 1);
              }
              else {
                if (puVar8 <= (ushort *)(uint)unaff_r8[uVar7 * 2 + 1]) goto code_r0x0c215414;
                pbVar5 = (byte *)(uVar7 + 1);
              }
            } while (pbVar5 <= pbVar21);
          }
        }
      }
    }
    break;
  case 0x16:
    uVar1 = *(ushort *)((int)puVar3 + 1);
    if (puVar20 < puVar15) {
      iVar17 = *(int *)(param_1 + 0xc);
      if (iVar14 == 0) {
        param_6 = (ushort *)((int)puVar20 + 1);
        unaff_r11 = (ushort *)(uint)(byte)*puVar20;
code_r0x0c215042:
        if (iVar17 != 0) {
          if (*(int *)(param_1 + 0xe) == 0) {
            if (unaff_r11 < (ushort *)0x80) {
              if ((byte *)((int)unaff_r11 + -0x61) < (byte *)0x1a) {
                unaff_r11 = unaff_r11 + -0x10;
              }
            }
            else {
code_r0x0c2158da:
              iVar17 = FUN_0c218aec(apuStack_34,unaff_r11,0);
              if ((iVar17 == 1) && ((ushort *)0x7f < apuStack_34[0])) {
                unaff_r11 = apuStack_34[0];
              }
            }
          }
          else {
            if ((ushort *)0x7f < unaff_r11) goto code_r0x0c215456;
            if ((byte *)((int)unaff_r11 + -0x41) < (byte *)0x1a) {
              unaff_r11 = unaff_r11 + 0x10;
            }
          }
        }
      }
      else {
        param_6 = puVar20 + 1;
        unaff_r11 = (ushort *)(uint)*puVar20;
        if ((ushort *)0x3ff < unaff_r11 + -0x6c00) goto code_r0x0c215042;
        if (((iVar14 == 2) && (param_6 < puVar15)) && (puVar20[1] - 0xdc00 < 0x400)) {
          param_6 = puVar20 + 2;
          unaff_r11 = (ushort *)((((uint)unaff_r11 & 0x3ff) << 10 | puVar20[1] & 0x3ff) + 0x10000);
          if (iVar17 == 0) goto code_r0x0c215048;
code_r0x0c21544e:
          if (*(int *)(param_1 + 0xe) == 0) goto code_r0x0c2158da;
code_r0x0c215456:
          FUN_0c218aec(apuStack_34,unaff_r11,2);
          unaff_r11 = apuStack_34[0];
        }
        else if (iVar17 != 0) goto code_r0x0c21544e;
      }
code_r0x0c215048:
      if ((*(ushort **)((int)puVar3 + 3) <= unaff_r11) &&
         (uVar7 = uVar1 - 1, unaff_r11 <= *(ushort **)((int)puVar3 + uVar7 * 8 + 7))) {
        uVar9 = 0;
        do {
          uVar18 = uVar7 + uVar9 >> 1;
          if (unaff_r11 < *(ushort **)((int)puVar3 + uVar18 * 8 + 3)) {
            uVar7 = uVar18 - 1;
          }
          else {
            if (unaff_r11 <= *(ushort **)((int)puVar3 + uVar18 * 8 + 7)) {
              param_5 = (ushort *)((int)puVar3 + (uint)uVar1 * 8 + 3);
              unaff_r8 = param_6;
              goto code_r0x0c214adc;
            }
            uVar9 = uVar18 + 1;
          }
        } while (uVar9 <= uVar7);
      }
    }
    break;
  case 0x17:
  case 0x18:
    param_5 = (ushort *)((int)puVar3 + 5);
    iVar17 = FUN_0c214810(param_1,param_2,param_3,param_4,
                          (byte *)(*(int *)((int)puVar3 + 1) + (int)param_5),puVar20,
                          uVar7 - 0x16 & 0xff,0);
joined_r0x0c214b4c:
    if (iVar17 < 0) {
      return (ushort *)0xffffffff;
    }
    goto code_r0x0c214adc;
  case 0x19:
    *(ushort **)(param_3 + param_4 * 4) = puVar20;
    param_4 = param_4 + 1;
    goto code_r0x0c214adc;
  case 0x1a:
    param_4 = param_4 - 1;
    param_5 = (ushort *)((int)puVar3 + 5);
    if (puVar20 != *(ushort **)(param_3 + param_4 * 4)) {
      param_5 = (ushort *)(*(int *)((int)puVar3 + 1) + (int)puVar3 + 5);
    }
    goto code_r0x0c214adc;
  case 0x1b:
    if (*(ushort **)param_1 != puVar20) {
      if (iVar14 == 0) {
        param_6 = (ushort *)((int)puVar20 + -1);
      }
      else {
        param_6 = puVar20 + -1;
        if ((((iVar14 == 2) && (puVar20[-1] - 0xdc00 < 0x400)) && (*(ushort **)param_1 < param_6))
           && (puVar20[-2] - 0xd800 < 0x400)) {
          param_6 = puVar20 + -2;
        }
      }
      goto code_r0x0c214adc;
    }
    break;
  case 0x1c:
    unaff_r11 = *(ushort **)((int)puVar3 + 9);
    iVar17 = *(int *)((int)puVar3 + 1);
    puVar8 = *(ushort **)((int)puVar3 + 5);
    unaff_r8 = (ushort *)0x0;
    pbVar21 = (byte *)((int)puVar3 + 0x11);
    if (unaff_r11 == (ushort *)0x7fffffff) {
      unaff_r11 = (ushort *)0x1;
      while( true ) {
        puVar3 = (ushort *)FUN_0c214ac0(param_1,param_2,param_3,param_4,pbVar21,puVar20,1);
        if (puVar3 == (ushort *)0xffffffff) {
          return (ushort *)0xffffffff;
        }
        if (puVar3 == (ushort *)0x0) break;
        unaff_r8 = (ushort *)((int)unaff_r8 + 1);
        puVar20 = puVar3;
      }
    }
    else {
      do {
        puVar3 = (ushort *)FUN_0c214ac0(param_1,param_2,param_3,param_4,pbVar21,puVar20,1);
        if (puVar3 == (ushort *)0xffffffff) {
          return (ushort *)0xffffffff;
        }
      } while ((puVar3 != (ushort *)0x0) &&
              (unaff_r8 = (ushort *)((int)unaff_r8 + 1), puVar20 = puVar3, unaff_r8 < unaff_r11));
    }
    if (puVar8 <= unaff_r8) {
      if ((puVar8 < unaff_r8) &&
         (iVar6 = FUN_0c214810(param_1,param_2,param_3,param_4,param_5,puVar20,3,
                               (int)unaff_r8 - (int)puVar8), iVar6 < 0)) {
        return (ushort *)0xffffffff;
      }
      param_5 = (ushort *)(pbVar21 + iVar17);
      param_6 = puVar20;
      goto code_r0x0c214adc;
    }
    break;
  default:
    iVar14 = heapcheck();
    if (8 < iVar14) {
      if (iVar14 < 0xe) {
        return (ushort *)0x1;
      }
      if (0x1f < iVar14) {
        if (iVar14 == 0x20) {
          return (ushort *)0x1;
        }
        if (0x9f < iVar14) {
          if (iVar14 == 0xa0) {
            return (ushort *)0x1;
          }
          if (0x167f < iVar14) {
            if (iVar14 == 0x1680) {
              return (ushort *)0x1;
            }
            if (0x1fff < iVar14) {
              if (iVar14 < 0x200b) {
                return (ushort *)0x1;
              }
              if (0x2027 < iVar14) {
                if (iVar14 < 0x202a) {
                  return (ushort *)0x1;
                }
                if (0x202e < iVar14) {
                  if (iVar14 == 0x202f) {
                    return (ushort *)0x1;
                  }
                  if (0x205e < iVar14) {
                    if (iVar14 == 0x205f) {
                      return (ushort *)0x1;
                    }
                    if (0x2fff < iVar14) {
                      if (iVar14 == 0x3000) {
                        return (ushort *)0x1;
                      }
                      if (0xfefe < iVar14) {
                        return (ushort *)(uint)(iVar14 == 0xfeff);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    return (ushort *)0x0;
  }
  if (param_7 != 0) {
    return (ushort *)0x0;
  }
  puVar20 = (ushort *)0x0;
code_r0x0c214cf4:
  if (*(int *)(param_1 + 0x18) == 0) {
    return puVar20;
  }
  iVar17 = *(int *)(param_1 + 0x18) + -1;
  unaff_r8 = (ushort *)(*(int *)(param_1 + 0x12) * iVar17 + *(int *)(param_1 + 0x14));
code_r0x0c214d1c:
  bVar12 = (byte)*unaff_r8;
  if (bVar12 == 0) {
    if (puVar20 == (ushort *)0x0) {
code_r0x0c214fb0:
      func_0x0c4c8db0(param_2,unaff_r8 + 8,*(int *)(param_1 + 6) << 3);
code_r0x0c214fc0:
      param_4 = (uint)*(byte *)((int)unaff_r8 + 1);
      param_6 = *(ushort **)(unaff_r8 + 4);
      param_5 = *(ushort **)(unaff_r8 + 6);
      func_0x0c4c8db0(param_3,unaff_r8 + *(int *)(param_1 + 6) * 4 + 8,param_4 << 2);
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      goto code_r0x0c214adc;
    }
  }
  else if (bVar12 == 3) {
    if (puVar20 == (ushort *)0x0) {
      func_0x0c4c8db0(param_2,unaff_r8 + 8,*(int *)(param_1 + 6) << 3);
      param_4 = (uint)*(byte *)((int)unaff_r8 + 1);
      func_0x0c4c8db0(param_3,unaff_r8 + 8 + *(int *)(param_1 + 6) * 4,param_4 << 2);
      param_6 = *(ushort **)(unaff_r8 + 4);
      piVar4 = *(int **)(unaff_r8 + 6);
      iVar17 = piVar4[3];
      if (iVar17 != 0) {
        if (iVar14 == 0) {
          param_6 = (ushort *)((int)param_6 - iVar17);
        }
        else if (iVar14 == 2) {
          iVar6 = 0;
          puVar20 = param_6;
          do {
            param_6 = puVar20 + -1;
            if (((puVar20[-1] - 0xdc00 < 0x400) && (*(ushort **)param_1 < param_6)) &&
               (puVar20[-2] - 0xd800 < 0x400)) {
              param_6 = puVar20 + -2;
            }
            iVar6 = iVar6 + 1;
            puVar20 = param_6;
          } while (iVar6 != iVar17);
        }
        else {
          param_6 = param_6 + -iVar17;
        }
      }
      iVar6 = *(int *)(unaff_r8 + 2);
      iVar17 = *piVar4;
      *(int *)(unaff_r8 + 2) = iVar6 + -1;
      *(ushort **)(unaff_r8 + 4) = param_6;
      if (iVar6 + -1 == 0) {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      }
      param_5 = (ushort *)((int)piVar4 + iVar17 + 0x10);
      goto code_r0x0c214adc;
    }
  }
  else if (bVar12 == 1) {
    if (puVar20 != (ushort *)0x0) goto code_r0x0c214fc0;
  }
  else {
    if ((bVar12 == 2) && (puVar20 == (ushort *)0x0)) goto code_r0x0c214fb0;
    puVar20 = (ushort *)0x0;
  }
  *(int *)(param_1 + 0x18) = iVar17;
  unaff_r8 = (ushort *)((int)unaff_r8 - *(int *)(param_1 + 0x12));
  if (iVar17 == 0) {
    return puVar20;
  }
  iVar17 = iVar17 + -1;
  goto code_r0x0c214d1c;
}


