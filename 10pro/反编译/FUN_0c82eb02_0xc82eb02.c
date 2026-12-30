// FUN_0c82eb02 @ 0xc82eb02  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c82eb02(undefined4 param_1,undefined2 param_2,uint param_3)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  uint *puVar18;
  uint *unaff_r4;
  int iVar19;
  uint *puVar20;
  uint *puVar21;
  uint unaff_r5;
  undefined4 *puVar22;
  int *piVar23;
  int iVar24;
  uint *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined1 *puVar25;
  byte *unaff_r9;
  uint *unaff_r10;
  byte *pbVar26;
  uint *unaff_r11;
  uint *puVar27;
  uint uVar28;
  undefined8 uVar29;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int *piStack_30;
  uint *puStack_2c;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
code_r0x0c82eb02:
  *(uint *)(unaff_r7 + 0x94) = unaff_r5;
  *(uint *)(unaff_r7 + 0x98) = unaff_r5;
  uVar9 = (undefined2)unaff_r5;
  *(undefined2 *)(unaff_r7 + 0x9c) = uVar9;
  *(uint *)(unaff_r7 + 0xf8) = unaff_r5;
  *(undefined2 *)(unaff_r7 + 0xfc) = uVar9;
  unaff_r11[2] = 0x2cca085c;
  *unaff_r10 = param_3;
  unaff_r10[1] = unaff_r5;
  *(undefined2 *)((int)unaff_r10 + 0xe) = param_2;
  uVar2 = SUB42(unaff_r6,0);
  *(undefined2 *)((int)unaff_r11 + 0xe) = uVar2;
  *unaff_r11 = unaff_r8;
  FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
  uVar12 = *(uint *)(unaff_r9 + 0x100);
  if (*(int *)(unaff_r7 + 200) != 0) {
    *(uint *)(unaff_r7 + 0xf8) = unaff_r5;
    *(undefined2 *)(unaff_r7 + 0xfc) = uVar9;
    *unaff_r10 = uVar12;
    uVar13 = (int)uVar12 >> 0x1f;
    unaff_r10[1] = uVar13;
    if ((int)uVar12 < (int)unaff_r5) {
      uVar13 = 0xb6;
    }
    uVar8 = (undefined2)uVar13;
    if ((int)unaff_r5 <= (int)uVar12) {
      uVar8 = 0x1f6;
    }
    *(undefined2 *)((int)unaff_r10 + 0xe) = uVar8;
    *(uint *)(unaff_r7 + 0x94) = unaff_r5;
    *(uint *)(unaff_r7 + 0x98) = unaff_r5;
    *(undefined2 *)(unaff_r7 + 0x9c) = uVar9;
    unaff_r11[2] = 0x2cba77a8;
    *unaff_r11 = unaff_r8;
    *(undefined2 *)((int)unaff_r11 + 0xe) = uVar2;
    FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
    uVar12 = *(uint *)(unaff_r9 + 0x108);
    if (*(int *)(unaff_r7 + 200) != 0) {
      *(uint *)(unaff_r7 + 0xf8) = unaff_r5;
      *(undefined2 *)(unaff_r7 + 0xfc) = uVar9;
      *unaff_r10 = uVar12;
      unaff_r10[1] = (int)uVar12 >> 0x1f;
      *(uint *)(unaff_r7 + 0x94) = unaff_r5;
      *(uint *)(unaff_r7 + 0x98) = unaff_r5;
      *(undefined2 *)(unaff_r7 + 0x9c) = uVar9;
      *unaff_r11 = 0x12;
      if ((int)uVar12 < (int)unaff_r5) {
        uVar9 = 0xb6;
      }
      else {
        uVar9 = 0x1f6;
      }
      *(undefined2 *)((int)unaff_r10 + 0xe) = uVar9;
      *(undefined2 *)((int)unaff_r11 + 0xe) = uVar2;
      unaff_r11[2] = 0x2cca0868;
      FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
      unaff_r4 = (uint *)(uint)unaff_r9[0x80];
      unaff_r6 = (uint *)(unaff_r9 + 0x80);
      puVar27 = unaff_r6;
      if (unaff_r4 != (uint *)0x0) {
        do {
          puVar27 = (uint *)((int)puVar27 + 1);
        } while (*(byte *)puVar27 != 0);
        unaff_r4 = (uint *)((int)puVar27 - (int)unaff_r6);
      }
      if (*(int *)(unaff_r7 + 200) != 0) {
        puVar27 = (uint *)0x405;
        *(undefined4 *)(unaff_r7 + 0x94) = 0;
        *(undefined4 *)(unaff_r7 + 0x98) = 0;
        *(undefined4 *)(unaff_r7 + 0xf4) = 0;
        *(undefined4 *)(unaff_r7 + 0xf8) = 0;
        *(undefined2 *)(unaff_r7 + 0x9c) = 0;
        *(undefined2 *)(unaff_r7 + 0xfc) = 0;
        unaff_r11[2] = (uint)unaff_r6;
        *unaff_r11 = (uint)unaff_r4;
        unaff_r10[2] = 0x2cb9dcd8;
        *unaff_r10 = 4;
        ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
        ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
        *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
        FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r11);
        if (*(int *)(unaff_r9 + 0x120) == 0x14) {
          puVar21 = (uint *)report_screen_on_count_power_event(0x29);
          puVar20 = (uint *)(unaff_r9 + 0x10b);
          unaff_r6 = (uint *)(unaff_r9 + 0x11f);
          puVar4 = puVar21;
          do {
            puVar20 = (uint *)((int)puVar20 + 1);
            FUN_0c12a83c(puVar4,_FUN_0c82f428,*(byte *)puVar20);
            puVar4 = (uint *)((int)puVar4 + 2);
          } while (puVar20 != unaff_r6);
          *(byte *)(puVar21 + 10) = 0;
          puVar16 = *(undefined4 **)(unaff_r7 + 0x18);
          if (puVar16 == *(undefined4 **)(unaff_r7 + 0x14)) {
            puVar10 = *(uint **)(unaff_r7 + 0x1c);
            uVar12 = *(int *)(unaff_r7 + 0x18) - (int)puVar10;
            puVar11 = (uint *)((int)uVar12 >> 2);
            puVar20 = (uint *)((int)puVar11 + 1);
            if ((uint *)0x3fffffff < puVar20) {
              uVar29 = heapcheck();
              puVar27 = (uint *)((ulonglong)uVar29 >> 0x20);
              iVar19 = (int)uVar29;
              puStack_24 = puVar4;
              puStack_20 = puVar21;
              puStack_1c = puVar20;
              if (*(int *)(iVar19 + 0x68) == 0) {
                FUN_0c85475c(3,0x2cca0930,0x2cca091c,0x3e5);
                return;
              }
              uVar12 = *puVar10;
              if (uVar12 == 0) {
                puVar25 = (undefined1 *)((int)&uStack_40 + 1);
                uStack_40 = 0;
              }
              else {
                uVar13 = func_0x0c4c85b0(uVar12);
                if (uVar13 < 0xb) {
                  uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar13 << 1));
                  puVar25 = (undefined1 *)((int)&uStack_40 + uVar13 + 1);
                  if (uVar13 == 0) goto LAB_0c82f5d0;
                  uVar14 = (int)&uStack_40 + 1;
                }
                else {
                  uVar7 = uVar13 + 0x10 & 0xfffffff0;
                  uVar14 = FUN_0c689664(uVar7);
                  uStack_40 = uVar7 | 1;
                  puVar25 = (undefined1 *)(uVar14 + uVar13);
                  uStack_3c = uVar13;
                  uStack_38 = uVar14;
                }
                func_0x0c4c7d80(uVar14,uVar12,uVar13);
              }
LAB_0c82f5d0:
              *puVar25 = 0;
              FUN_0c85a7d4(0,puVar27,&uStack_40,puVar11);
              if ((int)(uStack_40 << 0x1f) < 0) {
                FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
              }
              fusion_center_page_control_next(iVar19 + 0xf4);
              if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) {
                uVar12 = puVar27[1];
                uVar13 = puVar27[2];
                if (uVar12 < 0xb) {
                  uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar12 << 1));
                  uVar14 = (int)&uStack_40 + 1;
                }
                else {
                  if (0xffffffef < uVar12) goto LAB_0c82f8d6;
                  uVar7 = uVar12 + 0x10 & 0xfffffff0;
                  uVar14 = FUN_0c689664(uVar7);
                  uStack_40 = uVar7 | 1;
                  uStack_3c = uVar12;
                  uStack_38 = uVar14;
                }
                func_0x0c4c7d80(uVar14,uVar13,uVar12 + 1);
              }
              else {
                uStack_40 = *puVar27;
                uStack_3c = puVar27[1];
                uStack_38 = puVar27[2];
              }
              uStack_34 = *puVar10;
              piStack_30 = (int *)puVar10[1];
              if (piStack_30 != (int *)0x0) {
                piVar23 = piStack_30 + 1;
                do {
                  ExclusiveAccess(piVar23);
                  bVar3 = (bool)hasExclusiveAccess(piVar23);
                } while (!bVar3);
                *piVar23 = *piVar23 + 1;
              }
              puVar27 = *(uint **)(iVar19 + 0xec);
              puStack_2c = puVar11;
              if (puVar27 < *(uint **)(iVar19 + 0xf0)) {
                if (puVar27 == (uint *)0x0) {
                  *(undefined4 *)(iVar19 + 0xec) = 0x18;
                  goto LAB_0c82f79c;
                }
                *puVar27 = uStack_40;
                puVar27[1] = uStack_3c;
                puVar27[2] = uStack_38;
                uStack_40 = 0;
                uStack_3c = 0;
                uStack_38 = 0;
                puVar27[3] = uStack_34;
                puVar27[4] = (uint)piStack_30;
                puVar27[5] = (uint)puVar11;
                *(uint **)(iVar19 + 0xec) = puVar27 + 6;
                goto joined_r0x0c82f65e;
              }
              puVar10 = *(uint **)(iVar19 + 0xe8);
              iVar5 = (int)puVar27 - (int)puVar10;
              uVar12 = (iVar5 >> 3) * -0x55555555 + 1;
              if (0xaaaaaaa < uVar12) {
LAB_0c82f8d6:
                heapcheck();
                *(uint *)(((uint)puVar27 >> 5) + 0xc) = (uint)puVar27 >> 7;
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              uVar13 = (int)*(uint **)(iVar19 + 0xf0) - (int)puVar10;
              iVar24 = (int)uVar13 >> 3;
              if (uVar13 < 0x7fffffe1) {
                if ((uint)(iVar24 * 0x55555556) < uVar12) {
                  iVar24 = iVar5 + 0x18;
                  goto LAB_0c82f83a;
                }
                if (iVar24 * 0x55555556 != 0) {
                  iVar24 = iVar24 << 4;
                  goto LAB_0c82f83a;
                }
                iVar6 = 0;
                uVar12 = 0;
              }
              else {
                iVar24 = -0x10;
LAB_0c82f83a:
                iVar6 = FUN_0c689664(iVar24);
                puVar10 = *(uint **)(iVar19 + 0xe8);
                puVar27 = *(uint **)(iVar19 + 0xec);
                uVar12 = iVar24 + iVar6;
              }
              uVar13 = uStack_34;
              puVar20 = (uint *)(iVar6 + iVar5);
              if (puVar20 != (uint *)0x0) {
                puVar20[4] = (uint)piStack_30;
                uStack_34 = 0;
                piStack_30 = (int *)0x0;
                puVar20[3] = uVar13;
                puVar20[5] = (uint)puStack_2c;
                *puVar20 = uStack_40;
                puVar20[1] = uStack_3c;
                puVar20[2] = uStack_38;
                uStack_40 = 0;
                uStack_3c = 0;
                uStack_38 = 0;
              }
              puVar11 = puVar20 + 6;
              puVar21 = puVar27;
              puVar4 = puVar20;
              if (puVar27 == puVar10) goto LAB_0c82f8b6;
              do {
                puVar18 = puVar21 + -6;
                uVar13 = puVar21[-5];
                uVar14 = puVar21[-4];
                puVar4[-6] = *puVar18;
                puVar4[-5] = uVar13;
                puVar4[-4] = uVar14;
                *puVar18 = 0;
                puVar21[-5] = 0;
                uVar13 = puVar21[-2];
                puVar21[-4] = 0;
                puVar4[-3] = puVar21[-3];
                puVar4[-2] = uVar13;
                puVar21[-3] = 0;
                puVar21[-2] = 0;
                puVar4[-1] = puVar21[-1];
                puVar21 = puVar18;
                puVar4 = puVar4 + -6;
              } while (puVar18 != puVar10);
              iVar5 = -0x18 - (int)puVar10;
              puVar10 = *(uint **)(iVar19 + 0xe8);
              puVar4 = *(uint **)(iVar19 + 0xec);
              iVar24 = *(int *)(iVar19 + 0xf0);
              *(uint **)(iVar19 + 0xe8) =
                   puVar20 + ((((uint)((int)puVar27 + iVar5) >> 3) * 0xaaaaaab & 0x1fffffff) + 1) *
                             -6;
              *(uint *)(iVar19 + 0xf0) = uVar12;
              *(uint **)(iVar19 + 0xec) = puVar11;
              if (puVar10 == puVar4) goto LAB_0c82f8c2;
              do {
                while( true ) {
                  piVar23 = (int *)puVar4[-2];
                  puVar27 = puVar4 + -6;
                  if ((piVar23 != (int *)0x0) &&
                     (iVar5 = piVar23[1], piVar23[1] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)(*piVar23 + 8))();
                    FUN_0c15ca60(piVar23);
                  }
                  if ((int)((uint)(byte)*puVar27 << 0x1f) < 0) break;
                  puVar4 = puVar27;
                  if (puVar27 == puVar10) goto LAB_0c82f790;
                }
                FUN_0c688864(puVar4[-4],*puVar27 & 0xfffffffe);
                puVar4 = puVar27;
              } while (puVar27 != puVar10);
LAB_0c82f790:
              do {
                FUN_0c688864(puVar10,iVar24 - (int)puVar10);
LAB_0c82f79c:
                do {
                  piVar23 = piStack_30;
                  if ((piStack_30 != (int *)0x0) &&
                     (iVar5 = piStack_30[1], piStack_30[1] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)(*piStack_30 + 8))(piStack_30);
                    FUN_0c15ca60(piVar23);
                  }
joined_r0x0c82f65e:
                  if ((int)(uStack_40 << 0x1f) < 0) {
                    FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
                  }
                  FUN_0c21cdc4(iVar19 + 0xf4);
                  iVar5 = FUN_0c2215a4(iVar19 + 0x78);
                  if (iVar5 == 0) {
                    return;
                  }
                  FUN_0c85475c(3,0x2cc960e0,0x2cca091c,0x3ef,0x2cca09e8,0x2cca096c,0x2cb343d8,
                               0x2cca0960);
                  puVar20 = (uint *)0xc82f8b7;
                  FUN_0c124180(0x2cca0438,0x3ef,0);
LAB_0c82f8b6:
                  iVar24 = *(int *)(iVar19 + 0xf0);
                  *(uint **)(iVar19 + 0xec) = puVar11;
                  *(uint *)(iVar19 + 0xf0) = uVar12;
                  *(uint **)(iVar19 + 0xe8) = puVar20;
LAB_0c82f8c2:
                } while (puVar10 == (uint *)0x0);
              } while( true );
            }
            if (uVar12 < 0x7ffffff9) {
              puVar4 = (uint *)((int)puVar11 * 2);
              if (((uint *)((int)puVar11 * 2) < puVar20) ||
                 (puVar20 = puVar4, puVar4 != (uint *)0x0)) goto LAB_0c82f40a;
              iVar19 = 0;
            }
            else {
              puVar20 = (uint *)0x3fffffff;
LAB_0c82f40a:
              *(uint *)(unaff_r7 + 0x2c) = uVar12;
              iVar19 = FUN_0c689664((int)puVar20 << 2);
              uVar12 = *(uint *)(unaff_r7 + 0x2c);
            }
            *(uint *)(unaff_r7 + 0x2c) = iVar19 + uVar12;
            if (iVar19 + uVar12 != 0) {
              *(uint **)(iVar19 + uVar12) = puVar21;
            }
            puVar16 = *(undefined4 **)(unaff_r7 + 0x18);
            if (puVar16 == *(undefined4 **)(unaff_r7 + 0x1c)) {
              unaff_r6 = *(uint **)(unaff_r7 + 0x2c);
            }
            else {
              puVar22 = *(undefined4 **)(unaff_r7 + 0x2c);
              do {
                puVar16 = puVar16 + -1;
                puVar22 = puVar22 + -1;
                *puVar22 = *puVar16;
              } while (puVar16 != *(undefined4 **)(unaff_r7 + 0x1c));
              unaff_r6 = (uint *)(((uint)((*(int *)(unaff_r7 + 0x18) + -4) -
                                         (int)*(undefined4 **)(unaff_r7 + 0x1c)) >> 2) * -4 + -4 +
                                 *(int *)(unaff_r7 + 0x2c));
            }
            if (*(int *)(unaff_r7 + 0x1c) != 0) {
              FUN_0c688864(*(int *)(unaff_r7 + 0x1c));
            }
            *(int *)(unaff_r7 + 0x14) = iVar19 + (int)puVar20 * 4;
            *(uint **)(unaff_r7 + 0x1c) = unaff_r6;
            *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x2c) + 4;
          }
          else if (puVar16 == (undefined4 *)0x0) {
            *(undefined4 *)(unaff_r7 + 0x18) = 4;
          }
          else {
            *puVar16 = puVar21;
            *(undefined4 **)(unaff_r7 + 0x18) = puVar16 + 1;
          }
          puVar4 = puVar21;
          if ((byte)*puVar21 == 0) {
            *(uint **)(unaff_r7 + 0x2c) = puVar21;
          }
          else {
            do {
              unaff_r6 = (uint *)((int)puVar4 + 1);
              puVar4 = unaff_r6;
            } while (*(byte *)unaff_r6 != 0);
            *(uint **)(unaff_r7 + 0x2c) = unaff_r6;
          }
          unaff_r4 = *(uint **)(unaff_r7 + 200);
          if (unaff_r4 == (uint *)0x0) goto LAB_0c82ef4e;
          *(undefined4 *)(unaff_r7 + 0x94) = 0;
          *(undefined4 *)(unaff_r7 + 0x98) = 0;
          *(undefined4 *)(unaff_r7 + 0xf4) = 0;
          *(undefined4 *)(unaff_r7 + 0xf8) = 0;
          *(undefined2 *)(unaff_r7 + 0x9c) = 0;
          *(undefined2 *)(unaff_r7 + 0xfc) = 0;
          if (*(short *)(unaff_r7 + 0x4e) != 3) goto LAB_0c82f0c8;
          uVar13 = *(uint *)(unaff_r7 + 0x40);
          uVar12 = *(uint *)(unaff_r7 + 0x44);
          if (uVar12 <= uVar13) {
            if (uVar12 == 0) {
              *(undefined4 *)(unaff_r7 + 0x44) = 0x10;
              puVar27 = (uint *)*unaff_r4;
              if ((puVar27 == (uint *)0x0) || (*puVar27 < puVar27[1] + 0x200)) {
                uVar12 = unaff_r4[1];
                if (uVar12 < 0x200) {
                  uVar12 = 0x200;
                }
                if (unaff_r4[3] == 0) {
                  uVar13 = FUN_0c689664(1);
                  unaff_r4[3] = uVar13;
                  unaff_r4[4] = uVar13;
                }
                if ((uVar12 == 0xfffffff4) ||
                   (puVar27 = (uint *)report_screen_on_count_power_event(), puVar27 == (uint *)0x0))
                goto LAB_0c82f530;
                puVar27[1] = 0;
                *puVar27 = uVar12;
                puVar27[2] = *unaff_r4;
                *unaff_r4 = (uint)puVar27;
              }
              uVar12 = puVar27[1];
              puVar27[1] = uVar12 + 0x200;
              iVar5 = uVar12 + 0xc + (int)puVar27;
            }
            else {
              iVar19 = *(int *)(unaff_r7 + 0x48);
              iVar5 = uVar12 + (uVar12 + 1 >> 1);
              *(int *)(unaff_r7 + 0x44) = iVar5;
              uVar13 = iVar5 * 0x20;
              if (iVar19 == 0) {
                if (uVar13 == 0) goto LAB_0c82f530;
                puVar27 = (uint *)*unaff_r4;
                if ((puVar27 == (uint *)0x0) || (*puVar27 < puVar27[1] + uVar13)) {
                  uVar12 = unaff_r4[1];
                  if (unaff_r4[1] < uVar13) {
                    uVar12 = uVar13;
                  }
                  if (unaff_r4[3] == 0) {
                    uVar14 = FUN_0c689664(1);
                    unaff_r4[3] = uVar14;
                    unaff_r4[4] = uVar14;
                  }
                  if ((uVar12 == 0xfffffff4) ||
                     (puVar27 = (uint *)report_screen_on_count_power_event(), puVar27 == (uint *)0x0
                     )) goto LAB_0c82f530;
                  *puVar27 = uVar12;
                  puVar27[1] = 0;
                  puVar27[2] = *unaff_r4;
                  *unaff_r4 = (uint)puVar27;
                }
                uVar12 = puVar27[1];
                puVar27[1] = uVar13 + uVar12;
                iVar5 = uVar12 + 0xc + (int)puVar27;
              }
              else if (uVar13 == 0) {
LAB_0c82f530:
                iVar5 = 0;
              }
              else {
                iVar5 = iVar19;
                if (uVar12 * 0x20 <= uVar13 && uVar13 + uVar12 * -0x20 != 0) {
                  puVar27 = (uint *)*unaff_r4;
                  uVar14 = *puVar27;
                  uVar7 = puVar27[1];
                  if ((iVar19 == uVar7 + 0xc + uVar12 * -0x20 + (int)puVar27) &&
                     (uVar28 = uVar7 + uVar12 * -0x20 + uVar13, uVar28 <= uVar14)) {
                    puVar27[1] = uVar28;
                  }
                  else {
                    *(uint *)(unaff_r7 + 0x20) = uVar13;
                    if (uVar14 < uVar7 + uVar13) {
                      uVar14 = unaff_r4[1];
                      if (unaff_r4[1] < uVar13) {
                        uVar14 = uVar13;
                      }
                      uVar13 = unaff_r4[3];
                      *(uint *)(unaff_r7 + 0x24) = uVar14;
                      if (uVar13 == 0) {
                        uVar13 = FUN_0c689664(1);
                        unaff_r4[3] = uVar13;
                        unaff_r4[4] = uVar13;
                      }
                      if ((*(int *)(unaff_r7 + 0x24) == -0xc) ||
                         (puVar27 = (uint *)report_screen_on_count_power_event(),
                         puVar27 == (uint *)0x0)) goto LAB_0c82f530;
                      *puVar27 = *(uint *)(unaff_r7 + 0x24);
                      puVar27[1] = 0;
                      puVar27[2] = *unaff_r4;
                      *unaff_r4 = (uint)puVar27;
                    }
                    uVar13 = puVar27[1];
                    puVar27[1] = *(int *)(unaff_r7 + 0x20) + uVar13;
                    iVar5 = uVar13 + 0xc + (int)puVar27;
                    if (uVar12 * 0x20 != 0) {
                      iVar5 = func_0x0c4c8db0(iVar5,iVar19,uVar12 * 0x20);
                    }
                  }
                }
              }
            }
            *(int *)(unaff_r7 + 0x48) = iVar5;
            uVar13 = *(uint *)(unaff_r7 + 0x40);
          }
          unaff_r6 = (uint *)(*(int *)(unaff_r7 + 0x2c) - (int)puVar21);
          iVar5 = *(int *)(unaff_r7 + 0x48);
          *unaff_r10 = 0xb;
          puVar27 = (uint *)(iVar5 + uVar13 * 0x20);
          *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
          unaff_r10[2] = 0x2cc94fac;
          uVar12 = unaff_r10[1];
          uVar13 = unaff_r10[2];
          uVar14 = unaff_r10[3];
          *puVar27 = *unaff_r10;
          puVar27[1] = uVar12;
          puVar27[2] = uVar13;
          puVar27[3] = uVar14;
          iVar19 = *(int *)(unaff_r7 + 0x40);
          *unaff_r11 = (uint)unaff_r6;
          iVar5 = iVar5 + iVar19 * 0x20;
          unaff_r11[2] = (uint)puVar21;
          ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
          ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
          unaff_r4 = (uint *)(iVar5 + 0x10);
          *(int *)(unaff_r7 + 0x40) = iVar19 + 1;
          uVar12 = unaff_r11[1];
          uVar13 = unaff_r11[2];
          uVar14 = unaff_r11[3];
          *unaff_r4 = *unaff_r11;
          *(uint *)(iVar5 + 0x14) = uVar12;
          *(uint *)(iVar5 + 0x18) = uVar13;
          *(uint *)(iVar5 + 0x1c) = uVar14;
        }
        bVar1 = unaff_r9[0x124];
        if (*(int *)(unaff_r7 + 200) != 0) {
          unaff_r4 = (uint *)0x0;
          unaff_r6 = (uint *)0xa;
          *(undefined4 *)(unaff_r7 + 0x94) = 0;
          *(undefined4 *)(unaff_r7 + 0x98) = 0;
          *(undefined2 *)(unaff_r7 + 0x9c) = 0;
          unaff_r10[3] = 0;
          *unaff_r10 = 0;
          unaff_r10[1] = 0;
          unaff_r11[2] = 0x2cca087c;
          *(ushort *)((int)unaff_r10 + 0xe) = bVar1 + 9;
          ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
          ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
          *unaff_r11 = 10;
          unaff_r10[2] = 0;
          FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
          bVar1 = unaff_r9[0x125];
          if (*(int *)(unaff_r7 + 200) != 0) {
            unaff_r10[3] = 0;
            *(ushort *)((int)unaff_r10 + 0xe) = bVar1 + 9;
            *(undefined4 *)(unaff_r7 + 0x94) = 0;
            *(undefined4 *)(unaff_r7 + 0x98) = 0;
            *(undefined2 *)(unaff_r7 + 0x9c) = 0;
            *unaff_r11 = 0xb;
            unaff_r11[2] = 0x2cca0888;
            *unaff_r10 = 0;
            unaff_r10[1] = 0;
            ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
            ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
            unaff_r10[2] = 0;
            FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
            bVar1 = unaff_r9[0x126];
            if (*(int *)(unaff_r7 + 200) != 0) {
              unaff_r10[3] = 0;
              *(ushort *)((int)unaff_r10 + 0xe) = bVar1 + 9;
              *(undefined4 *)(unaff_r7 + 0x94) = 0;
              *(undefined4 *)(unaff_r7 + 0x98) = 0;
              *(undefined2 *)(unaff_r7 + 0x9c) = 0;
              unaff_r11[2] = 0x2cb4fa9c;
              *unaff_r10 = 0;
              unaff_r10[1] = 0;
              *unaff_r11 = 10;
              ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
              ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
              unaff_r10[2] = 0;
              FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
              uVar12 = *(uint *)(unaff_r9 + 0x128);
              uVar13 = *(uint *)(unaff_r9 + 300);
              if (*(int *)(unaff_r7 + 200) != 0) {
                *(undefined4 *)(unaff_r7 + 0x94) = 0;
                *(undefined4 *)(unaff_r7 + 0x98) = 0;
                *(undefined2 *)(unaff_r7 + 0x9c) = 0;
                *unaff_r11 = 0x12;
                *(undefined4 *)(unaff_r7 + 0xf8) = 0;
                *(undefined2 *)(unaff_r7 + 0xfc) = 0;
                ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
                ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
                *unaff_r10 = uVar12;
                unaff_r10[1] = uVar13;
                unaff_r11[2] = 0x2cca0894;
                if ((int)uVar13 < 0) {
                  uVar9 = 0x116;
                }
                else if (uVar13 == 0) {
                  if (uVar12 < 0x80000000) {
                    uVar9 = 0x1f6;
                  }
                  else {
                    uVar9 = 0x1d6;
                  }
                }
                else {
                  uVar9 = 0x196;
                }
                iVar19 = *(int *)(unaff_r7 + 0x28);
                *(undefined2 *)((int)unaff_r10 + 0xe) = uVar9;
                unaff_r4 = (uint *)(iVar19 + 4);
                *(uint **)(unaff_r7 + 0x28) = unaff_r4;
                FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
                FUN_0c852414(unaff_r7 + 0xb8,unaff_r7 + 0x30,unaff_r7 + 0x40);
                if (*(uint **)(unaff_r7 + 0x10) == unaff_r4) {
                  if (*(int *)(unaff_r7 + 200) != 0) goto code_r0x0c82eda8;
                }
                else {
                  unaff_r9 = (byte *)**(undefined4 **)(unaff_r7 + 0x28);
                  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x40) = 0;
                  *(undefined4 *)(unaff_r7 + 0x44) = 0;
                  *(undefined4 *)(unaff_r7 + 0x48) = 0;
                  *(undefined2 *)(unaff_r7 + 0x4e) = 3;
                  unaff_r4 = (uint *)(uint)*unaff_r9;
                  pbVar17 = unaff_r9;
                  if (unaff_r4 != (uint *)0x0) {
                    do {
                      pbVar17 = pbVar17 + 1;
                    } while (*pbVar17 != 0);
                    unaff_r4 = (uint *)(pbVar17 + -(int)unaff_r9);
                  }
                  unaff_r6 = *(uint **)(unaff_r7 + 200);
                  if (unaff_r6 != (uint *)0x0) {
                    iVar19 = 0;
                    *(undefined4 *)(unaff_r7 + 0x94) = 0;
                    *(undefined4 *)(unaff_r7 + 0x98) = 0;
                    *(undefined4 *)(unaff_r7 + 0xf4) = 0;
                    *(undefined4 *)(unaff_r7 + 0xf8) = 0;
                    *(undefined4 *)(unaff_r7 + 0x44) = 0x10;
                    *(undefined2 *)(unaff_r7 + 0x9c) = 0;
                    *(undefined2 *)(unaff_r7 + 0xfc) = 0;
                    puVar27 = (uint *)*unaff_r6;
                    if (puVar27 == (uint *)0x0) goto LAB_0c82ef5a;
                    uVar13 = puVar27[1];
                    uVar12 = uVar13 + 0x200;
                    if (*puVar27 < uVar12) goto LAB_0c82ef5a;
                    goto LAB_0c82e848;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c82ef4e:
  do {
    do {
      do {
        FUN_0c124180(0x2cc8eadc,0x906,0);
LAB_0c82ef5a:
        uVar12 = unaff_r6[1];
        if (uVar12 < 0x200) {
          uVar12 = 0x200;
        }
        if (unaff_r6[3] == 0) {
          uVar13 = FUN_0c689664(1);
          unaff_r6[3] = uVar13;
          unaff_r6[4] = uVar13;
        }
        puVar27 = (uint *)(uVar12 + 0xc);
        if ((puVar27 == (uint *)0x0) ||
           (puVar27 = (uint *)report_screen_on_count_power_event(), puVar27 == (uint *)0x0)) {
          iVar19 = *(int *)(unaff_r7 + 0x40) << 5;
        }
        else {
          *puVar27 = uVar12;
          puVar27[1] = 0;
          puVar27[2] = *unaff_r6;
          *unaff_r6 = (uint)puVar27;
          uVar13 = puVar27[1];
          uVar12 = uVar13 + 0x200;
          iVar19 = *(int *)(unaff_r7 + 0x40) << 5;
LAB_0c82e848:
          puVar27[1] = uVar12;
          puVar27 = (uint *)((int)puVar27 + uVar13 + 0xc);
        }
        unaff_r10 = (uint *)(unaff_r7 + 0xf0);
        *(undefined4 *)(unaff_r7 + 0xf8) = 0x2cb61ac8;
        *unaff_r10 = 7;
        *(undefined2 *)(unaff_r7 + 0xfe) = 0x405;
        puVar20 = (uint *)(iVar19 + (int)puVar27);
        uVar12 = *(uint *)(unaff_r7 + 0xf4);
        uVar13 = *(uint *)(unaff_r7 + 0xf8);
        uVar14 = *(uint *)(unaff_r7 + 0xfc);
        *(uint **)(unaff_r7 + 0x48) = puVar27;
        *puVar20 = *unaff_r10;
        puVar20[1] = uVar12;
        puVar20[2] = uVar13;
        puVar20[3] = uVar14;
        iVar19 = *(int *)(unaff_r7 + 0x40);
        unaff_r11 = (uint *)(unaff_r7 + 0x90);
        *unaff_r11 = (uint)unaff_r4;
        *(undefined2 *)(unaff_r7 + 0x9e) = 0x405;
        *(byte **)(unaff_r7 + 0x98) = unaff_r9;
        unaff_r6 = puVar27 + iVar19 * 8 + 4;
        *(int *)(unaff_r7 + 0x40) = iVar19 + 1;
        uVar12 = *(uint *)(unaff_r7 + 0x94);
        uVar13 = *(uint *)(unaff_r7 + 0x98);
        uVar14 = *(uint *)(unaff_r7 + 0x9c);
        *unaff_r6 = *unaff_r11;
        puVar27[iVar19 * 8 + 5] = uVar12;
        puVar27[iVar19 * 8 + 6] = uVar13;
        puVar27[iVar19 * 8 + 7] = uVar14;
        iVar19 = *(int *)(unaff_r9 + 0x130);
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        *(undefined2 *)(unaff_r7 + 0x5e) = 4;
        if (0 < iVar19) {
          puVar20 = (uint *)0x0;
          puVar21 = (uint *)0x0;
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          *(uint **)(unaff_r7 + 0x20) = unaff_r11;
          do {
            *(uint **)(unaff_r7 + 0x60) = puVar21;
            *(uint **)(unaff_r7 + 100) = puVar21;
            *(uint **)(unaff_r7 + 0x6c) = puVar21;
            *(undefined2 *)(unaff_r7 + 0x6e) = 3;
            iVar19 = *(int *)(unaff_r9 + 0x134);
            *(uint **)(unaff_r7 + 0x68) = puVar21;
            unaff_r4 = (uint *)(uint)*(byte *)(iVar19 + (int)puVar20);
            pbVar26 = (byte *)(iVar19 + (int)puVar20);
            pbVar17 = pbVar26;
            if (unaff_r4 != (uint *)0x0) {
              do {
                pbVar17 = pbVar17 + 1;
              } while (*pbVar17 != 0);
              unaff_r4 = (uint *)(pbVar17 + -(int)pbVar26);
            }
            unaff_r6 = *(uint **)(unaff_r7 + 200);
            if (unaff_r6 == (uint *)0x0) goto LAB_0c82ef4e;
            *(uint **)(unaff_r7 + 0x94) = puVar21;
            *(uint **)(unaff_r7 + 0x98) = puVar21;
            *(uint **)(unaff_r7 + 0xf4) = puVar21;
            *(uint **)(unaff_r7 + 0xf8) = puVar21;
            *(short *)(unaff_r7 + 0x9c) = (short)puVar21;
            *(short *)(unaff_r7 + 0xfc) = (short)puVar21;
            *(undefined4 *)(unaff_r7 + 100) = 0x10;
            puVar4 = (uint *)*unaff_r6;
            if (puVar4 == (uint *)0x0) {
LAB_0c82f086:
              uVar12 = unaff_r6[1];
              if (uVar12 < 0x200) {
                uVar12 = 0x200;
              }
              if (unaff_r6[3] == 0) {
                *(uint *)(unaff_r7 + 0x2c) = uVar12;
                uVar13 = FUN_0c689664(1);
                uVar12 = *(uint *)(unaff_r7 + 0x2c);
                unaff_r6[3] = uVar13;
                unaff_r6[4] = uVar13;
              }
              puVar4 = (uint *)(uVar12 + 0xc);
              if (puVar4 != (uint *)0x0) {
                *(uint *)(unaff_r7 + 0x2c) = uVar12;
                puVar4 = (uint *)report_screen_on_count_power_event();
                if (puVar4 != (uint *)0x0) {
                  *puVar4 = *(uint *)(unaff_r7 + 0x2c);
                  puVar4[1] = 0;
                  puVar4[2] = *unaff_r6;
                  *unaff_r6 = (uint)puVar4;
                  uVar13 = puVar4[1];
                  uVar12 = uVar13 + 0x200;
                  iVar19 = *(int *)(unaff_r7 + 0x60) << 5;
                  goto LAB_0c82e928;
                }
              }
              iVar19 = *(int *)(unaff_r7 + 0x60) << 5;
            }
            else {
              uVar13 = puVar4[1];
              uVar12 = uVar13 + 0x200;
              if (*puVar4 < uVar12) goto LAB_0c82f086;
              iVar19 = 0;
LAB_0c82e928:
              puVar4[1] = uVar12;
              puVar4 = (uint *)((int)puVar4 + uVar13 + 0xc);
            }
            unaff_r10[2] = 0x2cba0f9c;
            *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
            *unaff_r10 = 4;
            puVar27 = (uint *)(iVar19 + (int)puVar4);
            *(uint **)(unaff_r7 + 0x68) = puVar4;
            *(byte **)(unaff_r7 + 0x2c) = pbVar26 + 0x10;
            uVar12 = unaff_r10[1];
            uVar13 = unaff_r10[2];
            uVar14 = unaff_r10[3];
            *puVar27 = *unaff_r10;
            puVar27[1] = uVar12;
            puVar27[2] = uVar13;
            puVar27[3] = uVar14;
            puVar10 = *(uint **)(unaff_r7 + 0x20);
            iVar19 = *(int *)(unaff_r7 + 0x60);
            *puVar10 = (uint)unaff_r4;
            *(undefined2 *)((int)puVar10 + 0xe) = 0x405;
            puVar10[2] = (uint)pbVar26;
            unaff_r6 = (uint *)(iVar19 + 1);
            uVar12 = puVar10[1];
            uVar13 = puVar10[2];
            uVar14 = puVar10[3];
            puVar4[iVar19 * 8 + 4] = *puVar10;
            puVar4[iVar19 * 8 + 5] = uVar12;
            puVar4[iVar19 * 8 + 6] = uVar13;
            puVar4[iVar19 * 8 + 7] = uVar14;
            bVar1 = pbVar26[0x10];
            *(uint **)(unaff_r7 + 0x60) = unaff_r6;
            if (bVar1 == 0) {
              unaff_r11 = (uint *)0x0;
            }
            else {
              pcVar15 = *(char **)(unaff_r7 + 0x2c);
              do {
                pcVar15 = pcVar15 + 1;
              } while (*pcVar15 != '\0');
              unaff_r11 = (uint *)(pcVar15 + -*(int *)(unaff_r7 + 0x2c));
            }
            unaff_r4 = *(uint **)(unaff_r7 + 200);
            if (unaff_r4 == (uint *)0x0) goto LAB_0c82ef4e;
            *(undefined4 *)(unaff_r7 + 0x74) = 0;
            *(undefined4 *)(unaff_r7 + 0x78) = 0;
            *(undefined4 *)(unaff_r7 + 0x84) = 0;
            *(undefined4 *)(unaff_r7 + 0x88) = 0;
            *(undefined2 *)(unaff_r7 + 0x7c) = 0;
            *(undefined2 *)(unaff_r7 + 0x8c) = 0;
            if (*(short *)(unaff_r7 + 0x6e) == 3) {
              puVar11 = *(uint **)(unaff_r7 + 100);
              if (puVar11 <= unaff_r6) {
                if (puVar11 == (uint *)0x0) {
                  *(undefined4 *)(unaff_r7 + 100) = 0x10;
                  puVar27 = (uint *)*unaff_r4;
                  if (puVar27 == (uint *)0x0) {
LAB_0c82efae:
                    uVar12 = unaff_r4[1];
                    if (uVar12 < 0x200) {
                      uVar12 = 0x200;
                    }
                    if (unaff_r4[3] == 0) {
                      uVar13 = FUN_0c689664(1);
                      unaff_r4[3] = uVar13;
                      unaff_r4[4] = uVar13;
                    }
                    puVar27 = (uint *)(uVar12 + 0xc);
                    if ((puVar27 == (uint *)0x0) ||
                       (puVar27 = (uint *)report_screen_on_count_power_event(),
                       puVar27 == (uint *)0x0)) goto LAB_0c82f0e6;
                    *puVar27 = uVar12;
                    puVar27[1] = 0;
                    puVar27[2] = *unaff_r4;
                    *unaff_r4 = (uint)puVar27;
                    uVar13 = puVar27[1];
                    unaff_r6 = *(uint **)(unaff_r7 + 0x60);
                    uVar12 = uVar13 + 0x200;
                  }
                  else {
                    uVar13 = puVar27[1];
                    uVar12 = uVar13 + 0x200;
                    if (*puVar27 < uVar12) goto LAB_0c82efae;
                  }
                  puVar27[1] = uVar12;
                  puVar4 = (uint *)((int)puVar27 + uVar13 + 0xc);
                }
                else {
                  pbVar17 = (byte *)((int)puVar11 + ((uint)((int)puVar11 + 1) >> 1));
                  *(byte **)(unaff_r7 + 100) = pbVar17;
                  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x68);
                  puVar4 = (uint *)((int)pbVar17 * 0x20);
                  if (*(int *)(unaff_r7 + 0x68) == 0) {
                    if (puVar4 != (uint *)0x0) {
                      *(uint **)(unaff_r7 + 0xc) = puVar4;
                      puVar27 = (uint *)*unaff_r4;
                      if (puVar27 == (uint *)0x0) {
LAB_0c82f124:
                        uVar12 = *(uint *)(unaff_r7 + 0xc);
                        if (*(uint *)(unaff_r7 + 0xc) < unaff_r4[1]) {
                          uVar12 = unaff_r4[1];
                        }
                        if (unaff_r4[3] == 0) {
                          uVar13 = FUN_0c689664(1);
                          unaff_r4[3] = uVar13;
                          unaff_r4[4] = uVar13;
                        }
                        puVar27 = (uint *)(uVar12 + 0xc);
                        if (puVar27 == (uint *)0x0) goto LAB_0c82f0e6;
                        puVar27 = (uint *)report_screen_on_count_power_event();
                        if (puVar27 == (uint *)0x0) {
                          unaff_r6 = *(uint **)(unaff_r7 + 0x60);
                          puVar4 = (uint *)0x0;
                          goto LAB_0c82efee;
                        }
                        *puVar27 = uVar12;
                        puVar27[1] = 0;
                        puVar27[2] = *unaff_r4;
                        *unaff_r4 = (uint)puVar27;
                        uVar13 = puVar27[1];
                        unaff_r6 = *(uint **)(unaff_r7 + 0x60);
                        uVar12 = *(int *)(unaff_r7 + 0xc) + uVar13;
                      }
                      else {
                        uVar13 = puVar27[1];
                        uVar12 = (int)puVar4 + uVar13;
                        if (*puVar27 < uVar12) goto LAB_0c82f124;
                      }
                      puVar27[1] = uVar12;
                      puVar4 = (uint *)((int)puVar27 + uVar13 + 0xc);
                    }
                  }
                  else if (puVar4 != (uint *)0x0) {
                    if (puVar4 < (uint *)((int)puVar11 * 0x20) ||
                        puVar4 + (int)puVar11 * -8 == (uint *)0x0) goto LAB_0c82f0e2;
                    puVar10 = (uint *)*unaff_r4;
                    *(int *)(unaff_r7 + 8) = (int)puVar11 * 0x20;
                    uVar12 = *puVar10;
                    puVar27 = (uint *)(puVar10[1] + 0xc);
                    *(uint *)(unaff_r7 + 4) = puVar10[1];
                    if (*(int *)(unaff_r7 + 0xc) ==
                        (int)(puVar27 + (int)puVar11 * -8) + (int)puVar10) goto LAB_0c82f0d4;
                    goto LAB_0c82f02e;
                  }
                }
                goto LAB_0c82efee;
              }
              puVar4 = *(uint **)(unaff_r7 + 0x68);
            }
            else {
LAB_0c82f0c8:
              puVar4 = (uint *)0x0;
              puVar10 = (uint *)0x0;
              uVar12 = 0xc82f0d5;
              FUN_0c124180(0x2cc8eadc,0x4a4);
LAB_0c82f0d4:
              uVar13 = (*(int *)(unaff_r7 + 4) - *(int *)(unaff_r7 + 8)) + (int)puVar4;
              if (uVar13 <= uVar12) {
                puVar10[1] = uVar13;
LAB_0c82f0e2:
                puVar4 = *(uint **)(unaff_r7 + 0xc);
                goto LAB_0c82efee;
              }
LAB_0c82f02e:
              uVar13 = *(int *)(unaff_r7 + 4) + (int)puVar4;
              if (uVar12 < uVar13) {
                puVar10 = (uint *)unaff_r4[1];
                if ((uint *)unaff_r4[1] < puVar4) {
                  puVar10 = puVar4;
                }
                if (unaff_r4[3] == 0) {
                  *(uint **)(unaff_r7 + 4) = puVar10;
                  uVar12 = FUN_0c689664(1);
                  puVar10 = *(uint **)(unaff_r7 + 4);
                  unaff_r4[3] = uVar12;
                  unaff_r4[4] = uVar12;
                }
                puVar27 = puVar10 + 3;
                if (puVar27 == (uint *)0x0) {
LAB_0c82f0e6:
                  unaff_r6 = *(uint **)(unaff_r7 + 0x60);
                  puVar4 = puVar27;
                  goto LAB_0c82efee;
                }
                *(uint **)(unaff_r7 + 4) = puVar10;
                puVar10 = (uint *)report_screen_on_count_power_event();
                if (puVar10 == (uint *)0x0) {
                  unaff_r6 = *(uint **)(unaff_r7 + 0x60);
                  puVar4 = (uint *)0x0;
                  goto LAB_0c82efee;
                }
                *puVar10 = *(uint *)(unaff_r7 + 4);
                puVar10[1] = 0;
                puVar10[2] = *unaff_r4;
                *unaff_r4 = (uint)puVar10;
                uVar13 = puVar10[1] + (int)puVar4;
                puVar27 = (uint *)(puVar10[1] + 0xc);
              }
              iVar19 = *(int *)(unaff_r7 + 8);
              puVar10[1] = uVar13;
              puVar4 = (uint *)((int)puVar10 + (int)puVar27);
              if (iVar19 != 0) {
                func_0x0c4c8db0(puVar4,*(undefined4 *)(unaff_r7 + 0xc),iVar19);
              }
              unaff_r6 = *(uint **)(unaff_r7 + 0x60);
LAB_0c82efee:
              *(uint **)(unaff_r7 + 0x68) = puVar4;
            }
            *(undefined4 *)(unaff_r7 + 0x80) = 5;
            *(undefined4 *)(unaff_r7 + 0x88) = 0x2cb434f4;
            *(undefined2 *)(unaff_r7 + 0x8e) = 0x405;
            unaff_r6 = puVar4 + (int)unaff_r6 * 8;
            *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x2c);
            *(undefined2 *)(unaff_r7 + 0x7e) = 0x405;
            uVar12 = *(uint *)(unaff_r7 + 0x84);
            uVar13 = *(uint *)(unaff_r7 + 0x88);
            uVar14 = *(uint *)(unaff_r7 + 0x8c);
            *unaff_r6 = *(uint *)(unaff_r7 + 0x80);
            unaff_r6[1] = uVar12;
            unaff_r6[2] = uVar13;
            unaff_r6[3] = uVar14;
            iVar19 = *(int *)(unaff_r7 + 0x60);
            *(uint **)(unaff_r7 + 0x70) = unaff_r11;
            unaff_r4 = puVar4 + iVar19 * 8 + 4;
            *(int *)(unaff_r7 + 0x60) = iVar19 + 1;
            uVar12 = *(uint *)(unaff_r7 + 0x74);
            uVar13 = *(uint *)(unaff_r7 + 0x78);
            uVar14 = *(uint *)(unaff_r7 + 0x7c);
            *unaff_r4 = *(uint *)(unaff_r7 + 0x70);
            puVar4[iVar19 * 8 + 5] = uVar12;
            puVar4[iVar19 * 8 + 6] = uVar13;
            puVar4[iVar19 * 8 + 7] = uVar14;
            FUN_0c852414(unaff_r7 + 0xb8,unaff_r7 + 0x50,unaff_r7 + 0x60);
            puVar20 = puVar20 + 0x14;
            iVar19 = *(int *)(unaff_r7 + 0x24) + 1;
            *(int *)(unaff_r7 + 0x24) = iVar19;
          } while (iVar19 < *(int *)(unaff_r9 + 0x130));
          unaff_r11 = *(uint **)(unaff_r7 + 0x20);
        }
      } while (*(int *)(unaff_r7 + 200) == 0);
      unaff_r6 = (uint *)0x2cca0854;
      *(undefined4 *)(unaff_r7 + 0xf4) = 0;
      *(undefined4 *)(unaff_r7 + 0xf8) = 0;
      *(undefined2 *)(unaff_r7 + 0xfc) = 0;
      *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
      unaff_r10[2] = 0x2cca0854;
      *unaff_r10 = 5;
      FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r7 + 0x50);
      unaff_r4 = (uint *)(uint)unaff_r9[0xc0];
      pbVar26 = unaff_r9 + 0xc0;
      pbVar17 = pbVar26;
      if (unaff_r4 != (uint *)0x0) {
        do {
          pbVar17 = pbVar17 + 1;
        } while (*pbVar17 != 0);
        unaff_r4 = (uint *)(pbVar17 + -(int)pbVar26);
      }
    } while (*(int *)(unaff_r7 + 200) == 0);
    unaff_r5 = 0;
    unaff_r6 = (uint *)0x405;
    unaff_r8 = 0xb;
    *(undefined4 *)(unaff_r7 + 0x94) = 0;
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
    *(undefined4 *)(unaff_r7 + 0xf4) = 0;
    *(undefined4 *)(unaff_r7 + 0xf8) = 0;
    *(undefined2 *)(unaff_r7 + 0x9c) = 0;
    *(undefined2 *)(unaff_r7 + 0xfc) = 0;
    unaff_r11[2] = (uint)pbVar26;
    *unaff_r11 = (uint)unaff_r4;
    unaff_r10[2] = 0x2cba779c;
    ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
    ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
    *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
    *unaff_r10 = 0xb;
    FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r11);
    param_3 = *(uint *)(unaff_r9 + 0x104);
  } while (*(int *)(unaff_r7 + 200) == 0);
  if ((int)param_3 < 0) {
    param_2 = 0x1d6;
  }
  else {
    param_2 = 0x1f6;
  }
  goto code_r0x0c82eb02;
code_r0x0c82eda8:
  *(undefined4 *)(unaff_r7 + 0xf4) = 0;
  *(undefined4 *)(unaff_r7 + 0xf8) = 0;
  *(undefined2 *)(unaff_r7 + 0xfc) = 0;
  *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
  *unaff_r10 = 0xd;
  unaff_r10[2] = 0x2cca08a8;
  FUN_0c82defc(unaff_r7 + 0xb8,unaff_r10,unaff_r7 + 0x30);
  FUN_0c854620(unaff_r11,unaff_r7 + 0xb8);
  puVar22 = *(undefined4 **)(unaff_r7 + 0x18);
  for (puVar16 = *(undefined4 **)(unaff_r7 + 0x1c); puVar22 != puVar16; puVar16 = puVar16 + 1) {
    aod_alarm_cb(*puVar16);
  }
  iVar19 = FUN_0c222e48(0,unaff_r10,*(undefined4 *)(unaff_r7 + 0xa0),0x26);
  FUN_0c221d24(unaff_r10);
  if (iVar19 < 0) {
LAB_0c82f20a:
    FUN_0c85475c(3,0x2cca08b8,0x2cca0808,0x160);
  }
  else {
    uVar12 = 0;
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      uVar14 = unaff_r11[1];
      uVar13 = unaff_r11[2];
    }
    else {
      uVar14 = (uint)(byte)((byte)*unaff_r11 >> 1);
      uVar13 = unaff_r7 + 0x91;
    }
    FUN_0c21e1a4(unaff_r7 + 0x80,uVar13,uVar14);
    do {
      while( true ) {
        iVar5 = FUN_0c22360c(0,unaff_r10,iVar19,unaff_r7 + 0x80);
        FUN_0c221d24(unaff_r10);
        if (iVar5 < 1) {
          FUN_0c222ba8(0,unaff_r10,iVar19);
          FUN_0c221d24(unaff_r10);
          if (iVar5 == 0) goto LAB_0c82eeb2;
          goto LAB_0c82f20a;
        }
        uVar12 = uVar12 + iVar5;
        if (-1 < (int)((uint)(byte)*unaff_r11 << 0x1f)) break;
        if (unaff_r11[1] <= uVar12) goto LAB_0c82eea0;
      }
    } while (uVar12 < (byte)((byte)*unaff_r11 >> 1));
LAB_0c82eea0:
    FUN_0c222ba8(0,unaff_r10,iVar19);
    FUN_0c221d24(unaff_r10);
  }
LAB_0c82eeb2:
  FUN_0c85475c(1,0x2cca08e8,0x2cca0808,0x162);
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c82d974(unaff_r11);
  }
  iVar19 = *(int *)(unaff_r7 + 0x1c);
  if (iVar19 != 0) {
    FUN_0c688864(iVar19,*(int *)(unaff_r7 + 0x14) - iVar19);
  }
  piVar23 = *(int **)(unaff_r7 + 0xcc);
  if (piVar23 != (int *)0x0) {
    iVar19 = *piVar23;
    while (iVar19 != 0) {
      if (piVar23[2] == iVar19) {
        *(undefined4 *)(iVar19 + 4) = 0;
        break;
      }
      iVar19 = *(int *)(iVar19 + 8);
      aod_alarm_cb();
      *piVar23 = iVar19;
    }
    if (piVar23[4] != 0) {
      FUN_0c688864(piVar23[4],1);
    }
    FUN_0c688864(piVar23,0x14);
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xd8));
  if (*(int *)(unaff_r7 + 0xd4) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0xd4),1);
  }
  FUN_0c852078(unaff_r7 + 0xa0);
  return;
}


