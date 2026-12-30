// FUN_0c261c30 @ 0xc261c30  (thumb)

uint FUN_0c261c30(int param_1,int param_2,char *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  uint uStack_68;
  int iStack_60;
  uint uStack_5c;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  char cStack_3a;
  byte bStack_39;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = (uint)*(byte *)(param_2 + 0xcdf);
  if (uVar7 == 0) {
    uVar7 = (uint)*(byte *)(param_1 + 0x30c);
    if (uVar7 == 0) {
      uVar7 = *(uint *)(param_2 + 0xe4) & 0x2a;
      if ((*(uint *)(param_2 + 0xe4) & 0x15) == 1) {
        uVar2 = *(undefined4 *)(param_1 + 0x1e0);
      }
      else {
        uVar2 = 0xffffffff;
      }
      if (uVar7 == 2) {
        uVar3 = *(undefined4 *)(param_1 + 0x1e4);
      }
      else {
        uVar3 = 0xffffffff;
      }
      uVar7 = FUN_0c25c1b8(uVar2,0xffffffff,uVar3,uVar7,0,0);
    }
    else {
      *(byte *)(param_1 + 0x30c) = *(byte *)(param_2 + 0xcdf);
    }
  }
  else {
    if (((int)(uVar7 << 0x1f) < 0) && (*(int *)(param_2 + 0xe4) << 0x1b < 0)) {
      return 0;
    }
    if (((int)(uVar7 << 0x1e) < 0) && (*(int *)(param_2 + 0xe4) << 0x1a < 0)) {
      return 0;
    }
    *(undefined1 *)(param_2 + 0xcdf) = 0;
  }
  if (uVar7 == 4) {
    FUN_0c23f74c(param_2,0x2cb46290);
    return 0x37;
  }
  if ((*(int *)(param_2 + 0xe4) << 0x1f < 0) && (uVar4 = uVar7 & 1, uVar4 != 0)) {
    iStack_60 = *(int *)(param_2 + 0x1fc);
    cStack_3a = '\0';
    uStack_5c = *(uint *)(param_2 + 0x1f8);
    if (uStack_5c == 0 && iStack_60 == 0) {
      iStack_60 = 0x7fffffff;
      uStack_5c = 0xffffffff;
    }
    puVar8 = *(undefined1 **)(param_2 + 0x838);
    *param_3 = '\0';
    iVar1 = 100;
    *param_4 = 0;
    uStack_68 = 0;
    uStack_54 = 0;
    do {
      uVar6 = *(uint *)(param_2 + 0x88);
      uVar10 = *(uint *)(param_2 + 0x468);
      if (((*(int *)(param_2 + 0x8c) != -1 || uVar6 != 0xffffffff) &&
          (-1 < (int)((uint)*(byte *)(param_2 + 0x126) << 0x1f))) &&
         (uVar5 = uVar6 - *(uint *)(param_2 + 0x98),
         (int)((*(int *)(param_2 + 0x8c) - *(int *)(param_2 + 0x9c)) -
              (uint)(uVar6 < *(uint *)(param_2 + 0x98))) < (int)(uint)(uVar5 < uVar10))) {
        uVar10 = uVar5;
      }
      if (uVar10 != 0) {
        uVar10 = FUN_0c25cbc8(param_2,*(undefined4 *)(param_1 + 0x1e0),puVar8,uVar10,&uStack_38);
        if (uVar10 != 0x51) {
          if (uVar10 != 0) {
            return uVar10;
          }
          if (*(int *)(param_2 + 0x98) == 0 && *(int *)(param_2 + 0x9c) == 0) goto LAB_0c26227c;
          goto LAB_0c262248;
        }
LAB_0c262268:
        if ((iVar1 != 0) && ((int)(uint)(uStack_5c == 0) <= iStack_60)) goto LAB_0c2621fc;
        break;
      }
      uStack_38 = 0;
      if (*(int *)(param_2 + 0x98) == 0 && *(int *)(param_2 + 0x9c) == 0) {
LAB_0c26227c:
        FUN_0c25ad20(&uStack_50,param_2,7);
        if (*(char *)(param_2 + 0xf8) != '\0') {
          wxpay_bind_success(&uStack_50);
          *(uint *)(param_2 + 0xe8) = uStack_50;
          *(undefined4 *)(param_2 + 0xec) = uStack_4c;
          *(undefined4 *)(param_2 + 0xf0) = uStack_48;
          *(undefined4 *)(param_2 + 0xf4) = uStack_44;
        }
LAB_0c262248:
        if (uStack_38 == 0) goto LAB_0c261f9e;
        if ((0 < (int)uStack_38) && (puVar8[uStack_38] = 0, uStack_38 == 0)) {
          *(undefined4 *)(param_2 + 0xe4) = 0;
          uStack_54 = uVar4;
          goto LAB_0c262268;
        }
        uVar10 = 0;
      }
      else {
LAB_0c261f9e:
        if (*(int *)(param_2 + 0x108) != 0) {
          *(undefined4 *)(param_2 + 0xe4) = 0;
          uStack_54 = uVar4;
          goto LAB_0c262268;
        }
        *puVar8 = 0;
        uVar10 = uVar4;
        if (uStack_38 == 0) {
          *(undefined4 *)(param_2 + 0xe4) = 0;
        }
      }
      *(undefined1 **)(param_2 + 0xd4) = puVar8;
      pcVar12 = *(code **)(*(int *)(param_1 + 0x1c4) + 0x34);
      if (pcVar12 != (code *)0x0) {
        uVar6 = (*pcVar12)(param_2,param_1,&uStack_38,&cStack_3a);
        if (uVar6 != 0) {
          return uVar6;
        }
        uStack_54 = uVar4;
        if (cStack_3a != '\0') goto LAB_0c262268;
      }
      if ((int)((uint)*(byte *)(param_2 + 0x126) << 0x1f) < 0) {
        bStack_39 = 0;
        uVar6 = FUN_0c24dc4c(param_2,param_1,&uStack_38,&bStack_39);
        if (uVar6 != 0) {
          return uVar6;
        }
        pcVar12 = *(code **)(*(int *)(param_1 + 0x1c4) + 0x34);
        if (((pcVar12 != (code *)0x0) &&
            (*(int *)(param_2 + 0x94) < (int)(uint)(*(int *)(param_2 + 0x90) == 0))) &&
           (0 < (int)uStack_38)) {
          uVar6 = (*pcVar12)(param_2,param_1,&uStack_38,&cStack_3a);
          if (uVar6 != 0) {
            return uVar6;
          }
          uStack_54 = uVar4;
          if (cStack_3a != '\0') goto LAB_0c262268;
        }
        if (bStack_39 != 0) {
          uStack_54 = uVar4;
          if ((0 < (int)uStack_38) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
            FUN_0c23f820(param_2,0x2cb462ac,uStack_38,*(undefined4 *)(param_2 + 0xc2c));
          }
          goto LAB_0c262268;
        }
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x126) << 0x1f)) goto LAB_0c261ff0;
LAB_0c262116:
        if ((*(int *)(*(int *)(param_1 + 0x1c4) + 0x34) != 0) && (uVar6 = uStack_38, uStack_68 != 0)
           ) {
LAB_0c26264e:
          iVar14 = *(int *)(param_2 + 0xd4) + uVar6;
          if (puVar8 + *(int *)(param_2 + 0x468) < (undefined1 *)(iVar14 + uStack_68)) {
            uStack_68 = (int)(puVar8 + *(int *)(param_2 + 0x468)) - iVar14;
          }
          *(int *)(param_2 + 0xd4) = iVar14;
          uStack_38 = uStack_68;
          uVar10 = (**(code **)(*(int *)(param_1 + 0x1c4) + 0x34))
                             (param_2,param_1,&uStack_38,&cStack_3a);
          if (uVar10 != 0) {
            return uVar10;
          }
          uStack_54 = uVar4;
          if (cStack_3a != '\0') {
            *(uint *)(param_2 + 0xe4) = *(uint *)(param_2 + 0xe4) | 1;
          }
          goto LAB_0c262268;
        }
        if (uVar10 != 0) {
          *(uint *)(param_2 + 0xe4) = *(uint *)(param_2 + 0xe4) & 0xfffffffe;
        }
      }
      else {
LAB_0c261ff0:
        if (0 < (int)uStack_38) {
          if ((int)((uint)*(byte *)(param_2 + 0x127) << 0x1d) < 0) {
LAB_0c262868:
            FUN_0c23bb1c(param_1,2);
            *param_3 = '\x01';
            return 8;
          }
          uVar6 = *(uint *)(param_2 + 0x108);
          if ((uVar6 == 0 && uVar10 == 0) &&
             (uVar6 = *(uint *)(*(int *)(param_1 + 0x1c4) + 0x44) & 0x40003, uVar6 != 0)) {
            uVar6 = FUN_0c24cd20(param_2,param_1,param_3);
            if (uVar6 != 0) {
              return uVar6;
            }
            if (*param_3 != '\0') {
              return 0;
            }
            goto LAB_0c262396;
          }
LAB_0c26201c:
          *(uint *)(param_2 + 0x108) = uVar6 + 1;
          if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
            if (*(char *)(param_2 + 0xcc) == '\0') {
LAB_0c262172:
              FUN_0c23f6cc(param_2,3,*(undefined4 *)(param_2 + 0xd4),uStack_38);
              goto LAB_0c262180;
            }
            uVar2 = FUN_0c240e68(param_2 + 0x828);
            uVar3 = FUN_0c240e88(param_2 + 0x828);
            FUN_0c23f6cc(param_2,3,uVar2,uVar3);
            if (*(char *)(param_2 + 0xcc) == '\x01') goto LAB_0c262172;
            if ((int)((uint)*(byte *)(param_2 + 0x126) << 0x1a) < 0) goto LAB_0c262188;
LAB_0c262068:
            uVar6 = *(uint *)(param_2 + 0x98);
            iVar14 = *(int *)(param_2 + 0x9c);
          }
          else {
LAB_0c262180:
            if ((int)((uint)*(byte *)(param_2 + 0x126) << 0x1a) < 0) {
LAB_0c262188:
              iVar14 = FUN_0c24f750(param_2,*(undefined4 *)(param_2 + 0xd4),uStack_38,&uStack_38,
                                    &bStack_39);
              if (0 < iVar14) {
                if (iVar14 != 6) {
                  uVar2 = FUN_0c24f9b4();
                  FUN_0c23f74c(param_2,0x2cb46310,uVar2);
                  return 0x38;
                }
                FUN_0c23f74c(param_2,0x2cb462e4);
                uStack_54 = uVar4;
                if (bStack_39 != 0) {
                  return (uint)bStack_39;
                }
                goto LAB_0c26220a;
              }
              if (((iVar14 == -1) &&
                  (*(uint *)(param_2 + 0xe4) = *(uint *)(param_2 + 0xe4) & 0xfffffffe,
                  *(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0)) &&
                 ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
                FUN_0c23f820(param_2,0x2cb46328);
              }
            }
            if ((*(char *)(param_2 + 0xcc) != '\x01') ||
               ((int)((uint)*(byte *)(param_2 + 0x126) << 0x1c) < 0)) goto LAB_0c262068;
            uVar5 = FUN_0c240e88(param_2 + 0x828);
            uVar15 = *(uint *)(param_2 + 0x98);
            uVar6 = uVar5 + uVar15;
            *(uint *)(param_2 + 0x98) = uVar6;
            iVar14 = *(int *)(param_2 + 0x9c) + (uint)CARRY4(uVar5,uVar15);
            *(int *)(param_2 + 0x9c) = iVar14;
          }
          uVar15 = *(uint *)(param_2 + 0x90);
          iVar13 = *(int *)(param_2 + 0x94);
          uVar5 = uVar6 + uStack_38;
          iVar9 = iVar14 + ((int)uStack_38 >> 0x1f) + (uint)CARRY4(uVar6,uStack_38);
          if ((iVar13 == -1 && uVar15 == 0xffffffff) ||
             ((int)((iVar9 - iVar13) - (uint)(uVar5 < uVar15)) < 0 !=
              (SBORROW4(iVar9,iVar13) != SBORROW4(iVar9 - iVar13,(uint)(uVar5 < uVar15))))) {
            bVar16 = uStack_5c < uStack_38;
            uStack_5c = uStack_5c - uStack_38;
            iStack_60 = (iStack_60 - ((int)uStack_38 >> 0x1f)) - (uint)bVar16;
          }
          else {
            uStack_68 = (uStack_38 - uVar15) + uVar6;
            iVar9 = iVar14;
            if ((uStack_68 != 0) && (-1 < (int)((uint)*(byte *)(param_2 + 0x126) << 0x1c))) {
              iVar9 = (uint)*(byte *)(param_2 + 0x65e) << 0x1c;
              if (iVar9 < 0) {
                FUN_0c23f820(param_2,0x2cb46350,uStack_68,iVar9,*(undefined4 *)(param_2 + 0x88),
                             *(undefined4 *)(param_2 + 0x8c),uVar15,iVar13,uVar6,iVar14);
              }
              FUN_0c23bb1c(param_1,1);
              uVar6 = *(uint *)(param_2 + 0x98);
              iVar9 = *(int *)(param_2 + 0x9c);
              uVar15 = *(uint *)(param_2 + 0x90);
            }
            uStack_38 = uVar15 - uVar6;
            if ((int)uStack_38 < 0) {
              uStack_38 = 0;
            }
            else {
              bVar16 = CARRY4(uVar6,uStack_38);
              uVar6 = uVar6 + uStack_38;
              iVar9 = iVar9 + (uint)bVar16;
              bVar16 = uStack_5c < uStack_38;
              uStack_5c = uStack_5c - uStack_38;
              iStack_60 = iStack_60 - (uint)bVar16;
            }
            *(uint *)(param_2 + 0xe4) = *(uint *)(param_2 + 0xe4) & 0xfffffffe;
            uVar5 = uVar6;
          }
          *(uint *)(param_2 + 0x98) = uVar5;
          *(int *)(param_2 + 0x9c) = iVar9;
          uVar6 = FUN_0c25b004(param_2);
          if (uVar6 != 0) {
            return uVar6;
          }
          bVar11 = *(byte *)(param_2 + 0x126);
          if ((bVar11 & 0x20) != 0) goto LAB_0c262116;
          if (uStack_38 == 0) {
            if (*(char *)(param_2 + 0xcc) == '\0') {
              if (uVar10 == 0) {
                if (*(int *)(*(int *)(param_1 + 0x1c4) + 0x34) != 0) {
                  uVar6 = 0;
                  goto LAB_0c262332;
                }
                goto LAB_0c262134;
              }
              goto LAB_0c2625b6;
            }
LAB_0c262108:
            if ((bVar11 & 8) == 0) {
              iVar14 = param_2 + 0x828;
              uVar6 = FUN_0c240e88(iVar14);
              if ((*(int *)(param_2 + 0x94) == -1 && *(uint *)(param_2 + 0x90) == 0xffffffff) ||
                 ((int)(uint)(*(uint *)(param_2 + 0x90) < uVar6) <= *(int *)(param_2 + 0x94))) {
                uVar2 = FUN_0c240e68(iVar14);
                uVar6 = FUN_0c25c6d4(param_2,1,uVar2,uVar6);
              }
              else {
                uVar2 = FUN_0c240e68(iVar14);
                uVar6 = FUN_0c25c6d4(param_2,1,uVar2,*(undefined4 *)(param_2 + 0x90));
              }
              if (uVar6 != 0) {
                return uVar6;
              }
              if (*(byte *)(param_2 + 0xcc) < 2) {
                bVar11 = *(byte *)(param_2 + 0x126);
                goto LAB_0c2625b6;
              }
            }
          }
          else {
            if (*(char *)(param_2 + 0xcc) != '\0') goto LAB_0c262108;
LAB_0c2625b6:
            if ((bVar11 & 8) == 0) {
              if (uStack_38 == 0) {
                *(undefined1 *)(param_2 + 0xcc) = 0;
              }
              else {
                uVar6 = FUN_0c25c6d4(param_2,1,*(undefined4 *)(param_2 + 0xd4));
                *(undefined1 *)(param_2 + 0xcc) = 0;
                if (uVar6 != 0) {
                  return uVar6;
                }
              }
              goto LAB_0c262116;
            }
          }
          *(undefined1 *)(param_2 + 0xcc) = 0;
          goto LAB_0c262116;
        }
        if (uVar10 != 0) {
          if ((int)((uint)*(byte *)(param_2 + 0x127) << 0x1d) < 0) goto LAB_0c262868;
LAB_0c262396:
          uVar6 = *(uint *)(param_2 + 0x108);
          goto LAB_0c26201c;
        }
        uVar6 = uStack_38;
        if (*(int *)(*(int *)(param_1 + 0x1c4) + 0x34) != 0) {
LAB_0c262332:
          if (uStack_68 == 0) goto LAB_0c262134;
          goto LAB_0c26264e;
        }
      }
LAB_0c262134:
      uStack_54 = uVar4;
      if ((*(uint *)(param_2 + 0xe4) & 0x11) != 1) goto LAB_0c262268;
      if (iStack_60 < (int)(uint)(uStack_5c == 0)) break;
      uVar10 = *(uint *)(*(int *)(*(int *)(param_2 + 0x18) + 0x1c4) + 0x44);
      if ((((uVar10 & 0xc) != 0) || ((uVar10 & 0x30) == 0)) &&
         (iVar14 = FUN_0c239b0c(param_2), iVar14 == 0)) {
        if (iVar1 != 0) goto LAB_0c2621fc;
        break;
      }
      bVar16 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar16);
    *(undefined1 *)(param_2 + 0xcdf) = 1;
    *param_4 = 1;
LAB_0c2621fc:
    uVar4 = *(uint *)(param_2 + 0xe4);
    if (((uVar4 & 3) == 2) && ((int)((uint)*(byte *)(param_1 + 0x1c0) << 0x19) < 0)) {
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_2,0x2cb463a8);
        uVar4 = *(uint *)(param_2 + 0xe4);
      }
      *(uint *)(param_2 + 0xe4) = uVar4 & 0xfffffffd;
    }
LAB_0c26220a:
    if (*param_3 != '\0') {
      return 0;
    }
    if (*(int *)(param_2 + 0xe4) << 0x1e < 0) {
LAB_0c261c8c:
      if ((int)(uVar7 << 0x1e) < 0) {
        uVar7 = *(uint *)(param_2 + 0x114);
        if (uVar7 == 0) {
          iVar1 = *(int *)(param_2 + 0x83c);
          if (iVar1 == 0) {
            iVar1 = (*pcRam200c9af0)(*(undefined4 *)(param_2 + 0x46c));
            *(int *)(param_2 + 0x83c) = iVar1;
            if (iVar1 == 0) {
              return 0x1b;
            }
          }
LAB_0c261e5e:
          bVar11 = *(byte *)(param_2 + 0x126);
          *(int *)(param_2 + 0x118) = iVar1;
          if ((bVar11 & 4) == 0) {
            if ((*(char *)(param_2 + 0xf8) == '\x02') &&
               (*(char *)(*(int *)(param_2 + 0x11c) + 0x30) == '\x02')) {
              *(undefined1 *)(param_2 + 0xf8) = 1;
              *(uint *)(param_2 + 0xe4) = *(uint *)(param_2 + 0xe4) & 0xfffffffd;
              wxpay_bind_success(&uStack_50);
              *(uint *)(param_2 + 0xe8) = uStack_50;
              *(undefined4 *)(param_2 + 0xec) = uStack_4c;
              *(undefined4 *)(param_2 + 0xf0) = uStack_48;
              *(undefined4 *)(param_2 + 0xf4) = uStack_44;
              FUN_0c256d08(param_2,uStack_4c,*(int *)(param_2 + 0x634),
                           *(int *)(param_2 + 0x634) >> 0x1f,bVar11 & 4);
              goto LAB_0c261c96;
            }
            if ((*(uint *)(*(int *)(param_1 + 0x1c4) + 0x44) & 0x40003) == 0) {
              bVar16 = false;
            }
            else {
              bVar16 = *(char *)(*(int *)(param_2 + 0x11c) + 0x30) == '\x01';
            }
            *(uint *)(param_2 + 0x118) = iVar1 + uVar7;
            uVar4 = FUN_0c261848(param_2,*(int *)(param_2 + 0x46c) - uVar7,&uStack_38);
            iVar1 = *(int *)(param_2 + 0x118) - uVar7;
            *(int *)(param_2 + 0x118) = iVar1;
            if (uVar4 != 0) {
              return uVar4;
            }
            uVar4 = uStack_38 + uVar7;
            if (uVar4 == 0) goto LAB_0c261e72;
            if ((int)uVar4 < 1) {
              uVar7 = *(uint *)(param_2 + 0xe4);
              goto LAB_0c2625d0;
            }
            *(uint *)(param_2 + 0x114) = uVar4;
            if ((bVar16) ||
               ((-1 < (int)((uint)*(byte *)(param_2 + 0xce1) << 0x19) &&
                (-1 < (int)((uint)*(byte *)(param_2 + 0x65b) << 0x1c))))) goto LAB_0c261e9a;
            iVar14 = *(int *)(param_2 + 0x8b0);
            if (iVar14 == 0) {
              iVar14 = (*pcRam200c9af0)(*(int *)(param_2 + 0x46c) << 1);
              *(int *)(param_2 + 0x8b0) = iVar14;
              if (iVar14 == 0) {
                FUN_0c23f74c(param_2,0x2cb463e0);
                return 0x1b;
              }
              iVar1 = *(int *)(param_2 + 0x118);
            }
            uVar10 = uVar7;
            if (uVar7 == 0) {
LAB_0c26249a:
              while( true ) {
                if (*(char *)(iVar1 + uVar10) == '\n') {
                  *(undefined1 *)(*(int *)(param_2 + 0x8b0) + uVar7) = 0xd;
                  uVar7 = uVar7 + 1;
                  *(undefined1 *)(*(int *)(param_2 + 0x8b0) + uVar7) = 10;
                  if (-1 < (int)((uint)*(byte *)(param_2 + 0x65b) << 0x1c)) {
                    uVar6 = *(uint *)(param_2 + 0xc00);
                    if (*(int *)(param_2 + 0xc04) != -1 || uVar6 != 0xffffffff) {
                      *(uint *)(param_2 + 0xc00) = uVar6 + 1;
                      *(uint *)(param_2 + 0xc04) =
                           *(int *)(param_2 + 0xc04) + (uint)(0xfffffffe < uVar6);
                    }
                  }
                }
                else {
                  *(char *)(*(int *)(param_2 + 0x8b0) + uVar7) = *(char *)(iVar1 + uVar10);
                }
                uVar7 = uVar7 + 1;
                if (uVar4 == uVar10 + 1) break;
                iVar1 = *(int *)(param_2 + 0x118);
                uVar10 = uVar10 + 1;
              }
            }
            else {
              func_0x0c4c8db0(iVar14,iVar1,uVar7);
              if ((int)uVar7 < (int)uVar4) {
                iVar1 = *(int *)(param_2 + 0x118);
                goto LAB_0c26249a;
              }
            }
            if (uVar4 == uVar7) {
              iVar1 = *(int *)(param_2 + 0x118);
              uVar4 = *(uint *)(param_2 + 0x114);
            }
            else {
              iVar1 = *(int *)(param_2 + 0x8b0);
              *(uint *)(param_2 + 0x114) = uVar7;
              *(int *)(param_2 + 0x118) = iVar1;
              uVar4 = uVar7;
            }
            goto LAB_0c261e9a;
          }
LAB_0c261e72:
          uVar7 = *(uint *)(param_2 + 0xe4);
          if (-1 < (int)(uVar7 << 0x1a)) {
LAB_0c2625d0:
            *(uint *)(param_2 + 0xe4) = uVar7 & 0xfffffffd;
            FUN_0c239dac(param_2);
          }
        }
        else {
          if ((((int)uVar7 < (int)(*(uint *)(param_2 + 0x46c) >> 5)) &&
              ((*(byte *)(param_2 + 0x126) & 0x84) == 0)) &&
             (uVar4 = uVar7 + *(uint *)(param_2 + 0xa0),
             ((*(int *)(param_2 + 0xa4) +
              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,*(uint *)(param_2 + 0xa0))) -
             *(int *)(param_2 + 0xac)) - (uint)(uVar4 < *(uint *)(param_2 + 0xa8)) !=
             *(int *)(param_2 + 0xc04) ||
             uVar4 - *(uint *)(param_2 + 0xa8) != *(int *)(param_2 + 0xc00))) {
            iVar1 = *(int *)(param_2 + 0x83c);
            if (iVar1 == 0) {
              iVar1 = (*pcRam200c9af0)(*(uint *)(param_2 + 0x46c));
              *(int *)(param_2 + 0x83c) = iVar1;
              if (iVar1 == 0) {
                return 0x1b;
              }
            }
            if (*(int *)(param_2 + 0x118) != iVar1) {
              func_0x0c4c7d80(iVar1,*(int *)(param_2 + 0x118),uVar7);
              iVar1 = *(int *)(param_2 + 0x83c);
            }
            goto LAB_0c261e5e;
          }
          iVar1 = *(int *)(param_2 + 0x118);
          uVar4 = uVar7;
LAB_0c261e9a:
          uVar7 = FUN_0c25c67c(param_2,*(undefined4 *)(param_1 + 0x1e4),iVar1,uVar4,&uStack_38);
          if (uVar7 != 0) {
            return uVar7;
          }
          uVar7 = *(uint *)(param_2 + 0xa8);
          iVar14 = *(int *)(param_2 + 0xac);
          iVar1 = (int)uStack_38 >> 0x1f;
          uVar4 = uStack_38;
          if (uVar7 != 0 || iVar14 != 0) {
            if ((int)((iVar1 - iVar14) - (uint)(uStack_38 < uVar7)) < 0 !=
                (SBORROW4(iVar1,iVar14) != SBORROW4(iVar1 - iVar14,(uint)(uStack_38 < uVar7)))) {
              iVar14 = iVar1;
              uVar7 = uStack_38;
            }
            FUN_0c23f6cc(param_2,2,*(undefined4 *)(param_2 + 0x118),uVar7);
            uVar10 = *(uint *)(param_2 + 0xa8);
            *(uint *)(param_2 + 0xa8) = uVar10 - uVar7;
            uVar4 = uStack_38 - uVar7;
            *(uint *)(param_2 + 0xac) = (*(int *)(param_2 + 0xac) - iVar14) - (uint)(uVar10 < uVar7)
            ;
            iVar1 = (((int)uStack_38 >> 0x1f) - iVar14) - (uint)(uStack_38 < uVar7);
          }
          if (uVar4 != 0 || iVar1 != 0) {
            FUN_0c23f6cc(param_2,4,(uStack_38 - uVar4) + *(int *)(param_2 + 0x118),uVar4);
            uVar7 = *(uint *)(param_2 + 0xa0);
            *(uint *)(param_2 + 0xa0) = uVar4 + uVar7;
            *(uint *)(param_2 + 0xa4) = iVar1 + *(int *)(param_2 + 0xa4) + (uint)CARRY4(uVar4,uVar7)
            ;
            FUN_0c25b0f8(param_2);
          }
          if ((((*(ushort *)(param_2 + 0x126) & 0x280) != 0x80) &&
              (*(int *)(param_2 + 0xa4) == *(int *)(param_2 + 0xc04) &&
               *(int *)(param_2 + 0xa0) == *(int *)(param_2 + 0xc00))) &&
             (*(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) | 4,
             (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) {
            FUN_0c23f820(param_2,0x2cb46400);
          }
          if (*(uint *)(param_2 + 0x114) == uStack_38) {
            iVar1 = *(int *)(param_2 + 0x83c);
            if (iVar1 == 0) {
              iVar1 = (*pcRam200c9af0)(*(undefined4 *)(param_2 + 0x46c));
              *(int *)(param_2 + 0x83c) = iVar1;
              if (iVar1 == 0) {
                return 0x1b;
              }
            }
            *(undefined4 *)(param_2 + 0x114) = 0;
            *(int *)(param_2 + 0x118) = iVar1;
            if ((int)((uint)*(byte *)(param_2 + 0x126) << 0x1d) < 0) {
              *(uint *)(param_2 + 0xe4) = *(uint *)(param_2 + 0xe4) & 0xfffffffd;
              FUN_0c239dac(param_2);
            }
          }
          else {
            *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) - uStack_38;
            *(uint *)(param_2 + 0x118) = *(int *)(param_2 + 0x118) + uStack_38;
          }
        }
        wxpay_bind_success(&uStack_50);
        uStack_38 = uStack_50;
        uStack_34 = uStack_4c;
        uStack_30 = uStack_48;
        uStack_2c = uStack_44;
        goto LAB_0c261cc0;
      }
    }
LAB_0c261c96:
    wxpay_bind_success(&uStack_50);
    uStack_38 = uStack_50;
    uStack_34 = uStack_4c;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
    if (uStack_54 != 0) goto LAB_0c261cc0;
  }
  else {
    if (*(int *)(param_2 + 0xe4) << 0x1e < 0) {
      uStack_54 = 0;
      goto LAB_0c261c8c;
    }
    wxpay_bind_success(&uStack_50);
    uStack_38 = uStack_50;
    uStack_34 = uStack_4c;
    uStack_30 = uStack_48;
    uStack_2c = uStack_44;
  }
  if (*(char *)(param_2 + 0xf8) == '\x01') {
    uVar17 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(param_2 + 0xe8),
                          *(undefined4 *)(param_2 + 0xec),*(undefined4 *)(param_2 + 0xf0),
                          *(undefined4 *)(param_2 + 0xf4));
    iVar1 = (int)((ulonglong)uVar17 >> 0x20);
    uVar7 = *(uint *)(param_2 + 0x634);
    iVar14 = (int)uVar7 >> 0x1f;
    bVar16 = (uint)uVar17 < uVar7;
    if ((int)((iVar1 - iVar14) - (uint)bVar16) < 0 ==
        (SBORROW4(iVar1,iVar14) != SBORROW4(iVar1 - iVar14,(uint)bVar16))) {
      *(uint *)(param_2 + 0xe4) = *(uint *)(param_2 + 0xe4) | 2;
      *(undefined1 *)(param_2 + 0xf8) = 0;
      FUN_0c2575cc(param_2);
      if ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_2,0x2cb46424);
      }
    }
  }
  uVar7 = FUN_0c239d58(param_2);
  if (uVar7 != 0) {
    return uVar7;
  }
LAB_0c261cc0:
  iVar1 = FUN_0c25b16c(param_2);
  if (iVar1 != 0) {
    return 0x2a;
  }
  uVar7 = FUN_0c260e24(param_2,uStack_2c,uStack_38,uStack_34,uStack_30,uStack_2c);
  if (uVar7 == 0) {
    if (*(int *)(param_2 + 0xe4) == 0) {
      if (-1 < (int)((uint)*(byte *)(param_2 + 0x127) << 0x1d)) {
        uVar7 = *(uint *)(param_2 + 0x88);
        iVar1 = *(int *)(param_2 + 0x8c);
        if (iVar1 != -1 || uVar7 != 0xffffffff) {
          uVar4 = *(uint *)(param_2 + 0x98);
          iVar14 = *(int *)(param_2 + 0x9c);
          if (((iVar1 != iVar14 || uVar7 != uVar4) &&
              (iVar14 != iVar1 + *(int *)(param_2 + 0xbec) +
                                 (uint)CARRY4(uVar7,*(uint *)(param_2 + 0xbe8)) ||
               uVar4 != uVar7 + *(uint *)(param_2 + 0xbe8))) && (*(int *)(param_2 + 0x110) == 0)) {
            FUN_0c23f74c(param_2,0x2cb46444,uVar7 - uVar4,(iVar1 - iVar14) - (uint)(uVar7 < uVar4));
            return 0x12;
          }
        }
        if (((int)((uint)*(byte *)(param_2 + 0x126) << 0x1a) < 0) &&
           (*(char *)(param_1 + 0x18) != '\x04')) {
          FUN_0c23f74c(param_2,0x2cb46478);
          return 0x12;
        }
      }
      iVar1 = FUN_0c25b16c(param_2);
      if (iVar1 != 0) {
        return 0x2a;
      }
    }
    else {
      FUN_0c23b824(param_2,&uStack_38,0);
      if (extraout_r1 < 0) {
        if (*(int *)(param_2 + 0x8c) == -1 && *(int *)(param_2 + 0x88) == -1) {
          uVar17 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,
                                *(undefined4 *)(param_2 + 0x708),*(undefined4 *)(param_2 + 0x70c),
                                *(undefined4 *)(param_2 + 0x710),*(undefined4 *)(param_2 + 0x714));
          FUN_0c23f74c(param_2,0x2cb44290,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                       *(undefined4 *)(param_2 + 0x98),*(undefined4 *)(param_2 + 0x9c));
        }
        else {
          uVar17 = FUN_0c261590(uStack_38,uStack_34,uStack_30,uStack_2c,
                                *(undefined4 *)(param_2 + 0x708),*(undefined4 *)(param_2 + 0x70c),
                                *(undefined4 *)(param_2 + 0x710),*(undefined4 *)(param_2 + 0x714));
          FUN_0c23f74c(param_2,0x2cb4423c,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20),
                       *(undefined4 *)(param_2 + 0x98),*(undefined4 *)(param_2 + 0x9c),
                       *(undefined4 *)(param_2 + 0x88),*(undefined4 *)(param_2 + 0x8c));
        }
        return 0x1c;
      }
    }
    *param_3 = (*(uint *)(param_2 + 0xe4) & 0x3f) == 0;
    return 0;
  }
  return uVar7;
}


