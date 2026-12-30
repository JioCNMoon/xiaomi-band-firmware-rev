// FUN_0c82ea4e @ 0xc82ea4e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c82ea4e(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  uint unaff_r5;
  undefined4 *puVar20;
  int *piVar21;
  int iVar22;
  uint *unaff_r6;
  int unaff_r7;
  undefined1 *puVar23;
  byte *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  byte *pbVar24;
  uint *puVar25;
  uint uVar26;
  undefined8 uVar27;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int *piStack_30;
  uint *puStack_2c;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
code_r0x0c82ea4e:
  unaff_r10[2] = (uint)unaff_r6;
  *unaff_r10 = unaff_r5;
  FUN_0c82defc(unaff_r7 + 0x40,param_2,unaff_r7 + 0x50);
  puVar16 = (uint *)(uint)unaff_r9[0xc0];
  pbVar24 = unaff_r9 + 0xc0;
  pbVar15 = pbVar24;
  if (puVar16 != (uint *)0x0) {
    do {
      pbVar15 = pbVar15 + 1;
    } while (*pbVar15 != 0);
    puVar16 = (uint *)(pbVar15 + -(int)pbVar24);
  }
  if (*(int *)(unaff_r7 + 200) != 0) {
    unaff_r6 = (uint *)0x405;
    *(undefined4 *)(unaff_r7 + 0x94) = 0;
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
    *(undefined4 *)(unaff_r7 + 0xf4) = 0;
    *(undefined4 *)(unaff_r7 + 0xf8) = 0;
    *(undefined2 *)(unaff_r7 + 0x9c) = 0;
    *(undefined2 *)(unaff_r7 + 0xfc) = 0;
    unaff_r11[2] = (uint)pbVar24;
    *unaff_r11 = (uint)puVar16;
    unaff_r10[2] = 0x2cba779c;
    ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
    ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
    *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
    *unaff_r10 = 0xb;
    FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r11);
    uVar10 = *(uint *)(unaff_r9 + 0x104);
    if (*(int *)(unaff_r7 + 200) != 0) {
      if ((int)uVar10 < 0) {
        uVar6 = 0x1d6;
      }
      else {
        uVar6 = 0x1f6;
      }
      *(undefined4 *)(unaff_r7 + 0x94) = 0;
      *(undefined4 *)(unaff_r7 + 0x98) = 0;
      *(undefined2 *)(unaff_r7 + 0x9c) = 0;
      *(undefined4 *)(unaff_r7 + 0xf8) = 0;
      *(undefined2 *)(unaff_r7 + 0xfc) = 0;
      unaff_r11[2] = 0x2cca085c;
      *unaff_r10 = uVar10;
      unaff_r10[1] = 0;
      *(undefined2 *)((int)unaff_r10 + 0xe) = uVar6;
      ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
      ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
      *unaff_r11 = 0xb;
      FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
      uVar10 = *(uint *)(unaff_r9 + 0x100);
      if (*(int *)(unaff_r7 + 200) != 0) {
        *(undefined4 *)(unaff_r7 + 0xf8) = 0;
        *(undefined2 *)(unaff_r7 + 0xfc) = 0;
        *unaff_r10 = uVar10;
        uVar11 = (int)uVar10 >> 0x1f;
        unaff_r10[1] = uVar11;
        if ((int)uVar10 < 0) {
          uVar11 = 0xb6;
        }
        uVar6 = (undefined2)uVar11;
        if ((int)uVar10 >= 0) {
          uVar6 = 0x1f6;
        }
        *(undefined2 *)((int)unaff_r10 + 0xe) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x94) = 0;
        *(undefined4 *)(unaff_r7 + 0x98) = 0;
        *(undefined2 *)(unaff_r7 + 0x9c) = 0;
        unaff_r11[2] = 0x2cba77a8;
        *unaff_r11 = 0xb;
        ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
        ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
        FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
        uVar10 = *(uint *)(unaff_r9 + 0x108);
        if (*(int *)(unaff_r7 + 200) != 0) {
          *(undefined4 *)(unaff_r7 + 0xf8) = 0;
          *(undefined2 *)(unaff_r7 + 0xfc) = 0;
          *unaff_r10 = uVar10;
          unaff_r10[1] = (int)uVar10 >> 0x1f;
          *(undefined4 *)(unaff_r7 + 0x94) = 0;
          *(undefined4 *)(unaff_r7 + 0x98) = 0;
          *(undefined2 *)(unaff_r7 + 0x9c) = 0;
          *unaff_r11 = 0x12;
          if ((int)uVar10 < 0) {
            uVar6 = 0xb6;
          }
          else {
            uVar6 = 0x1f6;
          }
          *(undefined2 *)((int)unaff_r10 + 0xe) = uVar6;
          ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
          ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
          unaff_r11[2] = 0x2cca0868;
          FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
          puVar16 = (uint *)(uint)unaff_r9[0x80];
          unaff_r6 = (uint *)(unaff_r9 + 0x80);
          puVar25 = unaff_r6;
          if (puVar16 != (uint *)0x0) {
            do {
              puVar25 = (uint *)((int)puVar25 + 1);
            } while (*(byte *)puVar25 != 0);
            puVar16 = (uint *)((int)puVar25 - (int)unaff_r6);
          }
          if (*(int *)(unaff_r7 + 200) != 0) {
            puVar25 = (uint *)0x405;
            *(undefined4 *)(unaff_r7 + 0x94) = 0;
            *(undefined4 *)(unaff_r7 + 0x98) = 0;
            *(undefined4 *)(unaff_r7 + 0xf4) = 0;
            *(undefined4 *)(unaff_r7 + 0xf8) = 0;
            *(undefined2 *)(unaff_r7 + 0x9c) = 0;
            *(undefined2 *)(unaff_r7 + 0xfc) = 0;
            unaff_r11[2] = (uint)unaff_r6;
            *unaff_r11 = (uint)puVar16;
            unaff_r10[2] = 0x2cb9dcd8;
            *unaff_r10 = 4;
            ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
            ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
            *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
            FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r11);
            if (*(int *)(unaff_r9 + 0x120) == 0x14) {
              puVar19 = (uint *)report_screen_on_count_power_event(0x29);
              puVar18 = (uint *)(unaff_r9 + 0x10b);
              unaff_r6 = (uint *)(unaff_r9 + 0x11f);
              puVar16 = puVar19;
              do {
                puVar18 = (uint *)((int)puVar18 + 1);
                FUN_0c12a83c(puVar16,_FUN_0c82f428,*(byte *)puVar18);
                puVar16 = (uint *)((int)puVar16 + 2);
              } while (puVar18 != unaff_r6);
              *(byte *)(puVar19 + 10) = 0;
              puVar14 = *(undefined4 **)(unaff_r7 + 0x18);
              if (puVar14 == *(undefined4 **)(unaff_r7 + 0x14)) {
                puVar3 = *(uint **)(unaff_r7 + 0x1c);
                uVar10 = *(int *)(unaff_r7 + 0x18) - (int)puVar3;
                puVar8 = (uint *)((int)uVar10 >> 2);
                puVar18 = (uint *)((int)puVar8 + 1);
                if ((uint *)0x3fffffff < puVar18) {
                  uVar27 = heapcheck();
                  puVar25 = (uint *)((ulonglong)uVar27 >> 0x20);
                  iVar17 = (int)uVar27;
                  puStack_24 = puVar16;
                  puStack_20 = puVar19;
                  puStack_1c = puVar18;
                  if (*(int *)(iVar17 + 0x68) == 0) {
                    FUN_0c85475c(3,0x2cca0930,0x2cca091c,0x3e5);
                    return;
                  }
                  uVar10 = *puVar3;
                  if (uVar10 == 0) {
                    puVar23 = (undefined1 *)((int)&uStack_40 + 1);
                    uStack_40 = 0;
                  }
                  else {
                    uVar11 = func_0x0c4c85b0(uVar10);
                    if (uVar11 < 0xb) {
                      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar11 << 1));
                      puVar23 = (undefined1 *)((int)&uStack_40 + uVar11 + 1);
                      if (uVar11 == 0) goto LAB_0c82f5d0;
                      uVar12 = (int)&uStack_40 + 1;
                    }
                    else {
                      uVar7 = uVar11 + 0x10 & 0xfffffff0;
                      uVar12 = FUN_0c689664(uVar7);
                      uStack_40 = uVar7 | 1;
                      puVar23 = (undefined1 *)(uVar12 + uVar11);
                      uStack_3c = uVar11;
                      uStack_38 = uVar12;
                    }
                    func_0x0c4c7d80(uVar12,uVar10,uVar11);
                  }
LAB_0c82f5d0:
                  *puVar23 = 0;
                  FUN_0c85a7d4(0,puVar25,&uStack_40,puVar8);
                  if ((int)(uStack_40 << 0x1f) < 0) {
                    FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
                  }
                  fusion_center_page_control_next(iVar17 + 0xf4);
                  if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
                    uVar10 = puVar25[1];
                    uVar11 = puVar25[2];
                    if (uVar10 < 0xb) {
                      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar10 << 1));
                      uVar12 = (int)&uStack_40 + 1;
                    }
                    else {
                      if (0xffffffef < uVar10) goto LAB_0c82f8d6;
                      uVar7 = uVar10 + 0x10 & 0xfffffff0;
                      uVar12 = FUN_0c689664(uVar7);
                      uStack_40 = uVar7 | 1;
                      uStack_3c = uVar10;
                      uStack_38 = uVar12;
                    }
                    func_0x0c4c7d80(uVar12,uVar11,uVar10 + 1);
                  }
                  else {
                    uStack_40 = *puVar25;
                    uStack_3c = puVar25[1];
                    uStack_38 = puVar25[2];
                  }
                  uStack_34 = *puVar3;
                  piStack_30 = (int *)puVar3[1];
                  if (piStack_30 != (int *)0x0) {
                    piVar21 = piStack_30 + 1;
                    do {
                      ExclusiveAccess(piVar21);
                      bVar2 = (bool)hasExclusiveAccess(piVar21);
                    } while (!bVar2);
                    *piVar21 = *piVar21 + 1;
                  }
                  puVar25 = *(uint **)(iVar17 + 0xec);
                  puStack_2c = puVar8;
                  if (puVar25 < *(uint **)(iVar17 + 0xf0)) {
                    if (puVar25 == (uint *)0x0) {
                      *(undefined4 *)(iVar17 + 0xec) = 0x18;
                      goto LAB_0c82f79c;
                    }
                    *puVar25 = uStack_40;
                    puVar25[1] = uStack_3c;
                    puVar25[2] = uStack_38;
                    uStack_40 = 0;
                    uStack_3c = 0;
                    uStack_38 = 0;
                    puVar25[3] = uStack_34;
                    puVar25[4] = (uint)piStack_30;
                    puVar25[5] = (uint)puVar8;
                    *(uint **)(iVar17 + 0xec) = puVar25 + 6;
                    goto joined_r0x0c82f65e;
                  }
                  puVar3 = *(uint **)(iVar17 + 0xe8);
                  iVar4 = (int)puVar25 - (int)puVar3;
                  uVar10 = (iVar4 >> 3) * -0x55555555 + 1;
                  if (0xaaaaaaa < uVar10) {
LAB_0c82f8d6:
                    heapcheck();
                    *(uint *)(((uint)puVar25 >> 5) + 0xc) = (uint)puVar25 >> 7;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  uVar11 = (int)*(uint **)(iVar17 + 0xf0) - (int)puVar3;
                  iVar22 = (int)uVar11 >> 3;
                  if (uVar11 < 0x7fffffe1) {
                    if ((uint)(iVar22 * 0x55555556) < uVar10) {
                      iVar22 = iVar4 + 0x18;
                      goto LAB_0c82f83a;
                    }
                    if (iVar22 * 0x55555556 != 0) {
                      iVar22 = iVar22 << 4;
                      goto LAB_0c82f83a;
                    }
                    iVar5 = 0;
                    uVar10 = 0;
                  }
                  else {
                    iVar22 = -0x10;
LAB_0c82f83a:
                    iVar5 = FUN_0c689664(iVar22);
                    puVar3 = *(uint **)(iVar17 + 0xe8);
                    puVar25 = *(uint **)(iVar17 + 0xec);
                    uVar10 = iVar22 + iVar5;
                  }
                  uVar11 = uStack_34;
                  puVar16 = (uint *)(iVar5 + iVar4);
                  if (puVar16 != (uint *)0x0) {
                    puVar16[4] = (uint)piStack_30;
                    uStack_34 = 0;
                    piStack_30 = (int *)0x0;
                    puVar16[3] = uVar11;
                    puVar16[5] = (uint)puStack_2c;
                    *puVar16 = uStack_40;
                    puVar16[1] = uStack_3c;
                    puVar16[2] = uStack_38;
                    uStack_40 = 0;
                    uStack_3c = 0;
                    uStack_38 = 0;
                  }
                  puVar8 = puVar16 + 6;
                  puVar19 = puVar25;
                  puVar18 = puVar16;
                  if (puVar25 == puVar3) goto LAB_0c82f8b6;
                  do {
                    puVar9 = puVar19 + -6;
                    uVar11 = puVar19[-5];
                    uVar12 = puVar19[-4];
                    puVar18[-6] = *puVar9;
                    puVar18[-5] = uVar11;
                    puVar18[-4] = uVar12;
                    *puVar9 = 0;
                    puVar19[-5] = 0;
                    uVar11 = puVar19[-2];
                    puVar19[-4] = 0;
                    puVar18[-3] = puVar19[-3];
                    puVar18[-2] = uVar11;
                    puVar19[-3] = 0;
                    puVar19[-2] = 0;
                    puVar18[-1] = puVar19[-1];
                    puVar19 = puVar9;
                    puVar18 = puVar18 + -6;
                  } while (puVar9 != puVar3);
                  iVar4 = -0x18 - (int)puVar3;
                  puVar3 = *(uint **)(iVar17 + 0xe8);
                  puVar18 = *(uint **)(iVar17 + 0xec);
                  iVar22 = *(int *)(iVar17 + 0xf0);
                  *(uint **)(iVar17 + 0xe8) =
                       puVar16 + ((((uint)((int)puVar25 + iVar4) >> 3) * 0xaaaaaab & 0x1fffffff) + 1
                                 ) * -6;
                  *(uint *)(iVar17 + 0xf0) = uVar10;
                  *(uint **)(iVar17 + 0xec) = puVar8;
                  if (puVar3 == puVar18) goto LAB_0c82f8c2;
                  do {
                    while( true ) {
                      piVar21 = (int *)puVar18[-2];
                      puVar16 = puVar18 + -6;
                      if ((piVar21 != (int *)0x0) &&
                         (iVar4 = piVar21[1], piVar21[1] = iVar4 + -1, iVar4 == 0)) {
                        (**(code **)(*piVar21 + 8))();
                        FUN_0c15ca60(piVar21);
                      }
                      if ((int)((uint)(byte)*puVar16 << 0x1f) < 0) break;
                      puVar18 = puVar16;
                      if (puVar16 == puVar3) goto LAB_0c82f790;
                    }
                    FUN_0c688864(puVar18[-4],*puVar16 & 0xfffffffe);
                    puVar18 = puVar16;
                  } while (puVar16 != puVar3);
LAB_0c82f790:
                  do {
                    FUN_0c688864(puVar3,iVar22 - (int)puVar3);
LAB_0c82f79c:
                    do {
                      piVar21 = piStack_30;
                      if ((piStack_30 != (int *)0x0) &&
                         (iVar4 = piStack_30[1], piStack_30[1] = iVar4 + -1, iVar4 == 0)) {
                        (**(code **)(*piStack_30 + 8))(piStack_30);
                        FUN_0c15ca60(piVar21);
                      }
joined_r0x0c82f65e:
                      if ((int)(uStack_40 << 0x1f) < 0) {
                        FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
                      }
                      FUN_0c21cdc4(iVar17 + 0xf4);
                      iVar4 = FUN_0c2215a4(iVar17 + 0x78);
                      if (iVar4 == 0) {
                        return;
                      }
                      FUN_0c85475c(3,0x2cc960e0,0x2cca091c,0x3ef,0x2cca09e8,0x2cca096c,0x2cb343d8,
                                   0x2cca0960);
                      puVar16 = (uint *)0xc82f8b7;
                      FUN_0c124180(0x2cca0438,0x3ef,0);
LAB_0c82f8b6:
                      iVar22 = *(int *)(iVar17 + 0xf0);
                      *(uint **)(iVar17 + 0xec) = puVar8;
                      *(uint *)(iVar17 + 0xf0) = uVar10;
                      *(uint **)(iVar17 + 0xe8) = puVar16;
LAB_0c82f8c2:
                    } while (puVar3 == (uint *)0x0);
                  } while( true );
                }
                if (uVar10 < 0x7ffffff9) {
                  puVar16 = (uint *)((int)puVar8 * 2);
                  if (((uint *)((int)puVar8 * 2) < puVar18) ||
                     (puVar18 = puVar16, puVar16 != (uint *)0x0)) goto LAB_0c82f40a;
                  iVar17 = 0;
                }
                else {
                  puVar18 = (uint *)0x3fffffff;
LAB_0c82f40a:
                  *(uint *)(unaff_r7 + 0x2c) = uVar10;
                  iVar17 = FUN_0c689664((int)puVar18 << 2);
                  uVar10 = *(uint *)(unaff_r7 + 0x2c);
                }
                *(uint *)(unaff_r7 + 0x2c) = iVar17 + uVar10;
                if (iVar17 + uVar10 != 0) {
                  *(uint **)(iVar17 + uVar10) = puVar19;
                }
                puVar14 = *(undefined4 **)(unaff_r7 + 0x18);
                if (puVar14 == *(undefined4 **)(unaff_r7 + 0x1c)) {
                  unaff_r6 = *(uint **)(unaff_r7 + 0x2c);
                }
                else {
                  puVar20 = *(undefined4 **)(unaff_r7 + 0x2c);
                  do {
                    puVar14 = puVar14 + -1;
                    puVar20 = puVar20 + -1;
                    *puVar20 = *puVar14;
                  } while (puVar14 != *(undefined4 **)(unaff_r7 + 0x1c));
                  unaff_r6 = (uint *)(((uint)((*(int *)(unaff_r7 + 0x18) + -4) -
                                             (int)*(undefined4 **)(unaff_r7 + 0x1c)) >> 2) * -4 + -4
                                     + *(int *)(unaff_r7 + 0x2c));
                }
                if (*(int *)(unaff_r7 + 0x1c) != 0) {
                  FUN_0c688864(*(int *)(unaff_r7 + 0x1c));
                }
                *(int *)(unaff_r7 + 0x14) = iVar17 + (int)puVar18 * 4;
                *(uint **)(unaff_r7 + 0x1c) = unaff_r6;
                *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x2c) + 4;
              }
              else if (puVar14 == (undefined4 *)0x0) {
                *(undefined4 *)(unaff_r7 + 0x18) = 4;
              }
              else {
                *puVar14 = puVar19;
                *(undefined4 **)(unaff_r7 + 0x18) = puVar14 + 1;
              }
              puVar16 = puVar19;
              if ((byte)*puVar19 == 0) {
                *(uint **)(unaff_r7 + 0x2c) = puVar19;
              }
              else {
                do {
                  unaff_r6 = (uint *)((int)puVar16 + 1);
                  puVar16 = unaff_r6;
                } while (*(byte *)unaff_r6 != 0);
                *(uint **)(unaff_r7 + 0x2c) = unaff_r6;
              }
              puVar16 = *(uint **)(unaff_r7 + 200);
              if (puVar16 == (uint *)0x0) goto LAB_0c82ef4e;
              *(undefined4 *)(unaff_r7 + 0x94) = 0;
              *(undefined4 *)(unaff_r7 + 0x98) = 0;
              *(undefined4 *)(unaff_r7 + 0xf4) = 0;
              *(undefined4 *)(unaff_r7 + 0xf8) = 0;
              *(undefined2 *)(unaff_r7 + 0x9c) = 0;
              *(undefined2 *)(unaff_r7 + 0xfc) = 0;
              if (*(short *)(unaff_r7 + 0x4e) != 3) goto LAB_0c82f0c8;
              uVar11 = *(uint *)(unaff_r7 + 0x40);
              uVar10 = *(uint *)(unaff_r7 + 0x44);
              if (uVar10 <= uVar11) {
                if (uVar10 == 0) {
                  *(undefined4 *)(unaff_r7 + 0x44) = 0x10;
                  puVar25 = (uint *)*puVar16;
                  if ((puVar25 == (uint *)0x0) || (*puVar25 < puVar25[1] + 0x200)) {
                    uVar10 = puVar16[1];
                    if (uVar10 < 0x200) {
                      uVar10 = 0x200;
                    }
                    if (puVar16[3] == 0) {
                      uVar11 = FUN_0c689664(1);
                      puVar16[3] = uVar11;
                      puVar16[4] = uVar11;
                    }
                    if ((uVar10 == 0xfffffff4) ||
                       (puVar25 = (uint *)report_screen_on_count_power_event(),
                       puVar25 == (uint *)0x0)) goto LAB_0c82f530;
                    puVar25[1] = 0;
                    *puVar25 = uVar10;
                    puVar25[2] = *puVar16;
                    *puVar16 = (uint)puVar25;
                  }
                  uVar10 = puVar25[1];
                  puVar25[1] = uVar10 + 0x200;
                  iVar4 = uVar10 + 0xc + (int)puVar25;
                }
                else {
                  iVar17 = *(int *)(unaff_r7 + 0x48);
                  iVar4 = uVar10 + (uVar10 + 1 >> 1);
                  *(int *)(unaff_r7 + 0x44) = iVar4;
                  uVar11 = iVar4 * 0x20;
                  if (iVar17 == 0) {
                    if (uVar11 == 0) goto LAB_0c82f530;
                    puVar25 = (uint *)*puVar16;
                    if ((puVar25 == (uint *)0x0) || (*puVar25 < puVar25[1] + uVar11)) {
                      uVar10 = puVar16[1];
                      if (puVar16[1] < uVar11) {
                        uVar10 = uVar11;
                      }
                      if (puVar16[3] == 0) {
                        uVar12 = FUN_0c689664(1);
                        puVar16[3] = uVar12;
                        puVar16[4] = uVar12;
                      }
                      if ((uVar10 == 0xfffffff4) ||
                         (puVar25 = (uint *)report_screen_on_count_power_event(),
                         puVar25 == (uint *)0x0)) goto LAB_0c82f530;
                      *puVar25 = uVar10;
                      puVar25[1] = 0;
                      puVar25[2] = *puVar16;
                      *puVar16 = (uint)puVar25;
                    }
                    uVar10 = puVar25[1];
                    puVar25[1] = uVar11 + uVar10;
                    iVar4 = uVar10 + 0xc + (int)puVar25;
                  }
                  else if (uVar11 == 0) {
LAB_0c82f530:
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = iVar17;
                    if (uVar10 * 0x20 <= uVar11 && uVar11 + uVar10 * -0x20 != 0) {
                      puVar25 = (uint *)*puVar16;
                      uVar12 = *puVar25;
                      uVar7 = puVar25[1];
                      if ((iVar17 == uVar7 + 0xc + uVar10 * -0x20 + (int)puVar25) &&
                         (uVar26 = uVar7 + uVar10 * -0x20 + uVar11, uVar26 <= uVar12)) {
                        puVar25[1] = uVar26;
                      }
                      else {
                        *(uint *)(unaff_r7 + 0x20) = uVar11;
                        if (uVar12 < uVar7 + uVar11) {
                          uVar12 = puVar16[1];
                          if (puVar16[1] < uVar11) {
                            uVar12 = uVar11;
                          }
                          uVar11 = puVar16[3];
                          *(uint *)(unaff_r7 + 0x24) = uVar12;
                          if (uVar11 == 0) {
                            uVar11 = FUN_0c689664(1);
                            puVar16[3] = uVar11;
                            puVar16[4] = uVar11;
                          }
                          if ((*(int *)(unaff_r7 + 0x24) == -0xc) ||
                             (puVar25 = (uint *)report_screen_on_count_power_event(),
                             puVar25 == (uint *)0x0)) goto LAB_0c82f530;
                          *puVar25 = *(uint *)(unaff_r7 + 0x24);
                          puVar25[1] = 0;
                          puVar25[2] = *puVar16;
                          *puVar16 = (uint)puVar25;
                        }
                        uVar11 = puVar25[1];
                        puVar25[1] = *(int *)(unaff_r7 + 0x20) + uVar11;
                        iVar4 = uVar11 + 0xc + (int)puVar25;
                        if (uVar10 * 0x20 != 0) {
                          iVar4 = func_0x0c4c8db0(iVar4,iVar17,uVar10 * 0x20);
                        }
                      }
                    }
                  }
                }
                *(int *)(unaff_r7 + 0x48) = iVar4;
                uVar11 = *(uint *)(unaff_r7 + 0x40);
              }
              unaff_r6 = (uint *)(*(int *)(unaff_r7 + 0x2c) - (int)puVar19);
              iVar4 = *(int *)(unaff_r7 + 0x48);
              *unaff_r10 = 0xb;
              puVar16 = (uint *)(iVar4 + uVar11 * 0x20);
              *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
              unaff_r10[2] = 0x2cc94fac;
              uVar10 = unaff_r10[1];
              uVar11 = unaff_r10[2];
              uVar12 = unaff_r10[3];
              *puVar16 = *unaff_r10;
              puVar16[1] = uVar10;
              puVar16[2] = uVar11;
              puVar16[3] = uVar12;
              iVar17 = *(int *)(unaff_r7 + 0x40);
              *unaff_r11 = (uint)unaff_r6;
              iVar4 = iVar4 + iVar17 * 0x20;
              unaff_r11[2] = (uint)puVar19;
              ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
              ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
              puVar16 = (uint *)(iVar4 + 0x10);
              *(int *)(unaff_r7 + 0x40) = iVar17 + 1;
              uVar10 = unaff_r11[1];
              uVar11 = unaff_r11[2];
              uVar12 = unaff_r11[3];
              *puVar16 = *unaff_r11;
              *(uint *)(iVar4 + 0x14) = uVar10;
              *(uint *)(iVar4 + 0x18) = uVar11;
              *(uint *)(iVar4 + 0x1c) = uVar12;
            }
            bVar1 = unaff_r9[0x124];
            if (*(int *)(unaff_r7 + 200) != 0) {
              puVar16 = (uint *)0x0;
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
                  uVar10 = *(uint *)(unaff_r9 + 0x128);
                  uVar11 = *(uint *)(unaff_r9 + 300);
                  if (*(int *)(unaff_r7 + 200) != 0) {
                    *(undefined4 *)(unaff_r7 + 0x94) = 0;
                    *(undefined4 *)(unaff_r7 + 0x98) = 0;
                    *(undefined2 *)(unaff_r7 + 0x9c) = 0;
                    *unaff_r11 = 0x12;
                    *(undefined4 *)(unaff_r7 + 0xf8) = 0;
                    *(undefined2 *)(unaff_r7 + 0xfc) = 0;
                    ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
                    ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
                    *unaff_r10 = uVar10;
                    unaff_r10[1] = uVar11;
                    unaff_r11[2] = 0x2cca0894;
                    if ((int)uVar11 < 0) {
                      uVar6 = 0x116;
                    }
                    else if (uVar11 == 0) {
                      if (uVar10 < 0x80000000) {
                        uVar6 = 0x1f6;
                      }
                      else {
                        uVar6 = 0x1d6;
                      }
                    }
                    else {
                      uVar6 = 0x196;
                    }
                    iVar17 = *(int *)(unaff_r7 + 0x28);
                    *(undefined2 *)((int)unaff_r10 + 0xe) = uVar6;
                    puVar16 = (uint *)(iVar17 + 4);
                    *(uint **)(unaff_r7 + 0x28) = puVar16;
                    FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
                    FUN_0c852414(unaff_r7 + 0xb8,unaff_r7 + 0x30,unaff_r7 + 0x40);
                    if (*(uint **)(unaff_r7 + 0x10) == puVar16) {
                      if (*(int *)(unaff_r7 + 200) != 0) goto code_r0x0c82eda8;
                    }
                    else {
                      unaff_r9 = (byte *)**(undefined4 **)(unaff_r7 + 0x28);
                      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
                      *(undefined4 *)(unaff_r7 + 0x40) = 0;
                      *(undefined4 *)(unaff_r7 + 0x44) = 0;
                      *(undefined4 *)(unaff_r7 + 0x48) = 0;
                      *(undefined2 *)(unaff_r7 + 0x4e) = 3;
                      puVar16 = (uint *)(uint)*unaff_r9;
                      pbVar15 = unaff_r9;
                      if (puVar16 != (uint *)0x0) {
                        do {
                          pbVar15 = pbVar15 + 1;
                        } while (*pbVar15 != 0);
                        puVar16 = (uint *)(pbVar15 + -(int)unaff_r9);
                      }
                      unaff_r6 = *(uint **)(unaff_r7 + 200);
                      if (unaff_r6 != (uint *)0x0) {
                        iVar17 = 0;
                        *(undefined4 *)(unaff_r7 + 0x94) = 0;
                        *(undefined4 *)(unaff_r7 + 0x98) = 0;
                        *(undefined4 *)(unaff_r7 + 0xf4) = 0;
                        *(undefined4 *)(unaff_r7 + 0xf8) = 0;
                        *(undefined4 *)(unaff_r7 + 0x44) = 0x10;
                        *(undefined2 *)(unaff_r7 + 0x9c) = 0;
                        *(undefined2 *)(unaff_r7 + 0xfc) = 0;
                        puVar25 = (uint *)*unaff_r6;
                        if (puVar25 == (uint *)0x0) goto LAB_0c82ef5a;
                        uVar11 = puVar25[1];
                        uVar10 = uVar11 + 0x200;
                        if (*puVar25 < uVar10) goto LAB_0c82ef5a;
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
    }
  }
LAB_0c82ef4e:
  do {
    FUN_0c124180(0x2cc8eadc,0x906,0);
LAB_0c82ef5a:
    uVar10 = unaff_r6[1];
    if (uVar10 < 0x200) {
      uVar10 = 0x200;
    }
    if (unaff_r6[3] == 0) {
      uVar11 = FUN_0c689664(1);
      unaff_r6[3] = uVar11;
      unaff_r6[4] = uVar11;
    }
    puVar25 = (uint *)(uVar10 + 0xc);
    if ((puVar25 == (uint *)0x0) ||
       (puVar25 = (uint *)report_screen_on_count_power_event(), puVar25 == (uint *)0x0)) {
      iVar17 = *(int *)(unaff_r7 + 0x40) << 5;
    }
    else {
      *puVar25 = uVar10;
      puVar25[1] = 0;
      puVar25[2] = *unaff_r6;
      *unaff_r6 = (uint)puVar25;
      uVar11 = puVar25[1];
      uVar10 = uVar11 + 0x200;
      iVar17 = *(int *)(unaff_r7 + 0x40) << 5;
LAB_0c82e848:
      puVar25[1] = uVar10;
      puVar25 = (uint *)((int)puVar25 + uVar11 + 0xc);
    }
    param_2 = (uint *)(unaff_r7 + 0xf0);
    *(undefined4 *)(unaff_r7 + 0xf8) = 0x2cb61ac8;
    *param_2 = 7;
    *(undefined2 *)(unaff_r7 + 0xfe) = 0x405;
    puVar18 = (uint *)(iVar17 + (int)puVar25);
    uVar10 = *(uint *)(unaff_r7 + 0xf4);
    uVar11 = *(uint *)(unaff_r7 + 0xf8);
    uVar12 = *(uint *)(unaff_r7 + 0xfc);
    *(uint **)(unaff_r7 + 0x48) = puVar25;
    *puVar18 = *param_2;
    puVar18[1] = uVar10;
    puVar18[2] = uVar11;
    puVar18[3] = uVar12;
    iVar17 = *(int *)(unaff_r7 + 0x40);
    unaff_r11 = (uint *)(unaff_r7 + 0x90);
    *unaff_r11 = (uint)puVar16;
    *(undefined2 *)(unaff_r7 + 0x9e) = 0x405;
    *(byte **)(unaff_r7 + 0x98) = unaff_r9;
    unaff_r6 = puVar25 + iVar17 * 8 + 4;
    *(int *)(unaff_r7 + 0x40) = iVar17 + 1;
    uVar10 = *(uint *)(unaff_r7 + 0x94);
    uVar11 = *(uint *)(unaff_r7 + 0x98);
    uVar12 = *(uint *)(unaff_r7 + 0x9c);
    *unaff_r6 = *unaff_r11;
    puVar25[iVar17 * 8 + 5] = uVar10;
    puVar25[iVar17 * 8 + 6] = uVar11;
    puVar25[iVar17 * 8 + 7] = uVar12;
    iVar17 = *(int *)(unaff_r9 + 0x130);
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
    *(undefined2 *)(unaff_r7 + 0x5e) = 4;
    if (0 < iVar17) {
      puVar18 = (uint *)0x0;
      puVar19 = (uint *)0x0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(uint **)(unaff_r7 + 0x20) = unaff_r11;
      do {
        *(uint **)(unaff_r7 + 0x60) = puVar19;
        *(uint **)(unaff_r7 + 100) = puVar19;
        *(uint **)(unaff_r7 + 0x6c) = puVar19;
        *(undefined2 *)(unaff_r7 + 0x6e) = 3;
        iVar17 = *(int *)(unaff_r9 + 0x134);
        *(uint **)(unaff_r7 + 0x68) = puVar19;
        puVar16 = (uint *)(uint)*(byte *)(iVar17 + (int)puVar18);
        pbVar24 = (byte *)(iVar17 + (int)puVar18);
        pbVar15 = pbVar24;
        if (puVar16 != (uint *)0x0) {
          do {
            pbVar15 = pbVar15 + 1;
          } while (*pbVar15 != 0);
          puVar16 = (uint *)(pbVar15 + -(int)pbVar24);
        }
        unaff_r6 = *(uint **)(unaff_r7 + 200);
        if (unaff_r6 == (uint *)0x0) goto LAB_0c82ef4e;
        *(uint **)(unaff_r7 + 0x94) = puVar19;
        *(uint **)(unaff_r7 + 0x98) = puVar19;
        *(uint **)(unaff_r7 + 0xf4) = puVar19;
        *(uint **)(unaff_r7 + 0xf8) = puVar19;
        *(short *)(unaff_r7 + 0x9c) = (short)puVar19;
        *(short *)(unaff_r7 + 0xfc) = (short)puVar19;
        *(undefined4 *)(unaff_r7 + 100) = 0x10;
        puVar3 = (uint *)*unaff_r6;
        if (puVar3 == (uint *)0x0) {
LAB_0c82f086:
          uVar10 = unaff_r6[1];
          if (uVar10 < 0x200) {
            uVar10 = 0x200;
          }
          if (unaff_r6[3] == 0) {
            *(uint *)(unaff_r7 + 0x2c) = uVar10;
            uVar11 = FUN_0c689664(1);
            uVar10 = *(uint *)(unaff_r7 + 0x2c);
            unaff_r6[3] = uVar11;
            unaff_r6[4] = uVar11;
          }
          puVar3 = (uint *)(uVar10 + 0xc);
          if (puVar3 != (uint *)0x0) {
            *(uint *)(unaff_r7 + 0x2c) = uVar10;
            puVar3 = (uint *)report_screen_on_count_power_event();
            if (puVar3 != (uint *)0x0) {
              *puVar3 = *(uint *)(unaff_r7 + 0x2c);
              puVar3[1] = 0;
              puVar3[2] = *unaff_r6;
              *unaff_r6 = (uint)puVar3;
              uVar11 = puVar3[1];
              uVar10 = uVar11 + 0x200;
              iVar17 = *(int *)(unaff_r7 + 0x60) << 5;
              goto LAB_0c82e928;
            }
          }
          iVar17 = *(int *)(unaff_r7 + 0x60) << 5;
        }
        else {
          uVar11 = puVar3[1];
          uVar10 = uVar11 + 0x200;
          if (*puVar3 < uVar10) goto LAB_0c82f086;
          iVar17 = 0;
LAB_0c82e928:
          puVar3[1] = uVar10;
          puVar3 = (uint *)((int)puVar3 + uVar11 + 0xc);
        }
        param_2[2] = 0x2cba0f9c;
        *(undefined2 *)((int)param_2 + 0xe) = 0x405;
        *param_2 = 4;
        puVar25 = (uint *)(iVar17 + (int)puVar3);
        *(uint **)(unaff_r7 + 0x68) = puVar3;
        *(byte **)(unaff_r7 + 0x2c) = pbVar24 + 0x10;
        uVar10 = param_2[1];
        uVar11 = param_2[2];
        uVar12 = param_2[3];
        *puVar25 = *param_2;
        puVar25[1] = uVar10;
        puVar25[2] = uVar11;
        puVar25[3] = uVar12;
        puVar8 = *(uint **)(unaff_r7 + 0x20);
        iVar17 = *(int *)(unaff_r7 + 0x60);
        *puVar8 = (uint)puVar16;
        *(undefined2 *)((int)puVar8 + 0xe) = 0x405;
        puVar8[2] = (uint)pbVar24;
        unaff_r6 = (uint *)(iVar17 + 1);
        uVar10 = puVar8[1];
        uVar11 = puVar8[2];
        uVar12 = puVar8[3];
        puVar3[iVar17 * 8 + 4] = *puVar8;
        puVar3[iVar17 * 8 + 5] = uVar10;
        puVar3[iVar17 * 8 + 6] = uVar11;
        puVar3[iVar17 * 8 + 7] = uVar12;
        bVar1 = pbVar24[0x10];
        *(uint **)(unaff_r7 + 0x60) = unaff_r6;
        if (bVar1 == 0) {
          unaff_r11 = (uint *)0x0;
        }
        else {
          pcVar13 = *(char **)(unaff_r7 + 0x2c);
          do {
            pcVar13 = pcVar13 + 1;
          } while (*pcVar13 != '\0');
          unaff_r11 = (uint *)(pcVar13 + -*(int *)(unaff_r7 + 0x2c));
        }
        puVar16 = *(uint **)(unaff_r7 + 200);
        if (puVar16 == (uint *)0x0) goto LAB_0c82ef4e;
        *(undefined4 *)(unaff_r7 + 0x74) = 0;
        *(undefined4 *)(unaff_r7 + 0x78) = 0;
        *(undefined4 *)(unaff_r7 + 0x84) = 0;
        *(undefined4 *)(unaff_r7 + 0x88) = 0;
        *(undefined2 *)(unaff_r7 + 0x7c) = 0;
        *(undefined2 *)(unaff_r7 + 0x8c) = 0;
        unaff_r10 = param_2;
        if (*(short *)(unaff_r7 + 0x6e) == 3) {
          puVar9 = *(uint **)(unaff_r7 + 100);
          if (puVar9 <= unaff_r6) {
            if (puVar9 == (uint *)0x0) {
              *(undefined4 *)(unaff_r7 + 100) = 0x10;
              puVar25 = (uint *)*puVar16;
              if (puVar25 == (uint *)0x0) {
LAB_0c82efae:
                uVar10 = puVar16[1];
                if (uVar10 < 0x200) {
                  uVar10 = 0x200;
                }
                if (puVar16[3] == 0) {
                  uVar11 = FUN_0c689664(1);
                  puVar16[3] = uVar11;
                  puVar16[4] = uVar11;
                }
                puVar25 = (uint *)(uVar10 + 0xc);
                if ((puVar25 == (uint *)0x0) ||
                   (puVar25 = (uint *)report_screen_on_count_power_event(), puVar25 == (uint *)0x0))
                goto LAB_0c82f0e6;
                *puVar25 = uVar10;
                puVar25[1] = 0;
                puVar25[2] = *puVar16;
                *puVar16 = (uint)puVar25;
                uVar11 = puVar25[1];
                unaff_r6 = *(uint **)(unaff_r7 + 0x60);
                uVar10 = uVar11 + 0x200;
              }
              else {
                uVar11 = puVar25[1];
                uVar10 = uVar11 + 0x200;
                if (*puVar25 < uVar10) goto LAB_0c82efae;
              }
              puVar25[1] = uVar10;
              puVar3 = (uint *)((int)puVar25 + uVar11 + 0xc);
            }
            else {
              pbVar15 = (byte *)((int)puVar9 + ((uint)((int)puVar9 + 1) >> 1));
              *(byte **)(unaff_r7 + 100) = pbVar15;
              *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x68);
              puVar3 = (uint *)((int)pbVar15 * 0x20);
              if (*(int *)(unaff_r7 + 0x68) == 0) {
                if (puVar3 != (uint *)0x0) {
                  *(uint **)(unaff_r7 + 0xc) = puVar3;
                  puVar25 = (uint *)*puVar16;
                  if (puVar25 == (uint *)0x0) {
LAB_0c82f124:
                    uVar10 = *(uint *)(unaff_r7 + 0xc);
                    if (*(uint *)(unaff_r7 + 0xc) < puVar16[1]) {
                      uVar10 = puVar16[1];
                    }
                    if (puVar16[3] == 0) {
                      uVar11 = FUN_0c689664(1);
                      puVar16[3] = uVar11;
                      puVar16[4] = uVar11;
                    }
                    puVar25 = (uint *)(uVar10 + 0xc);
                    if (puVar25 == (uint *)0x0) goto LAB_0c82f0e6;
                    puVar25 = (uint *)report_screen_on_count_power_event();
                    if (puVar25 == (uint *)0x0) {
                      unaff_r6 = *(uint **)(unaff_r7 + 0x60);
                      puVar3 = (uint *)0x0;
                      goto LAB_0c82efee;
                    }
                    *puVar25 = uVar10;
                    puVar25[1] = 0;
                    puVar25[2] = *puVar16;
                    *puVar16 = (uint)puVar25;
                    uVar11 = puVar25[1];
                    unaff_r6 = *(uint **)(unaff_r7 + 0x60);
                    uVar10 = *(int *)(unaff_r7 + 0xc) + uVar11;
                  }
                  else {
                    uVar11 = puVar25[1];
                    uVar10 = (int)puVar3 + uVar11;
                    if (*puVar25 < uVar10) goto LAB_0c82f124;
                  }
                  puVar25[1] = uVar10;
                  puVar3 = (uint *)((int)puVar25 + uVar11 + 0xc);
                }
              }
              else if (puVar3 != (uint *)0x0) {
                if (puVar3 < (uint *)((int)puVar9 * 0x20) ||
                    puVar3 + (int)puVar9 * -8 == (uint *)0x0) goto LAB_0c82f0e2;
                puVar8 = (uint *)*puVar16;
                *(int *)(unaff_r7 + 8) = (int)puVar9 * 0x20;
                uVar10 = *puVar8;
                puVar25 = (uint *)(puVar8[1] + 0xc);
                *(uint *)(unaff_r7 + 4) = puVar8[1];
                if (*(int *)(unaff_r7 + 0xc) == (int)(puVar25 + (int)puVar9 * -8) + (int)puVar8)
                goto LAB_0c82f0d4;
                goto LAB_0c82f02e;
              }
            }
            goto LAB_0c82efee;
          }
          puVar3 = *(uint **)(unaff_r7 + 0x68);
        }
        else {
LAB_0c82f0c8:
          puVar3 = (uint *)0x0;
          puVar8 = (uint *)0x0;
          uVar10 = 0xc82f0d5;
          FUN_0c124180(0x2cc8eadc,0x4a4);
LAB_0c82f0d4:
          uVar11 = (*(int *)(unaff_r7 + 4) - *(int *)(unaff_r7 + 8)) + (int)puVar3;
          if (uVar11 <= uVar10) {
            puVar8[1] = uVar11;
LAB_0c82f0e2:
            puVar3 = *(uint **)(unaff_r7 + 0xc);
            param_2 = unaff_r10;
            goto LAB_0c82efee;
          }
LAB_0c82f02e:
          uVar11 = *(int *)(unaff_r7 + 4) + (int)puVar3;
          param_2 = unaff_r10;
          if (uVar10 < uVar11) {
            puVar8 = (uint *)puVar16[1];
            if ((uint *)puVar16[1] < puVar3) {
              puVar8 = puVar3;
            }
            if (puVar16[3] == 0) {
              *(uint **)(unaff_r7 + 4) = puVar8;
              uVar10 = FUN_0c689664(1);
              puVar8 = *(uint **)(unaff_r7 + 4);
              puVar16[3] = uVar10;
              puVar16[4] = uVar10;
            }
            puVar25 = puVar8 + 3;
            if (puVar25 == (uint *)0x0) {
LAB_0c82f0e6:
              unaff_r6 = *(uint **)(unaff_r7 + 0x60);
              puVar3 = puVar25;
              goto LAB_0c82efee;
            }
            *(uint **)(unaff_r7 + 4) = puVar8;
            puVar8 = (uint *)report_screen_on_count_power_event();
            if (puVar8 == (uint *)0x0) {
              unaff_r6 = *(uint **)(unaff_r7 + 0x60);
              puVar3 = (uint *)0x0;
              goto LAB_0c82efee;
            }
            *puVar8 = *(uint *)(unaff_r7 + 4);
            puVar8[1] = 0;
            puVar8[2] = *puVar16;
            *puVar16 = (uint)puVar8;
            uVar11 = puVar8[1] + (int)puVar3;
            puVar25 = (uint *)(puVar8[1] + 0xc);
          }
          iVar17 = *(int *)(unaff_r7 + 8);
          puVar8[1] = uVar11;
          puVar3 = (uint *)((int)puVar8 + (int)puVar25);
          if (iVar17 != 0) {
            func_0x0c4c8db0(puVar3,*(undefined4 *)(unaff_r7 + 0xc),iVar17);
          }
          unaff_r6 = *(uint **)(unaff_r7 + 0x60);
LAB_0c82efee:
          *(uint **)(unaff_r7 + 0x68) = puVar3;
        }
        *(undefined4 *)(unaff_r7 + 0x80) = 5;
        *(undefined4 *)(unaff_r7 + 0x88) = 0x2cb434f4;
        *(undefined2 *)(unaff_r7 + 0x8e) = 0x405;
        unaff_r6 = puVar3 + (int)unaff_r6 * 8;
        *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined2 *)(unaff_r7 + 0x7e) = 0x405;
        uVar10 = *(uint *)(unaff_r7 + 0x84);
        uVar11 = *(uint *)(unaff_r7 + 0x88);
        uVar12 = *(uint *)(unaff_r7 + 0x8c);
        *unaff_r6 = *(uint *)(unaff_r7 + 0x80);
        unaff_r6[1] = uVar10;
        unaff_r6[2] = uVar11;
        unaff_r6[3] = uVar12;
        iVar17 = *(int *)(unaff_r7 + 0x60);
        *(uint **)(unaff_r7 + 0x70) = unaff_r11;
        puVar16 = puVar3 + iVar17 * 8 + 4;
        *(int *)(unaff_r7 + 0x60) = iVar17 + 1;
        uVar10 = *(uint *)(unaff_r7 + 0x74);
        uVar11 = *(uint *)(unaff_r7 + 0x78);
        uVar12 = *(uint *)(unaff_r7 + 0x7c);
        *puVar16 = *(uint *)(unaff_r7 + 0x70);
        puVar3[iVar17 * 8 + 5] = uVar10;
        puVar3[iVar17 * 8 + 6] = uVar11;
        puVar3[iVar17 * 8 + 7] = uVar12;
        FUN_0c852414(unaff_r7 + 0xb8,unaff_r7 + 0x50,unaff_r7 + 0x60);
        puVar18 = puVar18 + 0x14;
        iVar17 = *(int *)(unaff_r7 + 0x24) + 1;
        *(int *)(unaff_r7 + 0x24) = iVar17;
      } while (iVar17 < *(int *)(unaff_r9 + 0x130));
      unaff_r11 = *(uint **)(unaff_r7 + 0x20);
    }
  } while (*(int *)(unaff_r7 + 200) == 0);
  unaff_r5 = 5;
  unaff_r6 = (uint *)0x2cca0854;
  *(undefined4 *)(unaff_r7 + 0xf4) = 0;
  *(undefined4 *)(unaff_r7 + 0xf8) = 0;
  *(undefined2 *)(unaff_r7 + 0xfc) = 0;
  *(undefined2 *)((int)param_2 + 0xe) = 0x405;
  unaff_r10 = param_2;
  goto code_r0x0c82ea4e;
code_r0x0c82eda8:
  *(undefined4 *)(unaff_r7 + 0xf4) = 0;
  *(undefined4 *)(unaff_r7 + 0xf8) = 0;
  *(undefined2 *)(unaff_r7 + 0xfc) = 0;
  *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
  *unaff_r10 = 0xd;
  unaff_r10[2] = 0x2cca08a8;
  FUN_0c82defc(unaff_r7 + 0xb8,unaff_r10,unaff_r7 + 0x30);
  FUN_0c854620(unaff_r11,unaff_r7 + 0xb8);
  puVar20 = *(undefined4 **)(unaff_r7 + 0x18);
  for (puVar14 = *(undefined4 **)(unaff_r7 + 0x1c); puVar20 != puVar14; puVar14 = puVar14 + 1) {
    aod_alarm_cb(*puVar14);
  }
  iVar17 = FUN_0c222e48(0,unaff_r10,*(undefined4 *)(unaff_r7 + 0xa0),0x26);
  FUN_0c221d24(unaff_r10);
  if (iVar17 < 0) {
LAB_0c82f20a:
    FUN_0c85475c(3,0x2cca08b8,0x2cca0808,0x160);
  }
  else {
    uVar10 = 0;
    if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
      uVar12 = unaff_r11[1];
      uVar11 = unaff_r11[2];
    }
    else {
      uVar12 = (uint)(byte)((byte)*unaff_r11 >> 1);
      uVar11 = unaff_r7 + 0x91;
    }
    FUN_0c21e1a4(unaff_r7 + 0x80,uVar11,uVar12);
    do {
      while( true ) {
        iVar4 = FUN_0c22360c(0,unaff_r10,iVar17,unaff_r7 + 0x80);
        FUN_0c221d24(unaff_r10);
        if (iVar4 < 1) {
          FUN_0c222ba8(0,unaff_r10,iVar17);
          FUN_0c221d24(unaff_r10);
          if (iVar4 == 0) goto LAB_0c82eeb2;
          goto LAB_0c82f20a;
        }
        uVar10 = uVar10 + iVar4;
        if (-1 < (int)((uint)(byte)*unaff_r11 << 0x1f)) break;
        if (unaff_r11[1] <= uVar10) goto LAB_0c82eea0;
      }
    } while (uVar10 < (byte)((byte)*unaff_r11 >> 1));
LAB_0c82eea0:
    FUN_0c222ba8(0,unaff_r10,iVar17);
    FUN_0c221d24(unaff_r10);
  }
LAB_0c82eeb2:
  FUN_0c85475c(1,0x2cca08e8,0x2cca0808,0x162);
  if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
    FUN_0c82d974(unaff_r11);
  }
  iVar17 = *(int *)(unaff_r7 + 0x1c);
  if (iVar17 != 0) {
    FUN_0c688864(iVar17,*(int *)(unaff_r7 + 0x14) - iVar17);
  }
  piVar21 = *(int **)(unaff_r7 + 0xcc);
  if (piVar21 != (int *)0x0) {
    iVar17 = *piVar21;
    while (iVar17 != 0) {
      if (piVar21[2] == iVar17) {
        *(undefined4 *)(iVar17 + 4) = 0;
        break;
      }
      iVar17 = *(int *)(iVar17 + 8);
      aod_alarm_cb();
      *piVar21 = iVar17;
    }
    if (piVar21[4] != 0) {
      FUN_0c688864(piVar21[4],1);
    }
    FUN_0c688864(piVar21,0x14);
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xd8));
  if (*(int *)(unaff_r7 + 0xd4) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0xd4),1);
  }
  FUN_0c852078(unaff_r7 + 0xa0);
  return;
}


