// FUN_0c1ff03c @ 0xc1ff03c  (thumb)

undefined4 FUN_0c1ff03c(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte bVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  byte *pbVar16;
  byte bVar17;
  bool bVar18;
  undefined4 uVar19;
  undefined4 uVar21;
  byte *pbStack_6c;
  byte abStack_68 [64];
  uint uStack_28;
  undefined8 uVar20;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *param_2;
  if (iVar1 == 0) {
    return 0;
  }
  uVar9 = param_2[1];
  uStack_28 = param_2[2];
  if (uVar9 < uStack_28 + 4) {
    if (uStack_28 + 5 <= uVar9) {
LAB_0c1ff1ac:
      iVar1 = FUN_0ca4eea8(iVar1 + uStack_28,0x2cbbcec4,5);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 1;
        iVar1 = param_2[2] + 5;
        goto LAB_0c1ff0d4;
      }
      uVar9 = param_2[1];
      uStack_28 = param_2[2];
      goto LAB_0c1ff0ae;
    }
  }
  else {
    iVar1 = FUN_0ca4eea8(iVar1 + uStack_28,0x2cc9bdb4,4);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 4;
      iVar1 = param_2[2] + 4;
      goto LAB_0c1ff0d4;
    }
    uVar9 = param_2[1];
    uStack_28 = param_2[2];
    if (uStack_28 + 5 <= uVar9) {
      iVar1 = *param_2;
      goto LAB_0c1ff1ac;
    }
LAB_0c1ff0ae:
    if (uStack_28 + 4 <= uVar9) {
      iVar1 = FUN_0ca4eea8(*param_2 + uStack_28,0x2cbbcebc,4);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x18) = 1;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0xc) = 2;
        iVar1 = param_2[2] + 4;
        goto LAB_0c1ff0d4;
      }
      uVar9 = param_2[1];
      uStack_28 = param_2[2];
    }
  }
  if (uVar9 <= uStack_28) {
    return 0;
  }
  iVar1 = *param_2;
  uVar6 = (uint)*(byte *)(iVar1 + uStack_28);
  pbVar16 = (byte *)(iVar1 + uStack_28);
  if (uVar6 == 0x22) {
    iVar7 = *param_2;
    iVar1 = param_2[2];
    pbVar8 = (byte *)(iVar1 + 1);
    pbVar16 = pbVar8 + iVar7;
    if ((*(char *)(iVar7 + iVar1) == '\"') && (pbVar3 = (byte *)param_2[1], pbVar8 < pbVar3)) {
      iVar15 = 0;
      pbVar11 = pbVar16;
      do {
        while( true ) {
          if (*pbVar11 == 0x22) {
            if ((pbVar8 < pbVar3) &&
               (pbVar3 = (byte *)(*(code *)param_2[4])(pbVar11 + ((1 - iVar15) - (iVar1 + iVar7))),
               pbVar8 = pbVar3, pbVar3 != (byte *)0x0)) goto joined_r0x0c1fec2c;
            goto LAB_0c1fec00;
          }
          if (*pbVar11 != 0x5c) break;
          if (pbVar3 <= pbVar11 + (1 - iVar7)) goto LAB_0c1fec00;
          pbVar11 = pbVar11 + 2;
          pbVar8 = pbVar11 + -iVar7;
          iVar15 = iVar15 + 1;
          if (pbVar3 <= pbVar8) goto LAB_0c1fec00;
        }
        pbVar11 = pbVar11 + 1;
        pbVar8 = pbVar11 + -iVar7;
      } while (pbVar8 < pbVar3);
    }
LAB_0c1fec00:
    if (pbVar16 != (byte *)0x0) {
LAB_0c1fec02:
      param_2[2] = (int)pbVar16 - *param_2;
    }
    return 0;
  }
  if ((uVar6 != 0x2d) && (9 < uVar6 - 0x30)) {
    if (uVar6 == 0x5b) {
      uVar6 = param_2[3];
      if (999 < uVar6) {
        return 0;
      }
      param_2[3] = uVar6 + 1;
      if (*pbVar16 != 0x5b) {
        return 0;
      }
      uStack_28 = uStack_28 + 1;
      param_2[2] = uStack_28;
      if (iVar1 == 0) {
LAB_0c1ff3e8:
        uStack_28 = param_2[2];
        if (uVar9 <= uStack_28) goto LAB_0c1ff4e2;
      }
      else {
        if (uVar9 <= uStack_28) goto LAB_0c1ff4e2;
        do {
          pbVar16 = pbVar16 + 1;
          if (0x20 < *pbVar16) {
            if (uStack_28 == uVar9) goto LAB_0c1ff500;
            goto LAB_0c1ff3e8;
          }
          uStack_28 = uStack_28 + 1;
          param_2[2] = uStack_28;
        } while (uStack_28 < uVar9);
        if (uVar9 != uStack_28) goto LAB_0c1ff4e2;
LAB_0c1ff500:
        uStack_28 = uStack_28 - 1;
        param_2[2] = uStack_28;
      }
      if (*(char *)(iVar1 + uStack_28) == ']') {
        piVar14 = (int *)0x0;
        param_2[3] = uVar6;
      }
      else {
        param_2[2] = uStack_28 - 1;
        piVar12 = (int *)0x0;
        piVar13 = (int *)0x0;
        do {
          piVar2 = (int *)(*(code *)param_2[4])(0x30);
          piVar14 = piVar13;
          if (piVar2 == (int *)0x0) goto LAB_0c1ff4ee;
          func_0x0c596e18(piVar2,0,0x30);
          piVar14 = piVar2;
          if (piVar13 != (int *)0x0) {
            *piVar12 = (int)piVar2;
            piVar2[1] = (int)piVar12;
            piVar14 = piVar13;
          }
          iVar1 = param_2[2];
          uVar9 = iVar1 + 1;
          param_2[2] = uVar9;
          if ((*param_2 != 0) && (uVar6 = param_2[1], uVar9 < uVar6)) {
            pbVar16 = (byte *)(*param_2 + iVar1);
            do {
              pbVar16 = pbVar16 + 1;
              if (0x20 < *pbVar16) break;
              uVar9 = uVar9 + 1;
              param_2[2] = uVar9;
            } while (uVar9 < uVar6);
            bVar18 = uVar6 == uVar9;
            if (bVar18) {
              uVar6 = uVar6 - 1;
            }
            if (bVar18) {
              param_2[2] = uVar6;
            }
          }
          iVar1 = FUN_0c1ff03c(piVar2,param_2);
          if (iVar1 == 0) goto LAB_0c1ff4f6;
          uVar9 = param_2[1];
          uVar6 = param_2[2];
          iVar1 = *param_2;
          if (iVar1 == 0) {
LAB_0c1ff488:
            if (uVar9 <= uVar6) goto LAB_0c1ff4f6;
          }
          else {
            if (uVar9 <= uVar6) goto LAB_0c1ff4f6;
            pbVar16 = (byte *)((uVar6 - 1) + iVar1);
            do {
              pbVar16 = pbVar16 + 1;
              if (0x20 < *pbVar16) {
                if (uVar6 != uVar9) goto LAB_0c1ff488;
                break;
              }
              uVar6 = uVar6 + 1;
              param_2[2] = uVar6;
            } while (uVar6 != uVar9);
            uVar6 = uVar9 - 1;
            param_2[2] = uVar6;
          }
          piVar12 = piVar2;
          piVar13 = piVar14;
        } while (*(char *)(iVar1 + uVar6) == ',');
        if ((uVar9 <= uVar6) || (*(char *)(iVar1 + uVar6) != ']')) goto LAB_0c1ff4f6;
        param_2[3] = param_2[3] + -1;
        piVar14[1] = (int)piVar2;
      }
      *(int **)(param_1 + 8) = piVar14;
      *(undefined4 *)(param_1 + 0xc) = 0x20;
      iVar1 = param_2[2] + 1;
    }
    else {
      if (uVar6 != 0x7b) {
        return 0;
      }
      uVar6 = param_2[3];
      if (999 < uVar6) {
        return 0;
      }
      param_2[3] = uVar6 + 1;
      if (*pbVar16 != 0x7b) {
        return 0;
      }
      uStack_28 = uStack_28 + 1;
      param_2[2] = uStack_28;
      if (iVar1 == 0) {
LAB_0c1ff224:
        uStack_28 = param_2[2];
        if (uVar9 <= uStack_28) goto LAB_0c1ff4e2;
      }
      else {
        if (uVar9 <= uStack_28) {
LAB_0c1ff4e2:
          param_2[2] = uStack_28 - 1;
          return 0;
        }
        do {
          pbVar16 = pbVar16 + 1;
          if (0x20 < *pbVar16) {
            if (uStack_28 == uVar9) goto LAB_0c1ff508;
            goto LAB_0c1ff224;
          }
          uStack_28 = uStack_28 + 1;
          param_2[2] = uStack_28;
        } while (uStack_28 < uVar9);
        if (uVar9 != uStack_28) goto LAB_0c1ff4e2;
LAB_0c1ff508:
        uStack_28 = uStack_28 - 1;
        param_2[2] = uStack_28;
      }
      if (*(char *)(iVar1 + uStack_28) == '}') {
        piVar14 = (int *)0x0;
        param_2[3] = uVar6;
      }
      else {
        param_2[2] = uStack_28 - 1;
        piVar12 = (int *)0x0;
        piVar13 = (int *)0x0;
        do {
          piVar2 = (int *)(*(code *)param_2[4])(0x30);
          piVar14 = piVar13;
          if (piVar2 == (int *)0x0) goto LAB_0c1ff4ee;
          func_0x0c596e18(piVar2,0,0x30);
          piVar14 = piVar2;
          if (piVar13 != (int *)0x0) {
            *piVar12 = (int)piVar2;
            piVar2[1] = (int)piVar12;
            piVar14 = piVar13;
          }
          iVar1 = param_2[2];
          uVar9 = iVar1 + 1;
          param_2[2] = uVar9;
          if ((*param_2 != 0) && (uVar6 = param_2[1], uVar9 < uVar6)) {
            pbVar16 = (byte *)(*param_2 + iVar1);
            do {
              pbVar16 = pbVar16 + 1;
              if (0x20 < *pbVar16) break;
              uVar9 = uVar9 + 1;
              param_2[2] = uVar9;
            } while (uVar9 < uVar6);
            bVar18 = uVar9 == uVar6;
            if (bVar18) {
              uVar9 = uVar9 - 1;
            }
            if (bVar18) {
              param_2[2] = uVar9;
            }
          }
          iVar1 = FUN_0c1febb0(piVar2,param_2);
          if (iVar1 == 0) goto LAB_0c1ff4f6;
          if (*param_2 != 0) {
            uVar9 = param_2[1];
            uVar6 = param_2[2];
            if (uVar6 < uVar9) {
              pbVar16 = (byte *)(*param_2 + (uVar6 - 1));
              do {
                pbVar16 = pbVar16 + 1;
                if (0x20 < *pbVar16) {
                  if (uVar9 != uVar6) goto LAB_0c1ff2cc;
                  break;
                }
                uVar6 = uVar6 + 1;
                param_2[2] = uVar6;
              } while (uVar9 != uVar6);
              param_2[2] = uVar9 - 1;
            }
          }
LAB_0c1ff2cc:
          iVar1 = piVar2[4];
          piVar2[4] = 0;
          piVar2[10] = iVar1;
          uVar9 = param_2[1];
          uVar6 = param_2[2];
          if (uVar9 <= uVar6) goto LAB_0c1ff4f6;
          iVar1 = *param_2;
          pbVar16 = (byte *)(iVar1 + uVar6);
          if (*(char *)(iVar1 + uVar6) != ':') goto LAB_0c1ff4f6;
          uVar6 = uVar6 + 1;
          param_2[2] = uVar6;
          if ((iVar1 != 0) && (uVar6 < uVar9)) {
            do {
              pbVar16 = pbVar16 + 1;
              if (0x20 < *pbVar16) break;
              uVar6 = uVar6 + 1;
              param_2[2] = uVar6;
            } while (uVar6 < uVar9);
            bVar18 = uVar6 == uVar9;
            if (bVar18) {
              uVar6 = uVar6 - 1;
            }
            if (bVar18) {
              param_2[2] = uVar6;
            }
          }
          iVar1 = FUN_0c1ff03c(piVar2,param_2);
          if (iVar1 == 0) goto LAB_0c1ff4f6;
          uVar9 = param_2[1];
          uVar6 = param_2[2];
          iVar1 = *param_2;
          if (iVar1 == 0) {
LAB_0c1ff36a:
            if (uVar9 <= uVar6) goto LAB_0c1ff4f6;
          }
          else {
            if (uVar9 <= uVar6) goto LAB_0c1ff4f6;
            pbVar16 = (byte *)((uVar6 - 1) + iVar1);
            do {
              pbVar16 = pbVar16 + 1;
              if (0x20 < *pbVar16) {
                if (uVar6 != uVar9) goto LAB_0c1ff36a;
                break;
              }
              uVar6 = uVar6 + 1;
              param_2[2] = uVar6;
            } while (uVar6 != uVar9);
            uVar6 = uVar9 - 1;
            param_2[2] = uVar6;
          }
          piVar12 = piVar2;
          piVar13 = piVar14;
        } while (*(char *)(iVar1 + uVar6) == ',');
        if ((uVar9 <= uVar6) || (*(char *)(iVar1 + uVar6) != '}')) {
LAB_0c1ff4f6:
          FUN_0c1feff0(piVar14);
          return 0;
        }
        param_2[3] = param_2[3] + -1;
        piVar14[1] = (int)piVar2;
      }
      *(int **)(param_1 + 8) = piVar14;
      *(undefined4 *)(param_1 + 0xc) = 0x40;
      iVar1 = param_2[2] + 1;
    }
LAB_0c1ff0d4:
    param_2[2] = iVar1;
    return 1;
  }
  iVar7 = 0;
  pbStack_6c = (byte *)0x0;
  if (iVar1 == 0) {
    return 0;
  }
  iVar15 = 2;
  pbVar16 = (byte *)((uStack_28 - 1) + iVar1);
  pbVar8 = abStack_68;
  while( true ) {
    pbVar16 = pbVar16 + 1;
    bVar10 = *pbVar16;
    if (bVar10 < 0x46) {
      switch(bVar10) {
      case 0x2b:
      case 0x2d:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        goto code_r0x0c1ff130;
      default:
        goto LAB_0c1ff13e;
      case 0x2e:
      case 0x45:
        goto code_r0x0c1ff12c;
      }
    }
    if (bVar10 != 0x65) break;
code_r0x0c1ff12c:
    iVar15 = 1;
code_r0x0c1ff130:
    iVar7 = iVar7 + 1;
    *pbVar8 = bVar10;
    if ((iVar7 == 0x3f) || (pbVar8 = pbVar8 + 1, iVar7 == uVar9 - uStack_28)) break;
  }
LAB_0c1ff13e:
  abStack_68[iVar7] = 0;
  uVar20 = FUN_0ca495e4(abStack_68,&pbStack_6c);
  pbVar16 = pbStack_6c;
  uVar21 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar19 = (undefined4)uVar20;
  if (pbStack_6c == abStack_68) {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x20) = uVar20;
  iVar1 = FUN_0ca9d918(uVar19,uVar21,0,0x43e00000);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca9d904(uVar19,uVar21,0,0xc3e00000);
    if (iVar1 == 0) {
      if (iVar15 == 2) {
        uVar20 = FUN_0ca48584(abStack_68,0,0);
        *(undefined8 *)(param_1 + 0x18) = uVar20;
        goto LAB_0c1ff198;
      }
      uVar20 = FUN_0ca9de14(uVar19,uVar21);
    }
    else {
      uVar20 = 0x8000000000000000;
    }
  }
  else {
    uVar20 = 0x7fffffffffffffff;
  }
  *(undefined8 *)(param_1 + 0x18) = uVar20;
  pbStack_6c = pbVar16;
LAB_0c1ff198:
  *(undefined4 *)(param_1 + 0xc) = 8;
  param_2[2] = (int)(pbStack_6c + (param_2[2] - (int)abStack_68));
  return 1;
joined_r0x0c1fec2c:
  if (pbVar11 <= pbVar16) {
    *pbVar8 = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x10;
    *(byte **)(param_1 + 0x10) = pbVar3;
    param_2[2] = (int)(pbVar11 + (1 - *param_2));
    return 1;
  }
  bVar10 = *pbVar16;
  if (bVar10 != 0x5c) {
    pbVar16 = pbVar16 + 1;
    pbVar5 = pbVar8 + 1;
    goto LAB_0c1fec38;
  }
  bVar10 = pbVar16[1];
  if (0x75 < bVar10) goto LAB_0c1fec9e;
  if (bVar10 < 0x5c) {
    if ((bVar10 != 0x22) && (bVar10 != 0x2f)) goto LAB_0c1fec9e;
LAB_0c1feed6:
    pbVar5 = pbVar8 + 1;
    pbVar16 = pbVar16 + 2;
    goto LAB_0c1fec38;
  }
  switch(bVar10) {
  case 0x5c:
    goto LAB_0c1feed6;
  default:
    goto LAB_0c1fec9e;
  case 0x62:
    bVar10 = 8;
    pbVar5 = pbVar8 + 1;
    pbVar16 = pbVar16 + 2;
    break;
  case 0x66:
    bVar10 = 0xc;
    pbVar5 = pbVar8 + 1;
    pbVar16 = pbVar16 + 2;
    break;
  case 0x6e:
    bVar10 = 10;
    pbVar5 = pbVar8 + 1;
    pbVar16 = pbVar16 + 2;
    break;
  case 0x72:
    bVar10 = 0xd;
    pbVar5 = pbVar8 + 1;
    pbVar16 = pbVar16 + 2;
    break;
  case 0x74:
    bVar10 = 9;
    pbVar5 = pbVar8 + 1;
    pbVar16 = pbVar16 + 2;
    break;
  case 0x75:
    if (5 < (int)pbVar11 - (int)pbVar16) {
      uVar9 = (uint)pbVar16[2];
      uVar6 = uVar9 - 0x30;
      if (9 < (uVar6 & 0xff)) {
        if (uVar9 - 0x41 < 6) {
          uVar6 = uVar9 - 0x37;
          goto code_r0x0c1fecd2;
        }
        if (uVar9 - 0x61 < 6) {
          uVar6 = uVar9 - 0x57;
          goto code_r0x0c1fecd2;
        }
code_r0x0c1fef40:
        uVar9 = 0;
code_r0x0c1fef42:
        iVar7 = 1;
        iVar1 = 6;
        bVar10 = (byte)uVar9;
code_r0x0c1feea0:
        pbVar5 = pbVar8 + iVar7;
        pbVar16 = pbVar16 + iVar1;
        break;
      }
code_r0x0c1fecd2:
      uVar9 = (uint)pbVar16[3];
      iVar1 = uVar6 * 0x10;
      if ((uVar9 - 0x30 & 0xff) < 10) {
        iVar1 = iVar1 + (uVar9 - 0x30);
      }
      else if (uVar9 - 0x41 < 6) {
        iVar1 = iVar1 + (uVar9 - 0x37);
      }
      else {
        if (5 < uVar9 - 0x61) goto code_r0x0c1fef40;
        iVar1 = iVar1 + (uVar9 - 0x57);
      }
      uVar9 = (uint)pbVar16[4];
      iVar1 = iVar1 * 0x10;
      if ((uVar9 - 0x30 & 0xff) < 10) {
        iVar1 = iVar1 + (uVar9 - 0x30);
      }
      else if (uVar9 - 0x41 < 6) {
        iVar1 = iVar1 + (uVar9 - 0x37);
      }
      else {
        if (5 < uVar9 - 0x61) goto code_r0x0c1fef40;
        iVar1 = iVar1 + (uVar9 - 0x57);
      }
      uVar9 = (uint)pbVar16[5];
      iVar1 = iVar1 * 0x10;
      if ((uVar9 - 0x30 & 0xff) < 10) {
        uVar9 = iVar1 + (uVar9 - 0x30);
      }
      else if (uVar9 - 0x41 < 6) {
        uVar9 = iVar1 + (uVar9 - 0x37);
      }
      else {
        if (5 < uVar9 - 0x61) goto code_r0x0c1fef40;
        uVar9 = iVar1 + (uVar9 - 0x57);
      }
      if (0x3ff < uVar9 - 0xdc00) {
        if (0x3ff < uVar9 - 0xd800) {
          if (uVar9 < 0x80) goto code_r0x0c1fef42;
          if (0x7ff < uVar9) {
            iVar1 = 6;
            bVar17 = 0xe0;
            iVar15 = 2;
            iVar7 = 3;
            goto code_r0x0c1fee60;
          }
          pbVar8[1] = (byte)uVar9 & 0x3f | 0x80;
          iVar1 = 6;
          iVar7 = 2;
          bVar17 = 0xc0;
          bVar10 = (byte)((uVar9 << 0x12) >> 0x18);
code_r0x0c1fee9a:
          bVar10 = bVar10 | bVar17;
          goto code_r0x0c1feea0;
        }
        if (((5 < (int)pbVar11 - (int)(pbVar16 + 6)) && (pbVar16[6] == 0x5c)) &&
           (pbVar16[7] == 0x75)) {
          uVar4 = (uint)pbVar16[8];
          uVar6 = uVar4 - 0x30;
          if (9 < (uVar6 & 0xff)) {
            if (uVar4 - 0x41 < 6) {
              uVar6 = uVar4 - 0x37;
            }
            else {
              if (5 < uVar4 - 0x61) goto LAB_0c1fec9e;
              uVar6 = uVar4 - 0x57;
            }
          }
          iVar1 = uVar6 * 0x10;
          uVar6 = (uint)pbVar16[9];
          if ((uVar6 - 0x30 & 0xff) < 10) {
            iVar1 = (uVar6 - 0x30) + iVar1;
          }
          else if (uVar6 - 0x41 < 6) {
            iVar1 = (uVar6 - 0x37) + iVar1;
          }
          else {
            if (5 < uVar6 - 0x61) goto LAB_0c1fec9e;
            iVar1 = (uVar6 - 0x57) + iVar1;
          }
          iVar1 = iVar1 * 0x10;
          uVar6 = (uint)pbVar16[10];
          if ((uVar6 - 0x30 & 0xff) < 10) {
            iVar1 = (uVar6 - 0x30) + iVar1;
          }
          else if (uVar6 - 0x41 < 6) {
            iVar1 = (uVar6 - 0x37) + iVar1;
          }
          else {
            if (5 < uVar6 - 0x61) goto LAB_0c1fec9e;
            iVar1 = (uVar6 - 0x57) + iVar1;
          }
          uVar6 = (uint)pbVar16[0xb];
          iVar1 = iVar1 * 0x10;
          if ((uVar6 - 0x30 & 0xff) < 10) {
            uVar6 = iVar1 + (uVar6 - 0x30);
          }
          else if (uVar6 - 0x41 < 6) {
            uVar6 = iVar1 + (uVar6 - 0x37);
          }
          else {
            if (5 < uVar6 - 0x61) goto LAB_0c1fec9e;
            uVar6 = iVar1 + (uVar6 - 0x57);
          }
          if (uVar6 - 0xdc00 < 0x400) {
            iVar1 = 0xc;
            bVar17 = 0xf0;
            iVar15 = 3;
            iVar7 = 4;
            uVar9 = ((uVar9 & 0x3ff) << 10 | uVar6 & 0x3ff) + 0x10000;
code_r0x0c1fee60:
            pbVar8[iVar15] = (byte)uVar9 & 0x3f | 0x80;
            pbVar8[iVar15 - 1U & 0xff] = (byte)((uVar9 << 0x14) >> 0x1a) | 0x80;
            bVar10 = (byte)(uVar9 >> 0xc);
            if (iVar15 != 2) {
              pbVar8[1] = bVar10 & 0x3f | 0x80;
              bVar10 = (byte)((uVar9 << 6) >> 0x18);
            }
            goto code_r0x0c1fee9a;
          }
        }
      }
    }
    goto LAB_0c1fec9e;
  }
LAB_0c1fec38:
  *pbVar8 = bVar10;
  pbVar8 = pbVar5;
  goto joined_r0x0c1fec2c;
LAB_0c1fec9e:
  (*(code *)param_2[5])(pbVar3);
  goto LAB_0c1fec02;
LAB_0c1ff4ee:
  if (piVar14 == (int *)0x0) {
    return 0;
  }
  goto LAB_0c1ff4f6;
}


