// FUN_0c82f3c4 @ 0xc82f3c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c82f3c4(void)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 *in_r3;
  uint *puVar15;
  uint *puVar17;
  int iVar18;
  int unaff_r4;
  undefined4 *puVar19;
  int *piVar20;
  uint *unaff_r5;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  int unaff_r7;
  uint *unaff_r8;
  undefined1 *puVar24;
  byte *unaff_r9;
  uint *unaff_r10;
  byte *pbVar25;
  uint *unaff_r11;
  uint *in_r12;
  uint uVar26;
  char in_ZR;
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
  uint *puVar16;
  
code_r0x0c82f3c4:
  if (in_ZR == '\0') {
    puVar9 = *(undefined4 **)(unaff_r7 + 0x2c);
    do {
      in_r3 = in_r3 + -1;
      puVar9 = puVar9 + -1;
      *puVar9 = *in_r3;
    } while (in_r3 != *(undefined4 **)(unaff_r7 + 0x1c));
    puVar23 = (uint *)(((uint)((*(int *)(unaff_r7 + 0x18) + -4) -
                              (int)*(undefined4 **)(unaff_r7 + 0x1c)) >> 2) * -4 + -4 +
                      *(int *)(unaff_r7 + 0x2c));
  }
  else {
    puVar23 = *(uint **)(unaff_r7 + 0x2c);
  }
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x1c));
  }
  *(int *)(unaff_r7 + 0x14) = unaff_r4 + (int)unaff_r8 * 4;
  *(uint **)(unaff_r7 + 0x1c) = puVar23;
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x2c) + 4;
LAB_0c82f26e:
  puVar17 = unaff_r5;
  if ((byte)*unaff_r5 == 0) {
    *(uint **)(unaff_r7 + 0x2c) = unaff_r5;
  }
  else {
    do {
      puVar23 = (uint *)((int)puVar17 + 1);
      puVar17 = puVar23;
    } while (*(byte *)puVar23 != 0);
    *(uint **)(unaff_r7 + 0x2c) = puVar23;
  }
  puVar17 = *(uint **)(unaff_r7 + 200);
  if (puVar17 == (uint *)0x0) goto LAB_0c82ef4e;
  *(undefined4 *)(unaff_r7 + 0x94) = 0;
  *(undefined4 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0xf4) = 0;
  *(undefined4 *)(unaff_r7 + 0xf8) = 0;
  *(undefined2 *)(unaff_r7 + 0x9c) = 0;
  *(undefined2 *)(unaff_r7 + 0xfc) = 0;
  if (*(short *)(unaff_r7 + 0x4e) != 3) goto LAB_0c82f0c8;
  uVar12 = *(uint *)(unaff_r7 + 0x40);
  uVar8 = *(uint *)(unaff_r7 + 0x44);
  if (uVar8 <= uVar12) {
    if (uVar8 == 0) {
      *(undefined4 *)(unaff_r7 + 0x44) = 0x10;
      puVar23 = (uint *)*puVar17;
      if ((puVar23 == (uint *)0x0) || (*puVar23 < puVar23[1] + 0x200)) {
        uVar8 = puVar17[1];
        if (uVar8 < 0x200) {
          uVar8 = 0x200;
        }
        if (puVar17[3] == 0) {
          uVar12 = FUN_0c689664(1);
          puVar17[3] = uVar12;
          puVar17[4] = uVar12;
        }
        if ((uVar8 == 0xfffffff4) ||
           (puVar23 = (uint *)report_screen_on_count_power_event(), puVar23 == (uint *)0x0))
        goto LAB_0c82f530;
        puVar23[1] = 0;
        *puVar23 = uVar8;
        puVar23[2] = *puVar17;
        *puVar17 = (uint)puVar23;
      }
      uVar8 = puVar23[1];
      puVar23[1] = uVar8 + 0x200;
      iVar18 = uVar8 + 0xc + (int)puVar23;
    }
    else {
      iVar14 = *(int *)(unaff_r7 + 0x48);
      iVar18 = uVar8 + (uVar8 + 1 >> 1);
      *(int *)(unaff_r7 + 0x44) = iVar18;
      uVar12 = iVar18 * 0x20;
      if (iVar14 == 0) {
        if (uVar12 == 0) goto LAB_0c82f530;
        puVar23 = (uint *)*puVar17;
        if ((puVar23 == (uint *)0x0) || (*puVar23 < puVar23[1] + uVar12)) {
          uVar8 = puVar17[1];
          if (puVar17[1] < uVar12) {
            uVar8 = uVar12;
          }
          if (puVar17[3] == 0) {
            uVar13 = FUN_0c689664(1);
            puVar17[3] = uVar13;
            puVar17[4] = uVar13;
          }
          if ((uVar8 == 0xfffffff4) ||
             (puVar23 = (uint *)report_screen_on_count_power_event(), puVar23 == (uint *)0x0))
          goto LAB_0c82f530;
          *puVar23 = uVar8;
          puVar23[1] = 0;
          puVar23[2] = *puVar17;
          *puVar17 = (uint)puVar23;
        }
        uVar8 = puVar23[1];
        puVar23[1] = uVar12 + uVar8;
        iVar18 = uVar8 + 0xc + (int)puVar23;
      }
      else if (uVar12 == 0) {
LAB_0c82f530:
        iVar18 = 0;
      }
      else {
        iVar18 = iVar14;
        if (uVar8 * 0x20 <= uVar12 && uVar12 + uVar8 * -0x20 != 0) {
          puVar23 = (uint *)*puVar17;
          uVar13 = *puVar23;
          uVar21 = puVar23[1];
          if ((iVar14 == uVar21 + 0xc + uVar8 * -0x20 + (int)puVar23) &&
             (uVar26 = uVar21 + uVar8 * -0x20 + uVar12, uVar26 <= uVar13)) {
            puVar23[1] = uVar26;
          }
          else {
            *(uint *)(unaff_r7 + 0x20) = uVar12;
            if (uVar13 < uVar21 + uVar12) {
              uVar13 = puVar17[1];
              if (puVar17[1] < uVar12) {
                uVar13 = uVar12;
              }
              uVar12 = puVar17[3];
              *(uint *)(unaff_r7 + 0x24) = uVar13;
              if (uVar12 == 0) {
                uVar12 = FUN_0c689664(1);
                puVar17[3] = uVar12;
                puVar17[4] = uVar12;
              }
              if ((*(int *)(unaff_r7 + 0x24) == -0xc) ||
                 (puVar23 = (uint *)report_screen_on_count_power_event(), puVar23 == (uint *)0x0))
              goto LAB_0c82f530;
              *puVar23 = *(uint *)(unaff_r7 + 0x24);
              puVar23[1] = 0;
              puVar23[2] = *puVar17;
              *puVar17 = (uint)puVar23;
            }
            uVar12 = puVar23[1];
            puVar23[1] = *(int *)(unaff_r7 + 0x20) + uVar12;
            iVar18 = uVar12 + 0xc + (int)puVar23;
            if (uVar8 * 0x20 != 0) {
              iVar18 = func_0x0c4c8db0(iVar18,iVar14,uVar8 * 0x20);
            }
          }
        }
      }
    }
    *(int *)(unaff_r7 + 0x48) = iVar18;
    uVar12 = *(uint *)(unaff_r7 + 0x40);
  }
  puVar23 = (uint *)(*(int *)(unaff_r7 + 0x2c) - (int)unaff_r5);
  iVar18 = *(int *)(unaff_r7 + 0x48);
  *unaff_r10 = 0xb;
  puVar17 = (uint *)(iVar18 + uVar12 * 0x20);
  *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
  unaff_r10[2] = 0x2cc94fac;
  uVar8 = unaff_r10[1];
  uVar12 = unaff_r10[2];
  uVar13 = unaff_r10[3];
  *puVar17 = *unaff_r10;
  puVar17[1] = uVar8;
  puVar17[2] = uVar12;
  puVar17[3] = uVar13;
  iVar14 = *(int *)(unaff_r7 + 0x40);
  *unaff_r11 = (uint)puVar23;
  iVar18 = iVar18 + iVar14 * 0x20;
  unaff_r11[2] = (uint)unaff_r5;
  ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
  ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
  puVar17 = (uint *)(iVar18 + 0x10);
  *(int *)(unaff_r7 + 0x40) = iVar14 + 1;
  uVar8 = unaff_r11[1];
  uVar12 = unaff_r11[2];
  uVar13 = unaff_r11[3];
  *puVar17 = *unaff_r11;
  *(uint *)(iVar18 + 0x14) = uVar8;
  *(uint *)(iVar18 + 0x18) = uVar12;
  *(uint *)(iVar18 + 0x1c) = uVar13;
LAB_0c82ec48:
  bVar1 = unaff_r9[0x124];
  if (*(int *)(unaff_r7 + 200) != 0) {
    puVar17 = (uint *)0x0;
    puVar23 = (uint *)0xa;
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
        uVar8 = *(uint *)(unaff_r9 + 0x128);
        uVar12 = *(uint *)(unaff_r9 + 300);
        if (*(int *)(unaff_r7 + 200) != 0) {
          *(undefined4 *)(unaff_r7 + 0x94) = 0;
          *(undefined4 *)(unaff_r7 + 0x98) = 0;
          *(undefined2 *)(unaff_r7 + 0x9c) = 0;
          *unaff_r11 = 0x12;
          *(undefined4 *)(unaff_r7 + 0xf8) = 0;
          *(undefined2 *)(unaff_r7 + 0xfc) = 0;
          ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
          ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
          *unaff_r10 = uVar8;
          unaff_r10[1] = uVar12;
          unaff_r11[2] = 0x2cca0894;
          if ((int)uVar12 < 0) {
            uVar5 = 0x116;
          }
          else if (uVar12 == 0) {
            if (uVar8 < 0x80000000) {
              uVar5 = 0x1f6;
            }
            else {
              uVar5 = 0x1d6;
            }
          }
          else {
            uVar5 = 0x196;
          }
          iVar14 = *(int *)(unaff_r7 + 0x28);
          *(undefined2 *)((int)unaff_r10 + 0xe) = uVar5;
          puVar17 = (uint *)(iVar14 + 4);
          *(uint **)(unaff_r7 + 0x28) = puVar17;
          FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
          FUN_0c852414(unaff_r7 + 0xb8,unaff_r7 + 0x30,unaff_r7 + 0x40);
          if (*(uint **)(unaff_r7 + 0x10) == puVar17) {
            if (*(int *)(unaff_r7 + 200) != 0) {
              *(undefined4 *)(unaff_r7 + 0xf4) = 0;
              *(undefined4 *)(unaff_r7 + 0xf8) = 0;
              *(undefined2 *)(unaff_r7 + 0xfc) = 0;
              *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
              *unaff_r10 = 0xd;
              unaff_r10[2] = 0x2cca08a8;
              FUN_0c82defc(unaff_r7 + 0xb8,unaff_r10,unaff_r7 + 0x30);
              FUN_0c854620(unaff_r11,unaff_r7 + 0xb8);
              puVar19 = *(undefined4 **)(unaff_r7 + 0x18);
              for (puVar9 = *(undefined4 **)(unaff_r7 + 0x1c); puVar19 != puVar9;
                  puVar9 = puVar9 + 1) {
                aod_alarm_cb(*puVar9);
              }
              iVar14 = FUN_0c222e48(0,unaff_r10,*(undefined4 *)(unaff_r7 + 0xa0),0x26);
              FUN_0c221d24(unaff_r10);
              if (iVar14 < 0) {
LAB_0c82f20a:
                FUN_0c85475c(3,0x2cca08b8,0x2cca0808,0x160);
              }
              else {
                uVar8 = 0;
                if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                  uVar13 = unaff_r11[1];
                  uVar12 = unaff_r11[2];
                }
                else {
                  uVar13 = (uint)(byte)((byte)*unaff_r11 >> 1);
                  uVar12 = unaff_r7 + 0x91;
                }
                FUN_0c21e1a4(unaff_r7 + 0x80,uVar12,uVar13);
                do {
                  while( true ) {
                    iVar18 = FUN_0c22360c(0,unaff_r10,iVar14,unaff_r7 + 0x80);
                    FUN_0c221d24(unaff_r10);
                    if (iVar18 < 1) {
                      FUN_0c222ba8(0,unaff_r10,iVar14);
                      FUN_0c221d24(unaff_r10);
                      if (iVar18 != 0) goto LAB_0c82f20a;
                      goto LAB_0c82eeb2;
                    }
                    uVar8 = uVar8 + iVar18;
                    if (-1 < (int)((uint)(byte)*unaff_r11 << 0x1f)) break;
                    if (unaff_r11[1] <= uVar8) goto LAB_0c82eea0;
                  }
                } while (uVar8 < (byte)((byte)*unaff_r11 >> 1));
LAB_0c82eea0:
                FUN_0c222ba8(0,unaff_r10,iVar14);
                FUN_0c221d24(unaff_r10);
              }
LAB_0c82eeb2:
              FUN_0c85475c(1,0x2cca08e8,0x2cca0808,0x162);
              if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                FUN_0c82d974(unaff_r11);
              }
              iVar14 = *(int *)(unaff_r7 + 0x1c);
              if (iVar14 != 0) {
                FUN_0c688864(iVar14,*(int *)(unaff_r7 + 0x14) - iVar14);
              }
              piVar20 = *(int **)(unaff_r7 + 0xcc);
              if (piVar20 != (int *)0x0) {
                iVar14 = *piVar20;
                while (iVar14 != 0) {
                  if (piVar20[2] == iVar14) {
                    *(undefined4 *)(iVar14 + 4) = 0;
                    break;
                  }
                  iVar14 = *(int *)(iVar14 + 8);
                  aod_alarm_cb();
                  *piVar20 = iVar14;
                }
                if (piVar20[4] != 0) {
                  FUN_0c688864(piVar20[4],1);
                }
                FUN_0c688864(piVar20,0x14);
              }
              aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xd8));
              if (*(int *)(unaff_r7 + 0xd4) != 0) {
                FUN_0c688864(*(int *)(unaff_r7 + 0xd4),1);
              }
              FUN_0c852078(unaff_r7 + 0xa0);
              return;
            }
          }
          else {
            unaff_r9 = (byte *)**(undefined4 **)(unaff_r7 + 0x28);
            *(undefined4 *)(unaff_r7 + 0x4c) = 0;
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            *(undefined4 *)(unaff_r7 + 0x44) = 0;
            *(undefined4 *)(unaff_r7 + 0x48) = 0;
            *(undefined2 *)(unaff_r7 + 0x4e) = 3;
            puVar17 = (uint *)(uint)*unaff_r9;
            pbVar11 = unaff_r9;
            if (puVar17 != (uint *)0x0) {
              do {
                pbVar11 = pbVar11 + 1;
              } while (*pbVar11 != 0);
              puVar17 = (uint *)(pbVar11 + -(int)unaff_r9);
            }
            puVar23 = *(uint **)(unaff_r7 + 200);
            if (puVar23 != (uint *)0x0) {
              iVar14 = 0;
              *(undefined4 *)(unaff_r7 + 0x94) = 0;
              *(undefined4 *)(unaff_r7 + 0x98) = 0;
              *(undefined4 *)(unaff_r7 + 0xf4) = 0;
              *(undefined4 *)(unaff_r7 + 0xf8) = 0;
              *(undefined4 *)(unaff_r7 + 0x44) = 0x10;
              *(undefined2 *)(unaff_r7 + 0x9c) = 0;
              *(undefined2 *)(unaff_r7 + 0xfc) = 0;
              puVar3 = (uint *)*puVar23;
              if (puVar3 == (uint *)0x0) goto LAB_0c82ef5a;
              uVar12 = puVar3[1];
              uVar8 = uVar12 + 0x200;
              if (*puVar3 < uVar8) goto LAB_0c82ef5a;
              goto LAB_0c82e848;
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
        do {
          do {
            do {
              FUN_0c124180(0x2cc8eadc,0x906,0);
LAB_0c82ef5a:
              uVar8 = puVar23[1];
              if (uVar8 < 0x200) {
                uVar8 = 0x200;
              }
              if (puVar23[3] == 0) {
                uVar12 = FUN_0c689664(1);
                puVar23[3] = uVar12;
                puVar23[4] = uVar12;
              }
              puVar3 = (uint *)(uVar8 + 0xc);
              if ((puVar3 == (uint *)0x0) ||
                 (puVar3 = (uint *)report_screen_on_count_power_event(), puVar3 == (uint *)0x0)) {
                iVar14 = *(int *)(unaff_r7 + 0x40) << 5;
              }
              else {
                *puVar3 = uVar8;
                puVar3[1] = 0;
                puVar3[2] = *puVar23;
                *puVar23 = (uint)puVar3;
                uVar12 = puVar3[1];
                uVar8 = uVar12 + 0x200;
                iVar14 = *(int *)(unaff_r7 + 0x40) << 5;
LAB_0c82e848:
                puVar3[1] = uVar8;
                puVar3 = (uint *)((int)puVar3 + uVar12 + 0xc);
              }
              unaff_r10 = (uint *)(unaff_r7 + 0xf0);
              *(undefined4 *)(unaff_r7 + 0xf8) = 0x2cb61ac8;
              *unaff_r10 = 7;
              *(undefined2 *)(unaff_r7 + 0xfe) = 0x405;
              puVar23 = (uint *)(iVar14 + (int)puVar3);
              uVar8 = *(uint *)(unaff_r7 + 0xf4);
              uVar12 = *(uint *)(unaff_r7 + 0xf8);
              uVar13 = *(uint *)(unaff_r7 + 0xfc);
              *(uint **)(unaff_r7 + 0x48) = puVar3;
              *puVar23 = *unaff_r10;
              puVar23[1] = uVar8;
              puVar23[2] = uVar12;
              puVar23[3] = uVar13;
              iVar14 = *(int *)(unaff_r7 + 0x40);
              unaff_r11 = (uint *)(unaff_r7 + 0x90);
              *unaff_r11 = (uint)puVar17;
              *(undefined2 *)(unaff_r7 + 0x9e) = 0x405;
              *(byte **)(unaff_r7 + 0x98) = unaff_r9;
              puVar23 = puVar3 + iVar14 * 8 + 4;
              *(int *)(unaff_r7 + 0x40) = iVar14 + 1;
              uVar8 = *(uint *)(unaff_r7 + 0x94);
              uVar12 = *(uint *)(unaff_r7 + 0x98);
              uVar13 = *(uint *)(unaff_r7 + 0x9c);
              *puVar23 = *unaff_r11;
              puVar3[iVar14 * 8 + 5] = uVar8;
              puVar3[iVar14 * 8 + 6] = uVar12;
              puVar3[iVar14 * 8 + 7] = uVar13;
              iVar14 = *(int *)(unaff_r9 + 0x130);
              *(undefined4 *)(unaff_r7 + 0x5c) = 0;
              *(undefined4 *)(unaff_r7 + 0x54) = 0;
              *(undefined4 *)(unaff_r7 + 0x58) = 0;
              *(undefined4 *)(unaff_r7 + 0x50) = 0;
              *(undefined2 *)(unaff_r7 + 0x5e) = 4;
              if (0 < iVar14) {
                unaff_r8 = (uint *)0x0;
                unaff_r5 = (uint *)0x0;
                *(undefined4 *)(unaff_r7 + 0x24) = 0;
                *(uint **)(unaff_r7 + 0x20) = unaff_r11;
                do {
                  *(uint **)(unaff_r7 + 0x60) = unaff_r5;
                  *(uint **)(unaff_r7 + 100) = unaff_r5;
                  *(uint **)(unaff_r7 + 0x6c) = unaff_r5;
                  *(undefined2 *)(unaff_r7 + 0x6e) = 3;
                  iVar14 = *(int *)(unaff_r9 + 0x134);
                  *(uint **)(unaff_r7 + 0x68) = unaff_r5;
                  puVar17 = (uint *)(uint)*(byte *)(iVar14 + (int)unaff_r8);
                  pbVar25 = (byte *)(iVar14 + (int)unaff_r8);
                  pbVar11 = pbVar25;
                  if (puVar17 != (uint *)0x0) {
                    do {
                      pbVar11 = pbVar11 + 1;
                    } while (*pbVar11 != 0);
                    puVar17 = (uint *)(pbVar11 + -(int)pbVar25);
                  }
                  puVar23 = *(uint **)(unaff_r7 + 200);
                  if (puVar23 == (uint *)0x0) goto LAB_0c82ef4e;
                  *(uint **)(unaff_r7 + 0x94) = unaff_r5;
                  *(uint **)(unaff_r7 + 0x98) = unaff_r5;
                  *(uint **)(unaff_r7 + 0xf4) = unaff_r5;
                  *(uint **)(unaff_r7 + 0xf8) = unaff_r5;
                  *(short *)(unaff_r7 + 0x9c) = (short)unaff_r5;
                  *(short *)(unaff_r7 + 0xfc) = (short)unaff_r5;
                  *(undefined4 *)(unaff_r7 + 100) = 0x10;
                  puVar3 = (uint *)*puVar23;
                  if (puVar3 == (uint *)0x0) {
LAB_0c82f086:
                    uVar8 = puVar23[1];
                    if (uVar8 < 0x200) {
                      uVar8 = 0x200;
                    }
                    if (puVar23[3] == 0) {
                      *(uint *)(unaff_r7 + 0x2c) = uVar8;
                      uVar12 = FUN_0c689664(1);
                      uVar8 = *(uint *)(unaff_r7 + 0x2c);
                      puVar23[3] = uVar12;
                      puVar23[4] = uVar12;
                    }
                    puVar3 = (uint *)(uVar8 + 0xc);
                    if (puVar3 != (uint *)0x0) {
                      *(uint *)(unaff_r7 + 0x2c) = uVar8;
                      puVar3 = (uint *)report_screen_on_count_power_event();
                      if (puVar3 != (uint *)0x0) {
                        *puVar3 = *(uint *)(unaff_r7 + 0x2c);
                        puVar3[1] = 0;
                        puVar3[2] = *puVar23;
                        *puVar23 = (uint)puVar3;
                        uVar12 = puVar3[1];
                        uVar8 = uVar12 + 0x200;
                        iVar14 = *(int *)(unaff_r7 + 0x60) << 5;
                        goto LAB_0c82e928;
                      }
                    }
                    iVar14 = *(int *)(unaff_r7 + 0x60) << 5;
                  }
                  else {
                    uVar12 = puVar3[1];
                    uVar8 = uVar12 + 0x200;
                    if (*puVar3 < uVar8) goto LAB_0c82f086;
                    iVar14 = 0;
LAB_0c82e928:
                    puVar3[1] = uVar8;
                    puVar3 = (uint *)((int)puVar3 + uVar12 + 0xc);
                  }
                  unaff_r10[2] = 0x2cba0f9c;
                  *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
                  *unaff_r10 = 4;
                  in_r12 = (uint *)(iVar14 + (int)puVar3);
                  *(uint **)(unaff_r7 + 0x68) = puVar3;
                  *(byte **)(unaff_r7 + 0x2c) = pbVar25 + 0x10;
                  uVar8 = unaff_r10[1];
                  uVar12 = unaff_r10[2];
                  uVar13 = unaff_r10[3];
                  *in_r12 = *unaff_r10;
                  in_r12[1] = uVar8;
                  in_r12[2] = uVar12;
                  in_r12[3] = uVar13;
                  puVar6 = *(uint **)(unaff_r7 + 0x20);
                  iVar14 = *(int *)(unaff_r7 + 0x60);
                  *puVar6 = (uint)puVar17;
                  *(undefined2 *)((int)puVar6 + 0xe) = 0x405;
                  puVar6[2] = (uint)pbVar25;
                  puVar23 = (uint *)(iVar14 + 1);
                  uVar8 = puVar6[1];
                  uVar12 = puVar6[2];
                  uVar13 = puVar6[3];
                  puVar3[iVar14 * 8 + 4] = *puVar6;
                  puVar3[iVar14 * 8 + 5] = uVar8;
                  puVar3[iVar14 * 8 + 6] = uVar12;
                  puVar3[iVar14 * 8 + 7] = uVar13;
                  bVar1 = pbVar25[0x10];
                  *(uint **)(unaff_r7 + 0x60) = puVar23;
                  if (bVar1 == 0) {
                    unaff_r11 = (uint *)0x0;
                  }
                  else {
                    pcVar10 = *(char **)(unaff_r7 + 0x2c);
                    do {
                      pcVar10 = pcVar10 + 1;
                    } while (*pcVar10 != '\0');
                    unaff_r11 = (uint *)(pcVar10 + -*(int *)(unaff_r7 + 0x2c));
                  }
                  puVar17 = *(uint **)(unaff_r7 + 200);
                  if (puVar17 == (uint *)0x0) goto LAB_0c82ef4e;
                  *(undefined4 *)(unaff_r7 + 0x74) = 0;
                  *(undefined4 *)(unaff_r7 + 0x78) = 0;
                  *(undefined4 *)(unaff_r7 + 0x84) = 0;
                  *(undefined4 *)(unaff_r7 + 0x88) = 0;
                  *(undefined2 *)(unaff_r7 + 0x7c) = 0;
                  *(undefined2 *)(unaff_r7 + 0x8c) = 0;
                  if (*(short *)(unaff_r7 + 0x6e) == 3) {
                    puVar7 = *(uint **)(unaff_r7 + 100);
                    if (puVar7 <= puVar23) {
                      if (puVar7 == (uint *)0x0) {
                        *(undefined4 *)(unaff_r7 + 100) = 0x10;
                        puVar6 = (uint *)*puVar17;
                        if (puVar6 == (uint *)0x0) {
LAB_0c82efae:
                          uVar8 = puVar17[1];
                          if (uVar8 < 0x200) {
                            uVar8 = 0x200;
                          }
                          if (puVar17[3] == 0) {
                            uVar12 = FUN_0c689664(1);
                            puVar17[3] = uVar12;
                            puVar17[4] = uVar12;
                          }
                          puVar6 = (uint *)(uVar8 + 0xc);
                          if ((puVar6 == (uint *)0x0) ||
                             (puVar6 = (uint *)report_screen_on_count_power_event(),
                             puVar6 == (uint *)0x0)) goto LAB_0c82f0e6;
                          *puVar6 = uVar8;
                          puVar6[1] = 0;
                          puVar6[2] = *puVar17;
                          *puVar17 = (uint)puVar6;
                          uVar12 = puVar6[1];
                          puVar23 = *(uint **)(unaff_r7 + 0x60);
                          uVar8 = uVar12 + 0x200;
                        }
                        else {
                          uVar12 = puVar6[1];
                          uVar8 = uVar12 + 0x200;
                          if (*puVar6 < uVar8) goto LAB_0c82efae;
                        }
                        puVar6[1] = uVar8;
                        puVar3 = (uint *)((int)puVar6 + uVar12 + 0xc);
                      }
                      else {
                        pbVar11 = (byte *)((int)puVar7 + ((uint)((int)puVar7 + 1) >> 1));
                        *(byte **)(unaff_r7 + 100) = pbVar11;
                        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x68);
                        puVar3 = (uint *)((int)pbVar11 * 0x20);
                        if (*(int *)(unaff_r7 + 0x68) == 0) {
                          if (puVar3 != (uint *)0x0) {
                            *(uint **)(unaff_r7 + 0xc) = puVar3;
                            puVar6 = (uint *)*puVar17;
                            if (puVar6 == (uint *)0x0) {
LAB_0c82f124:
                              uVar8 = *(uint *)(unaff_r7 + 0xc);
                              if (*(uint *)(unaff_r7 + 0xc) < puVar17[1]) {
                                uVar8 = puVar17[1];
                              }
                              if (puVar17[3] == 0) {
                                uVar12 = FUN_0c689664(1);
                                puVar17[3] = uVar12;
                                puVar17[4] = uVar12;
                              }
                              puVar6 = (uint *)(uVar8 + 0xc);
                              if (puVar6 == (uint *)0x0) goto LAB_0c82f0e6;
                              puVar6 = (uint *)report_screen_on_count_power_event();
                              if (puVar6 == (uint *)0x0) {
                                puVar23 = *(uint **)(unaff_r7 + 0x60);
                                puVar3 = (uint *)0x0;
                                goto LAB_0c82efee;
                              }
                              *puVar6 = uVar8;
                              puVar6[1] = 0;
                              puVar6[2] = *puVar17;
                              *puVar17 = (uint)puVar6;
                              uVar12 = puVar6[1];
                              puVar23 = *(uint **)(unaff_r7 + 0x60);
                              uVar8 = *(int *)(unaff_r7 + 0xc) + uVar12;
                            }
                            else {
                              uVar12 = puVar6[1];
                              uVar8 = (int)puVar3 + uVar12;
                              if (*puVar6 < uVar8) goto LAB_0c82f124;
                            }
                            puVar6[1] = uVar8;
                            puVar3 = (uint *)((int)puVar6 + uVar12 + 0xc);
                          }
                        }
                        else if (puVar3 != (uint *)0x0) {
                          if (puVar3 < (uint *)((int)puVar7 * 0x20) ||
                              puVar3 + (int)puVar7 * -8 == (uint *)0x0) goto LAB_0c82f0e2;
                          puVar6 = (uint *)*puVar17;
                          *(int *)(unaff_r7 + 8) = (int)puVar7 * 0x20;
                          uVar8 = *puVar6;
                          in_r12 = (uint *)(puVar6[1] + 0xc);
                          *(uint *)(unaff_r7 + 4) = puVar6[1];
                          if (*(int *)(unaff_r7 + 0xc) ==
                              (int)(in_r12 + (int)puVar7 * -8) + (int)puVar6) goto LAB_0c82f0d4;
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
                    puVar6 = (uint *)0x0;
                    uVar8 = 0xc82f0d5;
                    FUN_0c124180(0x2cc8eadc,0x4a4);
LAB_0c82f0d4:
                    uVar12 = (*(int *)(unaff_r7 + 4) - *(int *)(unaff_r7 + 8)) + (int)puVar3;
                    if (uVar12 <= uVar8) {
                      puVar6[1] = uVar12;
LAB_0c82f0e2:
                      puVar3 = *(uint **)(unaff_r7 + 0xc);
                      goto LAB_0c82efee;
                    }
LAB_0c82f02e:
                    uVar12 = *(int *)(unaff_r7 + 4) + (int)puVar3;
                    if (uVar8 < uVar12) {
                      puVar23 = (uint *)puVar17[1];
                      if ((uint *)puVar17[1] < puVar3) {
                        puVar23 = puVar3;
                      }
                      if (puVar17[3] == 0) {
                        *(uint **)(unaff_r7 + 4) = puVar23;
                        uVar8 = FUN_0c689664(1);
                        puVar23 = *(uint **)(unaff_r7 + 4);
                        puVar17[3] = uVar8;
                        puVar17[4] = uVar8;
                      }
                      puVar6 = puVar23 + 3;
                      if (puVar6 == (uint *)0x0) {
LAB_0c82f0e6:
                        puVar23 = *(uint **)(unaff_r7 + 0x60);
                        puVar3 = puVar6;
                        goto LAB_0c82efee;
                      }
                      *(uint **)(unaff_r7 + 4) = puVar23;
                      puVar6 = (uint *)report_screen_on_count_power_event();
                      if (puVar6 == (uint *)0x0) {
                        puVar23 = *(uint **)(unaff_r7 + 0x60);
                        puVar3 = (uint *)0x0;
                        goto LAB_0c82efee;
                      }
                      *puVar6 = *(uint *)(unaff_r7 + 4);
                      puVar6[1] = 0;
                      puVar6[2] = *puVar17;
                      *puVar17 = (uint)puVar6;
                      uVar12 = puVar6[1] + (int)puVar3;
                      in_r12 = (uint *)(puVar6[1] + 0xc);
                    }
                    iVar14 = *(int *)(unaff_r7 + 8);
                    puVar6[1] = uVar12;
                    puVar3 = (uint *)((int)puVar6 + (int)in_r12);
                    if (iVar14 != 0) {
                      func_0x0c4c8db0(puVar3,*(undefined4 *)(unaff_r7 + 0xc),iVar14);
                    }
                    puVar23 = *(uint **)(unaff_r7 + 0x60);
LAB_0c82efee:
                    *(uint **)(unaff_r7 + 0x68) = puVar3;
                  }
                  *(undefined4 *)(unaff_r7 + 0x80) = 5;
                  *(undefined4 *)(unaff_r7 + 0x88) = 0x2cb434f4;
                  *(undefined2 *)(unaff_r7 + 0x8e) = 0x405;
                  puVar23 = puVar3 + (int)puVar23 * 8;
                  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x2c);
                  *(undefined2 *)(unaff_r7 + 0x7e) = 0x405;
                  uVar8 = *(uint *)(unaff_r7 + 0x84);
                  uVar12 = *(uint *)(unaff_r7 + 0x88);
                  uVar13 = *(uint *)(unaff_r7 + 0x8c);
                  *puVar23 = *(uint *)(unaff_r7 + 0x80);
                  puVar23[1] = uVar8;
                  puVar23[2] = uVar12;
                  puVar23[3] = uVar13;
                  iVar14 = *(int *)(unaff_r7 + 0x60);
                  *(uint **)(unaff_r7 + 0x70) = unaff_r11;
                  puVar17 = puVar3 + iVar14 * 8 + 4;
                  *(int *)(unaff_r7 + 0x60) = iVar14 + 1;
                  uVar8 = *(uint *)(unaff_r7 + 0x74);
                  uVar12 = *(uint *)(unaff_r7 + 0x78);
                  uVar13 = *(uint *)(unaff_r7 + 0x7c);
                  *puVar17 = *(uint *)(unaff_r7 + 0x70);
                  puVar3[iVar14 * 8 + 5] = uVar8;
                  puVar3[iVar14 * 8 + 6] = uVar12;
                  puVar3[iVar14 * 8 + 7] = uVar13;
                  FUN_0c852414(unaff_r7 + 0xb8,unaff_r7 + 0x50,unaff_r7 + 0x60);
                  unaff_r8 = unaff_r8 + 0x14;
                  iVar14 = *(int *)(unaff_r7 + 0x24) + 1;
                  *(int *)(unaff_r7 + 0x24) = iVar14;
                } while (iVar14 < *(int *)(unaff_r9 + 0x130));
                unaff_r11 = *(uint **)(unaff_r7 + 0x20);
              }
            } while (*(int *)(unaff_r7 + 200) == 0);
            puVar23 = (uint *)0x2cca0854;
            *(undefined4 *)(unaff_r7 + 0xf4) = 0;
            *(undefined4 *)(unaff_r7 + 0xf8) = 0;
            *(undefined2 *)(unaff_r7 + 0xfc) = 0;
            *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
            unaff_r10[2] = 0x2cca0854;
            *unaff_r10 = 5;
            FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r7 + 0x50);
            puVar17 = (uint *)(uint)unaff_r9[0xc0];
            pbVar25 = unaff_r9 + 0xc0;
            pbVar11 = pbVar25;
            if (puVar17 != (uint *)0x0) {
              do {
                pbVar11 = pbVar11 + 1;
              } while (*pbVar11 != 0);
              puVar17 = (uint *)(pbVar11 + -(int)pbVar25);
            }
          } while (*(int *)(unaff_r7 + 200) == 0);
          puVar23 = (uint *)0x405;
          *(undefined4 *)(unaff_r7 + 0x94) = 0;
          *(undefined4 *)(unaff_r7 + 0x98) = 0;
          *(undefined4 *)(unaff_r7 + 0xf4) = 0;
          *(undefined4 *)(unaff_r7 + 0xf8) = 0;
          *(undefined2 *)(unaff_r7 + 0x9c) = 0;
          *(undefined2 *)(unaff_r7 + 0xfc) = 0;
          unaff_r11[2] = (uint)pbVar25;
          *unaff_r11 = (uint)puVar17;
          unaff_r10[2] = 0x2cba779c;
          ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
          ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
          *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
          *unaff_r10 = 0xb;
          FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r11);
          uVar8 = *(uint *)(unaff_r9 + 0x104);
        } while (*(int *)(unaff_r7 + 200) == 0);
        if ((int)uVar8 < 0) {
          uVar5 = 0x1d6;
        }
        else {
          uVar5 = 0x1f6;
        }
        *(undefined4 *)(unaff_r7 + 0x94) = 0;
        *(undefined4 *)(unaff_r7 + 0x98) = 0;
        *(undefined2 *)(unaff_r7 + 0x9c) = 0;
        *(undefined4 *)(unaff_r7 + 0xf8) = 0;
        *(undefined2 *)(unaff_r7 + 0xfc) = 0;
        unaff_r11[2] = 0x2cca085c;
        *unaff_r10 = uVar8;
        unaff_r10[1] = 0;
        *(undefined2 *)((int)unaff_r10 + 0xe) = uVar5;
        ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
        ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
        *unaff_r11 = 0xb;
        FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
        uVar8 = *(uint *)(unaff_r9 + 0x100);
      } while (*(int *)(unaff_r7 + 200) == 0);
      *(undefined4 *)(unaff_r7 + 0xf8) = 0;
      *(undefined2 *)(unaff_r7 + 0xfc) = 0;
      *unaff_r10 = uVar8;
      uVar12 = (int)uVar8 >> 0x1f;
      unaff_r10[1] = uVar12;
      if ((int)uVar8 < 0) {
        uVar12 = 0xb6;
      }
      uVar5 = (undefined2)uVar12;
      if ((int)uVar8 >= 0) {
        uVar5 = 0x1f6;
      }
      *(undefined2 *)((int)unaff_r10 + 0xe) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x94) = 0;
      *(undefined4 *)(unaff_r7 + 0x98) = 0;
      *(undefined2 *)(unaff_r7 + 0x9c) = 0;
      unaff_r11[2] = 0x2cba77a8;
      *unaff_r11 = 0xb;
      ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
      ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
      FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
      uVar8 = *(uint *)(unaff_r9 + 0x108);
    } while (*(int *)(unaff_r7 + 200) == 0);
    *(undefined4 *)(unaff_r7 + 0xf8) = 0;
    *(undefined2 *)(unaff_r7 + 0xfc) = 0;
    *unaff_r10 = uVar8;
    unaff_r10[1] = (int)uVar8 >> 0x1f;
    *(undefined4 *)(unaff_r7 + 0x94) = 0;
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
    *(undefined2 *)(unaff_r7 + 0x9c) = 0;
    *unaff_r11 = 0x12;
    if ((int)uVar8 < 0) {
      uVar5 = 0xb6;
    }
    else {
      uVar5 = 0x1f6;
    }
    *(undefined2 *)((int)unaff_r10 + 0xe) = uVar5;
    ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
    ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
    unaff_r11[2] = 0x2cca0868;
    FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
    puVar17 = (uint *)(uint)unaff_r9[0x80];
    puVar23 = (uint *)(unaff_r9 + 0x80);
    puVar3 = puVar23;
    if (puVar17 != (uint *)0x0) {
      do {
        puVar3 = (uint *)((int)puVar3 + 1);
      } while (*(byte *)puVar3 != 0);
      puVar17 = (uint *)((int)puVar3 - (int)puVar23);
    }
  } while (*(int *)(unaff_r7 + 200) == 0);
  in_r12 = (uint *)0x405;
  *(undefined4 *)(unaff_r7 + 0x94) = 0;
  *(undefined4 *)(unaff_r7 + 0x98) = 0;
  *(undefined4 *)(unaff_r7 + 0xf4) = 0;
  *(undefined4 *)(unaff_r7 + 0xf8) = 0;
  *(undefined2 *)(unaff_r7 + 0x9c) = 0;
  *(undefined2 *)(unaff_r7 + 0xfc) = 0;
  unaff_r11[2] = (uint)puVar23;
  *unaff_r11 = (uint)puVar17;
  unaff_r10[2] = 0x2cb9dcd8;
  *unaff_r10 = 4;
  ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
  ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
  *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
  FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r11);
  if (*(int *)(unaff_r9 + 0x120) == 0x14) goto LAB_0c82f22c;
  goto LAB_0c82ec48;
LAB_0c82f22c:
  unaff_r5 = (uint *)report_screen_on_count_power_event(0x29);
  unaff_r8 = (uint *)(unaff_r9 + 0x10b);
  puVar23 = (uint *)(unaff_r9 + 0x11f);
  puVar17 = unaff_r5;
  do {
    unaff_r8 = (uint *)((int)unaff_r8 + 1);
    FUN_0c12a83c(puVar17,_FUN_0c82f428,*(byte *)unaff_r8);
    puVar17 = (uint *)((int)puVar17 + 2);
  } while (unaff_r8 != puVar23);
  *(byte *)(unaff_r5 + 10) = 0;
  puVar9 = *(undefined4 **)(unaff_r7 + 0x18);
  if (puVar9 != *(undefined4 **)(unaff_r7 + 0x14)) {
    if (puVar9 == (undefined4 *)0x0) {
      *(undefined4 *)(unaff_r7 + 0x18) = 4;
    }
    else {
      *puVar9 = unaff_r5;
      *(undefined4 **)(unaff_r7 + 0x18) = puVar9 + 1;
    }
    goto LAB_0c82f26e;
  }
  puVar23 = *(uint **)(unaff_r7 + 0x1c);
  uVar8 = *(int *)(unaff_r7 + 0x18) - (int)puVar23;
  puVar3 = (uint *)((int)uVar8 >> 2);
  unaff_r8 = (uint *)((int)puVar3 + 1);
  if ((uint *)0x3fffffff < unaff_r8) goto LAB_0c82f564;
  if (uVar8 < 0x7ffffff9) {
    puVar23 = (uint *)((int)puVar3 * 2);
    if ((unaff_r8 <= (uint *)((int)puVar3 * 2)) && (unaff_r8 = puVar23, puVar23 == (uint *)0x0)) {
      unaff_r4 = 0;
      goto LAB_0c82f3b6;
    }
  }
  else {
    unaff_r8 = (uint *)0x3fffffff;
  }
  *(uint *)(unaff_r7 + 0x2c) = uVar8;
  unaff_r4 = FUN_0c689664((int)unaff_r8 << 2);
  uVar8 = *(uint *)(unaff_r7 + 0x2c);
LAB_0c82f3b6:
  *(uint *)(unaff_r7 + 0x2c) = unaff_r4 + uVar8;
  if (unaff_r4 + uVar8 != 0) {
    *(uint **)(unaff_r4 + uVar8) = unaff_r5;
  }
  in_r3 = *(undefined4 **)(unaff_r7 + 0x18);
  in_ZR = in_r3 == *(undefined4 **)(unaff_r7 + 0x1c);
  goto code_r0x0c82f3c4;
LAB_0c82f564:
  uVar27 = heapcheck();
  puVar6 = (uint *)((ulonglong)uVar27 >> 0x20);
  iVar14 = (int)uVar27;
  puStack_24 = puVar17;
  puStack_20 = unaff_r5;
  puStack_1c = unaff_r8;
  if (*(int *)(iVar14 + 0x68) == 0) {
    FUN_0c85475c(3,0x2cca0930,0x2cca091c,0x3e5);
    return;
  }
  uVar8 = *puVar23;
  if (uVar8 == 0) {
    puVar24 = (undefined1 *)((int)&uStack_40 + 1);
    uStack_40 = 0;
  }
  else {
    uVar12 = func_0x0c4c85b0(uVar8);
    if (uVar12 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar12 << 1));
      puVar24 = (undefined1 *)((int)&uStack_40 + uVar12 + 1);
      if (uVar12 == 0) goto LAB_0c82f5d0;
      uVar13 = (int)&uStack_40 + 1;
    }
    else {
      uVar21 = uVar12 + 0x10 & 0xfffffff0;
      uVar13 = FUN_0c689664(uVar21);
      uStack_40 = uVar21 | 1;
      puVar24 = (undefined1 *)(uVar13 + uVar12);
      uStack_3c = uVar12;
      uStack_38 = uVar13;
    }
    func_0x0c4c7d80(uVar13,uVar8,uVar12);
  }
LAB_0c82f5d0:
  *puVar24 = 0;
  FUN_0c85a7d4(0,puVar6,&uStack_40,puVar3);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
  }
  fusion_center_page_control_next(iVar14 + 0xf4);
  if ((int)((uint)(byte)*puVar6 << 0x1f) < 0) {
    uVar8 = puVar6[1];
    uVar12 = puVar6[2];
    if (uVar8 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar8 << 1));
      uVar13 = (int)&uStack_40 + 1;
    }
    else {
      if (0xffffffef < uVar8) goto LAB_0c82f8d6;
      uVar21 = uVar8 + 0x10 & 0xfffffff0;
      uVar13 = FUN_0c689664(uVar21);
      uStack_40 = uVar21 | 1;
      uStack_3c = uVar8;
      uStack_38 = uVar13;
    }
    func_0x0c4c7d80(uVar13,uVar12,uVar8 + 1);
  }
  else {
    uStack_40 = *puVar6;
    uStack_3c = puVar6[1];
    uStack_38 = puVar6[2];
  }
  uStack_34 = *puVar23;
  piStack_30 = (int *)puVar23[1];
  if (piStack_30 != (int *)0x0) {
    piVar20 = piStack_30 + 1;
    do {
      ExclusiveAccess(piVar20);
      bVar2 = (bool)hasExclusiveAccess(piVar20);
    } while (!bVar2);
    *piVar20 = *piVar20 + 1;
  }
  puVar6 = *(uint **)(iVar14 + 0xec);
  puStack_2c = puVar3;
  if (puVar6 < *(uint **)(iVar14 + 0xf0)) {
    if (puVar6 == (uint *)0x0) {
      *(undefined4 *)(iVar14 + 0xec) = 0x18;
      goto LAB_0c82f79c;
    }
    *puVar6 = uStack_40;
    puVar6[1] = uStack_3c;
    puVar6[2] = uStack_38;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    puVar6[3] = uStack_34;
    puVar6[4] = (uint)piStack_30;
    puVar6[5] = (uint)puVar3;
    *(uint **)(iVar14 + 0xec) = puVar6 + 6;
    goto joined_r0x0c82f65e;
  }
  puVar23 = *(uint **)(iVar14 + 0xe8);
  iVar18 = (int)puVar6 - (int)puVar23;
  uVar8 = (iVar18 >> 3) * -0x55555555 + 1;
  if (0xaaaaaaa < uVar8) {
LAB_0c82f8d6:
    heapcheck();
    *(uint *)(((uint)puVar6 >> 5) + 0xc) = (uint)puVar6 >> 7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar12 = (int)*(uint **)(iVar14 + 0xf0) - (int)puVar23;
  iVar22 = (int)uVar12 >> 3;
  if (uVar12 < 0x7fffffe1) {
    if ((uint)(iVar22 * 0x55555556) < uVar8) {
      iVar22 = iVar18 + 0x18;
    }
    else {
      if (iVar22 * 0x55555556 == 0) {
        iVar4 = 0;
        uVar8 = 0;
        goto LAB_0c82f6c4;
      }
      iVar22 = iVar22 << 4;
    }
  }
  else {
    iVar22 = -0x10;
  }
  iVar4 = FUN_0c689664(iVar22);
  puVar23 = *(uint **)(iVar14 + 0xe8);
  puVar6 = *(uint **)(iVar14 + 0xec);
  uVar8 = iVar22 + iVar4;
LAB_0c82f6c4:
  uVar12 = uStack_34;
  puVar17 = (uint *)(iVar4 + iVar18);
  if (puVar17 != (uint *)0x0) {
    puVar17[4] = (uint)piStack_30;
    uStack_34 = 0;
    piStack_30 = (int *)0x0;
    puVar17[3] = uVar12;
    puVar17[5] = (uint)puStack_2c;
    *puVar17 = uStack_40;
    puVar17[1] = uStack_3c;
    puVar17[2] = uStack_38;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
  }
  puVar3 = puVar17 + 6;
  puVar15 = puVar6;
  puVar7 = puVar17;
  if (puVar6 == puVar23) goto LAB_0c82f8b6;
  do {
    puVar16 = puVar15 + -6;
    uVar12 = puVar15[-5];
    uVar13 = puVar15[-4];
    puVar7[-6] = *puVar16;
    puVar7[-5] = uVar12;
    puVar7[-4] = uVar13;
    *puVar16 = 0;
    puVar15[-5] = 0;
    uVar12 = puVar15[-2];
    puVar15[-4] = 0;
    puVar7[-3] = puVar15[-3];
    puVar7[-2] = uVar12;
    puVar15[-3] = 0;
    puVar15[-2] = 0;
    puVar7[-1] = puVar15[-1];
    puVar15 = puVar16;
    puVar7 = puVar7 + -6;
  } while (puVar16 != puVar23);
  iVar18 = -0x18 - (int)puVar23;
  puVar23 = *(uint **)(iVar14 + 0xe8);
  puVar7 = *(uint **)(iVar14 + 0xec);
  iVar22 = *(int *)(iVar14 + 0xf0);
  *(uint **)(iVar14 + 0xe8) =
       puVar17 + ((((uint)((int)puVar6 + iVar18) >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * -6;
  *(uint *)(iVar14 + 0xf0) = uVar8;
  *(uint **)(iVar14 + 0xec) = puVar3;
  if (puVar23 == puVar7) goto LAB_0c82f8c2;
  do {
    while( true ) {
      piVar20 = (int *)puVar7[-2];
      puVar17 = puVar7 + -6;
      if ((piVar20 != (int *)0x0) && (iVar18 = piVar20[1], piVar20[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)(*piVar20 + 8))();
        FUN_0c15ca60(piVar20);
      }
      if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) break;
      puVar7 = puVar17;
      if (puVar17 == puVar23) goto LAB_0c82f790;
    }
    FUN_0c688864(puVar7[-4],*puVar17 & 0xfffffffe);
    puVar7 = puVar17;
  } while (puVar17 != puVar23);
LAB_0c82f790:
  do {
    FUN_0c688864(puVar23,iVar22 - (int)puVar23);
LAB_0c82f79c:
    do {
      piVar20 = piStack_30;
      if ((piStack_30 != (int *)0x0) &&
         (iVar18 = piStack_30[1], piStack_30[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)(*piStack_30 + 8))(piStack_30);
        FUN_0c15ca60(piVar20);
      }
joined_r0x0c82f65e:
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
      }
      FUN_0c21cdc4(iVar14 + 0xf4);
      iVar18 = FUN_0c2215a4(iVar14 + 0x78);
      if (iVar18 == 0) {
        return;
      }
      FUN_0c85475c(3,0x2cc960e0,0x2cca091c,0x3ef,0x2cca09e8,0x2cca096c,0x2cb343d8,0x2cca0960);
      puVar17 = (uint *)0xc82f8b7;
      FUN_0c124180(0x2cca0438,0x3ef,0);
LAB_0c82f8b6:
      iVar22 = *(int *)(iVar14 + 0xf0);
      *(uint **)(iVar14 + 0xec) = puVar3;
      *(uint *)(iVar14 + 0xf0) = uVar8;
      *(uint **)(iVar14 + 0xe8) = puVar17;
LAB_0c82f8c2:
    } while (puVar23 == (uint *)0x0);
  } while( true );
}


