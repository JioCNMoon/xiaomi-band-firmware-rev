// FUN_0c26b548 @ 0xc26b548  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c269eda) */
/* WARNING: Removing unreachable block (ram,0x0c269e6a) */
/* WARNING: Removing unreachable block (ram,0x0c269e74) */
/* WARNING: Removing unreachable block (ram,0x0c269e86) */
/* WARNING: Removing unreachable block (ram,0x0c26a0b2) */
/* WARNING: Removing unreachable block (ram,0x0c269e98) */
/* WARNING: Removing unreachable block (ram,0x0c269ee2) */
/* WARNING: Removing unreachable block (ram,0x0c269eec) */
/* WARNING: Removing unreachable block (ram,0x0c26a07c) */
/* WARNING: Removing unreachable block (ram,0x0c26a082) */
/* WARNING: Removing unreachable block (ram,0x0c269ef2) */
/* WARNING: Removing unreachable block (ram,0x0c269f02) */
/* WARNING: Removing unreachable block (ram,0x0c269f0e) */
/* WARNING: Removing unreachable block (ram,0x0c269f20) */
/* WARNING: Removing unreachable block (ram,0x0c26a0d2) */
/* WARNING: Removing unreachable block (ram,0x0c26a0de) */
/* WARNING: Removing unreachable block (ram,0x0c26a0ec) */
/* WARNING: Removing unreachable block (ram,0x0c26a21a) */
/* WARNING: Removing unreachable block (ram,0x0c26a108) */
/* WARNING: Removing unreachable block (ram,0x0c26a10c) */
/* WARNING: Removing unreachable block (ram,0x0c26a146) */
/* WARNING: Removing unreachable block (ram,0x0c26a190) */
/* WARNING: Removing unreachable block (ram,0x0c26a120) */
/* WARNING: Removing unreachable block (ram,0x0c269ec6) */
/* WARNING: Removing unreachable block (ram,0x0c269ece) */
/* WARNING: Removing unreachable block (ram,0x0c26ad20) */
/* WARNING: Removing unreachable block (ram,0x0c26a2aa) */

undefined4 FUN_0c26b548(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint uStack_84;
  int *piStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint auStack_58 [4];
  int aiStack_48 [4];
  int *piStack_38;
  byte **ppbStack_34;
  int iStack_30;
  byte *pbStack_2c;
  int iStack_28;
  
  iVar19 = *param_1;
  iVar16 = *(int *)(param_1[0x10] + 0x194);
  iVar2 = FUN_0c25fc14();
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  iVar2 = param_1[4];
  if (iVar2 != -0x36) {
    if (iVar2 == -0x3b) {
LAB_0c26b6f6:
      aiStack_48[1] = 1;
      goto LAB_0c26b6fa;
    }
    if (iVar2 == -0x7d) {
      if ((param_1[8] == 0x87) && (param_1[9] == 0)) {
        pbStack_2c = (byte *)param_1[0xe];
        iVar2 = FUN_0c212414(&pbStack_2c,1);
        if (iVar2 == -0x3b) goto LAB_0c26b6f6;
      }
      iVar2 = FUN_0c25fc14(param_1);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      goto LAB_0c26b5d6;
    }
    iVar3 = FUN_0c25fc14(param_1);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    if (iVar2 == 0x2a) {
      if (((param_1[4] == -0x7d) && (param_1[8] == 0x7b)) && (param_1[9] == 0)) {
        iVar2 = FUN_0c25fc14(param_1);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        if ((param_1[4] != -0x7d) && (0x2f < param_1[4] + 0x55U)) {
LAB_0c26b738:
          FUN_0c25ede8(param_1,0x2cbe3664);
          return 0xffffffff;
        }
        iVar2 = param_1[8];
        if (iVar2 < 0xd4) {
          iVar3 = FUN_0c25fc14(param_1);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          iVar3 = FUN_0c261808(param_1);
          if (iVar3 == 0) {
            return 0xffffffff;
          }
        }
        else {
          FUN_0c21111c(*(undefined4 *)(iVar19 + 0x10),iVar2);
          iVar3 = FUN_0c25fc14(param_1);
          if ((iVar3 != 0) || (iVar3 = FUN_0c261808(param_1), iVar3 == 0)) goto LAB_0c26ba4e;
        }
        iVar17 = FUN_0c22d160(iVar19,iVar16,iVar3);
        if (0xd3 < iVar3) {
          FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),iVar3);
        }
        if (iVar17 < 0) {
LAB_0c26ba46:
          if (iVar2 < 0xd4) {
            return 0xffffffff;
          }
LAB_0c26ba4e:
          FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),iVar2);
          return 0xffffffff;
        }
        aiStack_48[1] = 1;
        aiStack_48[0] = iVar2;
        piVar5 = (int *)FUN_0c25ee40(*param_1,param_1,iVar16,0x7f);
        if (0xd3 < iVar2) {
          FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),iVar2);
        }
        if (piVar5 == (int *)0x0) {
          return 0xffffffff;
        }
        *piVar5 = iVar17;
LAB_0c26b6d6:
        iVar2 = param_1[4];
      }
      else {
        iVar2 = FUN_0c261808(param_1);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        iVar3 = FUN_0c22d160(iVar19,iVar16,iVar2);
        if (0xd3 < iVar2) {
          FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),iVar2);
        }
        if (iVar3 < 0) {
          return 0xffffffff;
        }
        iVar17 = *(int *)(iVar16 + 0x2c);
        iVar2 = iVar17 + 1;
        if (*(int *)(iVar16 + 0x30) < iVar2) {
          aiStack_48[0] = iVar2;
          iVar2 = FUN_0c22cbf0(iVar19,iVar16 + 0x28,4,iVar16 + 0x30);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
          iVar17 = *(int *)(iVar16 + 0x2c);
          iVar2 = iVar17 + 1;
        }
        *(int *)(iVar16 + 0x2c) = iVar2;
        *(int *)(*(int *)(iVar16 + 0x28) + iVar17 * 4) = iVar3;
        iVar2 = param_1[4];
      }
LAB_0c26b630:
      if (iVar2 == 0x3b) {
        if (*(int **)(*(int *)(*param_1 + 0x10) + 0x78) <= &iStack_30) {
          FUN_0c215d6c(param_1,param_1 + 4);
          pbVar10 = (byte *)param_1[0xe];
          iVar2 = param_1[2];
          param_1[0xd] = (int)pbVar10;
          param_1[0xc] = 0;
          param_1[1] = param_1[5];
          pbStack_2c = pbVar10;
LAB_0c25fc44:
          param_1[5] = iVar2;
          param_1[6] = (int)pbVar10;
          uVar11 = (uint)*pbVar10;
          switch(uVar11) {
          case 0:
            goto code_r0x0c25feb0;
          default:
            if (uVar11 < 0x80) goto LAB_0c25ff48;
            uVar11 = FUN_0c277048(pbVar10,6,&pbStack_2c);
            if (uVar11 - 0x2028 < 2) {
              iVar2 = param_1[2];
              goto LAB_0c25fdbe;
            }
            iVar2 = FUN_0c27263c();
            if (iVar2 == 0) {
              if (uVar11 < 0x80) {
                uVar8 = *(uint *)(((int)uVar11 >> 5) * 4 + 0x2cd8af00) >> (uVar11 & 0x1f) & 1;
              }
              else {
                uVar8 = FUN_0c275f6c(uVar11);
              }
              if (uVar8 == 0) {
                FUN_0c25ede8(param_1,0x2cbe31d8);
                goto LAB_0c2600ee;
              }
              iStack_28 = 0;
              goto LAB_0c25fde2;
            }
LAB_0c25fe66:
            iVar2 = param_1[2];
            pbVar10 = pbStack_2c;
            goto LAB_0c25fc44;
          case 9:
          case 0xb:
          case 0xc:
          case 0x20:
            pbVar10 = pbVar10 + 1;
            pbStack_2c = pbVar10;
            goto LAB_0c25fc44;
          case 10:
            goto code_r0x0c25fdba;
          case 0xd:
            if (pbVar10[1] == 10) {
              pbVar10 = pbVar10 + 1;
            }
code_r0x0c25fdba:
            pbStack_2c = pbVar10 + 1;
LAB_0c25fdbe:
            iVar2 = iVar2 + 1;
            param_1[2] = iVar2;
            param_1[0xc] = 1;
            pbVar10 = pbStack_2c;
            goto LAB_0c25fc44;
          case 0x21:
            if (pbVar10[1] != 0x3d) {
              uVar11 = 0x21;
              goto LAB_0c25ff48;
            }
            if (pbVar10[2] == 0x3d) {
              iVar2 = -0x60;
              pbStack_2c = pbVar10 + 3;
            }
            else {
              iVar2 = -0x61;
              pbStack_2c = pbVar10 + 2;
            }
            param_1[4] = iVar2;
            goto LAB_0c25fda6;
          case 0x22:
          case 0x27:
            ppbStack_34 = &pbStack_2c;
            piStack_38 = param_1 + 4;
            iVar2 = FUN_0c25ef30(param_1,uVar11,1,pbVar10 + 1);
            if (iVar2 != 0) goto LAB_0c2600ee;
            goto LAB_0c25fda6;
          case 0x23:
            pbStack_2c = pbVar10 + 1;
            uVar11 = (uint)pbVar10[1];
            if (uVar11 == 0x5c) {
              if (pbVar10[2] == 0x75) {
                uVar11 = FUN_0c2726d8(&stack0xffffffdc,1);
                goto LAB_0c25ff82;
              }
              uVar8 = 0x1c;
              iVar2 = 2;
LAB_0c2601d4:
              uVar8 = *(uint *)(iVar2 * 4 + 0x2cd8af00) >> uVar8 & 1;
            }
            else {
              if (uVar11 < 0x80) {
LAB_0c2601ce:
                iVar2 = (int)uVar11 >> 5;
                uVar8 = uVar11 & 0x1f;
                goto LAB_0c2601d4;
              }
              uVar11 = FUN_0c277048(pbStack_2c,6,&stack0xffffffdc);
LAB_0c25ff82:
              if (uVar11 < 0x80) goto LAB_0c2601ce;
              uVar8 = FUN_0c275f6c(uVar11);
            }
            if (uVar8 == 0) {
              FUN_0c25ede8(param_1,0x2cbe31f0);
              goto LAB_0c2600ee;
            }
            piStack_38 = (int *)0x1;
            iStack_28 = 0;
            pbStack_2c = pbVar10 + 2;
            iVar2 = FUN_0c236acc(param_1,&pbStack_2c,&iStack_28,uVar11);
            if (iVar2 != 0) {
              param_1[8] = iVar2;
              param_1[4] = -0x57;
              goto LAB_0c25fda6;
            }
LAB_0c2600ee:
            param_1[4] = -0x58;
            return 0xffffffff;
          case 0x24:
          case 0x41:
          case 0x42:
          case 0x43:
          case 0x44:
          case 0x45:
          case 0x46:
          case 0x47:
          case 0x48:
          case 0x49:
          case 0x4a:
          case 0x4b:
          case 0x4c:
          case 0x4d:
          case 0x4e:
          case 0x4f:
          case 0x50:
          case 0x51:
          case 0x52:
          case 0x53:
          case 0x54:
          case 0x55:
          case 0x56:
          case 0x57:
          case 0x58:
          case 0x59:
          case 0x5a:
          case 0x5f:
          case 0x61:
          case 0x62:
          case 99:
          case 100:
          case 0x65:
          case 0x66:
          case 0x67:
          case 0x68:
          case 0x69:
          case 0x6a:
          case 0x6b:
          case 0x6c:
          case 0x6d:
          case 0x6e:
          case 0x6f:
          case 0x70:
          case 0x71:
          case 0x72:
          case 0x73:
          case 0x74:
          case 0x75:
          case 0x76:
          case 0x77:
          case 0x78:
          case 0x79:
          case 0x7a:
            iStack_28 = 0;
            pbStack_2c = pbVar10 + 1;
LAB_0c25fde2:
            piStack_38 = (int *)0x0;
            uVar11 = FUN_0c236acc(param_1,&pbStack_2c,&iStack_28,uVar11);
            if (uVar11 == 0) goto LAB_0c2600ee;
            param_1[8] = uVar11;
            param_1[9] = iStack_28;
            param_1[10] = 0;
            if (uVar11 < 0x27) {
LAB_0c260180:
              if (iStack_28 == 0) {
                param_1[4] = uVar11 - 0x56;
              }
              else {
                param_1[10] = 1;
                param_1[4] = -0x7d;
              }
            }
            else {
              if (uVar11 < 0x30) {
                iVar2 = param_1[0x10];
                if ((int)((uint)*(byte *)(iVar2 + 0x6e) << 0x1f) < 0) goto LAB_0c260180;
                if (uVar11 == 0x2f) {
                  if ((int)((uint)*(byte *)(iVar2 + 0x6c) << 0x1f) < 0) goto LAB_0c260180;
                  if (((*(char *)(iVar2 + 0x6d) == '\x03') && (*(int *)(iVar2 + 100) == 0)) &&
                     (*(int *)(iVar2 + 4) != 0)) {
                    iVar2 = (uint)*(byte *)(*(int *)(iVar2 + 4) + 0x6c) << 0x1f;
                    goto joined_r0x0c26017c;
                  }
                }
              }
              else if (uVar11 == 0x30) {
                if ((param_1[0x11] != 0) ||
                   (iVar2 = param_1[0x10], (int)((uint)*(byte *)(iVar2 + 0x6c) << 0x1e) < 0))
                goto LAB_0c260180;
                if ((*(char *)(iVar2 + 0x6d) == '\x03') &&
                   ((*(int *)(iVar2 + 100) == 0 && (*(int *)(iVar2 + 4) != 0)))) {
                  iVar2 = (uint)*(byte *)(*(int *)(iVar2 + 4) + 0x6c) << 0x1e;
joined_r0x0c26017c:
                  if (iVar2 < 0) goto LAB_0c260180;
                }
              }
              param_1[4] = -0x7d;
            }
            goto LAB_0c25fda6;
          case 0x25:
            if (pbVar10[1] == 0x3d) {
              param_1[4] = -0x79;
              pbStack_2c = pbVar10 + 2;
              goto LAB_0c25fda6;
            }
            uVar11 = 0x25;
            goto LAB_0c25ff48;
          case 0x26:
            if (pbVar10[1] == 0x3d) {
              param_1[4] = -0x73;
              pbStack_2c = pbVar10 + 2;
              goto LAB_0c25fda6;
            }
            if (pbVar10[1] != 0x26) {
              uVar11 = 0x26;
              goto LAB_0c25ff48;
            }
            if (pbVar10[2] == 0x3d) {
              iVar2 = -0x6f;
              pbStack_2c = pbVar10 + 3;
            }
            else {
              iVar2 = -0x5f;
              pbStack_2c = pbVar10 + 2;
            }
            param_1[4] = iVar2;
            goto LAB_0c25fda6;
          case 0x2a:
            if (pbVar10[1] == 0x3d) {
              param_1[4] = -0x7b;
              pbStack_2c = pbVar10 + 2;
              goto LAB_0c25fda6;
            }
            if (pbVar10[1] != 0x2a) {
              uVar11 = 0x2a;
              goto LAB_0c25ff48;
            }
            if (pbVar10[2] == 0x3d) {
              iVar2 = -0x70;
              pbStack_2c = pbVar10 + 3;
            }
            else {
              iVar2 = -0x5d;
              pbStack_2c = pbVar10 + 2;
            }
            param_1[4] = iVar2;
            goto LAB_0c25fda6;
          case 0x2b:
            if (pbVar10[1] == 0x3d) {
              param_1[4] = -0x78;
              pbStack_2c = pbVar10 + 2;
              goto LAB_0c25fda6;
            }
            if (pbVar10[1] == 0x2b) {
              param_1[4] = -0x6b;
              pbStack_2c = pbVar10 + 2;
              goto LAB_0c25fda6;
            }
            uVar11 = 0x2b;
            goto LAB_0c25ff48;
          case 0x2d:
            if (pbVar10[1] != 0x3d) {
              if (pbVar10[1] == 0x2d) {
                if (((param_1[0x12] != 0) && (pbVar10[2] == 0x3e)) &&
                   (uVar11 = 0x2d, param_1[1] != iVar2)) goto LAB_0c25feec;
                param_1[4] = -0x6c;
                pbStack_2c = pbVar10 + 2;
                goto LAB_0c25fda6;
              }
              uVar11 = 0x2d;
              goto LAB_0c25ff48;
            }
            param_1[4] = -0x77;
            pbStack_2c = pbVar10 + 2;
            goto LAB_0c25fda6;
          case 0x2e:
            if (pbVar10[1] == 0x2e) {
              uVar11 = 0x2e;
              if (pbVar10[2] != 0x2e) goto LAB_0c25ff48;
              param_1[4] = -0x5b;
              pbStack_2c = pbVar10 + 3;
              goto LAB_0c25fda6;
            }
            if (9 < pbVar10[1] - 0x30) {
              uVar11 = 0x2e;
              goto LAB_0c25ff48;
            }
            break;
          case 0x2f:
            bVar7 = pbVar10[1];
            if (bVar7 == 0x2a) goto LAB_0c26022a;
            if (bVar7 == 0x2f) {
              pbStack_2c = pbVar10 + 2;
              uVar11 = (uint)pbVar10[2];
              pbVar10 = pbStack_2c;
              goto LAB_0c25feec;
            }
            if (bVar7 == 0x3d) {
              iVar2 = -0x7a;
              pbStack_2c = pbVar10 + 2;
            }
            else {
              iVar2 = 0x2f;
              pbStack_2c = pbVar10 + 1;
            }
            param_1[4] = iVar2;
            goto LAB_0c25fda6;
          case 0x30:
            if ((pbVar10[1] - 0x30 < 10) &&
               ((int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f) < 0)) {
              FUN_0c25ede8(param_1,0x2cbe3218);
              goto LAB_0c2600ee;
            }
            break;
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
            break;
          case 0x3c:
            bVar7 = pbVar10[1];
            if (bVar7 == 0x3d) {
              param_1[4] = -0x66;
              pbStack_2c = pbVar10 + 2;
              goto LAB_0c25fda6;
            }
            if (bVar7 == 0x3c) {
              if (pbVar10[2] == 0x3d) {
                iVar2 = -0x76;
                pbStack_2c = pbVar10 + 3;
              }
              else {
                iVar2 = -0x6a;
                pbStack_2c = pbVar10 + 2;
              }
              param_1[4] = iVar2;
              goto LAB_0c25fda6;
            }
            if ((((param_1[0x12] == 0) || (bVar7 != 0x21)) || (pbVar10[2] != 0x2d)) ||
               (pbVar10[3] != 0x2d)) {
              uVar11 = 0x3c;
              goto LAB_0c25ff48;
            }
LAB_0c25feec:
            if (uVar11 != 0) goto LAB_0c25ff00;
LAB_0c25feee:
            if (pbVar10 < (byte *)param_1[0xf]) {
              do {
                pbStack_2c = pbVar10 + 1;
                do {
                  uVar11 = (uint)*pbStack_2c;
                  pbVar10 = pbStack_2c;
                  if (uVar11 == 0) goto LAB_0c25feee;
LAB_0c25ff00:
                  if ((uVar11 == 0xd) || (uVar11 == 10)) goto LAB_0c260140;
                  if (-1 < (int)(uVar11 << 0x18)) break;
                  iVar2 = FUN_0c277048(pbVar10,6,&pbStack_2c);
                  if (iVar2 - 0x2028U < 2) goto LAB_0c25fe66;
                  pbVar10 = pbStack_2c;
                } while (iVar2 != -1);
              } while( true );
            }
LAB_0c260140:
            iVar2 = param_1[2];
            goto LAB_0c25fc44;
          case 0x3d:
            if (pbVar10[1] != 0x3d) {
              if (pbVar10[1] == 0x3e) {
                param_1[4] = -0x5c;
                pbStack_2c = pbVar10 + 2;
                goto LAB_0c25fda6;
              }
              uVar11 = 0x3d;
              goto LAB_0c25ff48;
            }
            if (pbVar10[2] == 0x3d) {
              iVar2 = -0x62;
              pbStack_2c = pbVar10 + 3;
            }
            else {
              iVar2 = -99;
              pbStack_2c = pbVar10 + 2;
            }
            param_1[4] = iVar2;
            goto LAB_0c25fda6;
          case 0x3e:
            if (pbVar10[1] == 0x3d) {
              param_1[4] = -100;
              pbStack_2c = pbVar10 + 2;
              goto LAB_0c25fda6;
            }
            if (pbVar10[1] != 0x3e) {
              uVar11 = 0x3e;
              goto LAB_0c25ff48;
            }
            if (pbVar10[2] == 0x3e) {
              if (pbVar10[3] == 0x3d) {
                iVar2 = -0x74;
                pbStack_2c = pbVar10 + 4;
              }
              else {
                iVar2 = -0x68;
                pbStack_2c = pbVar10 + 3;
              }
              param_1[4] = iVar2;
            }
            else {
              if (pbVar10[2] == 0x3d) {
                iVar2 = -0x75;
                pbStack_2c = pbVar10 + 3;
              }
              else {
                iVar2 = -0x69;
                pbStack_2c = pbVar10 + 2;
              }
              param_1[4] = iVar2;
            }
            goto LAB_0c25fda6;
          case 0x3f:
            if (pbVar10[1] != 0x3f) {
              if ((pbVar10[1] == 0x2e) && (9 < pbVar10[2] - 0x30)) {
                param_1[4] = -0x59;
                pbStack_2c = pbVar10 + 2;
                goto LAB_0c25fda6;
              }
              uVar11 = 0x3f;
              goto LAB_0c25ff48;
            }
            if (pbVar10[2] == 0x3d) {
              iVar2 = -0x6d;
              pbStack_2c = pbVar10 + 3;
            }
            else {
              iVar2 = -0x5a;
              pbStack_2c = pbVar10 + 2;
            }
            param_1[4] = iVar2;
            goto LAB_0c25fda6;
          case 0x5c:
            if (pbVar10[1] == 0x75) {
              uVar11 = FUN_0c2726d8(&stack0xffffffdc,1);
              if (-1 < (int)uVar11) {
                if (uVar11 < 0x80) {
                  uVar8 = *(uint *)(((int)uVar11 >> 5) * 4 + 0x2cd8af00) >> (uVar11 & 0x1f) & 1;
                }
                else {
                  uVar8 = FUN_0c275f6c();
                }
                if (uVar8 != 0) {
                  iStack_28 = 1;
                  pbStack_2c = pbVar10 + 1;
                  goto LAB_0c25fde2;
                }
              }
              uVar11 = 0x5c;
              pbVar10 = pbStack_2c;
            }
            else {
              uVar11 = 0x5c;
            }
            goto LAB_0c25ff48;
          case 0x5e:
            if (pbVar10[1] == 0x3d) {
              param_1[4] = -0x72;
              pbStack_2c = pbVar10 + 2;
              goto LAB_0c25fda6;
            }
            uVar11 = 0x5e;
            goto LAB_0c25ff48;
          case 0x60:
            iVar2 = FUN_0c25f9f8(param_1,pbVar10 + 1);
            if (iVar2 != 0) goto LAB_0c2600ee;
            pbStack_2c = (byte *)param_1[0xe];
            goto LAB_0c25fda6;
          case 0x7c:
            if (pbVar10[1] == 0x3d) {
              param_1[4] = -0x71;
              pbStack_2c = pbVar10 + 2;
              goto LAB_0c25fda6;
            }
            if (pbVar10[1] != 0x7c) {
              uVar11 = 0x7c;
              goto LAB_0c25ff48;
            }
            if (pbVar10[2] == 0x3d) {
              iVar2 = -0x6e;
              pbStack_2c = pbVar10 + 3;
            }
            else {
              iVar2 = -0x5e;
              pbStack_2c = pbVar10 + 2;
            }
            param_1[4] = iVar2;
            goto LAB_0c25fda6;
          }
          piStack_38 = (int *)0x34;
          uVar22 = FUN_0c22c5d4(*param_1,pbVar10,&pbStack_2c,0);
          iVar2 = (int)((ulonglong)uVar22 >> 0x20);
          if (iVar2 == 6) goto LAB_0c2600ee;
          iVar16 = iVar2;
          if (iVar2 != -0xc) {
            uVar23 = FUN_0c277048(pbStack_2c,6,&stack0xffffffdc);
            iVar16 = (int)((ulonglong)uVar23 >> 0x20);
            uVar11 = (uint)uVar23;
            if (uVar11 < 0x80) {
              if (-1 < (int)((*(uint *)(((int)uVar11 >> 5) * 4 + 0x2cd8aef0) >> (uVar11 & 0x1f)) <<
                            0x1f)) {
LAB_0c25fd9a:
                *(undefined8 *)(param_1 + 8) = uVar22;
                param_1[4] = -0x80;
                goto LAB_0c25fda6;
              }
            }
            else {
              uVar23 = FUN_0c275f88();
              iVar16 = (int)((ulonglong)uVar23 >> 0x20);
              if (((int)uVar23 == 0) && (1 < uVar11 - 0x200c)) goto LAB_0c25fd9a;
            }
          }
          FUN_0c214a60(*param_1,iVar16,(int)uVar22,iVar2);
          FUN_0c25ede8(param_1,0x2cbe3248);
          goto LAB_0c2600ee;
        }
        uVar4 = 0x2cbbcd90;
        goto code_r0x0c25ede8;
      }
      if (iVar2 == -0x56) {
        return 0;
      }
      if (iVar2 == 0x7d) {
        return 0;
      }
LAB_0c26b640:
      if (param_1[0xc] != 0) {
        return 0;
      }
      uVar4 = 0x2cbe32c4;
    }
    else {
      if (iVar2 < 0x2b) {
        if (iVar2 == -0x40) {
          iVar2 = param_1[4];
          if (iVar2 == -0x36) {
            iVar2 = 2;
            goto FUN_0c26a264;
          }
          if (iVar2 == -0x3b) {
LAB_0c26b944:
            aiStack_48[1] = 2;
LAB_0c26b6fa:
            aiStack_48[0] = param_1[5];
            aiStack_48[2] = 0;
            uVar4 = FUN_0c26433c(param_1,0,0,param_1[6]);
            return uVar4;
          }
          if (((iVar2 == -0x7d) && (param_1[8] == 0x87)) && (param_1[9] == 0)) {
            pbStack_2c = (byte *)param_1[0xe];
            iVar2 = FUN_0c212414(&pbStack_2c,1);
            if (iVar2 == -0x3b) goto LAB_0c26b944;
          }
          iVar2 = FUN_0c267b24(param_1,1);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
          FUN_0c212ff8(param_1,0x16);
          iVar19 = FUN_0c2612b0(param_1,param_1[0x10],0x7e,1);
          if (iVar19 < 0) {
            return 0xffffffff;
          }
          FUN_0c210694(param_1,0xbb);
          pbStack_2c = (byte *)0x7e;
          FUN_0c276d7c(param_1[0x10] + 0x100,&pbStack_2c,4);
          pbStack_2c = (byte *)((uint)pbStack_2c & 0xffff0000);
          FUN_0c276d7c(param_1[0x10] + 0x100,&pbStack_2c,2);
          aiStack_48[0] = 0x16;
          aiStack_48[1] = iVar2;
          iVar2 = FUN_0c25ee40(*param_1,param_1,iVar16,0x7e);
          if (iVar2 == 0) {
            return 0xffffffff;
          }
          goto LAB_0c26b6d6;
        }
        if (iVar2 + 0x3f < 0 == SCARRY4(iVar2,0x3f)) {
          if ((iVar2 == -0x35) || (iVar2 == -0x2d)) {
FUN_0c269ac4:
            iVar16 = param_1[0x10];
            iVar19 = *param_1;
            if (iVar2 != -0x35) {
              do {
                if (param_1[4] == 0xffffff83) {
                  uVar11 = param_1[8];
                  if (param_1[10] != 0) goto LAB_0c269dca;
                  if ((int)uVar11 < 0xd4) {
                    if ((uVar11 == 0x29) && (iVar2 == -0x2d)) goto LAB_0c269be2;
                  }
                  else {
                    piVar5 = *(int **)(*(int *)(*(int *)(iVar19 + 0x10) + 0x38) + uVar11 * 4);
                    *piVar5 = *piVar5 + 1;
                  }
                  iVar3 = FUN_0c25fc14(param_1);
                  if (((iVar3 != 0) || (iVar3 = FUN_0c261740(param_1,uVar11), iVar3 != 0)) ||
                     (iVar3 = FUN_0c25ee40(*param_1,param_1,*(undefined4 *)(param_1[0x10] + 0x194),
                                           uVar11,uVar11,0), iVar3 == 0)) goto LAB_0c269c04;
                  if (param_1[4] == 0x3d) {
                    iVar3 = FUN_0c25fc14(param_1);
                    if (iVar3 != 0) goto LAB_0c269c04;
                    if (iVar2 != -0x4f) {
                      iVar3 = FUN_0c267b24(param_1,1);
                      if (iVar3 == 0) {
                        FUN_0c212ff8(param_1,uVar11);
                        if (iVar2 == -0x2d) {
                          uVar4 = 0xbb;
                        }
                        else {
                          uVar4 = 0xb7;
                        }
                        iVar3 = param_1[0x10];
                        iVar17 = iVar3 + 0x100;
                        if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
                          FUN_0c276e3c(iVar17,0xc0);
                          uStack_68 = param_1[1];
                          FUN_0c276d7c(iVar17,&uStack_68,4);
                          *(int *)(iVar3 + 0x11c) = param_1[1];
                        }
                        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
                        FUN_0c276e3c(iVar17,uVar4);
                        goto joined_r0x0c269c8c;
                      }
                      goto LAB_0c269c04;
                    }
                    iVar3 = param_1[0x10];
                    iVar17 = iVar3 + 0x100;
                    if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
                      FUN_0c276e3c(iVar17,0xc0);
                      uStack_68 = param_1[1];
                      FUN_0c276d7c(iVar17,&uStack_68,4);
                      *(int *)(iVar3 + 0x11c) = param_1[1];
                    }
                    *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
                    FUN_0c276e3c(iVar17,0xb6);
                    if (0xd3 < (int)uVar11) {
                      piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar11 * 4);
                      *piVar5 = *piVar5 + 1;
                    }
                    uStack_68 = uVar11;
                    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_68,4);
                    uStack_68 = CONCAT22(uStack_68._2_2_,(short)*(undefined4 *)(iVar16 + 0xbc));
                    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_68,2);
                    iVar3 = FUN_0c260d44(param_1,&iStack_74,&iStack_70,&uStack_68,&uStack_6c,0,0,
                                         0x3d);
                    if (iVar3 < 0) goto LAB_0c269c04;
                    iVar3 = FUN_0c267b24(param_1,1);
                    uVar8 = uStack_68;
                    if (iVar3 != 0) {
                      if (0xd3 < (int)uStack_68) {
                        FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),uStack_68);
                      }
                      goto LAB_0c269c04;
                    }
                    FUN_0c212ff8(param_1,uVar11);
                    FUN_0c213104(param_1,iStack_74,iStack_70,uVar8,uStack_6c,0,0);
                  }
                  else if (iVar2 == -0x2d) {
                    iVar3 = param_1[0x10];
                    iVar17 = iVar3 + 0x100;
                    if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
                      FUN_0c276e3c(iVar17,0xc0);
                      uStack_68 = param_1[1];
                      FUN_0c276d7c(iVar17,&uStack_68,4);
                      *(int *)(iVar3 + 0x11c) = param_1[1];
                    }
                    *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
                    FUN_0c276e3c(iVar17,6);
                    iVar3 = param_1[0x10];
                    iVar17 = iVar3 + 0x100;
                    if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
                      FUN_0c276e3c(iVar17,0xc0);
                      uStack_68 = param_1[1];
                      FUN_0c276d7c(iVar17,&uStack_68,4);
                      *(int *)(iVar3 + 0x11c) = param_1[1];
                    }
                    *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
                    FUN_0c276e3c(iVar17,0xbb);
joined_r0x0c269c8c:
                    if (0xd3 < (int)uVar11) {
                      piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar11 * 4);
                      *piVar5 = *piVar5 + 1;
                    }
                    uStack_68 = uVar11;
                    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_68,4);
                    uStack_68 = CONCAT22(uStack_68._2_2_,(short)*(undefined4 *)(iVar16 + 0xbc));
                    FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_68);
                  }
                  if (((int)uVar11 < 0xd4) ||
                     (piVar5 = *(int **)(*(int *)(*(int *)(iVar19 + 0x10) + 0x38) + uVar11 * 4),
                     iVar3 = *piVar5 + -1, *piVar5 = iVar3, 0 < iVar3)) goto LAB_0c269b4e;
                  FUN_0c210220();
                  iVar3 = param_1[4];
                }
                else {
                  if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
                     (iVar3 = FUN_0c260a24(param_1,&uStack_6c), iVar3 != 0x3d)) goto LAB_0c269af4;
                  iVar3 = param_1[0x10];
                  iVar17 = iVar3 + 0x100;
                  if (param_1[1] != *(int *)(iVar3 + 0x11c)) {
                    FUN_0c276e3c(iVar17,0xc0);
                    uStack_68 = param_1[1];
                    FUN_0c276d7c(iVar17,&uStack_68,4);
                    *(int *)(iVar3 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
                  FUN_0c276e3c(iVar17,6);
                  iVar3 = FUN_0c268c30(param_1,iVar2,0,1,uStack_6c & 2,1);
                  if (iVar3 < 0) {
                    return 0xffffffff;
                  }
LAB_0c269b4e:
                  iVar3 = param_1[4];
                }
                if (iVar3 != 0x2c) {
                  return 0;
                }
                iVar3 = FUN_0c25fc14(param_1);
                if (iVar3 != 0) {
                  return 0xffffffff;
                }
              } while( true );
            }
            do {
              if (param_1[4] == 0xffffff83) {
                uVar11 = param_1[8];
                if (param_1[10] != 0) {
LAB_0c269dca:
                  uVar4 = FUN_0c211018(*(undefined4 *)(*param_1 + 0x10),&uStack_68,uVar11);
                  uVar4 = FUN_0c25ede8(param_1,0x2cbe3380,uVar4);
                  return uVar4;
                }
                if ((int)uVar11 < 0xd4) {
                  if (uVar11 == 0x29) {
LAB_0c269be2:
                    FUN_0c25ede8(param_1,0x2cbe3eac);
                    return 0xffffffff;
                  }
                }
                else {
                  piVar5 = *(int **)(*(int *)(*(int *)(iVar19 + 0x10) + 0x38) + uVar11 * 4);
                  *piVar5 = *piVar5 + 1;
                }
                iVar2 = FUN_0c25fc14(param_1);
                if (((iVar2 != 0) || (iVar2 = FUN_0c261740(param_1,uVar11,0xffffffcb), iVar2 != 0))
                   || (iVar2 = FUN_0c25ee40(*param_1,param_1,*(undefined4 *)(param_1[0x10] + 0x194),
                                            uVar11,uVar11,0), iVar2 == 0)) goto LAB_0c269c04;
                if (param_1[4] != 0x3d) {
                  FUN_0c25ede8(param_1,0x2cbe3ed4);
LAB_0c269c04:
                  if (0xd3 < (int)uVar11) {
                    FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),uVar11);
                  }
                  return 0xffffffff;
                }
                iVar2 = FUN_0c25fc14(param_1);
                if ((iVar2 != 0) || (iVar2 = FUN_0c267b24(param_1,1), iVar2 != 0))
                goto LAB_0c269c04;
                FUN_0c212ff8(param_1,uVar11);
                iVar2 = param_1[0x10];
                iVar3 = iVar2 + 0x100;
                if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
                  FUN_0c276e3c(iVar3,0xc0);
                  uStack_68 = param_1[1];
                  FUN_0c276d7c(iVar3,&uStack_68,4);
                  *(int *)(iVar2 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
                FUN_0c276e3c(iVar3,0xbb);
                uStack_68 = uVar11;
                if ((int)uVar11 < 0xd4) {
                  FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_68,4);
                  uStack_68 = CONCAT22(uStack_68._2_2_,(short)*(undefined4 *)(iVar16 + 0xbc));
                  FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_68);
                }
                else {
                  piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar11 * 4);
                  *piVar5 = *piVar5 + 1;
                  FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_68,4);
                  uStack_68 = CONCAT22(uStack_68._2_2_,(short)*(undefined4 *)(iVar16 + 0xbc));
                  FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_68);
                  piVar5 = *(int **)(*(int *)(*(int *)(iVar19 + 0x10) + 0x38) + uVar11 * 4);
                  iVar2 = *piVar5 + -1;
                  *piVar5 = iVar2;
                  if (iVar2 < 1) {
                    FUN_0c210220();
                  }
                }
              }
              else {
                if (((param_1[4] & 0xffffffdfU) != 0x5b) ||
                   (iVar2 = FUN_0c260a24(param_1,&uStack_6c), iVar2 != 0x3d)) goto LAB_0c269af4;
                iVar2 = param_1[0x10];
                iVar3 = iVar2 + 0x100;
                if (*(int *)(iVar2 + 0x11c) != param_1[1]) {
                  FUN_0c276e3c(iVar3,0xc0);
                  uStack_68 = param_1[1];
                  FUN_0c276d7c(iVar3,&uStack_68,4);
                  *(int *)(iVar2 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
                FUN_0c276e3c(iVar3,6);
                iVar2 = FUN_0c268c30(param_1,0xffffffcb,0,1,uStack_6c & 2,1);
                if (iVar2 < 0) {
                  return 0xffffffff;
                }
              }
              if (param_1[4] != 0x2c) {
                return 0;
              }
              iVar2 = FUN_0c25fc14(param_1);
              if (iVar2 != 0) {
                return 0xffffffff;
              }
            } while( true );
          }
        }
        else if (iVar2 == -0x4f) goto FUN_0c269ac4;
      }
      else if (iVar2 == 0x7b) {
        ppbStack_34 = *(byte ***)(iVar16 + 0x20);
        while (iVar2 = param_1[4], iVar2 != 0x7d) {
          if ((iVar2 != -0x7d) && (0x2f < iVar2 + 0x55U)) goto LAB_0c26b738;
          iVar3 = param_1[8];
          if (0xd3 < iVar3) {
            piVar5 = *(int **)(*(int *)(*(int *)(iVar19 + 0x10) + 0x38) + iVar3 * 4);
            *piVar5 = *piVar5 + 1;
          }
          iVar2 = FUN_0c25fc14(param_1);
          if (iVar2 != 0) goto LAB_0c26b826;
          if (((param_1[4] == -0x7d) && (param_1[8] == 0x7b)) && (param_1[9] == 0)) {
            iVar2 = FUN_0c25fc14(param_1);
            if (iVar2 != 0) {
LAB_0c26b826:
              if (0xd3 < iVar3) {
                FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),iVar3);
                return 0xffffffff;
              }
              return 0xffffffff;
            }
            if ((param_1[4] != -0x7d) && (0x2f < param_1[4] + 0x55U)) {
              FUN_0c25ede8(param_1,0x2cbe3664);
              goto LAB_0c26b826;
            }
            iVar2 = param_1[8];
            if (0xd3 < iVar2) {
              FUN_0c21111c(*(undefined4 *)(iVar19 + 0x10),iVar2);
            }
            iVar17 = FUN_0c25fc14(param_1);
            if (iVar17 != 0) {
              if (0xd3 < iVar3) {
                FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),iVar3);
              }
              goto LAB_0c26ba46;
            }
            aiStack_48[0] = iVar2;
            aiStack_48[1] = iVar17;
            iVar17 = FUN_0c25ee40(*param_1,param_1,iVar16,iVar3);
            if (0xd3 < iVar3) {
              FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),iVar3);
            }
            if (0xd3 < iVar2) goto LAB_0c26b7ac;
          }
          else {
            aiStack_48[0] = iVar3;
            if (iVar3 < 0xd4) {
              aiStack_48[1] = 0;
              iVar17 = FUN_0c25ee40(*param_1,param_1,iVar16,iVar3);
            }
            else {
              piVar5 = *(int **)(*(int *)(*(int *)(iVar19 + 0x10) + 0x38) + iVar3 * 4);
              *piVar5 = *piVar5 + 1;
              aiStack_48[1] = 0;
              iVar17 = FUN_0c25ee40(*param_1,param_1,iVar16,iVar3);
              FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),iVar3);
              iVar2 = iVar3;
LAB_0c26b7ac:
              FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),iVar2);
            }
          }
          if (iVar17 == 0) {
            return 0xffffffff;
          }
          if (param_1[4] != 0x2c) break;
          iVar2 = FUN_0c25fc14(param_1);
          if (iVar2 != 0) {
            return 0xffffffff;
          }
        }
        iVar2 = FUN_0c261d8c(param_1,0x7d);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        iVar2 = param_1[4];
        if (iVar2 != -0x7d) goto LAB_0c26b630;
        if ((param_1[8] == 0x7c) && (param_1[9] == 0)) {
          iVar2 = FUN_0c261808(param_1);
          if (iVar2 == 0) {
            return 0xffffffff;
          }
          iVar3 = FUN_0c22d160(iVar19,iVar16,iVar2);
          if (0xd3 < iVar2) {
            FUN_0c212368(*(undefined4 *)(iVar19 + 0x10),iVar2);
          }
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          if ((int)ppbStack_34 < *(int *)(iVar16 + 0x20)) {
            iVar2 = (int)ppbStack_34 * 0x14;
            do {
              iVar19 = *(int *)(iVar16 + 0x1c);
              *(undefined1 *)(iVar19 + iVar2 + 8) = 1;
              *(int *)(iVar19 + iVar2) = iVar3;
              ppbStack_34 = (byte **)((int)ppbStack_34 + 1);
              iVar2 = iVar2 + 0x14;
            } while ((int)ppbStack_34 < *(int *)(iVar16 + 0x20));
          }
          goto LAB_0c26b6d6;
        }
        goto LAB_0c26b640;
      }
LAB_0c26b5d6:
      uVar4 = 0x2cbe3fbc;
    }
code_r0x0c25ede8:
    piStack_38 = (int *)0x0;
    iVar2 = *param_1;
    FUN_0c23cb50(iVar2,3,uVar4);
    iStack_30 = param_1[0x10];
    if (iStack_30 != 0) {
      iStack_30 = *(int *)(iStack_30 + 0x68);
      if (iStack_30 != 0) {
        iStack_30 = 1;
      }
      iStack_30 = iStack_30 << 1;
    }
    ppbStack_34 = (byte **)param_1[2];
    piStack_38 = (int *)param_1[3];
    FUN_0c225c98(iVar2,iStack_30,*(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x80),
                 *(undefined4 *)(*(int *)(iVar2 + 0x10) + 0x84));
    return 0xffffffff;
  }
  iVar2 = 1;
FUN_0c26a264:
  iVar3 = param_1[0x10];
  uStack_68 = 0;
  iStack_74 = *param_1;
  bVar7 = *(byte *)(iVar3 + 0x6e);
  iVar19 = param_1[6];
  *(byte *)(iVar3 + 0x6e) = bVar7 | 1;
  iVar16 = FUN_0c25fc14();
  if (iVar16 == 0) {
    if (param_1[4] == -0x7d) {
      if (param_1[10] == 0) {
        iVar17 = param_1[8];
        iStack_78 = iVar17;
        if (0xd3 < iVar17) {
          piVar5 = *(int **)(*(int *)(*(int *)(iStack_74 + 0x10) + 0x38) + iVar17 * 4);
          *piVar5 = *piVar5 + 1;
          iVar1 = FUN_0c25fc14(param_1);
          if (iVar1 == 0) {
            FUN_0c21111c(*(undefined4 *)(iStack_74 + 0x10),iVar17);
            goto LAB_0c26a2b4;
          }
          FUN_0c212368(*(undefined4 *)(iStack_74 + 0x10),iVar17);
          goto LAB_0c26a804;
        }
        iVar1 = FUN_0c25fc14(param_1);
        if (iVar1 != 0) goto LAB_0c26a804;
        if (iVar17 == 0) goto LAB_0c26a820;
LAB_0c26a2b4:
        iVar1 = iVar17;
        FUN_0c22e57c(param_1);
        if (param_1[4] == -0x32) {
          iVar16 = FUN_0c25fc14(param_1);
          if ((iVar16 == 0) && (iVar16 = FUN_0c2656b4(param_1,2), iVar16 == 0)) {
            uVar4 = 1;
            iVar16 = 1;
            goto LAB_0c26a2e8;
          }
        }
        else {
          iVar12 = param_1[0x10];
          iVar15 = iVar12 + 0x100;
          if (*(int *)(iVar12 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar15,0xc0);
            aiStack_48[0] = param_1[1];
            FUN_0c276d7c(iVar15,aiStack_48,4);
            *(int *)(iVar12 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
          FUN_0c276e3c(iVar15,6);
          uVar4 = 0;
LAB_0c26a2e8:
          if ((iStack_78 == 0) || (iVar12 = FUN_0c2612b0(param_1,iVar3,iStack_78,2), -1 < iVar12)) {
            if (param_1[4] == 0x7b) {
              iVar12 = FUN_0c25fc14(param_1);
            }
            else {
              iVar12 = FUN_0c25ede8(param_1,0x2cbe32c4,0x7b);
            }
            if (iVar12 == 0) {
              FUN_0c22e57c(param_1);
              iVar12 = param_1[0x10];
              iVar15 = iVar12 + 0x100;
              if (*(int *)(iVar12 + 0x11c) != param_1[1]) {
                FUN_0c276e3c(iVar15,0xc0);
                aiStack_48[0] = param_1[1];
                FUN_0c276d7c(iVar15,aiStack_48,4);
                *(int *)(iVar12 + 0x11c) = param_1[1];
              }
              piStack_7c = aiStack_48;
              *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
              FUN_0c276e3c(iVar15,2);
              iVar15 = *(int *)(iVar3 + 0x104);
              aiStack_48[0] = 0;
              FUN_0c276d7c(param_1[0x10] + 0x100,piStack_7c,4);
              iVar12 = iStack_78;
              if (iStack_78 == 0) {
                if (iVar17 == 0) {
                  iVar12 = 0x31;
                }
                else {
                  iVar12 = 0x16;
                }
              }
              iVar13 = param_1[0x10];
              iVar20 = iVar13 + 0x100;
              if (*(int *)(iVar13 + 0x11c) != param_1[1]) {
                FUN_0c276e3c(iVar20,0xc0);
                aiStack_48[0] = param_1[1];
                FUN_0c276d7c(iVar20,piStack_7c,4);
                *(int *)(iVar13 + 0x11c) = param_1[1];
              }
              *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
              FUN_0c276e3c(iVar20,0x56);
              if (0xd3 < iVar12) {
                piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + iVar12 * 4);
                *piVar5 = *piVar5 + 1;
              }
              aiStack_48[0] = iVar12;
              FUN_0c276d7c(param_1[0x10] + 0x100,piStack_7c,4);
              FUN_0c276e3c(param_1[0x10] + 0x100,uVar4);
              uStack_60 = 0;
              iVar12 = param_1[4];
              iVar13 = *(int *)(iVar3 + 0x118);
              aiStack_48[0] = 0;
              aiStack_48[1] = 0;
              piStack_38 = (int *)0x0;
              ppbStack_34 = (byte **)0x0;
              aiStack_48[2] = 0;
              iStack_30 = 0;
              if (iVar12 == 0x7d) goto LAB_0c26b424;
LAB_0c26a3ec:
              if (iVar12 == 0x3b) {
                iVar12 = FUN_0c25fc14(param_1);
                uVar11 = uStack_68;
                if (iVar12 != 0) goto LAB_0c26a7dc;
                goto LAB_0c26a606;
              }
              if (iVar12 == -0x28) {
                iVar12 = FUN_0c25fc14(param_1);
                uVar11 = uStack_68;
                if (iVar12 != 0) goto LAB_0c26a7dc;
                iVar9 = param_1[4];
                if ((iVar9 != 0x3b) && (iVar9 != 0x3d)) {
                  iVar12 = param_1[0x10];
                  iVar20 = iVar12 + 0x100;
                  if (*(int *)(iVar12 + 0x11c) != param_1[1]) {
                    FUN_0c276e3c(iVar20,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(iVar20,auStack_58,4);
                    *(int *)(iVar12 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
                  FUN_0c276e3c(iVar20,0x1b);
                  iVar12 = 1;
                  iVar20 = param_1[6];
                  uStack_6c = 0x10;
                  goto LAB_0c26a83a;
                }
                iVar12 = 0;
                uStack_6c = 0;
                uStack_68 = 0x2e;
                iVar20 = param_1[6];
                uVar14 = 0;
LAB_0c26a420:
                uVar11 = uStack_68;
                if (iVar9 == 0x28) {
LAB_0c26aa00:
                  uStack_84 = uStack_68;
                  if (uStack_68 == 0x3e) {
                    if (iVar12 == 0) goto LAB_0c26aca2;
                    uVar8 = 0;
                    uVar18 = 6;
                    uStack_6c = 0x10;
                  }
                  else {
                    uVar8 = 0;
                    uVar18 = 6;
                  }
LAB_0c26a93e:
                  if ((uVar14 != 0) && (iStack_70 = iVar12 << 4, aiStack_48[iVar12 * 4 + 2] == 0)) {
                    iVar9 = aiStack_48[iVar12 * 4];
                    if (iVar9 == 0) {
                      iVar9 = FUN_0c236364(param_1,uStack_6c + (int)piStack_7c);
                      uVar11 = uStack_84;
                      if (iVar9 != 0) goto LAB_0c26a7dc;
                      iVar9 = aiStack_48[iVar12 * 4];
                    }
                    *(undefined1 *)
                     (*(int *)(iVar9 + 0x100) + *(int *)((int)aiStack_48 + iStack_70 + 0xc)) = 10;
                    *(undefined4 *)((int)aiStack_48 + iStack_70 + 8) = 1;
                  }
                  iVar20 = FUN_0c26433c(param_1,uVar18,uVar8,iVar20,param_1[5],0,&uStack_64);
                  uVar11 = uStack_84;
                  if (iVar20 != 0) goto LAB_0c26a7dc;
                  uVar11 = uStack_84;
                  if (uVar18 - 7 < 2) {
                    uStack_60 = uStack_64;
                    goto LAB_0c26a5f4;
                  }
                  if (uVar14 != 0) {
                    *(undefined4 *)(uStack_64 + 0xb8) = 1;
                    iVar20 = *(int *)(*(int *)(iVar3 + 0xcc) + *(int *)(iVar3 + 0xbc) * 8 + 4);
                    if (iVar20 != -1) {
                      do {
                        iVar9 = *(int *)(iVar3 + 0x74) + iVar20 * 0x10;
                        if (*(int *)(iVar3 + 0xbc) != *(int *)(iVar9 + 4)) break;
                        if (*(uint *)(*(int *)(iVar3 + 0x74) + iVar20 * 0x10) == uStack_84) {
                          if (-1 < iVar20) goto LAB_0c26b136;
                          break;
                        }
                        iVar20 = *(int *)(iVar9 + 8);
                      } while (iVar20 != -1);
                    }
                    iVar20 = FUN_0c22ef74(*param_1,iVar3,uStack_84);
                    if (-1 < iVar20) {
                      iVar9 = *(int *)(iVar3 + 0x74) + iVar20 * 0x10;
                      *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) & 0x87 | 0x30;
                      *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar3 + 0xbc);
                      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar3 + 0xc0);
                      *(int *)(*(int *)(iVar3 + 0xcc) + *(int *)(iVar3 + 0xbc) * 8 + 4) = iVar20;
                      *(int *)(iVar3 + 0xc0) = iVar20;
                      iVar20 = *(int *)(iVar3 + 0x74) + iVar20 * 0x10;
                      *(byte *)(iVar20 + 0xc) = *(byte *)(iVar20 + 0xc) & 0xfc | 3;
                      FUN_0c210694(param_1,0x50);
                      FUN_0c210694(param_1,0x4d);
                      FUN_0c211dbc(param_1,uStack_84);
                      FUN_0c210694(param_1,0xbb);
                      FUN_0c211dbc(param_1,uStack_84);
                      auStack_58[0] =
                           CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc)
                                   );
                      FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                      goto LAB_0c26a5f4;
                    }
                    goto LAB_0c26a7dc;
                  }
                  iVar20 = param_1[0x10];
                  if (uStack_84 != 0) {
                    iVar9 = iVar20 + 0x100;
                    if (*(int *)(iVar20 + 0x11c) != param_1[1]) {
                      FUN_0c276e3c(iVar9,0xc0);
                      auStack_58[0] = param_1[1];
                      FUN_0c276d7c(iVar9,auStack_58,4);
                      *(int *)(iVar20 + 0x11c) = param_1[1];
                    }
                    *(undefined4 *)(iVar20 + 0x118) = *(undefined4 *)(iVar20 + 0x104);
                    FUN_0c276e3c(iVar9,0x54);
                    if (0xd3 < (int)uStack_84) {
                      piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_84 * 4)
                      ;
                      *piVar5 = *piVar5 + 1;
                    }
                    auStack_58[0] = uStack_84;
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                    FUN_0c276e3c(param_1[0x10] + 0x100,0);
                    goto LAB_0c26a5f4;
                  }
                  iVar9 = iVar20 + 0x100;
                  if (*(int *)(iVar20 + 0x11c) != param_1[1]) {
                    FUN_0c276e3c(iVar9,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(iVar9,auStack_58,4);
                    *(int *)(iVar20 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar20 + 0x118) = *(undefined4 *)(iVar20 + 0x104);
                  FUN_0c276e3c(iVar9,0x55);
                  FUN_0c276e3c(param_1[0x10] + 0x100,0);
                  if (iVar12 == 0) goto LAB_0c26a602;
LAB_0c26a8e0:
                  uVar11 = 0;
LAB_0c26a8e4:
                  uVar8 = param_1[0x10];
                  iVar12 = uVar8 + 0x100;
                  if (*(int *)(uVar8 + 0x11c) != param_1[1]) {
                    uStack_6c = uVar8;
                    FUN_0c276e3c(iVar12,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(iVar12,auStack_58,4);
                    *(int *)(uStack_6c + 0x11c) = param_1[1];
                    uVar8 = uStack_6c;
                  }
                  *(undefined4 *)(uVar8 + 0x118) = *(undefined4 *)(uVar8 + 0x104);
                  FUN_0c276e3c(iVar12,0x1b);
                }
                else {
                  if (uStack_68 - 0x3d < 2) {
LAB_0c26b4b4:
                    FUN_0c25ede8(param_1,0x2cbe3f54);
                    goto LAB_0c26a7ec;
                  }
                  if (uVar14 != 0) {
                    iVar20 = *(int *)(*(int *)(iVar3 + 0xcc) + *(int *)(iVar3 + 0xbc) * 8 + 4);
                    if (iVar20 != -1) {
                      do {
                        iVar9 = *(int *)(iVar3 + 0x74) + iVar20 * 0x10;
                        if (*(int *)(iVar3 + 0xbc) != *(int *)(iVar9 + 4)) break;
                        if (*(uint *)(*(int *)(iVar3 + 0x74) + iVar20 * 0x10) == uStack_68) {
                          uStack_84 = uStack_68;
                          if (-1 < iVar20) goto LAB_0c26b136;
                          break;
                        }
                        iVar20 = *(int *)(iVar9 + 8);
                      } while (iVar20 != -1);
                    }
                    iVar20 = FUN_0c22fa9c(*param_1,iVar3,uStack_68,5);
                    if (iVar20 < 0) goto LAB_0c26a7dc;
                    iVar20 = *(int *)(iVar3 + 0x74) + iVar20 * 0x10;
                    *(byte *)(iVar20 + 0xc) = *(byte *)(iVar20 + 0xc) & 0xfc | 3;
                    FUN_0c210694(param_1,5);
                    FUN_0c211dbc(param_1,uVar11);
                    FUN_0c210694(param_1,0xbb);
                    FUN_0c211dbc(param_1,uVar11);
                    auStack_58[0] =
                         CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                  }
                  iStack_70 = iVar12 << 4;
                  if ((aiStack_48[iVar12 * 4] == 0) &&
                     (iVar20 = FUN_0c236364(param_1,uStack_6c + (int)piStack_7c), iVar20 != 0))
                  goto LAB_0c26a7dc;
                  if (uVar11 == 0) {
                    FUN_0ca46938(auStack_58,0x10,0x2cca9584,
                                 *(undefined4 *)((int)aiStack_48 + iStack_70 + 4));
                    uStack_84 = FUN_0c23a208(iStack_74,iVar12 + 0x76,auStack_58);
                    if (uStack_84 == 0) goto LAB_0c26a7ec;
                    iVar20 = FUN_0c2612b0(param_1,iVar3,uStack_84,2);
                    if (iVar20 < 0) {
                      if (0xd3 < (int)uStack_84) {
                        FUN_0c212368(*(undefined4 *)(iStack_74 + 0x10),uStack_84);
                      }
                      goto LAB_0c26a7ec;
                    }
                    iVar20 = param_1[0x10];
                    uStack_6c = iVar20 + 0x100;
                    if (*(int *)(iVar20 + 0x11c) != param_1[1]) {
                      FUN_0c276e3c(uStack_6c,0xc0);
                      auStack_58[0] = param_1[1];
                      FUN_0c276d7c(uStack_6c,auStack_58,4);
                      *(int *)(iVar20 + 0x11c) = param_1[1];
                    }
                    *(undefined4 *)(iVar20 + 0x118) = *(undefined4 *)(iVar20 + 0x104);
                    FUN_0c276e3c(uStack_6c,0x70);
                    iVar20 = param_1[0x10];
                    uStack_6c = iVar20 + 0x100;
                    if (*(int *)(iVar20 + 0x11c) != param_1[1]) {
                      FUN_0c276e3c(uStack_6c,0xc0);
                      auStack_58[0] = param_1[1];
                      FUN_0c276d7c(uStack_6c,auStack_58,4);
                      *(int *)(iVar20 + 0x11c) = param_1[1];
                    }
                    *(undefined4 *)(iVar20 + 0x118) = *(undefined4 *)(iVar20 + 0x104);
                    FUN_0c276e3c(uStack_6c,0xbb);
                    if (0xd3 < (int)uStack_84) {
                      piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_84 * 4)
                      ;
                      *piVar5 = *piVar5 + 1;
                    }
                    auStack_58[0] = uStack_84;
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                    auStack_58[0] =
                         CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                  }
                  else {
                    uStack_84 = 0;
                  }
                  iVar20 = *(int *)((int)aiStack_48 + iStack_70);
                  param_1[0x10] = iVar20;
                  uStack_6c = iVar20 + 0x100;
                  if (*(int *)(iVar20 + 0x11c) != param_1[1]) {
                    FUN_0c276e3c(uStack_6c,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(uStack_6c,auStack_58,4);
                    *(int *)(iVar20 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar20 + 0x118) = *(undefined4 *)(iVar20 + 0x104);
                  FUN_0c276e3c(uStack_6c,0xb6);
                  auStack_58[0] = 8;
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                  auStack_58[0] = auStack_58[0] & 0xffff0000;
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                  if (uVar11 == 0) {
                    FUN_0c210694(param_1,0xb6);
                    auStack_58[0] = uStack_84;
                    if ((int)uStack_84 < 0xd4) {
                      FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                      auStack_58[0] =
                           CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc)
                                   );
                      FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                      *(int *)((int)aiStack_48 + iStack_70 + 4) =
                           *(int *)((int)aiStack_48 + iStack_70 + 4) + 1;
                    }
                    else {
                      piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uStack_84 * 4)
                      ;
                      *piVar5 = *piVar5 + 1;
                      FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                      auStack_58[0] =
                           CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc)
                                   );
                      FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                      *(int *)((int)aiStack_48 + iStack_70 + 4) =
                           *(int *)((int)aiStack_48 + iStack_70 + 4) + 1;
                      FUN_0c212368(*(undefined4 *)(iStack_74 + 0x10),uStack_84);
                    }
                  }
                  else if (uVar14 != 0) {
                    FUN_0c210694(param_1,0xb6);
                    FUN_0c211dbc(param_1,uVar11);
                    auStack_58[0] =
                         CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                  }
                  if (param_1[4] == 0x3d) {
                    iVar20 = FUN_0c25fc14(param_1);
                    if ((iVar20 != 0) || (iVar20 = FUN_0c267b24(param_1,1), iVar20 != 0))
                    goto LAB_0c26a7dc;
                  }
                  else {
                    uVar8 = param_1[0x10];
                    iVar20 = uVar8 + 0x100;
                    if (*(int *)(uVar8 + 0x11c) != param_1[1]) {
                      uStack_6c = uVar8;
                      FUN_0c276e3c(iVar20,0xc0);
                      auStack_58[0] = param_1[1];
                      FUN_0c276d7c(iVar20,auStack_58,4);
                      *(int *)(uStack_6c + 0x11c) = param_1[1];
                      uVar8 = uStack_6c;
                    }
                    *(undefined4 *)(uVar8 + 0x118) = *(undefined4 *)(uVar8 + 0x104);
                    FUN_0c276e3c(iVar20,6);
                  }
                  if (uVar14 == 0) {
                    if (uVar11 == 0) {
                      FUN_0c212f54(param_1);
                      FUN_0c210694(param_1,0x51);
                      FUN_0c210694(param_1,0xe);
                    }
                    else {
                      FUN_0c212ff8(param_1,uVar11);
                      FUN_0c210694(param_1,0x4c);
                      if (0xd3 < (int)uVar11) {
                        piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar11 * 4);
                        *piVar5 = *piVar5 + 1;
                      }
                      auStack_58[0] = uVar11;
                      FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                    }
                  }
                  else {
                    FUN_0c212f54(param_1);
                    FUN_0c210694(param_1,0x46);
                  }
                  param_1[0x10] = *(int *)(param_1[0x10] + 4);
                  iVar20 = param_1[4];
                  if (iVar20 != 0x3b) {
                    if ((((iVar20 == -0x56) || (iVar20 == 0x7d)) || (param_1[0xc] != 0)) ||
                       (iVar20 = FUN_0c25ede8(param_1,0x2cbe32c4,0x3b), iVar20 == 0))
                    goto LAB_0c26a5f4;
                    goto LAB_0c26a7dc;
                  }
                  iVar20 = FUN_0c25fc14(param_1);
                  if (iVar20 != 0) goto LAB_0c26a7dc;
LAB_0c26a5f4:
                  if (iVar12 != 0) goto LAB_0c26a8e4;
                }
                if ((0xd3 < (int)uVar11) &&
                   (piVar5 = *(int **)(*(int *)(*(int *)(iStack_74 + 0x10) + 0x38) + uVar11 * 4),
                   iVar12 = *piVar5 + -1, *piVar5 = iVar12, iVar12 < 1)) {
                  FUN_0c210220();
                }
              }
              else {
                iVar12 = 0;
                iVar20 = param_1[6];
                uStack_6c = 0;
LAB_0c26a83a:
                uVar8 = FUN_0c26849c(param_1,&uStack_68,1,0,1);
                uVar11 = uStack_68;
                if ((int)uVar8 < 0) goto LAB_0c26a7dc;
                uVar14 = uVar8 & 0x10;
                uVar8 = uVar8 & 0xffffffef;
                if (uStack_68 == 0x3e) {
                  if (iVar12 != 0) {
                    uStack_6c = 0x10;
                    goto LAB_0c26a86c;
                  }
                  if (uVar8 != 0) goto LAB_0c26b4c2;
                  if (param_1[4] != 0x28) goto LAB_0c26b4b4;
LAB_0c26aca2:
                  if (uStack_60 == 0) {
                    uStack_84 = 0x3e;
                    uVar18 = iVar16 + 7U & 0xff;
                    uVar8 = 0;
                    iVar12 = 0;
                    uStack_6c = uStack_60;
                    goto LAB_0c26a93e;
                  }
                  FUN_0c25ede8(param_1,0x2cbe3f68);
                  goto LAB_0c26a7ec;
                }
                if (uStack_68 == 0x3d) {
                  if (iVar12 != 0) goto LAB_0c26b4c2;
                  uStack_6c = 0;
                }
                else if (uStack_68 == 0x7a) {
LAB_0c26b4c2:
                  FUN_0c25ede8(param_1,0x2cbe3f40);
                  goto LAB_0c26a7ec;
                }
LAB_0c26a86c:
                uVar18 = uVar8 - 2;
                if (1 < uVar18) {
                  if (uVar8 == 0) {
                    iVar9 = param_1[4];
                    goto LAB_0c26a420;
                  }
                  if (2 < uVar8 - 4) goto LAB_0c26aa00;
                  uVar18 = 6;
                  uVar8 = uVar8 - 3 & 0xff;
                  uStack_84 = uStack_68;
                  goto LAB_0c26a93e;
                }
                if (uVar14 != 0) {
                  iVar9 = *(int *)(*(int *)(iVar3 + 0xcc) + *(int *)(iVar3 + 0xbc) * 8 + 4);
                  if (iVar9 != -1) {
                    do {
                      iVar21 = *(int *)(iVar3 + 0x74) + iVar9 * 0x10;
                      if (*(int *)(iVar3 + 0xbc) != *(int *)(iVar21 + 4)) break;
                      if (uStack_68 == *(uint *)(*(int *)(iVar3 + 0x74) + iVar9 * 0x10)) {
                        if (-1 < iVar9) {
                          uVar14 = ((uint)*(byte *)(iVar21 + 0xc) << 0x19) >> 0x1c;
                          uStack_84 = uStack_68;
                          if ((uVar14 - 5 < 2) || (uVar14 == 9)) goto LAB_0c26b136;
                          if (uVar8 == 2) {
                            uVar6 = 7;
                          }
                          else {
                            uVar6 = 8;
                          }
                          if (uVar6 == uVar14) goto LAB_0c26b136;
                          *(byte *)(iVar21 + 0xc) = *(byte *)(iVar21 + 0xc) & 0x87 | 0x48;
                          goto LAB_0c26aa78;
                        }
                        break;
                      }
                      iVar9 = *(int *)(iVar21 + 8);
                    } while (iVar9 != -1);
                  }
                  iVar9 = FUN_0c22fa9c(*param_1,iVar3,uStack_68,uVar8 + 5 & 0xff);
                  if (iVar9 < 0) goto LAB_0c26a7dc;
                  iVar9 = *(int *)(iVar3 + 0x74) + iVar9 * 0x10;
                  *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) & 0xfc | 3;
LAB_0c26aa78:
                  iStack_70 = iVar12 << 4;
                  if (aiStack_48[iVar12 * 4 + 2] == 0) {
                    iVar9 = aiStack_48[iVar12 * 4];
                    if (iVar9 == 0) {
                      iVar9 = FUN_0c236364(param_1,uStack_6c + (int)piStack_7c);
                      if (iVar9 != 0) goto LAB_0c26a7dc;
                      iVar9 = aiStack_48[iVar12 * 4];
                    }
                    *(undefined1 *)
                     (*(int *)(iVar9 + 0x100) + *(int *)((int)aiStack_48 + iStack_70 + 0xc)) = 10;
                    *(undefined4 *)((int)aiStack_48 + iStack_70 + 8) = 1;
                  }
                  iVar20 = FUN_0c26433c(param_1,uVar8 + 2 & 0xff,0,iVar20,param_1[5],0,&iStack_5c);
                  if (iVar20 != 0) goto LAB_0c26a7dc;
                  *(undefined4 *)(iStack_5c + 0xb8) = 1;
                  iVar20 = param_1[0x10];
                  iVar9 = iVar20 + 0x100;
                  if (*(int *)(iVar20 + 0x11c) != param_1[1]) {
                    FUN_0c276e3c(iVar9,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(iVar9,auStack_58,4);
                    *(int *)(iVar20 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar20 + 0x118) = *(undefined4 *)(iVar20 + 0x104);
                  FUN_0c276e3c(iVar9,0x50);
                  iVar20 = param_1[0x10];
                  iVar9 = iVar20 + 0x100;
                  if (*(int *)(iVar20 + 0x11c) != param_1[1]) {
                    FUN_0c276e3c(iVar9,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(iVar9,auStack_58,4);
                    *(int *)(iVar20 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar20 + 0x118) = *(undefined4 *)(iVar20 + 0x104);
                  FUN_0c276e3c(iVar9,0xbb);
                  if (uVar18 == 0) {
                    if (0xd3 < (int)uVar11) {
                      piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar11 * 4);
                      *piVar5 = *piVar5 + 1;
                    }
                    auStack_58[0] = uVar11;
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                  }
                  else {
                    uVar8 = FUN_0c23a208(iStack_74,uVar11,0x2cbe2c20);
                    if (uVar8 == 0) goto LAB_0c26a7dc;
                    if (0xd3 < (int)uVar8) {
                      piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar8 * 4);
                      *piVar5 = *piVar5 + 1;
                    }
                    auStack_58[0] = uVar8;
                    FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                    iVar20 = FUN_0c22ef74(*param_1,iVar3,uVar8);
                    if (iVar20 < 0) {
                      if (0xd3 < (int)uVar8) {
                        FUN_0c212368(*(undefined4 *)(iStack_74 + 0x10),uVar8);
                      }
                      goto LAB_0c26a7dc;
                    }
                    iVar9 = *(int *)(iVar3 + 0x74) + iVar20 * 0x10;
                    *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) & 0x87 | 0x40;
                    *(undefined4 *)(iVar9 + 4) = *(undefined4 *)(iVar3 + 0xbc);
                    *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar3 + 0xc0);
                    *(int *)(*(int *)(iVar3 + 0xcc) + *(int *)(iVar3 + 0xbc) * 8 + 4) = iVar20;
                    *(int *)(iVar3 + 0xc0) = iVar20;
                    iVar20 = *(int *)(iVar3 + 0x74) + iVar20 * 0x10;
                    *(byte *)(iVar20 + 0xc) = *(byte *)(iVar20 + 0xc) & 0xfc | 3;
                    if (0xd3 < (int)uVar8) {
                      FUN_0c212368(*(undefined4 *)(iStack_74 + 0x10),uVar8);
                    }
                  }
                  auStack_58[0] =
                       CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
                  goto LAB_0c26a5f4;
                }
                uVar18 = uVar18 & 0xff;
                iVar20 = FUN_0c26433c(param_1,uVar18 + 4 & 0xff,0,iVar20,param_1[5],0,&iStack_5c);
                if (iVar20 != 0) goto LAB_0c26a7dc;
                iVar20 = param_1[0x10];
                if (uVar11 != 0) {
                  uStack_6c = iVar20 + 0x100;
                  if (*(int *)(iVar20 + 0x11c) != param_1[1]) {
                    FUN_0c276e3c(uStack_6c,0xc0);
                    auStack_58[0] = param_1[1];
                    FUN_0c276d7c(uStack_6c,auStack_58,4);
                    *(int *)(iVar20 + 0x11c) = param_1[1];
                  }
                  *(undefined4 *)(iVar20 + 0x118) = *(undefined4 *)(iVar20 + 0x104);
                  FUN_0c276e3c(uStack_6c,0x54);
                  if (0xd3 < (int)uVar11) {
                    piVar5 = *(int **)(*(int *)(*(int *)(*param_1 + 0x10) + 0x38) + uVar11 * 4);
                    *piVar5 = *piVar5 + 1;
                  }
                  auStack_58[0] = uVar11;
                  FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
                  FUN_0c276e3c(param_1[0x10] + 0x100,uVar18 + 1 & 0xff);
                  goto LAB_0c26a5f4;
                }
                iVar9 = iVar20 + 0x100;
                if (*(int *)(iVar20 + 0x11c) != param_1[1]) {
                  FUN_0c276e3c(iVar9,0xc0);
                  auStack_58[0] = param_1[1];
                  FUN_0c276d7c(iVar9,auStack_58,4);
                  *(int *)(iVar20 + 0x11c) = param_1[1];
                }
                *(undefined4 *)(iVar20 + 0x118) = *(undefined4 *)(iVar20 + 0x104);
                FUN_0c276e3c(iVar9,0x55);
                FUN_0c276e3c(param_1[0x10] + 0x100,uVar18 + 1 & 0xff);
                if (iVar12 != 0) goto LAB_0c26a8e0;
              }
LAB_0c26a602:
              uStack_68 = 0;
LAB_0c26a606:
              iVar12 = param_1[4];
              if (iVar12 == 0x7d) goto code_r0x0c26a60e;
              goto LAB_0c26a3ec;
            }
          }
        }
        goto LAB_0c26a7ec;
      }
      FUN_0c26107c(param_1);
    }
    else {
      if (iVar2 == 2) {
LAB_0c26a820:
        iVar17 = 0x7e;
        iStack_78 = 0;
        goto LAB_0c26a2b4;
      }
      FUN_0c25ede8(param_1,0x2cbe3f20);
    }
  }
LAB_0c26a804:
  uVar4 = 0xffffffff;
LAB_0c26a808:
  *(byte *)(iVar3 + 0x6e) = bVar7;
  return uVar4;
LAB_0c269af4:
  uVar4 = 0x2cbe3748;
  goto code_r0x0c25ede8;
LAB_0c26022a:
  pbStack_2c = pbVar10 + 2;
LAB_0c260230:
  bVar7 = *pbStack_2c;
  if (bVar7 != 0) goto LAB_0c260244;
  while (pbStack_2c < (byte *)param_1[0xf]) {
    while( true ) {
      pbStack_2c = pbStack_2c + 1;
      bVar7 = *pbStack_2c;
      if (bVar7 == 0) break;
LAB_0c260244:
      if (bVar7 == 0x2a) {
        if (pbStack_2c[1] == 0x2f) {
          pbVar10 = pbStack_2c + 2;
          iVar2 = param_1[2];
          pbStack_2c = pbVar10;
          goto LAB_0c25fc44;
        }
      }
      else {
        if (bVar7 == 10) {
          pbStack_2c = pbStack_2c + 1;
          param_1[2] = param_1[2] + 1;
          param_1[0xc] = 1;
          goto LAB_0c260230;
        }
        if (bVar7 == 0xd) {
          pbStack_2c = pbStack_2c + 1;
          param_1[0xc] = 1;
          goto LAB_0c260230;
        }
        if ((int)((uint)bVar7 << 0x18) < 0) {
          iVar2 = FUN_0c277048(pbStack_2c,6,&pbStack_2c);
          if (iVar2 - 0x2028U < 2) {
            param_1[0xc] = 1;
            goto LAB_0c260230;
          }
          if (iVar2 != -1) goto LAB_0c260230;
        }
      }
    }
  }
  FUN_0c25ede8(param_1,0x2cbe31bc);
  goto LAB_0c2600ee;
LAB_0c26b136:
  FUN_0c25ede8(param_1,0x2cbe3f94);
  uVar11 = uStack_84;
  goto LAB_0c26a7dc;
code_r0x0c26a60e:
  if (uStack_60 == 0) {
LAB_0c26b424:
    if (iVar16 == 0) {
      iVar16 = 0x2cbe3f18;
      uVar4 = 7;
    }
    else {
      iVar16 = 0x2cbe3efc;
      uVar4 = 8;
    }
    uStack_6c = param_1[1];
    param_1[0xe] = iVar16;
    iVar21 = param_1[0xc];
    iVar20 = param_1[5];
    iStack_70 = param_1[6];
    iVar9 = param_1[0xf];
    iVar12 = func_0x0c5975d8(iVar16);
    param_1[0xf] = iVar12 + iVar16;
    iVar12 = FUN_0c25fc14(param_1);
    if (iVar12 == 0) {
      iVar16 = FUN_0c26433c(param_1,uVar4,0,iVar16,iVar20,0,&uStack_60);
      param_1[2] = iVar20;
      param_1[5] = uStack_6c;
      param_1[0xf] = iVar9;
      param_1[0xe] = iStack_70;
      param_1[0xc] = iVar21;
      iVar12 = FUN_0c25fc14(param_1);
      uVar11 = uStack_68;
      if (iVar16 == 0 && iVar12 == 0) goto LAB_0c26a628;
    }
    else {
      param_1[5] = uStack_6c;
      param_1[0xf] = iVar9;
      param_1[2] = iVar20;
      param_1[0xe] = iStack_70;
      param_1[0xc] = iVar21;
      FUN_0c25fc14(param_1);
      uVar11 = uStack_68;
    }
  }
  else {
LAB_0c26a628:
    uVar11 = uStack_60;
    iVar16 = iStack_74;
    *(undefined4 *)(*(int *)(iVar3 + 0x100) + iVar15) = *(undefined4 *)(uStack_60 + 8);
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x6e) << 0x1e)) {
      (**(code **)(*(int *)(iStack_74 + 0x10) + 4))
                (*(int *)(iStack_74 + 0x10) + 0x10,*(undefined4 *)(uStack_60 + 0x18c));
      *(int *)(uVar11 + 400) = param_1[0xe] - iVar19;
      iVar16 = FUN_0c22fdb4(iVar16);
      *(int *)(uVar11 + 0x18c) = iVar16;
      uVar11 = uStack_68;
      if (iVar16 == 0) goto LAB_0c26a7dc;
    }
    iVar16 = FUN_0c25fc14(param_1);
    uVar11 = uStack_68;
    if ((iVar16 == 0) &&
       (iVar16 = FUN_0c2612b0(param_1,iVar3,0x78,2), uVar11 = uStack_68, -1 < iVar16)) {
      if (aiStack_48[0] == 0) {
        FUN_0c210694(param_1,6);
      }
      else {
        FUN_0c22d370(param_1,piStack_7c);
      }
      FUN_0c210694(param_1,0xbb);
      auStack_58[0] = 0x78;
      FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
      auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
      FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
      FUN_0c210694(param_1,0xe);
      if (piStack_38 != (int *)0x0) {
        FUN_0c210694(param_1,0x11);
        FUN_0c22d370(param_1,&piStack_38);
        FUN_0c210694(param_1,0x24);
        auStack_58[0] = auStack_58[0] & 0xffff0000;
        FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
        FUN_0c210694(param_1,0xe);
      }
      uVar4 = 0;
      if (iStack_78 == 0) {
        FUN_0c212180(param_1);
        FUN_0c212180(param_1);
        if (iVar17 == 0) {
          FUN_0c210694(param_1,0xbf);
          auStack_58[0] = (*(int *)(iVar3 + 0x118) + 1) - iVar13;
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,4);
          if (iVar2 == 0) goto LAB_0c26a808;
LAB_0c26a74c:
          iVar16 = iVar17;
          if (iVar2 != 1) {
            iVar16 = 0x16;
          }
          iVar2 = FUN_0c25ee40(*param_1,param_1,*(undefined4 *)(iVar3 + 0x194),iVar17,iVar16,0);
          uVar11 = uStack_68;
          if (iVar2 == 0) goto LAB_0c26a7dc;
        }
        else {
LAB_0c26b2e6:
          iVar16 = FUN_0c2612b0(param_1,iVar3,iVar17,1);
          uVar11 = uStack_68;
          if (iVar16 < 0) goto LAB_0c26a7dc;
          FUN_0c210694(param_1,0xbb);
          FUN_0c211dbc(param_1,iVar17);
          auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(iVar3 + 0xbc));
          FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
          if (iVar2 != 0) goto LAB_0c26a74c;
        }
        if (0xd3 < iStack_78) goto LAB_0c26b37a;
      }
      else {
        FUN_0c210694(param_1,0x11);
        FUN_0c210694(param_1,0xbb);
        FUN_0c211dbc(param_1,iStack_78);
        auStack_58[0] = CONCAT22(auStack_58[0]._2_2_,(short)*(undefined4 *)(iVar3 + 0xbc));
        FUN_0c276d7c(param_1[0x10] + 0x100,auStack_58,2);
        FUN_0c212180(param_1);
        FUN_0c212180(param_1);
        if (iVar17 != 0) goto LAB_0c26b2e6;
        if (iVar2 != 0) goto LAB_0c26a74c;
        if (iStack_78 < 0xd4) goto LAB_0c26a808;
LAB_0c26b37a:
        FUN_0c212368(*(undefined4 *)(iStack_74 + 0x10),iStack_78);
      }
      if (0xd3 < iVar1) {
        FUN_0c212368(*(undefined4 *)(iStack_74 + 0x10),iVar17);
      }
      goto LAB_0c26a808;
    }
  }
LAB_0c26a7dc:
  if (0xd3 < (int)uVar11) {
    FUN_0c212368(*(undefined4 *)(iStack_74 + 0x10),uVar11);
  }
LAB_0c26a7ec:
  if (0xd3 < iStack_78) {
    FUN_0c212368(*(undefined4 *)(iStack_74 + 0x10),iStack_78);
  }
  if (0xd3 < iVar1) {
    FUN_0c212368(*(undefined4 *)(iStack_74 + 0x10),iVar17);
  }
  goto LAB_0c26a804;
code_r0x0c25feb0:
  if (pbVar10 < (byte *)param_1[0xf]) {
    uVar11 = 0;
LAB_0c25ff48:
    param_1[4] = uVar11;
    pbStack_2c = pbVar10 + 1;
  }
  else {
    param_1[4] = -0x56;
    pbStack_2c = pbVar10;
  }
LAB_0c25fda6:
  param_1[0xe] = (int)pbStack_2c;
  return 0;
}


