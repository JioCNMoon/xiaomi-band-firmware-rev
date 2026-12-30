// FUN_0c119b28 @ 0xc119b28  (thumb)

uint FUN_0c119b28(byte *param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar10 = *(int *)(param_1 + 8);
  if ((int)param_5 < 1) {
    uStack_40 = 0;
  }
  else {
    iStack_30 = param_2;
    iStack_2c = param_4;
    if (param_6 == 0) {
      uStack_40 = param_6;
      uVar8 = param_3;
      do {
        uVar5 = *(uint *)(iVar10 + 0xd8);
        uVar6 = uVar5 - 0x20;
        bVar13 = -1 < (int)uVar6;
        if (bVar13) {
          uVar6 = iStack_2c >> (uVar6 & 0xff);
        }
        uVar5 = uVar8 >> (uVar5 & 0xff) | iStack_2c << (0x20 - uVar5 & 0xff);
        if (bVar13) {
          uVar5 = uVar5 | uVar6;
        }
        uVar6 = *(uint *)(iVar10 + 0xc0);
        if (*(uint *)(iVar10 + 0xdc) == 1) {
          uVar11 = uVar8 & *(uint *)(iVar10 + 0xe0);
        }
        else {
          uVar5 = uVar5 / *(uint *)(iVar10 + 0xdc);
          uVar11 = uVar8 - uVar5 * uVar6;
        }
        if ((((ulonglong)uVar5 * (ulonglong)uVar6 + CONCAT44(uVar6 * ((int)uVar5 >> 0x1f),uVar11) !=
              CONCAT44(iStack_2c,uVar8)) || (uVar6 <= uVar11)) && (iRam200c8568 << 1 < 0)) {
          FUN_0c130d20(6,0x2cb28238,uVar8,iStack_2c,uVar5,uVar11);
          uVar6 = *(uint *)(iVar10 + 0xc0);
        }
        uStack_3c = param_5 + uVar11;
        iVar4 = uVar5 + 1;
        if (uStack_3c < uVar6) {
          uVar3 = (uint)((ulonglong)uVar6 * (ulonglong)uVar5);
          iVar1 = uVar6 * ((int)uVar5 >> 0x1f) + (int)((ulonglong)uVar6 * (ulonglong)uVar5 >> 0x20);
          uVar5 = *(uint *)(param_1 + 0x80);
          iVar7 = *(int *)(param_1 + 0x84);
          if ((int)((iVar7 - iVar1) - (uint)(uVar5 < uVar3)) < 0 ==
              (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)(uVar5 < uVar3)))) {
            uVar12 = uVar5 - uVar3;
            if (uVar6 <= uVar5 - uVar3) {
              uVar12 = uVar6;
            }
            if (uStack_3c < uVar12) {
              uStack_3c = uVar12;
            }
          }
          uStack_34 = param_5;
          if (((int)uStack_3c < 0) || ((int)uVar6 < (int)uStack_3c)) {
            FUN_0c114418(0x2cb27a4c,0xd22);
            uVar6 = *(uint *)(iVar10 + 0xc0);
            goto LAB_0c119bd6;
          }
          if (uVar6 == param_5) goto LAB_0c119dc2;
LAB_0c119bdc:
          if (*(int *)(iVar10 + 0x20) == 0) {
            iVar7 = *(int *)(iVar10 + 0xe10) + 1;
            *(int *)(iVar10 + 0xe10) = iVar7;
            if (*(int *)(iVar10 + 0xe0c) < iVar7) {
              *(int *)(iVar10 + 0xe0c) = iVar7;
            }
            iVar7 = *(int *)(iVar10 + 0xde0);
            if (iVar7 == 0) {
LAB_0c119e94:
              iVar1 = iVar10 + iVar7 * 8;
              iVar7 = *(int *)(iVar1 + 0xddc);
              *(undefined4 *)(iVar1 + 0xde0) = 1;
            }
            else {
              if (*(int *)(iVar10 + 0xde8) == 0) {
                iVar7 = 1;
                goto LAB_0c119e94;
              }
              if (*(int *)(iVar10 + 0xdf0) == 0) {
                iVar7 = *(int *)(iVar10 + 0xdec);
                *(undefined4 *)(iVar10 + 0xdf0) = 1;
              }
              else if (*(int *)(iVar10 + 0xdf8) == 0) {
                iVar7 = *(int *)(iVar10 + 0xdf4);
                *(undefined4 *)(iVar10 + 0xdf8) = 1;
              }
              else if (*(int *)(iVar10 + 0xe00) == 0) {
                iVar7 = *(int *)(iVar10 + 0xdfc);
                *(undefined4 *)(iVar10 + 0xe00) = 1;
              }
              else if (*(int *)(iVar10 + 0xe08) == 0) {
                iVar7 = *(int *)(iVar10 + 0xe04);
                *(undefined4 *)(iVar10 + 0xe08) = 1;
              }
              else {
                if (iRam200c8568 << 0x15 < 0) {
                  FUN_0c130d20(6,0x2cb27964);
                  uVar6 = *(uint *)(iVar10 + 0xc0);
                }
                *(int *)(iVar10 + 0xe14) = *(int *)(iVar10 + 0xe14) + 1;
                iVar7 = get_softbus_features(uVar6);
              }
            }
            iVar1 = FUN_0c116a74(param_1,iVar4,0);
            if (iVar1 < 0) {
              if (iRam200c8568 << 0x14 < 0) {
                FUN_0c130d20(6,0x2cb27e64,iVar1);
              }
              func_0x0c4c8980(iVar7,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
            }
            else {
              FUN_0c11c8d0(*(undefined4 *)(param_1 + 8),iVar1,iVar7,0);
            }
            func_0x0c4c8db0(iVar7 + uVar11,iStack_30,uStack_34);
            iVar1 = FUN_0c119884(param_1,iVar4,iVar7,uStack_3c);
            *(int *)(iVar10 + 0xe10) = *(int *)(iVar10 + 0xe10) + -1;
            if (*(int *)(iVar10 + 0xddc) == iVar7) {
              iVar4 = 0;
            }
            else {
              if (iVar7 != *(int *)(iVar10 + 0xde4)) {
                if (iVar7 == *(int *)(iVar10 + 0xdec)) {
                  *(undefined4 *)(iVar10 + 0xdf0) = 0;
                }
                else if (iVar7 == *(int *)(iVar10 + 0xdf4)) {
                  *(undefined4 *)(iVar10 + 0xdf8) = 0;
                }
                else if (iVar7 == *(int *)(iVar10 + 0xdfc)) {
                  *(undefined4 *)(iVar10 + 0xe00) = 0;
                }
                else if (iVar7 == *(int *)(iVar10 + 0xe04)) {
                  *(undefined4 *)(iVar10 + 0xe08) = 0;
                }
                else if (iVar7 != 0) {
                  if (iRam200c8568 << 0x15 < 0) {
                    FUN_0c130d20(6,0x2cb2799c);
                  }
                  mock_device_basic_info(iVar7);
                  *(int *)(iVar10 + 0xe18) = *(int *)(iVar10 + 0xe18) + 1;
                }
                goto LAB_0c119cf8;
              }
              iVar4 = 1;
            }
            *(undefined4 *)(iVar10 + (iVar4 + 0x1bb) * 8 + 8) = 0;
            goto LAB_0c119cf8;
          }
          puVar2 = (undefined4 *)FUN_0c114dac(param_1,iVar4);
          if (puVar2 == (undefined4 *)0x0) {
            iVar1 = *(int *)(iVar10 + 0x1c);
            iVar7 = FUN_0c11f784(iVar10);
            if (*(int *)(iVar10 + 0xd70) <= *(int *)(iVar10 + 0xc) * (iVar1 + iVar7) + 1) break;
            puVar2 = (undefined4 *)FUN_0c114cf8(iVar10);
            puVar2[3] = 0;
            *puVar2 = param_1;
            puVar2[1] = iVar4;
            puVar2[5] = 0;
            uVar9 = puVar2[6];
            iVar4 = FUN_0c116a74(param_1,iVar4);
            if (iVar4 < 0) {
              if (iRam200c8568 << 0x14 < 0) {
                FUN_0c130d20(6,0x2cb27e64,iVar4);
              }
              func_0x0c4c8980(uVar9,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
            }
            else {
              FUN_0c11c8d0(*(undefined4 *)(param_1 + 8),iVar4,uVar9,0);
            }
          }
          else if ((puVar2[3] == 0) &&
                  (iVar7 = *(int *)(iVar10 + 0x1c), iVar4 = FUN_0c11f784(iVar10),
                  *(int *)(iVar10 + 0xd70) <= *(int *)(iVar10 + 0xc) * (iVar7 + iVar4) + 1)) break;
          FUN_0c114df4(iVar10,puVar2,1);
          puVar2[5] = 1;
          func_0x0c4c8db0(puVar2[6] + uVar11,iStack_30,uStack_34);
          puVar2[4] = uStack_3c;
          puVar2[5] = 0;
        }
        else {
          uStack_34 = uVar6 - uVar11;
          uStack_3c = uVar6;
LAB_0c119bd6:
          if (uVar6 != uStack_34) goto LAB_0c119bdc;
LAB_0c119dc2:
          if ((*(int *)(iVar10 + 0x24) == 0) || (*(int *)(iVar10 + 4) != 0)) goto LAB_0c119bdc;
          iVar1 = FUN_0c119884(param_1,iVar4,iStack_30,uStack_34);
          FUN_0c114e54(param_1,iVar4);
LAB_0c119cf8:
          if (iVar1 < 0) break;
        }
        iStack_30 = iStack_30 + uStack_34;
        bVar13 = CARRY4(uStack_34,uVar8);
        uVar8 = uStack_34 + uVar8;
        param_5 = param_5 - uStack_34;
        iStack_2c = iStack_2c + ((int)uStack_34 >> 0x1f) + (uint)bVar13;
        uStack_40 = uStack_40 + uStack_34;
      } while (0 < (int)param_5);
    }
    else {
      uStack_40 = 0;
      uVar8 = param_3;
      do {
        uVar5 = *(uint *)(iVar10 + 0xd8);
        uVar6 = uVar5 - 0x20;
        bVar13 = -1 < (int)uVar6;
        if (bVar13) {
          uVar6 = iStack_2c >> (uVar6 & 0xff);
        }
        uVar5 = uVar8 >> (uVar5 & 0xff) | iStack_2c << (0x20 - uVar5 & 0xff);
        if (bVar13) {
          uVar5 = uVar5 | uVar6;
        }
        uVar6 = *(uint *)(iVar10 + 0xc0);
        if (*(uint *)(iVar10 + 0xdc) == 1) {
          uVar11 = uVar8 & *(uint *)(iVar10 + 0xe0);
        }
        else {
          uVar5 = uVar5 / *(uint *)(iVar10 + 0xdc);
          uVar11 = uVar8 - uVar5 * uVar6;
        }
        if ((((ulonglong)uVar5 * (ulonglong)uVar6 + CONCAT44(uVar6 * ((int)uVar5 >> 0x1f),uVar11) !=
              CONCAT44(iStack_2c,uVar8)) || (uVar6 <= uVar11)) && (iRam200c8568 << 1 < 0)) {
          FUN_0c130d20(6,0x2cb28238,uVar8,iStack_2c,uVar5,uVar11);
          uVar6 = *(uint *)(iVar10 + 0xc0);
        }
        uStack_3c = param_5 + uVar11;
        iVar4 = uVar5 + 1;
        if (uStack_3c < uVar6) {
          uVar3 = (uint)((ulonglong)uVar6 * (ulonglong)uVar5);
          iVar1 = uVar6 * ((int)uVar5 >> 0x1f) + (int)((ulonglong)uVar6 * (ulonglong)uVar5 >> 0x20);
          uVar5 = *(uint *)(param_1 + 0x80);
          iVar7 = *(int *)(param_1 + 0x84);
          if ((int)((iVar7 - iVar1) - (uint)(uVar5 < uVar3)) < 0 ==
              (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)(uVar5 < uVar3)))) {
            uVar12 = uVar5 - uVar3;
            if (uVar6 <= uVar5 - uVar3) {
              uVar12 = uVar6;
            }
            if (uStack_3c < uVar12) {
              uStack_3c = uVar12;
            }
          }
          if (((int)uStack_3c < 0) || ((int)uVar6 < (int)uStack_3c)) {
            FUN_0c114418(0x2cb27a4c,0xd22);
            uVar6 = *(uint *)(iVar10 + 0xc0);
          }
          uStack_34 = param_5;
          if (param_5 != uVar6) goto LAB_0c119ff2;
LAB_0c11a080:
          if ((*(int *)(iVar10 + 0x24) == 0) || (*(int *)(iVar10 + 4) != 0)) goto LAB_0c119ff2;
          iVar1 = FUN_0c119884(param_1,iVar4,iStack_30,uStack_34);
          FUN_0c114e54(param_1,iVar4);
        }
        else {
          uStack_34 = uVar6 - uVar11;
          uStack_3c = uVar6;
          if (uStack_34 == uVar6) goto LAB_0c11a080;
LAB_0c119ff2:
          if (*(int *)(iVar10 + 0x20) == 0) {
            iVar7 = *(int *)(iVar10 + 0xe10) + 1;
            *(int *)(iVar10 + 0xe10) = iVar7;
            if (*(int *)(iVar10 + 0xe0c) < iVar7) {
              *(int *)(iVar10 + 0xe0c) = iVar7;
            }
            iVar7 = *(int *)(iVar10 + 0xde0);
            if (iVar7 == 0) {
LAB_0c11a25e:
              iVar1 = iVar10 + iVar7 * 8;
              iVar7 = *(int *)(iVar1 + 0xddc);
              *(undefined4 *)(iVar1 + 0xde0) = 1;
            }
            else {
              if (*(int *)(iVar10 + 0xde8) == 0) {
                iVar7 = 1;
                goto LAB_0c11a25e;
              }
              if (*(int *)(iVar10 + 0xdf0) == 0) {
                iVar7 = 2;
                goto LAB_0c11a25e;
              }
              if (*(int *)(iVar10 + 0xdf8) == 0) {
                iVar7 = 3;
                goto LAB_0c11a25e;
              }
              if (*(int *)(iVar10 + 0xe00) == 0) {
                iVar7 = 4;
                goto LAB_0c11a25e;
              }
              if (*(int *)(iVar10 + 0xe08) == 0) {
                iVar7 = 5;
                goto LAB_0c11a25e;
              }
              if (iRam200c8568 << 0x15 < 0) {
                FUN_0c130d20(6,0x2cb27964);
                uVar6 = *(uint *)(iVar10 + 0xc0);
              }
              *(int *)(iVar10 + 0xe14) = *(int *)(iVar10 + 0xe14) + 1;
              iVar7 = get_softbus_features(uVar6);
            }
            iVar1 = FUN_0c116a74(param_1,iVar4,0);
            if (iVar1 < 0) {
              if (iRam200c8568 << 0x14 < 0) {
                FUN_0c130d20(6,0x2cb27e64,iVar1);
              }
              func_0x0c4c8980(iVar7,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
            }
            else {
              FUN_0c11c8d0(*(undefined4 *)(param_1 + 8),iVar1,iVar7,0);
            }
            func_0x0c4c8db0(iVar7 + uVar11,iStack_30,uStack_34);
            iVar1 = FUN_0c119884(param_1,iVar4,iVar7,uStack_3c);
            *(int *)(iVar10 + 0xe10) = *(int *)(iVar10 + 0xe10) + -1;
            if (*(int *)(iVar10 + 0xddc) == iVar7) {
              iVar4 = 0;
            }
            else if (*(int *)(iVar10 + 0xde4) == iVar7) {
              iVar4 = 1;
            }
            else if (*(int *)(iVar10 + 0xdec) == iVar7) {
              iVar4 = 2;
            }
            else if (*(int *)(iVar10 + 0xdf4) == iVar7) {
              iVar4 = 3;
            }
            else if (*(int *)(iVar10 + 0xdfc) == iVar7) {
              iVar4 = 4;
            }
            else {
              if (iVar7 != *(int *)(iVar10 + 0xe04)) {
                if (iVar7 != 0) {
                  if (iRam200c8568 << 0x15 < 0) {
                    FUN_0c130d20(6,0x2cb2799c);
                  }
                  mock_device_basic_info(iVar7);
                  *(int *)(iVar10 + 0xe18) = *(int *)(iVar10 + 0xe18) + 1;
                }
                goto LAB_0c11a046;
              }
              iVar4 = 5;
            }
            *(undefined4 *)(iVar10 + (iVar4 + 0x1bb) * 8 + 8) = 0;
          }
          else {
            puVar2 = (undefined4 *)FUN_0c114dac(param_1,iVar4);
            if (puVar2 == (undefined4 *)0x0) {
              iVar1 = *(int *)(iVar10 + 0x1c);
              iVar7 = FUN_0c11f784(iVar10);
              if (*(int *)(iVar10 + 0xd70) <= *(int *)(iVar10 + 0xc) * (iVar1 + iVar7) + 1) break;
              puVar2 = (undefined4 *)FUN_0c114cf8(iVar10);
              puVar2[3] = 0;
              *puVar2 = param_1;
              puVar2[1] = iVar4;
              puVar2[5] = 0;
              uVar9 = puVar2[6];
              iVar4 = FUN_0c116a74(param_1,iVar4);
              if (iVar4 < 0) {
                if (iRam200c8568 << 0x14 < 0) {
                  FUN_0c130d20(6,0x2cb27e64,iVar4);
                }
                func_0x0c4c8980(uVar9,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
              }
              else {
                FUN_0c11c8d0(*(undefined4 *)(param_1 + 8),iVar4,uVar9,0);
              }
            }
            else if ((puVar2[3] == 0) &&
                    (iVar7 = *(int *)(iVar10 + 0x1c), iVar4 = FUN_0c11f784(iVar10),
                    *(int *)(iVar10 + 0xd70) <= *(int *)(iVar10 + 0xc) * (iVar7 + iVar4) + 1))
            break;
            FUN_0c114df4(iVar10,puVar2,1);
            puVar2[5] = 1;
            func_0x0c4c8db0(puVar2[6] + uVar11,iStack_30,uStack_34);
            puVar2[4] = uStack_3c;
            puVar2[5] = 0;
            iVar1 = FUN_0c1199d4(*puVar2,puVar2[1],puVar2[6],uStack_3c,1);
            puVar2[3] = 0;
          }
        }
LAB_0c11a046:
        if (iVar1 < 0) break;
        iStack_30 = iStack_30 + uStack_34;
        bVar13 = CARRY4(uStack_34,uVar8);
        uVar8 = uStack_34 + uVar8;
        iStack_2c = iStack_2c + ((int)uStack_34 >> 0x1f) + (uint)bVar13;
        param_5 = param_5 - uStack_34;
        uStack_40 = uStack_40 + uStack_34;
      } while (0 < (int)param_5);
    }
    bVar13 = CARRY4(uStack_40,param_3);
    param_3 = uStack_40 + param_3;
    param_4 = param_4 + ((int)uStack_40 >> 0x1f) + (uint)bVar13;
  }
  iVar10 = *(int *)(param_1 + 0x84);
  if ((int)((iVar10 - param_4) - (uint)(*(uint *)(param_1 + 0x80) < param_3)) < 0 !=
      (SBORROW4(iVar10,param_4) !=
      SBORROW4(iVar10 - param_4,(uint)(*(uint *)(param_1 + 0x80) < param_3)))) {
    *(uint *)(param_1 + 0x80) = param_3;
    *(int *)(param_1 + 0x84) = param_4;
  }
  *param_1 = *param_1 | 0x40;
  return uStack_40;
}


