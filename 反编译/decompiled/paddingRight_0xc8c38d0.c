/* paddingRight @ 0xc8c38d0 */

void paddingRight(uint *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *unaff_r4;
  uint *puVar13;
  int *piVar14;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  uint *puVar15;
  uint *unaff_r9;
  uint *unaff_r10;
  uint uVar16;
  uint *unaff_r11;
  short sVar17;
  uint *puVar18;
  undefined8 uVar19;
  
code_r0x0c8c38d0:
  func_0x0c6888b8(param_1,(int)unaff_r10 - (int)unaff_r8);
  param_1 = unaff_r8;
LAB_0c8c3496:
  if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
    func_0x0c6888b8(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
  }
  puVar6 = puRam0c8c350c;
  puVar10 = (uint *)(uint)*(ushort *)((int)unaff_r7 + 0x46);
  unaff_r5 = (uint *)((int)unaff_r5 + 1);
  if (puVar10 != (uint *)0x4) {
    func_0x0c1241d4(uRam0c8c3524,0x5c0,0);
    goto code_r0x0c8c34b6;
  }
  if (unaff_r5 < (uint *)unaff_r7[0xe]) {
    param_1 = (uint *)unaff_r7[0x10];
    unaff_r11 = (uint *)((int)unaff_r5 * 0x10);
    unaff_r6 = param_1 + (int)unaff_r5 * 4;
    if (*(short *)((int)unaff_r6 + 0xe) == 3) {
      unaff_r9 = unaff_r7 + 6;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 0;
      unaff_r7[0xc] = 0;
      puVar18 = puVar6;
      do {
        puVar18 = (uint *)((int)puVar18 + 1);
      } while (*(byte *)puVar18 != 0);
      if (*(short *)((int)unaff_r6 + 0xe) == 3) {
        unaff_r4 = (uint *)unaff_r6[2];
        uVar8 = param_1[(int)unaff_r5 * 4];
        puVar10 = (uint *)0x3;
        puVar15 = puRam0c8c3518;
        puVar13 = unaff_r5;
        if (unaff_r4 + uVar8 * 8 == unaff_r4) goto code_r0x0c8c3344;
        uVar7 = (int)puVar18 - (int)puVar6;
        unaff_r7[2] = (uint)unaff_r5;
        unaff_r5 = unaff_r4 + uVar8 * 8;
        unaff_r10 = puVar6;
        do {
          if (-1 < (int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x15)) goto code_r0x0c8c34b6;
          puVar6 = unaff_r4;
          if ((int)((uint)*(ushort *)((int)unaff_r4 + 0xe) << 0x13) < 0) {
            if (uVar7 == 0xd - *(byte *)((int)unaff_r4 + 0xd)) goto code_r0x0c8c3302;
          }
          else if (uVar7 == *unaff_r4) goto code_r0x0c8c34c2;
code_r0x0c8c3274:
          unaff_r4 = unaff_r4 + 8;
        } while (unaff_r5 != unaff_r4);
        puVar15 = puRam0c8c3518;
        puVar13 = (uint *)unaff_r7[2];
code_r0x0c8c3344:
        do {
          unaff_r4 = puRam0c8c3518;
          puVar15 = (uint *)((int)puVar15 + 1);
        } while (*(byte *)puVar15 != 0);
        unaff_r5 = puVar13;
        if (puVar10 != (uint *)0x3) goto code_r0x0c8c34c6;
        unaff_r10 = (uint *)unaff_r6[2];
        unaff_r5 = unaff_r10 + *(int *)((int)param_1 + (int)unaff_r11) * 8;
        puVar6 = puRam0c8c351c;
        puVar18 = (uint *)0x3;
        if (unaff_r5 != unaff_r10) {
          uVar8 = (int)puVar15 - (int)puRam0c8c3518;
          unaff_r7[2] = (uint)puVar13;
          do {
            uVar2 = uRam0c8c3824;
            if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto code_r0x0c8c34b6;
            if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
              puVar6 = unaff_r10;
              if (uVar8 == 0xd - *(byte *)((int)unaff_r10 + 0xd)) {
code_r0x0c8c353e:
                if (puVar6 != unaff_r4) {
                  *unaff_r7 = (uint)puVar10;
                  unaff_r7[1] = uVar8;
                  iVar3 = func_0x0c130b9c(uVar2);
                  puVar10 = (uint *)*unaff_r7;
                  uVar8 = unaff_r7[1];
                  if (iVar3 != 0) goto code_r0x0c8c338c;
                }
                puVar13 = (uint *)unaff_r7[2];
                puVar6 = puRam0c8c351c;
                puVar18 = puVar10;
                if (unaff_r5 != unaff_r10) {
                  uVar1 = *(ushort *)((int)unaff_r10 + 0x1e);
                  if ((uVar1 & 0x20) == 0) {
                    func_0x0c908a08(2,uRam0c8c3834,uRam0c8c3830);
                    unaff_r7[9] = uVar1 & 0x20;
                    puVar18 = (uint *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
                    puVar6 = puRam0c8c351c;
                  }
                  else {
                    unaff_r7[9] = unaff_r10[4];
                    puVar18 = (uint *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
                    puVar6 = puRam0c8c351c;
                  }
                }
                goto code_r0x0c8c339c;
              }
            }
            else if (uVar8 == *unaff_r10) {
              puVar6 = (uint *)unaff_r10[2];
              goto code_r0x0c8c353e;
            }
code_r0x0c8c338c:
            unaff_r10 = unaff_r10 + 8;
          } while (unaff_r5 != unaff_r10);
          puVar6 = puRam0c8c351c;
          puVar18 = puVar10;
          puVar13 = (uint *)unaff_r7[2];
        }
code_r0x0c8c339c:
        do {
          unaff_r5 = puVar13;
          unaff_r4 = puRam0c8c351c;
          puVar6 = (uint *)((int)puVar6 + 1);
          puVar13 = unaff_r5;
        } while (*(byte *)puVar6 != 0);
        if (puVar18 != (uint *)0x3) goto code_r0x0c8c34c6;
        puVar10 = (uint *)unaff_r6[2];
        unaff_r10 = puVar10 + *(int *)((int)param_1 + (int)unaff_r11) * 8;
        uVar8 = 3;
        puVar18 = puRam0c8c382c;
        puVar15 = unaff_r5;
        if (puVar10 != unaff_r10) {
          unaff_r7[2] = (uint)unaff_r5;
          uVar8 = (int)puVar6 - (int)unaff_r4;
          unaff_r7[1] = 3;
          unaff_r5 = puVar10;
          do {
            uVar2 = uRam0c8c3828;
            if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) goto code_r0x0c8c34b6;
            puVar10 = (uint *)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13);
            if ((int)puVar10 < 0) {
              puVar6 = unaff_r5;
              if (uVar8 == 0xd - *(byte *)((int)unaff_r5 + 0xd)) {
code_r0x0c8c359c:
                if (puVar6 != unaff_r4) {
                  *unaff_r7 = uVar8;
                  iVar3 = func_0x0c130b9c(uVar2);
                  uVar8 = *unaff_r7;
                  if (iVar3 != 0) goto code_r0x0c8c33de;
                }
                uVar8 = unaff_r7[1];
                puVar15 = (uint *)unaff_r7[2];
                puVar18 = puRam0c8c382c;
                if (unaff_r5 != unaff_r10) {
                  uVar1 = *(ushort *)((int)unaff_r5 + 0x1e);
                  if ((uVar1 & 0x20) == 0) {
                    func_0x0c908a08(2,uRam0c8c3834,uRam0c8c3838);
                    unaff_r7[10] = uVar1 & 0x20;
                    uVar8 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
                    puVar18 = puRam0c8c382c;
                  }
                  else {
                    unaff_r7[10] = unaff_r5[4];
                    uVar8 = (uint)*(ushort *)((int)unaff_r6 + 0xe);
                    puVar18 = puRam0c8c382c;
                  }
                }
                goto code_r0x0c8c35ce;
              }
            }
            else if (uVar8 == *unaff_r5) {
              puVar6 = (uint *)unaff_r5[2];
              goto code_r0x0c8c359c;
            }
code_r0x0c8c33de:
            unaff_r5 = unaff_r5 + 8;
          } while (unaff_r5 != unaff_r10);
          uVar8 = unaff_r7[1];
          puVar18 = puRam0c8c382c;
          puVar15 = (uint *)unaff_r7[2];
        }
code_r0x0c8c35ce:
        do {
          unaff_r5 = puVar15;
          puVar6 = puVar18;
          puVar10 = puRam0c8c382c;
          puVar18 = (uint *)((int)puVar6 + 1);
          puVar15 = unaff_r5;
        } while ((byte)*puVar6 != 0);
        if (uVar8 != 3) goto code_r0x0c8c34c6;
        unaff_r10 = (uint *)unaff_r6[2];
        unaff_r7[2] = (uint)unaff_r5;
        uVar8 = (int)puVar6 - (int)puVar10;
        unaff_r4 = unaff_r10 + *(int *)((int)param_1 + (int)unaff_r11) * 8;
        for (; puVar6 = puRam0c8c382c, unaff_r10 != unaff_r4; unaff_r10 = unaff_r10 + 8) {
          unaff_r5 = (uint *)0x3;
          if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x15)) goto code_r0x0c8c34b6;
          if ((int)((uint)*(ushort *)((int)unaff_r10 + 0xe) << 0x13) < 0) {
            puVar18 = unaff_r10;
            if (uVar8 == 0xd - *(byte *)((int)unaff_r10 + 0xd)) {
code_r0x0c8c3690:
              if (puVar18 != puVar10) {
                unaff_r7[1] = uVar8;
                iVar3 = func_0x0c130b9c(puVar6);
                uVar8 = unaff_r7[1];
                puVar10 = puRam0c8c382c;
                if (iVar3 != 0) goto code_r0x0c8c3610;
              }
              unaff_r5 = (uint *)unaff_r7[2];
              unaff_r4 = (uint *)(*(ushort *)((int)unaff_r10 + 0x1e) & 0x20);
              if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x20) == 0) {
                func_0x0c908a08(2,uRam0c8c3834,uRam0c8c383c);
                unaff_r7[0xb] = (uint)unaff_r4;
                sVar17 = *(short *)((int)unaff_r6 + 0xe);
                puVar10 = puRam0c8c3854;
              }
              else {
                unaff_r7[0xb] = unaff_r10[4];
                sVar17 = *(short *)((int)unaff_r6 + 0xe);
                puVar10 = puRam0c8c3854;
              }
              goto code_r0x0c8c364a;
            }
          }
          else if (uVar8 == *unaff_r10) {
            puVar18 = (uint *)unaff_r10[2];
            goto code_r0x0c8c3690;
          }
code_r0x0c8c3610:
        }
        unaff_r5 = (uint *)unaff_r7[2];
        sVar17 = 3;
        puVar10 = puRam0c8c3854;
code_r0x0c8c364a:
        do {
          puVar6 = puVar10;
          unaff_r10 = puRam0c8c3854;
          puVar10 = (uint *)((int)puVar6 + 1);
        } while ((byte)*puVar6 != 0);
        if (sVar17 != 3) goto code_r0x0c8c34c6;
        pbVar4 = (byte *)((int)param_1 + (int)unaff_r11);
        unaff_r6 = (uint *)unaff_r6[2];
        param_1 = (uint *)((int)puVar6 - (int)puRam0c8c3854);
        unaff_r11 = unaff_r6 + *(int *)pbVar4 * 8;
        for (; unaff_r11 != unaff_r6; unaff_r6 = unaff_r6 + 8) {
          puVar10 = (uint *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
          if (-1 < (int)puVar10 << 0x15) goto code_r0x0c8c34b6;
          unaff_r4 = (uint *)((int)puVar10 << 0x13);
          if ((int)unaff_r4 < 0) {
            puVar10 = unaff_r6;
            if (param_1 == (uint *)(0xd - (uint)*(byte *)((int)unaff_r6 + 0xd))) {
code_r0x0c8c343e:
              if ((puVar10 == unaff_r10) ||
                 (iVar3 = func_0x0c130b9c(uRam0c8c3528,puVar10,param_1), iVar3 == 0)) {
                uVar1 = *(ushort *)((int)unaff_r6 + 0x1e);
                if ((uVar1 & 0x20) == 0) {
                  func_0x0c908a08(2,uRam0c8c3834,uRam0c8c3850);
                  unaff_r7[0xc] = uVar1 & 0x20;
                }
                else {
                  unaff_r7[0xc] = unaff_r6[4];
                }
                break;
              }
            }
          }
          else if (param_1 == (uint *)*unaff_r6) {
            puVar10 = (uint *)unaff_r6[2];
            goto code_r0x0c8c343e;
          }
        }
        unaff_r6 = *(uint **)(unaff_r7[3] + 0x274);
        puVar10 = *(uint **)(unaff_r7[3] + 0x278);
        if (puVar10 != unaff_r6) {
          param_1 = unaff_r6 + 7;
          if (unaff_r6 != (uint *)0x0) {
            if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
              unaff_r9 = (uint *)unaff_r7[7];
              unaff_r10 = (uint *)unaff_r7[8];
              if (unaff_r9 < (uint *)0xb) {
                pbVar4 = (byte *)((int)unaff_r6 + 1);
                *(byte *)unaff_r6 = (byte)((int)unaff_r9 << 1);
              }
              else {
                if ((uint *)0xffffffef < unaff_r9) goto code_r0x0c8c38da;
                unaff_r11 = (uint *)((uint)(unaff_r9 + 4) & 0xfffffff0);
                pbVar4 = (byte *)func_0x0c6896b8(unaff_r11);
                *unaff_r6 = (uint)unaff_r11 | 1;
                unaff_r6[1] = (uint)unaff_r9;
                unaff_r6[2] = (uint)pbVar4;
              }
              func_0x0ca006d4(pbVar4,unaff_r10,(byte *)((int)unaff_r9 + 1));
            }
            else {
              uVar8 = unaff_r9[1];
              uVar7 = unaff_r9[2];
              *unaff_r6 = *unaff_r9;
              unaff_r6[1] = uVar8;
              unaff_r6[2] = uVar7;
            }
            uVar7 = unaff_r7[10];
            uVar9 = unaff_r7[0xc];
            uVar8 = unaff_r7[9];
            unaff_r6[5] = unaff_r7[0xb];
            unaff_r6[6] = uVar9;
            unaff_r6[3] = uVar8;
            unaff_r6[4] = uVar7;
          }
          *(uint **)(unaff_r7[3] + 0x274) = param_1;
          goto LAB_0c8c3496;
        }
        uVar7 = (int)puVar10 - *(int *)(unaff_r7[3] + 0x270);
        iVar3 = iRam0c8c3840 * ((int)uVar7 >> 2);
        uVar8 = iVar3 + 1;
        if (uRam0c8c3844 < uVar8) {
code_r0x0c8c38da:
          uVar19 = func_0x0c12bd0c();
          iVar3 = (int)uVar19;
          if (*(char *)(iVar3 + 0x264) != '\x02') {
            func_0x0c908a08(1,uRam0c8c3920,uRam0c8c391c,*(char *)(iVar3 + 0x264),unaff_r4,unaff_r5);
            func_0x0ca00af4(*(undefined4 *)(iVar3 + 0x260));
          }
          func_0x0c8c30d0(iVar3,(int)((ulonglong)uVar19 >> 0x20));
          if (*(char *)(iVar3 + 0x264) == '\0') {
            func_0x0ca00484(*(undefined4 *)(iVar3 + 0x260));
            return;
          }
          return;
        }
        uVar9 = uRam0c8c3844;
        if (((uRam0c8c3848 < uVar7) ||
            (uVar11 = iVar3 * 2, uVar9 = uVar8, (uint)(iVar3 * 2) < uVar8)) ||
           (uVar9 = uVar11, uVar8 = uVar11, uVar11 != 0)) {
          uVar11 = uVar9;
          uVar8 = func_0x0c6896b8(uVar11 * 0x1c);
        }
        puVar10 = (uint *)(uVar8 + uVar7);
        if (puVar10 != (uint *)0x0) {
          if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
            uVar7 = unaff_r7[7];
            uVar9 = unaff_r7[8];
            if (uVar7 < 0xb) {
              puVar5 = (undefined1 *)((int)puVar10 + 1);
              *(char *)puVar10 = (char)(uVar7 << 1);
            }
            else {
              if (0xffffffef < uVar7) goto code_r0x0c8c38da;
              uVar16 = uVar7 + 0x10 & 0xfffffff0;
              puVar5 = (undefined1 *)func_0x0c6896b8(uVar16);
              *puVar10 = uVar16 | 1;
              puVar10[1] = uVar7;
              puVar10[2] = (uint)puVar5;
            }
            func_0x0ca006d4(puVar5,uVar9,uVar7 + 1);
          }
          else {
            uVar7 = unaff_r9[1];
            uVar9 = unaff_r9[2];
            *puVar10 = *unaff_r9;
            puVar10[1] = uVar7;
            puVar10[2] = uVar9;
          }
          uVar7 = unaff_r7[0xc];
          puVar10[4] = unaff_r7[10];
          uVar9 = unaff_r7[0xb];
          puVar10[6] = uVar7;
          puVar10[5] = uVar9;
          puVar10[3] = unaff_r7[9];
        }
        puVar13 = *(uint **)(unaff_r7[3] + 0x270);
        puVar15 = *(uint **)(unaff_r7[3] + 0x274);
        unaff_r11 = puVar10 + 7;
        puVar6 = puVar15;
        puVar18 = puVar10;
        while (puVar13 != puVar6) {
          puVar12 = puVar6 + -7;
          uVar7 = puVar6[-6];
          uVar9 = puVar6[-5];
          puVar18[-7] = *puVar12;
          puVar18[-6] = uVar7;
          puVar18[-5] = uVar9;
          *puVar12 = 0;
          puVar6[-6] = 0;
          puVar6[-5] = 0;
          puVar18[-3] = puVar6[-3];
          puVar18[-2] = puVar6[-2];
          puVar18[-1] = puVar6[-1];
          puVar18[-4] = puVar6[-4];
          puVar6 = puVar12;
          puVar18 = puVar18 + -7;
        }
        unaff_r6 = puVar10 + (iRam0c8c384c * ((uint)((int)puVar15 - (int)puVar13) >> 2) & 0x3fffffff
                             ) * -7;
        uVar7 = unaff_r7[3];
        puVar10 = *(uint **)(uVar7 + 0x274);
        unaff_r10 = *(uint **)(uVar7 + 0x278);
        *(uint **)(uVar7 + 0x274) = unaff_r11;
        *(uint *)(uVar7 + 0x278) = uVar11 * 0x1c + uVar8;
        param_1 = *(uint **)(uVar7 + 0x270);
        *(uint **)(uVar7 + 0x270) = unaff_r6;
        while (unaff_r9 = puVar10, param_1 != unaff_r9) {
          puVar10 = unaff_r9 + -7;
          if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
            func_0x0c6888b8(unaff_r9[-5],*puVar10 & 0xfffffffe);
          }
        }
        unaff_r8 = param_1;
        if (param_1 == (uint *)0x0) goto LAB_0c8c3496;
        goto code_r0x0c8c38d0;
      }
code_r0x0c8c34c6:
      func_0x0c1241d4(uRam0c8c3524,0x483,0);
    }
    func_0x0c908a08(2,uRam0c8c3508,uRam0c8c352c,unaff_r5);
  }
  piVar14 = (int *)unaff_r7[0x13];
  if (piVar14 != (int *)0x0) {
    iVar3 = *piVar14;
    while (iVar3 != 0) {
      if (piVar14[2] == iVar3) {
        *(undefined4 *)(iVar3 + 4) = 0;
        break;
      }
      iVar3 = *(int *)(iVar3 + 8);
      func_0x0c13904c();
      *piVar14 = iVar3;
    }
    if (piVar14[4] != 0) {
      func_0x0c6888b8(piVar14[4],1);
    }
    func_0x0c6888b8(piVar14,0x14);
  }
  func_0x0c13904c(unaff_r7[0x16]);
  if (unaff_r7[0x15] != 0) {
    func_0x0c6888b8(unaff_r7[0x15],1);
  }
  return;
code_r0x0c8c34b6:
  uVar7 = 0;
  func_0x0c1241d4(uRam0c8c3524,0x7ca);
  puVar6 = unaff_r4;
code_r0x0c8c34c2:
  unaff_r4 = (uint *)puVar6[2];
code_r0x0c8c3302:
  puVar18 = puRam0c8c350c;
  if (unaff_r4 != unaff_r10) {
    *unaff_r7 = (uint)puVar10;
    unaff_r7[1] = uVar7;
    iVar3 = func_0x0c130b9c(puVar18);
    puVar10 = (uint *)*unaff_r7;
    uVar7 = unaff_r7[1];
    unaff_r4 = puVar6;
    if (iVar3 != 0) goto code_r0x0c8c3274;
  }
  puVar13 = (uint *)unaff_r7[2];
  puVar15 = puRam0c8c3518;
  if (puVar6 != unaff_r5) {
    if ((int)((uint)*(ushort *)((int)puVar6 + 0x1e) << 0x15) < 0) {
      if ((int)((uint)*(ushort *)((int)puVar6 + 0x1e) << 0x13) < 0) {
        puVar6 = puVar6 + 4;
      }
      else {
        puVar6 = (uint *)puVar6[6];
      }
      func_0x0c15d9c8(unaff_r9,puVar6);
      puVar10 = (uint *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
      puVar15 = puRam0c8c3518;
    }
    else {
      func_0x0c908a08(2,uRam0c8c3508,uRam0c8c3510);
      func_0x0c15d9c8(unaff_r9,uRam0c8c3514);
      puVar10 = (uint *)(uint)*(ushort *)((int)unaff_r6 + 0xe);
      puVar15 = puRam0c8c3518;
    }
  }
  goto code_r0x0c8c3344;
}

