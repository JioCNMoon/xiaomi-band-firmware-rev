// FUN_0ca33c48 @ 0xca33c48  (thumb)

uint FUN_0ca33c48(byte *param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uStack_40 = param_6;
  FUN_0ca39a64();
  iVar9 = *(int *)(param_1 + 8);
  if ((int)param_5 < 1) {
    uStack_40 = 0;
  }
  else {
    uVar12 = param_3;
    iStack_30 = param_2;
    iStack_2c = param_4;
    if (param_6 == 0) {
      do {
        while( true ) {
          uVar5 = *(uint *)(iVar9 + 0xe0);
          uVar6 = uVar5 - 0x20;
          bVar14 = -1 < (int)uVar6;
          if (bVar14) {
            uVar6 = iStack_2c >> (uVar6 & 0xff);
          }
          uVar5 = uVar12 >> (uVar5 & 0xff) | iStack_2c << (0x20 - uVar5 & 0xff);
          if (bVar14) {
            uVar5 = uVar5 | uVar6;
          }
          uVar6 = *(uint *)(iVar9 + 200);
          if (*(uint *)(iVar9 + 0xe4) == 1) {
            uVar10 = uVar12 & *(uint *)(iVar9 + 0xe8);
          }
          else {
            uVar5 = uVar5 / *(uint *)(iVar9 + 0xe4);
            uVar10 = uVar12 - uVar5 * uVar6;
          }
          if ((((ulonglong)uVar5 * (ulonglong)uVar6 + CONCAT44(uVar6 * ((int)uVar5 >> 0x1f),uVar10)
                != CONCAT44(iStack_2c,uVar12)) || (uVar6 <= uVar10)) && (iRam200ee68c << 1 < 0)) {
            FUN_0ca4ef40(6,0,0x2ccfb088,iStack_2c,uVar12,iStack_2c,uVar5,uVar10);
            uVar6 = *(uint *)(iVar9 + 200);
          }
          uStack_3c = param_5 + uVar10;
          iVar4 = uVar5 + 1;
          if (uVar6 <= uStack_3c) break;
          uVar3 = (uint)((ulonglong)uVar6 * (ulonglong)uVar5);
          iVar1 = uVar6 * ((int)uVar5 >> 0x1f) + (int)((ulonglong)uVar6 * (ulonglong)uVar5 >> 0x20);
          uVar5 = *(uint *)(param_1 + 0x80);
          iVar7 = *(int *)(param_1 + 0x84);
          if ((int)((iVar7 - iVar1) - (uint)(uVar5 < uVar3)) < 0 ==
              (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)(uVar5 < uVar3)))) {
            uVar13 = uVar5 - uVar3;
            if (uVar6 <= uVar5 - uVar3) {
              uVar13 = uVar6;
            }
            if (uStack_3c < uVar13) {
              uStack_3c = uVar13;
            }
          }
          uStack_34 = param_5;
          if (((int)uStack_3c < 0) || ((int)uVar6 < (int)uStack_3c)) {
            FUN_0ca2d04c(0x2ccfa89c,0xd2e);
            uVar6 = *(uint *)(iVar9 + 200);
            goto LAB_0ca3333c;
          }
          if (uVar6 == param_5) goto LAB_0ca334d8;
LAB_0ca33342:
          if (*(int *)(iVar9 + 0x28) == 0) {
            iVar7 = *(int *)(iVar9 + 0xe1c) + 1;
            *(int *)(iVar9 + 0xe1c) = iVar7;
            if (*(int *)(iVar9 + 0xe18) < iVar7) {
              *(int *)(iVar9 + 0xe18) = iVar7;
            }
            iVar7 = *(int *)(iVar9 + 0xdec);
            if (iVar7 == 0) {
LAB_0ca3366e:
              iVar1 = iVar9 + iVar7 * 8;
              iVar7 = *(int *)(iVar1 + 0xde8);
              *(undefined4 *)(iVar1 + 0xdec) = 1;
            }
            else {
              if (*(int *)(iVar9 + 0xdf4) == 0) {
                iVar7 = 1;
                goto LAB_0ca3366e;
              }
              if (*(int *)(iVar9 + 0xdfc) == 0) {
                iVar7 = *(int *)(iVar9 + 0xdf8);
                *(undefined4 *)(iVar9 + 0xdfc) = 1;
              }
              else if (*(int *)(iVar9 + 0xe04) == 0) {
                iVar7 = *(int *)(iVar9 + 0xe00);
                *(undefined4 *)(iVar9 + 0xe04) = 1;
              }
              else if (*(int *)(iVar9 + 0xe0c) == 0) {
                iVar7 = *(int *)(iVar9 + 0xe08);
                *(undefined4 *)(iVar9 + 0xe0c) = 1;
              }
              else if (*(int *)(iVar9 + 0xe14) == 0) {
                iVar7 = *(int *)(iVar9 + 0xe10);
                *(undefined4 *)(iVar9 + 0xe14) = 1;
              }
              else {
                if (iRam200ee68c << 0x15 < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfa7b4);
                  uVar6 = *(uint *)(iVar9 + 200);
                }
                *(int *)(iVar9 + 0xe20) = *(int *)(iVar9 + 0xe20) + 1;
                iVar7 = FUN_0ca2d01c(uVar6);
              }
            }
            iVar1 = FUN_0ca3028c(param_1,iVar4,0);
            if (iVar1 < 0) {
              if (iRam200ee68c << 0x14 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfacb4,iVar1);
              }
              func_0x0cbbb510(iVar7,0,*(undefined4 *)(*(int *)(param_1 + 8) + 200));
            }
            else {
              FUN_0ca35f84(*(undefined4 *)(param_1 + 8),iVar1,iVar7,0);
            }
            iVar1 = 0;
            func_0x0cbbb388(iVar7 + uVar10,iStack_30,uStack_34);
            iVar4 = FUN_0ca33138(param_1,iVar4,iVar7,uStack_3c,0);
            *(int *)(iVar9 + 0xe1c) = *(int *)(iVar9 + 0xe1c) + -1;
            if (iVar7 == *(int *)(iVar9 + 0xde8)) {
LAB_0ca3364e:
              *(undefined4 *)(iVar9 + (iVar1 + 0x1bd) * 8 + 4) = 0;
            }
            else {
              if (iVar7 == *(int *)(iVar9 + 0xdf0)) {
                iVar1 = 1;
                goto LAB_0ca3364e;
              }
              if (iVar7 == *(int *)(iVar9 + 0xdf8)) {
                *(undefined4 *)(iVar9 + 0xdfc) = 0;
              }
              else if (iVar7 == *(int *)(iVar9 + 0xe00)) {
                *(undefined4 *)(iVar9 + 0xe04) = 0;
              }
              else if (iVar7 == *(int *)(iVar9 + 0xe08)) {
                *(undefined4 *)(iVar9 + 0xe0c) = 0;
              }
              else if (iVar7 == *(int *)(iVar9 + 0xe10)) {
                *(undefined4 *)(iVar9 + 0xe14) = 0;
              }
              else if (iVar7 != 0) {
                if (iRam200ee68c << 0x15 < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfa7ec);
                }
                FUN_0ca2d02c(iVar7);
                *(int *)(iVar9 + 0xe24) = *(int *)(iVar9 + 0xe24) + 1;
              }
            }
            if (-1 < iVar4) goto LAB_0ca3346a;
            goto LAB_0ca3350e;
          }
          puVar2 = (undefined4 *)FUN_0ca2e4ec(param_1,iVar4);
          if (puVar2 == (undefined4 *)0x0) {
            if (((0 < *(int *)(iVar9 + 0xd7c)) &&
                (*(int *)(iVar9 + 0xd7c) <=
                 ((*(int *)(iVar9 + 0x100) - *(int *)(iVar9 + 0xfc)) * *(int *)(iVar9 + 0xc) +
                 *(int *)(iVar9 + 0xc)) - *(int *)(iVar9 + 0xd78))) ||
               (iVar1 = *(int *)(iVar9 + 0x1c), iVar7 = FUN_0ca38f90(iVar9),
               *(int *)(iVar9 + 0xd78) <= *(int *)(iVar9 + 0xc) * (iVar1 + iVar7) + 1))
            goto LAB_0ca3350e;
            puVar2 = (undefined4 *)FUN_0ca2e438(iVar9);
            puVar2[3] = 0;
            *puVar2 = param_1;
            puVar2[1] = iVar4;
            puVar2[5] = 0;
            uVar8 = puVar2[6];
            iVar4 = FUN_0ca3028c(param_1,iVar4);
            if (iVar4 < 0) {
              if (iRam200ee68c << 0x14 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfacb4,iVar4);
              }
              func_0x0cbbb510(uVar8,0,*(undefined4 *)(*(int *)(param_1 + 8) + 200));
            }
            else {
              FUN_0ca35f84(*(undefined4 *)(param_1 + 8),iVar4,uVar8,0);
            }
          }
          else if ((puVar2[3] == 0) &&
                  (((0 < *(int *)(iVar9 + 0xd7c) &&
                    (*(int *)(iVar9 + 0xd7c) <=
                     ((*(int *)(iVar9 + 0x100) - *(int *)(iVar9 + 0xfc)) * *(int *)(iVar9 + 0xc) +
                     *(int *)(iVar9 + 0xc)) - *(int *)(iVar9 + 0xd78))) ||
                   (iVar7 = *(int *)(iVar9 + 0x1c), iVar4 = FUN_0ca38f90(iVar9),
                   *(int *)(iVar9 + 0xd78) <= *(int *)(iVar9 + 0xc) * (iVar7 + iVar4) + 1))))
          goto LAB_0ca3350e;
          FUN_0ca2e534(iVar9,puVar2,1);
          puVar2[5] = 1;
          func_0x0cbbb388(puVar2[6] + uVar10,iStack_30,uStack_34);
          iStack_30 = iStack_30 + uStack_34;
          param_5 = param_5 - uStack_34;
          iStack_2c = iStack_2c + ((int)uStack_34 >> 0x1f) + (uint)CARRY4(uStack_34,uVar12);
          puVar2[4] = uStack_3c;
          uStack_40 = uStack_40 + uStack_34;
          puVar2[5] = 0;
          uVar12 = uStack_34 + uVar12;
          if ((int)param_5 < 1) goto LAB_0ca3350e;
        }
        uStack_34 = uVar6 - uVar10;
        uStack_3c = uVar6;
LAB_0ca3333c:
        if (uVar6 != uStack_34) goto LAB_0ca33342;
LAB_0ca334d8:
        if ((*(int *)(iVar9 + 0x2c) == 0) || (*(int *)(iVar9 + 4) != 0)) goto LAB_0ca33342;
        iVar7 = FUN_0ca33138(param_1,iVar4,iStack_30,uStack_34,0);
        FUN_0ca2e594(param_1,iVar4);
        if (iVar7 < 0) break;
LAB_0ca3346a:
        iStack_30 = iStack_30 + uStack_34;
        param_5 = param_5 - uStack_34;
        iStack_2c = iStack_2c + ((int)uStack_34 >> 0x1f) + (uint)CARRY4(uStack_34,uVar12);
        uStack_40 = uStack_40 + uStack_34;
        uVar12 = uStack_34 + uVar12;
      } while (0 < (int)param_5);
    }
    else {
      uStack_40 = 0;
      do {
        uVar5 = *(uint *)(iVar9 + 0xe0);
        uVar6 = uVar5 - 0x20;
        bVar14 = -1 < (int)uVar6;
        if (bVar14) {
          uVar6 = iStack_2c >> (uVar6 & 0xff);
        }
        uVar5 = uVar12 >> (uVar5 & 0xff) | iStack_2c << (0x20 - uVar5 & 0xff);
        if (bVar14) {
          uVar5 = uVar5 | uVar6;
        }
        uVar6 = *(uint *)(iVar9 + 200);
        if (*(uint *)(iVar9 + 0xe4) == 1) {
          uVar10 = *(uint *)(iVar9 + 0xe8) & uVar12;
        }
        else {
          uVar5 = uVar5 / *(uint *)(iVar9 + 0xe4);
          uVar10 = uVar12 - uVar5 * uVar6;
        }
        if ((((ulonglong)uVar5 * (ulonglong)uVar6 + CONCAT44(uVar6 * ((int)uVar5 >> 0x1f),uVar10) !=
              CONCAT44(iStack_2c,uVar12)) || (uVar6 <= uVar10)) && (iRam200ee68c << 1 < 0)) {
          FUN_0ca4ef40(6,0,0x2ccfb088,iStack_2c,uVar12,iStack_2c,uVar5,uVar10);
          uVar6 = *(uint *)(iVar9 + 200);
        }
        uStack_3c = param_5 + uVar10;
        iVar4 = uVar5 + 1;
        if (uStack_3c < uVar6) {
          uVar3 = (uint)((ulonglong)uVar6 * (ulonglong)uVar5);
          iVar1 = uVar6 * ((int)uVar5 >> 0x1f) + (int)((ulonglong)uVar6 * (ulonglong)uVar5 >> 0x20);
          uVar5 = *(uint *)(param_1 + 0x80);
          iVar7 = *(int *)(param_1 + 0x84);
          if ((int)((iVar7 - iVar1) - (uint)(uVar5 < uVar3)) < 0 ==
              (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)(uVar5 < uVar3)))) {
            uVar13 = uVar5 - uVar3;
            if (uVar6 <= uVar5 - uVar3) {
              uVar13 = uVar6;
            }
            if (uStack_3c < uVar13) {
              uStack_3c = uVar13;
            }
          }
          if (((int)uStack_3c < 0) || ((int)uVar6 < (int)uStack_3c)) {
            FUN_0ca2d04c(0x2ccfa89c,0xd2e);
            uVar6 = *(uint *)(iVar9 + 200);
          }
          uStack_38 = param_5;
          if (param_5 != uVar6) goto LAB_0ca337e4;
LAB_0ca33892:
          if ((*(int *)(iVar9 + 0x2c) == 0) || (*(int *)(iVar9 + 4) != 0)) goto LAB_0ca337e4;
          iVar1 = FUN_0ca33138(param_1,iVar4,iStack_30,uStack_38,0);
          FUN_0ca2e594(param_1,iVar4);
        }
        else {
          uStack_38 = uVar6 - uVar10;
          uStack_3c = uVar6;
          if (uStack_38 == uVar6) goto LAB_0ca33892;
LAB_0ca337e4:
          if (*(int *)(iVar9 + 0x28) == 0) {
            iVar7 = *(int *)(iVar9 + 0xe1c) + 1;
            *(int *)(iVar9 + 0xe1c) = iVar7;
            if (*(int *)(iVar9 + 0xe18) < iVar7) {
              *(int *)(iVar9 + 0xe18) = iVar7;
            }
            iVar7 = *(int *)(iVar9 + 0xdec);
            if (iVar7 == 0) {
LAB_0ca33a90:
              iVar1 = iVar9 + iVar7 * 8;
              iVar7 = *(int *)(iVar1 + 0xde8);
              *(undefined4 *)(iVar1 + 0xdec) = 1;
            }
            else {
              if (*(int *)(iVar9 + 0xdf4) == 0) {
                iVar7 = 1;
                goto LAB_0ca33a90;
              }
              if (*(int *)(iVar9 + 0xdfc) == 0) {
                iVar7 = 2;
                goto LAB_0ca33a90;
              }
              if (*(int *)(iVar9 + 0xe04) == 0) {
                iVar7 = 3;
                goto LAB_0ca33a90;
              }
              if (*(int *)(iVar9 + 0xe0c) == 0) {
                iVar7 = 4;
                goto LAB_0ca33a90;
              }
              if (*(int *)(iVar9 + 0xe14) == 0) {
                iVar7 = 5;
                goto LAB_0ca33a90;
              }
              if (iRam200ee68c << 0x15 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa7b4);
                uVar6 = *(uint *)(iVar9 + 200);
              }
              *(int *)(iVar9 + 0xe20) = *(int *)(iVar9 + 0xe20) + 1;
              iVar7 = FUN_0ca2d01c(uVar6);
            }
            iVar1 = FUN_0ca3028c(param_1,iVar4,0);
            if (iVar1 < 0) {
              if (iRam200ee68c << 0x14 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfacb4,iVar1);
              }
              func_0x0cbbb510(iVar7,0,*(undefined4 *)(*(int *)(param_1 + 8) + 200));
            }
            else {
              FUN_0ca35f84(*(undefined4 *)(param_1 + 8),iVar1,iVar7,0);
            }
            iVar11 = 0;
            func_0x0cbbb388(iVar7 + uVar10,iStack_30,uStack_38);
            iVar1 = FUN_0ca33138(param_1,iVar4,iVar7,uStack_3c,0);
            *(int *)(iVar9 + 0xe1c) = *(int *)(iVar9 + 0xe1c) + -1;
            if (*(int *)(iVar9 + 0xde8) != iVar7) {
              if (*(int *)(iVar9 + 0xdf0) == iVar7) {
                iVar11 = 1;
              }
              else if (*(int *)(iVar9 + 0xdf8) == iVar7) {
                iVar11 = 2;
              }
              else if (*(int *)(iVar9 + 0xe00) == iVar7) {
                iVar11 = 3;
              }
              else if (*(int *)(iVar9 + 0xe08) == iVar7) {
                iVar11 = 4;
              }
              else {
                if (iVar7 != *(int *)(iVar9 + 0xe10)) {
                  if (iVar7 != 0) {
                    if (iRam200ee68c << 0x15 < 0) {
                      FUN_0ca4ef40(6,0,0x2ccfa7ec);
                    }
                    FUN_0ca2d02c(iVar7);
                    *(int *)(iVar9 + 0xe24) = *(int *)(iVar9 + 0xe24) + 1;
                  }
                  goto LAB_0ca33840;
                }
                iVar11 = 5;
              }
            }
            *(undefined4 *)(iVar9 + (iVar11 + 0x1bd) * 8 + 4) = 0;
          }
          else {
            puVar2 = (undefined4 *)FUN_0ca2e4ec(param_1,iVar4);
            if (puVar2 == (undefined4 *)0x0) {
              if (((0 < *(int *)(iVar9 + 0xd7c)) &&
                  (*(int *)(iVar9 + 0xd7c) <=
                   ((*(int *)(iVar9 + 0x100) - *(int *)(iVar9 + 0xfc)) * *(int *)(iVar9 + 0xc) +
                   *(int *)(iVar9 + 0xc)) - *(int *)(iVar9 + 0xd78))) ||
                 (iVar1 = *(int *)(iVar9 + 0x1c), iVar7 = FUN_0ca38f90(iVar9),
                 *(int *)(iVar9 + 0xd78) <= *(int *)(iVar9 + 0xc) * (iVar1 + iVar7) + 1)) break;
              puVar2 = (undefined4 *)FUN_0ca2e438(iVar9);
              puVar2[1] = iVar4;
              *puVar2 = param_1;
              puVar2[3] = 0;
              puVar2[5] = 0;
              uVar8 = puVar2[6];
              iVar4 = FUN_0ca3028c(param_1,iVar4);
              if (iVar4 < 0) {
                if (iRam200ee68c << 0x14 < 0) {
                  FUN_0ca4ef40(6,0,0x2ccfacb4,iVar4);
                }
                func_0x0cbbb510(uVar8,0,*(undefined4 *)(*(int *)(param_1 + 8) + 200));
              }
              else {
                FUN_0ca35f84(*(undefined4 *)(param_1 + 8),iVar4,uVar8,0);
              }
            }
            else if ((puVar2[3] == 0) &&
                    (((0 < *(int *)(iVar9 + 0xd7c) &&
                      (*(int *)(iVar9 + 0xd7c) <=
                       ((*(int *)(iVar9 + 0x100) - *(int *)(iVar9 + 0xfc)) * *(int *)(iVar9 + 0xc) +
                       *(int *)(iVar9 + 0xc)) - *(int *)(iVar9 + 0xd78))) ||
                     (iVar7 = *(int *)(iVar9 + 0x1c), iVar4 = FUN_0ca38f90(iVar9),
                     *(int *)(iVar9 + 0xd78) <= *(int *)(iVar9 + 0xc) * (iVar7 + iVar4) + 1))))
            break;
            FUN_0ca2e534(iVar9,puVar2,1);
            puVar2[5] = 1;
            func_0x0cbbb388(puVar2[6] + uVar10,iStack_30,uStack_38);
            puVar2[4] = uStack_3c;
            puVar2[5] = 0;
            iVar1 = FUN_0ca33138(*puVar2,puVar2[1],puVar2[6],uStack_3c,1);
            puVar2[3] = 0;
          }
        }
LAB_0ca33840:
        if (iVar1 < 0) break;
        bVar14 = CARRY4(uStack_38,uVar12);
        uVar12 = uStack_38 + uVar12;
        iStack_30 = iStack_30 + uStack_38;
        param_5 = param_5 - uStack_38;
        iStack_2c = iStack_2c + ((int)uStack_38 >> 0x1f) + (uint)bVar14;
        uStack_40 = uStack_40 + uStack_38;
      } while (0 < (int)param_5);
    }
LAB_0ca3350e:
    bVar14 = CARRY4(uStack_40,param_3);
    param_3 = uStack_40 + param_3;
    param_4 = param_4 + ((int)uStack_40 >> 0x1f) + (uint)bVar14;
  }
  iVar9 = *(int *)(param_1 + 0x84);
  if ((int)((iVar9 - param_4) - (uint)(*(uint *)(param_1 + 0x80) < param_3)) < 0 !=
      (SBORROW4(iVar9,param_4) !=
      SBORROW4(iVar9 - param_4,(uint)(*(uint *)(param_1 + 0x80) < param_3)))) {
    *(uint *)(param_1 + 0x80) = param_3;
    *(int *)(param_1 + 0x84) = param_4;
  }
  *param_1 = *param_1 | 0x40;
  return uStack_40;
}


