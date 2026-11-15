// on_destroy @ 0xc1cb5b4  (thumb)

undefined4 on_destroy(int param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 extraout_r1;
  byte *pbVar9;
  int iVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte bVar13;
  short sVar14;
  byte *unaff_r5;
  byte *pbVar15;
  uint uVar16;
  uint unaff_r8;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  byte *pbStack_40;
  undefined4 uStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  
  if ((param_2 == (byte *)0x0) || (iVar5 = func_0x0c434888(param_2), iVar5 == 0)) {
    uVar11 = 0x68;
    uVar4 = 2;
    uVar22 = 0x2c681c0f;
  }
  else {
    iVar5 = func_0x0c434888(param_2);
    pbVar19 = (byte *)((uint)(iVar5 * 0xb) / 10);
    pbVar18 = (byte *)((int)pbVar19 * 0xb + 0x37);
    iVar5 = func_0x0c1d78e8(pbVar18);
    if (iVar5 != 0) {
      iVar6 = func_0x0c434888(param_2);
      pbVar7 = (byte *)func_0x0c1d78e8(iVar6 + 1);
      pbVar17 = pbVar7;
      if (pbVar7 != (byte *)0x0) goto LAB_0c1cb66c;
      func_0x0c1d97ec(3,0x2c6819e5,0x22c,0x2c6820f5,0x2c681931,0x2c65c689);
      uVar4 = 0x22c;
LAB_0c1cb64e:
      uVar11 = 0x2c6819e5;
      do {
        func_0x0c064b8a(uVar11,uVar4,0);
        uVar4 = extraout_r1;
        do {
          iVar6 = func_0x0c066608(param_2,uVar4,6);
          if (iVar6 == 0) {
            *unaff_r5 = 0xf1;
            param_2 = param_2 + 5;
            pbVar7 = unaff_r5 + 1;
          }
          else {
            pbVar7 = unaff_r5;
            if (unaff_r8 != 0x20) {
              pbVar7 = unaff_r5 + 1;
              *unaff_r5 = (byte)unaff_r8;
            }
          }
          param_2 = param_2 + 1;
LAB_0c1cb66c:
          uVar4 = 0x2c681c37;
          unaff_r8 = (uint)*param_2;
          unaff_r5 = pbVar7;
        } while (unaff_r8 != 0);
        *pbVar7 = *param_2;
        if (pbVar18 < (byte *)0x42) {
          unaff_r5 = (byte *)0x0;
        }
        else {
          uStack_3c = 0x100;
          pbStack_40 = (byte *)func_0x0c071170(0xc00);
          pbStack_2c = (byte *)((int)pbVar19 * 0xb + 0xb);
          pbStack_40[0] = 0xff;
          pbStack_40[1] = 0xff;
          pbStack_40[2] = 0xff;
          pbStack_40[3] = 0xff;
          *(byte **)(pbStack_40 + 4) = pbVar17;
          pbStack_40[8] = 0xb;
          pbStack_40[9] = 0;
          pbStack_40[10] = 99;
          pbStack_40[0xb] = 0x69;
          pbStack_40[0xc] = 0xff;
          pbStack_40[0xd] = 0xff;
          pbStack_40[0xe] = 0xff;
          pbStack_40[0xf] = 0xff;
          pbStack_40[0x14] = 0xb;
          pbStack_40[0x15] = 0;
          pbStack_40[0x16] = 0x61;
          pbStack_40[0x17] = 0x67;
          pbStack_40[0x18] = 0xff;
          pbStack_40[0x19] = 0xff;
          pbStack_40[0x1a] = 0xff;
          pbStack_40[0x1b] = 0xff;
          pbStack_30 = (byte *)0xffffffff;
          pbStack_40[0x20] = 0xb;
          pbStack_40[0x21] = 0;
          pbStack_40[0x22] = 0x62;
          pbStack_40[0x23] = 0x68;
          *(byte **)(pbStack_40 + 0x10) = pbVar17;
          *(byte **)(pbStack_40 + 0x1c) = pbVar17;
          pbStack_34 = (byte *)0x3;
          pbStack_38 = (byte *)0x0;
          pbVar7 = pbVar19;
          do {
            pbVar19 = (byte *)(uint)*(ushort *)(pbStack_40 + (int)pbStack_38 * 0xc + 8);
            param_2 = pbStack_38;
            if (**(char **)(pbStack_40 + (int)pbStack_38 * 0xc + 4) == '\0') {
              if ((pbVar19 < pbStack_2c) || (((int)pbStack_30 < 0 && (pbStack_2c == pbVar19)))) {
                pbStack_30 = pbStack_38;
                pbStack_2c = pbVar19;
              }
            }
            else if (pbVar19 < pbStack_2c) {
              pbVar18 = (byte *)(uint)pbStack_40[(int)pbStack_38 * 0xc + 10];
              func_0x0c4745e4(&pbStack_40);
              bVar13 = **(byte **)(pbStack_40 + (int)pbStack_38 * 0xc + 4);
              uVar16 = (uint)bVar13;
              if (uVar16 != 0) {
                iVar6 = (int)pbStack_34 * 0xc;
                pbVar7 = pbStack_34;
                if (uVar16 == 0xf1) {
                  bVar13 = 0x66;
                }
                else {
                  if (((9 < uVar16 - 0x30) ||
                      (bVar1 = (*(byte **)(pbStack_40 + (int)pbStack_38 * 0xc + 4))[1], bVar1 < 0x30
                      )) || (0x39 < bVar1)) {
                    pbStack_40[iVar6 + 0xb] = 0xff;
                    uVar16 = 0;
                    goto LAB_0c1cb796;
                  }
                  bVar13 = (bVar1 - 0x10) + bVar13 * '\n';
                }
                pbStack_40[iVar6 + 0xb] = bVar13;
                *(byte **)(pbStack_40 + iVar6) = pbStack_38;
                if ((char)bVar13 < 'd') {
                  iVar8 = *(int *)(pbStack_40 + (int)pbStack_38 * 0xc + 4) + 2;
                }
                else {
                  iVar8 = *(int *)(pbStack_40 + (int)pbStack_38 * 0xc + 4) + 1;
                }
                *(int *)(pbStack_40 + iVar6 + 4) = iVar8;
                pbStack_40[iVar6 + 10] = 99;
                sVar14 = *(short *)(pbStack_40 + (int)pbStack_38 * 0xc + 8);
                *(short *)(pbStack_40 + iVar6 + 8) = sVar14 + 0xb;
                if (pbStack_40[(int)pbStack_38 * 0xc + 10] != 99) {
                  sVar14 = sVar14 + 0x16;
                }
                if (pbStack_40[(int)pbStack_38 * 0xc + 10] != 99) {
                  *(short *)(pbStack_40 + iVar6 + 8) = sVar14;
                }
                pbStack_34 = pbStack_34 + 1;
                func_0x0c4745e4(&pbStack_40);
                uVar16 = 1;
              }
LAB_0c1cb796:
              param_2 = pbStack_34;
              pbVar19 = pbStack_40;
              if (pbVar18 == (byte *)0x61) {
                uVar21 = motor_test(pbStack_40,pbStack_38,pbStack_34);
                pbVar9 = (byte *)((ulonglong)uVar21 >> 0x20);
                pbVar15 = param_2;
                pbVar18 = pbVar19;
                if ((int)uVar21 == 0) {
LAB_0c1cb81e:
                  iVar6 = FUN_0c1c74d2(pbVar19,pbVar9,pbVar15);
                  param_2 = pbVar15;
                  pbVar19 = pbVar18;
LAB_0c1cb842:
                  pbVar18 = pbVar19;
                  if (iVar6 == 0) goto LAB_0c1cb6f2;
                }
              }
              else {
                if (pbVar18 != (byte *)0x62) {
                  if (uVar16 == 0) {
                    iVar6 = motor_test(pbStack_40,pbStack_38,pbStack_34);
                    pbVar19 = pbStack_40;
                    pbVar9 = pbStack_38;
                    pbVar15 = pbStack_34;
                    if (iVar6 != 0) {
                      pbStack_34 = param_2 + 1;
                      func_0x0c4745e4(&pbStack_40);
                      pbVar19 = pbStack_40;
                      pbVar9 = pbStack_38;
                      pbVar15 = pbStack_34;
                    }
                    goto LAB_0c1cb81e;
                  }
                  goto LAB_0c1cb6f2;
                }
                uVar21 = FUN_0c1c74d2(pbStack_40,pbStack_38,pbStack_34);
                if ((int)uVar21 == 0) {
                  iVar6 = motor_test(pbVar19,(int)((ulonglong)uVar21 >> 0x20),param_2);
                  goto LAB_0c1cb842;
                }
              }
              param_2 = param_2 + 1;
              pbVar18 = pbVar19;
              pbStack_34 = param_2;
            }
LAB_0c1cb6f2:
            unaff_r5 = pbStack_2c;
            pbVar9 = pbStack_30;
            pbStack_38 = pbStack_38 + 1;
          } while (pbStack_38 != pbStack_34);
          if ((int)pbStack_30 < 0) {
            func_0x0c1d8498(pbStack_40);
            unaff_r5 = (byte *)0x0;
            pbVar19 = pbVar7;
          }
          else {
            pbVar18 = (byte *)((uint)pbStack_2c / 0xb);
            param_2 = (byte *)func_0x0c1d78e8(pbVar18);
            pbVar19 = pbStack_40;
            if (param_2 == (byte *)0x0) goto code_r0x0c1cb888;
            pbVar7 = pbStack_40 + (int)pbVar9 * 0xc;
            pbVar9 = pbVar18;
            while( true ) {
              pbVar15 = pbVar9;
              pbVar9 = pbVar15 + -1;
              if (pbVar9 == (byte *)0x0) break;
              iVar6 = *(int *)pbVar7;
              param_2[(int)pbVar9] = pbVar7[0xb];
              pbVar12 = pbStack_40 + iVar6 * 0xc;
              bVar13 = pbVar7[10];
              bVar1 = pbVar12[10];
              pbVar7 = pbVar12;
              if (bVar13 != bVar1) {
                if (bVar1 != 0x62) {
                  if (bVar1 == 99) {
                    if (bVar13 == 0x61) goto LAB_0c1cb99a;
                    if (bVar13 == 0x62) goto LAB_0c1cb9ae;
                  }
                  else if (bVar1 == 0x61) {
                    if (bVar13 != 0x62) goto LAB_0c1cb978;
LAB_0c1cb9ae:
                    bVar13 = 100;
                    goto LAB_0c1cb99c;
                  }
LAB_0c1cb97c:
                  func_0x0c1d97ec(3,0x2c6819e5,0xf6,0x2c6821df,0x2c681931,0x2c6797c4);
                  uVar4 = 0xf6;
                  goto LAB_0c1cb64e;
                }
                if (bVar13 == 0x61) {
LAB_0c1cb99a:
                  bVar13 = 0x65;
                }
                else {
LAB_0c1cb978:
                  if (bVar13 != 99) goto LAB_0c1cb97c;
                }
LAB_0c1cb99c:
                pbVar9 = pbVar15 + -2;
                param_2[(int)pbVar9] = bVar13;
              }
            }
            *param_2 = pbVar7[0xb];
            func_0x0c4349c0(iVar5,0,10);
            iVar6 = iVar5 + 10;
            unaff_r5 = unaff_r5 + 0x2c;
            for (pbVar7 = param_2; pbVar18 + (int)param_2 != pbVar7; pbVar7 = pbVar7 + 1) {
              iVar8 = uv_ppg_data_update_cb(*pbVar7);
              iVar6 = iVar6 + iVar8;
            }
            uVar16 = (uint)*param_2;
            for (pbVar7 = (byte *)0x1; pbVar7 < pbVar18; pbVar7 = pbVar7 + 1) {
              uVar16 = (int)pbVar7 * (uint)param_2[(int)pbVar7] + uVar16;
            }
            iVar8 = uv_ppg_data_update_cb((int)uVar16 % 0x67);
            pbVar18 = (byte *)(iVar6 + iVar8);
            on_create(0x18eb,0xd,pbVar18);
            func_0x0c4349c0(pbVar18 + 0xd,0,10);
            func_0x0c1d8498(param_2);
            func_0x0c1d8498(pbVar19);
          }
        }
        func_0x0c1d8498(pbVar17);
        uVar3 = *(ushort *)(param_1 + 0x50);
        pbVar17 = (byte *)(uint)uVar3;
        sVar14 = (short)unaff_r5;
        if (pbVar17 == (byte *)0x0) {
          func_0x0c1d97ec(3,0x2c681be6,0x79,0x2c682160,0x2c681931,0x2c681c3e);
          uVar4 = 0x79;
        }
        else {
          if (*(char *)(param_1 + 0x52) != '\x03') {
            if (*(char *)(param_1 + 0x52) == '\f') {
              iVar6 = (int)(short)(sVar14 * uVar3);
            }
            else {
              iVar6 = 1;
            }
            param_2 = (byte *)0x1;
LAB_0c1cb9e8:
            iVar8 = func_0x0c1d998c(*(undefined4 *)(param_1 + 0x44),
                                    ((int)param_2 >> 3) * iVar6 + iVar6 + 8);
            if (iVar8 == 0) {
              func_0x0c1d97ec(3,0x2c681be6,0xde,0x2c682108,0x2c681c57);
              uVar4 = 0;
            }
            else {
              iVar20 = param_1 + 0x3c;
              *(uint *)(param_1 + 0x3c) =
                   ((uint)param_2 & 0x7ff) << 10 | 7 | iVar6 << 0x15 |
                   *(uint *)(param_1 + 0x3c) & 0x3e0;
              *(int *)(param_1 + 0x44) = iVar8;
              func_0x0c1e17d8(param_1,iVar20);
              uorb_wrist_tilt_handler(iVar20);
              func_0x0c1dc18c(param_1,0,*(undefined4 *)(param_1 + 0x48));
              func_0x0c1dc18c(param_1,1,*(undefined4 *)(param_1 + 0x4c));
              uVar16 = 0;
              for (iVar6 = 0; (short)iVar6 < sVar14; iVar6 = iVar6 + 1) {
                cVar2 = *(char *)(iVar5 + iVar6);
                pbVar19 = pbVar17 + uVar16;
                do {
                  iVar8 = (int)(short)uVar16;
                  if (*(char *)(param_1 + 0x52) == '\x03') {
                    iVar10 = iVar8;
                    iVar8 = 0;
                  }
                  else {
                    iVar10 = 0;
                  }
                  FUN_0c1c6ca4(iVar20,iVar10,iVar8,cVar2 == '\0');
                  uVar16 = uVar16 + 1 & 0xffff;
                  FUN_0c1bb38a(param_1);
                } while (((uint)pbVar19 & 0xffff) != uVar16);
                uVar16 = (uint)pbVar19 & 0xffff;
              }
              uVar4 = 1;
            }
            func_0x0c1d8498(iVar5);
            return uVar4;
          }
          param_2 = (byte *)(int)(short)(sVar14 * uVar3);
          if (0 < (int)param_2) {
            iVar6 = 1;
            goto LAB_0c1cb9e8;
          }
          func_0x0c1d97ec(3,0x2c681be6,0xd4,0x2c682108,0x2c681931,0x2c681c51);
          uVar4 = 0xd4;
        }
        uVar11 = 0x2c681be6;
      } while( true );
    }
    uVar11 = 0x72;
    uVar22 = 0x2c681c1d;
    uVar4 = 3;
  }
  func_0x0c1d97ec(uVar4,0x2c681be6,uVar11,0x2c682160,uVar22);
  return 0;
code_r0x0c1cb888:
  func_0x0c1d97ec(3,0x2c6819e5,0x1fb,0x2c6821f3,0x2c681931,0x2c64b28f);
  uVar4 = 0x1fb;
  pbVar19 = pbVar7;
  goto LAB_0c1cb64e;
}


