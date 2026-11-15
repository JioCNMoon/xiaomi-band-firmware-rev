// FUN_0c119b32 @ 0xc119b32  (FUN_0c3a2658)

uint FUN_0c119b32(byte *param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r5;
  uint uVar9;
  int *unaff_r7;
  uint unaff_r11;
  uint uVar10;
  bool bVar11;
  
  iVar8 = *(int *)(param_1 + 8);
  unaff_r7[6] = param_2;
  if ((int)unaff_r11 < 1) {
    uVar4 = 0;
    goto LAB_0c119d60;
  }
  if (unaff_r5 == 0) {
    unaff_r7[1] = param_3;
    unaff_r7[2] = 0;
    unaff_r7[7] = param_4;
    *unaff_r7 = param_4;
    do {
      uVar4 = *(uint *)(iVar8 + 0xd8);
      uVar5 = uVar4 - 0x20;
      bVar11 = -1 < (int)uVar5;
      if (bVar11) {
        uVar5 = unaff_r7[7] >> (uVar5 & 0xff);
      }
      uVar4 = param_3 >> (uVar4 & 0xff) | unaff_r7[7] << (0x20 - uVar4 & 0xff);
      if (bVar11) {
        uVar4 = uVar4 | uVar5;
      }
      uVar5 = *(uint *)(iVar8 + 0xc0);
      if (*(uint *)(iVar8 + 0xdc) == 1) {
        uVar9 = param_3 & *(uint *)(iVar8 + 0xe0);
      }
      else {
        uVar4 = uVar4 / *(uint *)(iVar8 + 0xdc);
        uVar9 = param_3 - uVar4 * uVar5;
      }
      if ((((ulonglong)uVar4 * (ulonglong)uVar5 + CONCAT44(uVar5 * ((int)uVar4 >> 0x1f),uVar9) !=
            CONCAT44(unaff_r7[7],param_3)) || (uVar5 <= uVar9)) && (iRam200c8568 << 1 < 0)) {
        param_2 = uVar4;
        func_0x0c130d20(6,0x2cb28238,param_3,unaff_r7[7],uVar4,uVar9);
        uVar5 = *(uint *)(iVar8 + 0xc0);
      }
      uVar6 = unaff_r11 + uVar9;
      unaff_r7[5] = unaff_r11;
      unaff_r7[4] = uVar4 + 1;
      if (uVar6 < uVar5) {
        uVar3 = (uint)((ulonglong)uVar5 * (ulonglong)uVar4);
        iVar1 = uVar5 * ((int)uVar4 >> 0x1f) + (int)((ulonglong)uVar5 * (ulonglong)uVar4 >> 0x20);
        uVar4 = *(uint *)(param_1 + 0x80);
        iVar7 = *(int *)(param_1 + 0x84);
        if ((int)((iVar7 - iVar1) - (uint)(uVar4 < uVar3)) < 0 ==
            (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)(uVar4 < uVar3)))) {
          uVar10 = uVar4 - uVar3;
          if (uVar5 <= uVar4 - uVar3) {
            uVar10 = uVar5;
          }
          if (uVar6 < uVar10) {
            uVar6 = uVar10;
          }
        }
        unaff_r7[3] = uVar6;
        uVar4 = unaff_r11;
        if (((int)uVar6 < 0) || ((int)uVar5 < (int)uVar6)) {
          func_0x0c114418(0x2cb27a4c,0xd22,iVar7,uVar6,param_2);
          uVar5 = *(uint *)(iVar8 + 0xc0);
          goto LAB_0c119bd6;
        }
        if (uVar5 == unaff_r11) goto LAB_0c119dc2;
LAB_0c119bdc:
        if (*(int *)(iVar8 + 0x20) == 0) {
          iVar7 = *(int *)(iVar8 + 0xe10) + 1;
          *(int *)(iVar8 + 0xe10) = iVar7;
          if (*(int *)(iVar8 + 0xe0c) < iVar7) {
            *(int *)(iVar8 + 0xe0c) = iVar7;
          }
          iVar7 = *(int *)(iVar8 + 0xde0);
          if (iVar7 == 0) {
LAB_0c119e94:
            iVar1 = iVar8 + iVar7 * 8;
            iVar7 = *(int *)(iVar1 + 0xddc);
            *(undefined4 *)(iVar1 + 0xde0) = 1;
          }
          else {
            if (*(int *)(iVar8 + 0xde8) == 0) {
              iVar7 = 1;
              goto LAB_0c119e94;
            }
            if (*(int *)(iVar8 + 0xdf0) == 0) {
              iVar7 = *(int *)(iVar8 + 0xdec);
              *(undefined4 *)(iVar8 + 0xdf0) = 1;
            }
            else if (*(int *)(iVar8 + 0xdf8) == 0) {
              iVar7 = *(int *)(iVar8 + 0xdf4);
              *(undefined4 *)(iVar8 + 0xdf8) = 1;
            }
            else if (*(int *)(iVar8 + 0xe00) == 0) {
              iVar7 = *(int *)(iVar8 + 0xdfc);
              *(undefined4 *)(iVar8 + 0xe00) = 1;
            }
            else if (*(int *)(iVar8 + 0xe08) == 0) {
              iVar7 = *(int *)(iVar8 + 0xe04);
              *(undefined4 *)(iVar8 + 0xe08) = 1;
            }
            else {
              if (iRam200c8568 << 0x15 < 0) {
                func_0x0c130d20(6,0x2cb27964);
                uVar5 = *(uint *)(iVar8 + 0xc0);
              }
              *(int *)(iVar8 + 0xe14) = *(int *)(iVar8 + 0xe14) + 1;
              iVar7 = get_softbus_features(uVar5);
            }
          }
          iVar1 = func_0x0c116a74(param_1,unaff_r7[4],0);
          if (iVar1 < 0) {
            if (iRam200c8568 << 0x14 < 0) {
              func_0x0c130d20(6,0x2cb27e64,iVar1);
            }
            func_0x0c4c8980(iVar7,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
          }
          else {
            func_0x0c11c8d0(*(undefined4 *)(param_1 + 8),iVar1,iVar7,0);
          }
          func_0x0c4c8db0(iVar7 + uVar9,unaff_r7[6],unaff_r7[5]);
          iVar1 = func_0x0c119884(param_1,unaff_r7[4],iVar7,unaff_r7[3]);
          *(int *)(iVar8 + 0xe10) = *(int *)(iVar8 + 0xe10) + -1;
          if (*(int *)(iVar8 + 0xddc) == iVar7) {
            iVar7 = 0;
          }
          else {
            if (iVar7 != *(int *)(iVar8 + 0xde4)) {
              if (iVar7 == *(int *)(iVar8 + 0xdec)) {
                *(undefined4 *)(iVar8 + 0xdf0) = 0;
              }
              else if (iVar7 == *(int *)(iVar8 + 0xdf4)) {
                *(undefined4 *)(iVar8 + 0xdf8) = 0;
              }
              else if (iVar7 == *(int *)(iVar8 + 0xdfc)) {
                *(undefined4 *)(iVar8 + 0xe00) = 0;
              }
              else if (iVar7 == *(int *)(iVar8 + 0xe04)) {
                *(undefined4 *)(iVar8 + 0xe08) = 0;
              }
              else if (iVar7 != 0) {
                if (iRam200c8568 << 0x15 < 0) {
                  func_0x0c130d20(6,0x2cb2799c);
                }
                mock_device_basic_info(iVar7);
                *(int *)(iVar8 + 0xe18) = *(int *)(iVar8 + 0xe18) + 1;
              }
              goto LAB_0c119cf8;
            }
            iVar7 = 1;
          }
          *(undefined4 *)(iVar8 + (iVar7 + 0x1bb) * 8 + 8) = 0;
          goto LAB_0c119cf8;
        }
        puVar2 = (undefined4 *)func_0x0c114dac(param_1,unaff_r7[4]);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = *(int *)(iVar8 + 0x1c);
          iVar7 = func_0x0c11f784(iVar8);
          if (*(int *)(iVar8 + 0xd70) <= *(int *)(iVar8 + 0xc) * (iVar1 + iVar7) + 1)
          goto LAB_0c119d4c;
          puVar2 = (undefined4 *)func_0x0c114cf8(iVar8);
          iVar7 = unaff_r7[4];
          puVar2[3] = 0;
          *puVar2 = param_1;
          puVar2[1] = iVar7;
          puVar2[5] = 0;
          unaff_r7[4] = puVar2[6];
          iVar7 = func_0x0c116a74(param_1,iVar7);
          if (iVar7 < 0) {
            if (iRam200c8568 << 0x14 < 0) {
              func_0x0c130d20(6,0x2cb27e64,iVar7);
            }
            func_0x0c4c8980(unaff_r7[4],0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
          }
          else {
            func_0x0c11c8d0(*(undefined4 *)(param_1 + 8),iVar7,unaff_r7[4],0);
          }
        }
        else if (puVar2[3] == 0) {
          unaff_r7[4] = *(int *)(iVar8 + 0x1c);
          iVar7 = func_0x0c11f784(iVar8);
          if (*(int *)(iVar8 + 0xd70) <= *(int *)(iVar8 + 0xc) * (unaff_r7[4] + iVar7) + 1)
          goto LAB_0c119d4c;
        }
        func_0x0c114df4(iVar8,puVar2,1);
        iVar1 = unaff_r7[5];
        iVar7 = unaff_r7[6];
        puVar2[5] = 1;
        func_0x0c4c8db0(puVar2[6] + uVar9,iVar7,iVar1);
        puVar2[4] = unaff_r7[3];
        puVar2[5] = 0;
      }
      else {
        unaff_r7[5] = uVar5 - uVar9;
        unaff_r7[3] = uVar5;
        uVar4 = uVar5 - uVar9;
LAB_0c119bd6:
        if (uVar5 != uVar4) goto LAB_0c119bdc;
LAB_0c119dc2:
        if ((*(int *)(iVar8 + 0x24) == 0) || (*(int *)(iVar8 + 4) != 0)) goto LAB_0c119bdc;
        iVar7 = unaff_r7[4];
        iVar1 = func_0x0c119884(param_1,iVar7,unaff_r7[6],uVar4);
        func_0x0c114e54(param_1,iVar7);
LAB_0c119cf8:
        if (iVar1 < 0) goto LAB_0c119d4c;
      }
      unaff_r7[6] = unaff_r7[6] + unaff_r7[5];
      bVar11 = CARRY4(uVar4,param_3);
      param_3 = uVar4 + param_3;
      unaff_r11 = unaff_r11 - uVar4;
      unaff_r7[7] = unaff_r7[7] + ((int)uVar4 >> 0x1f) + (uint)bVar11;
      uVar4 = unaff_r7[2] + uVar4;
      unaff_r7[2] = uVar4;
    } while (0 < (int)unaff_r11);
  }
  else {
    unaff_r7[1] = param_3;
    unaff_r7[2] = 0;
    unaff_r7[7] = param_4;
    *unaff_r7 = param_4;
    do {
      uVar4 = *(uint *)(iVar8 + 0xd8);
      uVar5 = uVar4 - 0x20;
      bVar11 = -1 < (int)uVar5;
      if (bVar11) {
        uVar5 = unaff_r7[7] >> (uVar5 & 0xff);
      }
      uVar4 = param_3 >> (uVar4 & 0xff) | unaff_r7[7] << (0x20 - uVar4 & 0xff);
      if (bVar11) {
        uVar4 = uVar4 | uVar5;
      }
      uVar5 = *(uint *)(iVar8 + 0xc0);
      if (*(uint *)(iVar8 + 0xdc) == 1) {
        uVar9 = param_3 & *(uint *)(iVar8 + 0xe0);
      }
      else {
        uVar4 = uVar4 / *(uint *)(iVar8 + 0xdc);
        uVar9 = param_3 - uVar4 * uVar5;
      }
      if ((((ulonglong)uVar4 * (ulonglong)uVar5 + CONCAT44(uVar5 * ((int)uVar4 >> 0x1f),uVar9) !=
            CONCAT44(unaff_r7[7],param_3)) || (uVar5 <= uVar9)) && (iRam200c8568 << 1 < 0)) {
        param_2 = uVar4;
        func_0x0c130d20(6,0x2cb28238,param_3,unaff_r7[7],uVar4,uVar9);
        uVar5 = *(uint *)(iVar8 + 0xc0);
      }
      uVar6 = unaff_r11 + uVar9;
      unaff_r7[5] = unaff_r11;
      unaff_r7[4] = uVar4 + 1;
      if (uVar6 < uVar5) {
        uVar3 = (uint)((ulonglong)uVar5 * (ulonglong)uVar4);
        iVar1 = uVar5 * ((int)uVar4 >> 0x1f) + (int)((ulonglong)uVar5 * (ulonglong)uVar4 >> 0x20);
        uVar4 = *(uint *)(param_1 + 0x80);
        iVar7 = *(int *)(param_1 + 0x84);
        if ((int)((iVar7 - iVar1) - (uint)(uVar4 < uVar3)) < 0 ==
            (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)(uVar4 < uVar3)))) {
          uVar10 = uVar4 - uVar3;
          if (uVar5 <= uVar4 - uVar3) {
            uVar10 = uVar5;
          }
          if (uVar6 < uVar10) {
            uVar6 = uVar10;
          }
        }
        unaff_r7[3] = uVar6;
        if (((int)uVar6 < 0) || ((int)uVar5 < (int)uVar6)) {
          func_0x0c114418(0x2cb27a4c,0xd22,iVar7,uVar6,param_2);
          uVar5 = *(uint *)(iVar8 + 0xc0);
        }
        uVar4 = unaff_r11;
        if (unaff_r11 != uVar5) goto LAB_0c119ff2;
LAB_0c11a080:
        if ((*(int *)(iVar8 + 0x24) == 0) || (*(int *)(iVar8 + 4) != 0)) goto LAB_0c119ff2;
        iVar7 = unaff_r7[4];
        iVar1 = func_0x0c119884(param_1,iVar7,unaff_r7[6],uVar4);
        func_0x0c114e54(param_1,iVar7);
      }
      else {
        uVar4 = uVar5 - uVar9;
        unaff_r7[5] = uVar4;
        unaff_r7[3] = uVar5;
        if (uVar4 == uVar5) goto LAB_0c11a080;
LAB_0c119ff2:
        if (*(int *)(iVar8 + 0x20) == 0) {
          iVar7 = *(int *)(iVar8 + 0xe10) + 1;
          *(int *)(iVar8 + 0xe10) = iVar7;
          if (*(int *)(iVar8 + 0xe0c) < iVar7) {
            *(int *)(iVar8 + 0xe0c) = iVar7;
          }
          iVar7 = *(int *)(iVar8 + 0xde0);
          if (iVar7 == 0) {
LAB_0c11a25e:
            iVar1 = iVar8 + iVar7 * 8;
            iVar7 = *(int *)(iVar1 + 0xddc);
            *(undefined4 *)(iVar1 + 0xde0) = 1;
          }
          else {
            if (*(int *)(iVar8 + 0xde8) == 0) {
              iVar7 = 1;
              goto LAB_0c11a25e;
            }
            if (*(int *)(iVar8 + 0xdf0) == 0) {
              iVar7 = 2;
              goto LAB_0c11a25e;
            }
            if (*(int *)(iVar8 + 0xdf8) == 0) {
              iVar7 = 3;
              goto LAB_0c11a25e;
            }
            if (*(int *)(iVar8 + 0xe00) == 0) {
              iVar7 = 4;
              goto LAB_0c11a25e;
            }
            if (*(int *)(iVar8 + 0xe08) == 0) {
              iVar7 = 5;
              goto LAB_0c11a25e;
            }
            if (iRam200c8568 << 0x15 < 0) {
              func_0x0c130d20(6,0x2cb27964);
              uVar5 = *(uint *)(iVar8 + 0xc0);
            }
            *(int *)(iVar8 + 0xe14) = *(int *)(iVar8 + 0xe14) + 1;
            iVar7 = get_softbus_features(uVar5);
          }
          iVar1 = func_0x0c116a74(param_1,unaff_r7[4],0);
          if (iVar1 < 0) {
            if (iRam200c8568 << 0x14 < 0) {
              func_0x0c130d20(6,0x2cb27e64,iVar1);
            }
            func_0x0c4c8980(iVar7,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
          }
          else {
            func_0x0c11c8d0(*(undefined4 *)(param_1 + 8),iVar1,iVar7,0);
          }
          func_0x0c4c8db0(iVar7 + uVar9,unaff_r7[6],unaff_r7[5]);
          iVar1 = func_0x0c119884(param_1,unaff_r7[4],iVar7,unaff_r7[3]);
          *(int *)(iVar8 + 0xe10) = *(int *)(iVar8 + 0xe10) + -1;
          if (*(int *)(iVar8 + 0xddc) == iVar7) {
            iVar7 = 0;
          }
          else if (*(int *)(iVar8 + 0xde4) == iVar7) {
            iVar7 = 1;
          }
          else if (*(int *)(iVar8 + 0xdec) == iVar7) {
            iVar7 = 2;
          }
          else if (*(int *)(iVar8 + 0xdf4) == iVar7) {
            iVar7 = 3;
          }
          else if (*(int *)(iVar8 + 0xdfc) == iVar7) {
            iVar7 = 4;
          }
          else {
            if (iVar7 != *(int *)(iVar8 + 0xe04)) {
              if (iVar7 != 0) {
                if (iRam200c8568 << 0x15 < 0) {
                  func_0x0c130d20(6,0x2cb2799c);
                }
                mock_device_basic_info(iVar7);
                *(int *)(iVar8 + 0xe18) = *(int *)(iVar8 + 0xe18) + 1;
              }
              goto LAB_0c11a046;
            }
            iVar7 = 5;
          }
          *(undefined4 *)(iVar8 + (iVar7 + 0x1bb) * 8 + 8) = 0;
        }
        else {
          puVar2 = (undefined4 *)func_0x0c114dac(param_1,unaff_r7[4]);
          if (puVar2 == (undefined4 *)0x0) {
            iVar1 = *(int *)(iVar8 + 0x1c);
            iVar7 = func_0x0c11f784(iVar8);
            if (*(int *)(iVar8 + 0xd70) <= *(int *)(iVar8 + 0xc) * (iVar1 + iVar7) + 1)
            goto LAB_0c119d4c;
            puVar2 = (undefined4 *)func_0x0c114cf8(iVar8);
            iVar7 = unaff_r7[4];
            puVar2[3] = 0;
            *puVar2 = param_1;
            puVar2[1] = iVar7;
            puVar2[5] = 0;
            unaff_r7[4] = puVar2[6];
            iVar7 = func_0x0c116a74(param_1,iVar7);
            if (iVar7 < 0) {
              if (iRam200c8568 << 0x14 < 0) {
                func_0x0c130d20(6,0x2cb27e64,iVar7);
              }
              func_0x0c4c8980(unaff_r7[4],0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0));
            }
            else {
              func_0x0c11c8d0(*(undefined4 *)(param_1 + 8),iVar7,unaff_r7[4],0);
            }
          }
          else if (puVar2[3] == 0) {
            unaff_r7[4] = *(int *)(iVar8 + 0x1c);
            iVar7 = func_0x0c11f784(iVar8);
            if (*(int *)(iVar8 + 0xd70) <= *(int *)(iVar8 + 0xc) * (unaff_r7[4] + iVar7) + 1)
            goto LAB_0c119d4c;
          }
          func_0x0c114df4(iVar8,puVar2,1);
          iVar1 = unaff_r7[5];
          iVar7 = unaff_r7[6];
          puVar2[5] = 1;
          func_0x0c4c8db0(puVar2[6] + uVar9,iVar7,iVar1);
          puVar2[4] = unaff_r7[3];
          puVar2[5] = 0;
          param_2 = 1;
          iVar1 = func_0x0c1199d4(*puVar2,puVar2[1],puVar2[6]);
          puVar2[3] = 0;
        }
      }
LAB_0c11a046:
      if (iVar1 < 0) goto LAB_0c119d4c;
      unaff_r7[6] = unaff_r7[6] + unaff_r7[5];
      bVar11 = CARRY4(uVar4,param_3);
      param_3 = uVar4 + param_3;
      unaff_r7[7] = unaff_r7[7] + ((int)uVar4 >> 0x1f) + (uint)bVar11;
      unaff_r11 = unaff_r11 - uVar4;
      uVar4 = unaff_r7[2] + uVar4;
      unaff_r7[2] = uVar4;
    } while (0 < (int)unaff_r11);
  }
  param_4 = *unaff_r7;
  uVar5 = unaff_r7[1];
  goto LAB_0c119d56;
LAB_0c119d4c:
  uVar4 = unaff_r7[2];
  param_4 = *unaff_r7;
  uVar5 = unaff_r7[1];
LAB_0c119d56:
  param_3 = uVar4 + uVar5;
  param_4 = param_4 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar5);
LAB_0c119d60:
  iVar8 = *(int *)(param_1 + 0x84);
  if ((int)((iVar8 - param_4) - (uint)(*(uint *)(param_1 + 0x80) < param_3)) < 0 !=
      (SBORROW4(iVar8,param_4) !=
      SBORROW4(iVar8 - param_4,(uint)(*(uint *)(param_1 + 0x80) < param_3)))) {
    *(uint *)(param_1 + 0x80) = param_3;
    *(int *)(param_1 + 0x84) = param_4;
  }
  *param_1 = *param_1 | 0x40;
  return uVar4;
}


