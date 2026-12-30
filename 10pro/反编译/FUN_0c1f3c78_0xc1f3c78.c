// FUN_0c1f3c78 @ 0xc1f3c78  (thumb)

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_0c1f3c78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 *param_6,uint param_7)

{
  sbyte sVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  undefined4 uVar5;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  uint extraout_r1_11;
  uint extraout_r1_12;
  uint extraout_r1_13;
  uint extraout_r1_14;
  uint extraout_r1_15;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  bool bVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  undefined8 in_stack_ffffff70;
  int *piStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_4c;
  uint uStack_48;
  int *piStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar16 = param_6[1];
  uVar13 = (uint)*(byte *)(param_7 + 0x2cce9e6b);
  piVar14 = (int *)*param_6;
  if (iVar16 == -1) {
    if (1 < *(ushort *)((int)piVar14 + 6) - 0x13) {
      uVar5 = (undefined4)((ulonglong)in_stack_ffffff70 >> 0x20);
      if (*(ushort *)((int)piVar14 + 6) - 0x15 < 9) {
        uVar20 = FUN_0c1e1988();
        iVar16 = (int)(uVar20 >> 0x20);
        uVar12 = (uint)uVar20;
        if (iVar16 == 6) {
          return uVar20;
        }
        iVar8 = piVar14[8];
        iVar6 = *(int *)(iVar8 + 0xc);
        iVar9 = *(int *)(iVar6 + 0x20);
        if (*(char *)(iVar9 + 4) == '\0') {
          uVar18 = piVar14[10];
          if (*(char *)(iVar9 + 5) == '\0') {
            uVar21 = FUN_0c1cc268(param_1,0,iVar6,0xffffffff,0x300000000);
            uVar4 = (uint)(uVar21 >> 0x20);
            piVar15 = (int *)uVar21;
            if (uVar4 == 6) goto LAB_0c1f40cc;
            uVar3 = uVar18 >> (0x20 - uVar13 & 0xff);
            uVar22 = FUN_0c1e1a68(param_1,uVar3,piVar15,uVar4,uVar18 << uVar13,
                                  uVar18 << (uVar13 - 0x20 & 0xff) | uVar3,0x13,0,&UNK_0c27369d,0,1)
            ;
            iVar6 = (int)((ulonglong)uVar22 >> 0x20);
            if ((0xfffffff4ffffffff < uVar21) &&
               (iVar7 = *piVar15, *piVar15 = iVar7 + -1, iVar7 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar6,piVar15);
              uVar22 = CONCAT44(extraout_r1_04,(int)uVar22);
            }
          }
          else {
            uVar22 = FUN_0c1e1a68(param_1,*(char *)(iVar9 + 5),0,3,uVar18 << uVar13,
                                  uVar18 << (uVar13 - 0x20 & 0xff) |
                                  uVar18 >> (0x20 - uVar13 & 0xff),0x13,0,&UNK_0c27369d,0,1);
            iVar6 = (int)((ulonglong)uVar22 >> 0x20);
          }
          uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
          uVar13 = (uint)uVar22;
          if (iVar6 != 6) {
            if (*(char *)(*(int *)(*(int *)(piVar14[8] + 0xc) + 0x20) + 4) == '\0') {
              if ((iVar6 == -1) && (*(short *)(uVar13 + 6) == 0x13)) {
                puStack_4c = *(undefined4 **)(uVar13 + 0x20);
              }
              else {
                puStack_4c = (undefined4 *)0x0;
              }
              sVar1 = *(sbyte *)(*(ushort *)(uVar12 + 6) + 0x2cce9e6b);
              uVar22 = FUN_0c1d3ac4(param_1,0x18);
              puVar17 = (uint *)uVar22;
              if (puVar17 != (uint *)0x0) {
                iVar6 = *(int *)(uVar13 + 0x20);
                puVar17[3] = uVar13;
                uVar13 = 0;
                puVar17[5] = uVar18 << sVar1;
                puVar17[2] = uVar12;
                puVar17[4] = 0;
                uVar4 = *(uint *)(iVar6 + 0xc);
                *(uint **)(uVar4 + 4) = puVar17;
                *puVar17 = uVar4;
                puVar17[1] = (uint)(iVar6 + 0xc);
                *(uint **)(iVar6 + 0xc) = puVar17;
                *(uint **)(uVar12 + 0x20) = puVar17;
                *(uint *)(uVar12 + 0x28) = uVar18;
                *(undefined4 *)(uVar12 + 0x24) = *(undefined4 *)(iVar6 + 8);
                if (param_7 == *(ushort *)((int)piVar14 + 6)) {
                  func_0x0c4c8db0(puStack_4c[2],*(int *)(iVar9 + 8) + *(int *)(iVar8 + 0x10),
                                  *puStack_4c);
                  return uVar20;
                }
                if (uVar18 == 0) {
                  return uVar20;
                }
                iVar6 = 0;
                do {
                  if ((int)uVar13 < 0) {
                    uVar22 = FUN_0c67ddb8(uVar13);
                    uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                    uVar3 = (uint)uVar22;
                    uVar10 = uVar4 & 0x7fffffff;
                    iVar8 = uVar4 + 0x8007fff4;
                    if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(uVar3 == 0)) {
                      uVar22 = FUN_0c1c7bf8(param_1,0x7ff00000,piVar14,0xffffffff,uVar3);
                      uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                      goto joined_r0x0c1f3dee;
                    }
                    uVar22 = FUN_0c1c7bf8(param_1,0x7ff00000,piVar14,0xffffffff,0);
                    uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                    if (uVar4 == 6) goto LAB_0c1f40cc;
                    uVar3 = 0;
                    iVar8 = -0xc;
                  }
                  else {
                    uVar22 = FUN_0c1c7bf8(param_1,uVar4,piVar14,0xffffffff,uVar13);
                    uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                    uVar3 = uVar13;
                    iVar8 = iVar6;
joined_r0x0c1f3dee:
                    if (uVar4 == 6) goto LAB_0c1f40cc;
                  }
                  uVar22 = FUN_0c1df9b0(param_1,(int)((ulonglong)uVar22 >> 0x20),uVar12,iVar16,uVar3
                                        ,iVar8,uVar22,0x4000);
                  uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                  if ((int)uVar22 < 0) goto LAB_0c1f40cc;
                  bVar19 = 0xfffffffe < uVar13;
                  uVar13 = uVar13 + 1;
                  iVar6 = iVar6 + (uint)bVar19;
                  if (iVar6 == 0 && uVar18 == uVar13) {
                    return uVar20;
                  }
                } while( true );
              }
              FUN_0c1b8294(param_1,(int)((ulonglong)uVar22 >> 0x20),uVar13,iVar6);
              uVar4 = extraout_r1_14;
            }
            else {
              FUN_0c1b8294(param_1,uVar4,uVar13,iVar6);
              ActResBP(param_1,0x2cb3b05c);
              uVar4 = extraout_r1_05;
            }
          }
        }
        else {
          ActResBP(param_1,0x2cb3b05c);
          uVar4 = extraout_r1_03;
        }
        goto LAB_0c1f40cc;
      }
      uVar20 = FUN_0c1e1988();
      iVar8 = (int)(uVar20 >> 0x20);
      iVar6 = (int)uVar20;
      if (iVar8 == 6) {
        return 0x600000000;
      }
      uVar21 = FUN_0c1c7794(param_1,iVar8,piVar14,0xffffffff,200,uVar5,piVar14,0xffffffff,0);
      uVar12 = (uint)(uVar21 >> 0x20);
      piVar15 = (int *)uVar21;
      uVar4 = uVar12;
      if (uVar12 == 6) goto LAB_0c1f40cc;
      if (uVar12 - 2 < 2) {
        uVar22 = FUN_0c1c7df4(param_1,&uStack_30,piVar14,0xffffffff);
        uVar18 = uStack_30;
        uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
        if ((int)uVar22 == 0) {
          piStack_40 = (int *)uStack_2c;
          *piVar14 = *piVar14 + 1;
          uVar4 = uStack_30 << (uVar13 - 0x20 & 0xff);
          uVar22 = FUN_0c1e1a68(param_1,uVar4,0,3,uStack_30 << uVar13,
                                uStack_2c << uVar13 | uVar4 | uStack_30 >> (0x20 - uVar13 & 0xff),
                                0x13,0,&UNK_0c27369d,0,1);
          uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
          uVar21 = CONCAT44(0xffffffff,piVar14);
          uVar23 = CONCAT44(0xffffffff,piVar14);
          if (uVar4 != 6) {
LAB_0c1f41fc:
            iVar16 = (int)uVar22;
            uStack_58 = (undefined4)(uVar23 >> 0x20);
            piVar15 = (int *)uVar23;
            sVar1 = *(sbyte *)(*(ushort *)(iVar6 + 6) + 0x2cce9e6b);
            uVar27 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                               (*(undefined4 **)(param_1 + 0x10) + 4,0x18);
            uVar5 = (undefined4)((ulonglong)uVar27 >> 0x20);
            piVar14 = (int *)uVar27;
            if (piVar14 != (int *)0x0) {
              uVar4 = *(uint *)(iVar16 + 0x20);
              uVar13 = 0;
              piVar14[5] = uVar18 << sVar1;
              piVar14[3] = iVar16;
              piVar14[2] = iVar6;
              piVar14[4] = 0;
              iVar16 = *(int *)(uVar4 + 0xc);
              *(int **)(iVar16 + 4) = piVar14;
              *piVar14 = iVar16;
              piVar14[1] = (int)(uVar4 + 0xc);
              *(int **)(uVar4 + 0xc) = piVar14;
              *(int **)(iVar6 + 0x20) = piVar14;
              *(uint *)(iVar6 + 0x28) = uVar18;
              *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(uVar4 + 8);
              if ((int)(uint)(uVar18 == 0) <= (int)piStack_40) {
                do {
                  if ((int)uVar13 < 0) {
                    uVar22 = FUN_0c67ddb8(uVar13);
                    uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                    uVar12 = (uint)uVar22;
                    iVar16 = uVar4 + 0x8007fff4;
                    if ((uVar4 & 0x7fffffff) < 0x7ff00000 ||
                        0x7ff00000 - (uVar4 & 0x7fffffff) < (uint)(uVar12 == 0)) {
                      uVar22 = FUN_0c1c7bf8(param_1,uVar4,piVar15,uStack_58,uVar12);
                      uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                      goto joined_r0x0c1f4290;
                    }
                    uVar22 = FUN_0c1c7bf8(param_1,uVar4,piVar15,uStack_58,0xfffffff400000000);
                    uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                    if (uVar4 == 6) goto LAB_0c1f42f8;
                    uVar12 = 0;
                    iVar16 = -0xc;
                  }
                  else {
                    uVar22 = FUN_0c1c7bf8(param_1,uVar4,piVar15,uStack_58,uVar13,0);
                    uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                    iVar16 = 0;
                    uVar12 = uVar13;
joined_r0x0c1f4290:
                    if (uVar4 == 6) goto LAB_0c1f42f8;
                  }
                  uVar22 = FUN_0c1df9b0(param_1,(int)((ulonglong)uVar22 >> 0x20),iVar6,iVar8,uVar12,
                                        iVar16,uVar22,0x4000);
                  uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                  uVar13 = uVar13 + 1;
                  if ((int)uVar22 < 0) goto LAB_0c1f42f8;
                } while (-(int)piStack_40 < (int)(uint)(uVar13 < uVar18));
              }
              if (uVar23 < 0xfffffff500000000) {
                return uVar20;
              }
              iVar16 = *piVar15;
              *piVar15 = iVar16 + -1;
              if (iVar16 + -1 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar15,uStack_58);
                return uVar20;
              }
              return uVar20;
            }
            iVar6 = *(int *)(param_1 + 0x10);
            if (*(char *)(iVar6 + 0x88) == '\0') {
              *(undefined1 *)(iVar6 + 0x88) = 1;
              FUN_0c1cfd50(param_1,0x2cb4f760);
              *(undefined1 *)(iVar6 + 0x88) = 0;
              uVar5 = extraout_r1_09;
              if (*(code **)(iVar6 + 0xdc) != (code *)0x0) {
                (**(code **)(iVar6 + 0xdc))(param_1,extraout_r1_09,iVar16);
                uVar5 = extraout_r1_10;
              }
            }
            FUN_0c1b8294(param_1,uVar5,iVar16,(int)((ulonglong)uVar22 >> 0x20));
            uVar4 = extraout_r1_06;
LAB_0c1f42f8:
            uVar21 = uVar23;
            if (uVar23 < 0xfffffff500000000) goto LAB_0c1f40cc;
          }
          piVar14 = (int *)uVar21;
          iVar16 = *piVar14;
          *piVar14 = iVar16 + -1;
          if (iVar16 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar14,(int)(uVar21 >> 0x20));
            uVar4 = extraout_r1_01;
          }
        }
        goto LAB_0c1f40cc;
      }
      **(int **)(param_1 + 0x24) = **(int **)(param_1 + 0x24) + 1;
      uVar23 = FUN_0c1f02fc(param_1);
      uVar3 = (uint)(uVar23 >> 0x20);
      piVar2 = (int *)uVar23;
      uVar4 = uVar3;
      if (uVar3 != 6) {
        uVar24 = FUN_0c1bf0a8(param_1,uVar3,piVar15,uVar12,piVar14,0xffffffff,0x300000000,0,0,2);
        uVar4 = (uint)(uVar24 >> 0x20);
        piVar14 = (int *)uVar24;
        if (uVar4 != 6) {
          if (uVar4 == 0xffffffff) {
            uVar25 = FUN_0c1c7794(param_1,0xffffffff,piVar14,0xffffffff,0x6c,iVar16,piVar14,
                                  0xffffffff,0);
            uVar4 = (uint)(uVar25 >> 0x20);
            uVar24 = CONCAT44(0xffffffff,piVar14);
            uVar26 = CONCAT44(0xffffffff,piVar14);
            if (uVar4 != 6) {
LAB_0c1f3fee:
              uStack_48 = (uint)(uVar24 >> 0x20);
              piStack_40 = (int *)uVar24;
              uVar10 = (uint)(uVar25 >> 0x20);
              piStack_60 = (int *)uVar25;
              uVar18 = 0;
              uVar4 = uVar10;
              while( true ) {
                uVar26 = FUN_0c1ccf80(param_1,uVar4,piStack_40,uStack_48,uVar25,&uStack_30);
                uVar4 = (uint)(uVar26 >> 0x20);
                piVar14 = (int *)uVar26;
                if (uVar4 == 6) break;
                if (uStack_30 != 0) {
                  if ((0xfffffff4ffffffff < uVar26) &&
                     (iVar16 = *piVar14, *piVar14 = iVar16 + -1, iVar16 + -1 < 1)) {
                    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar14,uVar4);
                    uVar4 = extraout_r1_13;
                  }
                  if ((0xfffffff4ffffffff < uVar25) &&
                     (iVar16 = *piStack_60, *piStack_60 = iVar16 + -1, iVar16 + -1 < 1)) {
                    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piStack_60,uVar10);
                    uVar4 = extraout_r1_11;
                  }
                  if ((0xfffffff4ffffffff < uVar24) &&
                     (iVar16 = *piStack_40, *piStack_40 = iVar16 + -1, iVar16 + -1 < 1)) {
                    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piStack_40,uStack_48);
                    uVar4 = extraout_r1_12;
                  }
                  if ((0xfffffff4ffffffff < uVar21) &&
                     (iVar16 = *piVar15, *piVar15 = iVar16 + -1, iVar16 + -1 < 1)) {
                    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar15,uVar12);
                    uVar4 = extraout_r1_15;
                  }
                  piStack_40 = (int *)0x0;
                  uStack_2c = 0;
                  uStack_30 = uVar18;
                  uVar22 = FUN_0c1e1a68(param_1,uVar4,0,3,uVar18 << uVar13,
                                        uVar18 << (uVar13 - 0x20 & 0xff) |
                                        uVar18 >> (0x20 - uVar13 & 0xff),0x13,0,&UNK_0c27369d,0,1);
                  if ((int)((ulonglong)uVar22 >> 0x20) != 6) goto LAB_0c1f41fc;
                  uVar4 = 6;
                  goto LAB_0c1f42f8;
                }
                iVar16 = 0;
                uVar11 = uVar18;
                if ((int)uVar18 < 0) {
                  uVar22 = FUN_0c67de50(uVar18,0);
                  uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                  uVar11 = (uint)uVar22;
                  if ((uVar4 & 0x7fffffff) < 0x7ff00000 ||
                      0x7ff00000 - (uVar4 & 0x7fffffff) < (uint)(uVar11 == 0)) {
                    iVar16 = uVar4 + 0x8007fff4;
                  }
                  else {
                    iVar16 = -0xc;
                    uVar11 = 0;
                  }
                }
                uVar22 = FUN_0c1c9408(param_1,uVar4,piVar2,uVar3,uVar11,iVar16,uVar26,0x4007);
                uVar4 = (uint)((ulonglong)uVar22 >> 0x20);
                if ((int)uVar22 < 0) break;
                uVar18 = uVar18 + 1;
              }
              if ((0xfffffff4ffffffff < uVar25) &&
                 (iVar16 = *piStack_60, *piStack_60 = iVar16 + -1, iVar16 + -1 < 1)) {
                FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piStack_60,uVar10);
                uVar4 = extraout_r1_07;
              }
LAB_0c1f4080:
              uStack_48 = (uint)(uVar24 >> 0x20);
              uVar26 = uVar24;
              if (uStack_48 < 0xfffffff5) goto LAB_0c1f4092;
            }
            uStack_48 = (uint)(uVar26 >> 0x20);
            piStack_40 = (int *)uVar26;
            iVar16 = *piStack_40;
            *piStack_40 = iVar16 + -1;
            if (iVar16 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piStack_40,uStack_48);
              uVar4 = extraout_r1_08;
            }
          }
          else {
            if ((0xfffffff4ffffffff < uVar24) &&
               (iVar9 = *piVar14, *piVar14 = iVar9 + -1, iVar9 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar14,uVar4);
            }
            uVar24 = ActResBP(param_1,0x2cb3bc8c);
            uVar4 = (uint)(uVar24 >> 0x20);
            if (uVar4 != 6) {
              uVar25 = FUN_0c1c7794(param_1,uVar4,(int)uVar24,uVar4,0x6c,iVar16,uVar24,0);
              if ((int)(uVar25 >> 0x20) != 6) goto LAB_0c1f3fee;
              uVar4 = 6;
              goto LAB_0c1f4080;
            }
          }
        }
LAB_0c1f4092:
        if ((0xfffffff4ffffffff < uVar23) &&
           (iVar16 = *piVar2, *piVar2 = iVar16 + -1, iVar16 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar2,uVar3);
          uVar4 = extraout_r1;
        }
      }
      if ((0xfffffff4ffffffff < uVar21) &&
         (iVar16 = *piVar15, *piVar15 = iVar16 + -1, iVar16 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar15,uVar12);
        uVar4 = extraout_r1_00;
      }
      goto LAB_0c1f40cc;
    }
    puVar17 = (uint *)piVar14[8];
    iVar16 = FUN_0c1cf390(param_1,&uStack_30,param_6[2],param_6[3]);
    uVar4 = uStack_2c;
    uVar12 = uStack_30;
    if (iVar16 != 0) {
      return 0x600000000;
    }
    if ((char)puVar17[1] != '\0') {
LAB_0c1f4382:
      uVar20 = ActResBP(param_1,0x2cb3b05c);
      return uVar20;
    }
    uVar18 = (1 << uVar13) - 1;
    uVar3 = uStack_2c & (int)uVar18 >> 0x1f;
    if ((uVar18 & uStack_30) != 0 || uVar3 != 0) {
LAB_0c1f435c:
      uVar20 = FUN_0c1cf28c(param_1,0x2cb3b8d0,uVar3);
      return uVar20;
    }
    uVar11 = *puVar17;
    uVar10 = (int)uVar11 >> 0x1f;
    uVar3 = (uVar10 - uStack_2c) - (uint)(uStack_30 > uVar11);
    if (uVar10 <= uStack_2c && (uint)(uStack_30 <= uVar11) <= uVar10 - uStack_2c) goto LAB_0c1f435c;
    uVar3 = param_6[4];
    if (param_6[5] == 3) {
      if ((uVar18 & uVar11) != 0) {
LAB_0c1f4404:
        uVar20 = FUN_0c1cf28c(param_1,0x2cb315cc,uVar3,uVar11);
        return uVar20;
      }
      uStack_34 = (uVar10 - uStack_2c) - (uint)(uVar11 < uStack_30);
      uStack_38 = uVar11 - uStack_30 >> uVar13 | uStack_34 << (0x20 - uVar13 & 0xff) |
                  uStack_34 >> (uVar13 - 0x20 & 0xff);
      uStack_34 = uStack_34 >> uVar13;
    }
    else {
      iVar16 = FUN_0c1cf390(param_1,&uStack_38,uVar3,param_6[5]);
      if (iVar16 != 0) {
        return 0x600000000;
      }
      if ((char)puVar17[1] != '\0') goto LAB_0c1f4382;
      uVar3 = *puVar17;
      uVar10 = uVar4 + (uStack_34 << uVar13 | uStack_38 << (uVar13 - 0x20 & 0xff) |
                       uStack_38 >> (0x20 - uVar13 & 0xff)) +
                       (uint)CARRY4(uStack_38 << uVar13,uVar12);
      uVar4 = (int)uVar3 >> 0x1f;
      bVar19 = (uStack_38 << uVar13) + uVar12 <= uVar3;
      uVar11 = (uVar4 - uVar10) - (uint)!bVar19;
      if (uVar4 <= uVar10 && (uint)bVar19 <= uVar4 - uVar10) goto LAB_0c1f4404;
    }
    piVar14 = (int *)*param_6;
    uVar13 = param_6[1];
    uVar4 = uStack_38;
    uVar22 = CONCAT44(uVar10,piVar14);
    if (0xfffffff4 < uVar13) {
      *piVar14 = *piVar14 + 1;
      uVar22 = CONCAT44(uVar10,piVar14);
    }
  }
  else {
    uVar22 = FUN_0c1cf390(param_1,&uStack_38,piVar14,iVar16);
    uVar4 = uStack_38;
    if ((int)uVar22 != 0) {
      return 0x600000000;
    }
    uVar22 = FUN_0c1e1a68(param_1,(int)((ulonglong)uVar22 >> 0x20),0,3,uStack_38 << uVar13,
                          uStack_34 << uVar13 | uStack_38 << (uVar13 - 0x20 & 0xff) |
                          uStack_38 >> (0x20 - uVar13 & 0xff),0x13,0,&UNK_0c27369d,0,1);
    uVar13 = (uint)((ulonglong)uVar22 >> 0x20);
    if (uVar13 == 6) {
      return 0x600000000;
    }
    uStack_30 = 0;
    uStack_2c = 0;
    uVar12 = 0;
  }
  iVar6 = (int)uVar22;
  uVar20 = FUN_0c1e1988(param_1,(int)((ulonglong)uVar22 >> 0x20),param_3,param_4,param_7);
  iVar16 = (int)uVar20;
  if ((int)(uVar20 >> 0x20) == 6) {
    FUN_0c1b8294(param_1,6,iVar6,uVar13);
    return 0x600000000;
  }
  sVar1 = *(sbyte *)(*(ushort *)(iVar16 + 6) + 0x2cce9e6b);
  uVar22 = FUN_0c1d3ac4(param_1,0x18);
  piVar14 = (int *)uVar22;
  if (piVar14 != (int *)0x0) {
    iVar8 = *(int *)(iVar6 + 0x20);
    piVar14[5] = uVar4 << sVar1;
    piVar14[3] = iVar6;
    piVar14[2] = iVar16;
    piVar14[4] = uVar12;
    iVar6 = *(int *)(iVar8 + 0xc);
    *(int **)(iVar6 + 4) = piVar14;
    *piVar14 = iVar6;
    piVar14[1] = iVar8 + 0xc;
    *(int **)(iVar8 + 0xc) = piVar14;
    *(int **)(iVar16 + 0x20) = piVar14;
    *(uint *)(iVar16 + 0x28) = uVar4;
    *(uint *)(iVar16 + 0x24) = *(int *)(iVar8 + 8) + uVar12;
    return uVar20;
  }
  FUN_0c1b8294(param_1,(int)((ulonglong)uVar22 >> 0x20),iVar6,uVar13);
  uVar4 = extraout_r1_02;
LAB_0c1f40cc:
  uStack_3c = (undefined4)(uVar20 >> 0x20);
  piVar14 = (int *)uVar20;
  if ((0xfffffff4ffffffff < uVar20) && (iVar16 = *piVar14, *piVar14 = iVar16 + -1, iVar16 + -1 < 1))
  {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar14,uStack_3c);
  }
  return 0x600000000;
}


