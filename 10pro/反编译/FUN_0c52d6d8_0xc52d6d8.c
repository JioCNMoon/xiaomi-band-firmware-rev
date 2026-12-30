// FUN_0c52d6d8 @ 0xc52d6d8  (thumb)

void FUN_0c52d6d8(byte *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 ****ppppuVar6;
  undefined1 uVar7;
  ushort uVar8;
  undefined4 *****pppppuVar9;
  undefined4 ****ppppuVar10;
  undefined4 *****pppppuVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  undefined4 ***pppuVar22;
  undefined4 uVar23;
  byte *pbVar24;
  undefined4 ****ppppuVar25;
  int iVar26;
  int iVar27;
  undefined4 *puVar28;
  uint uVar29;
  bool bVar30;
  undefined4 ***pppuStack_270;
  uint uStack_26c;
  undefined4 ***pppuStack_268;
  uint uStack_264;
  undefined4 ****ppppuStack_25c;
  int iStack_258;
  undefined1 uStack_254;
  uint uStack_250;
  int iStack_24c;
  undefined1 uStack_248;
  uint uStack_240;
  int iStack_23c;
  uint uStack_234;
  undefined4 ****ppppuStack_230;
  undefined4 ****ppppuStack_22c;
  undefined4 ****ppppuStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 ****ppppuStack_218;
  undefined4 ****ppppuStack_214;
  undefined4 ****ppppuStack_210;
  undefined4 ****ppppuStack_20c;
  undefined4 ****ppppuStack_208;
  undefined4 ****ppppuStack_204;
  undefined2 auStack_200 [4];
  undefined4 uStack_1f8;
  undefined1 uStack_1f4;
  undefined1 uStack_1f3;
  undefined2 uStack_1f2;
  undefined4 uStack_1f0;
  undefined2 uStack_178;
  undefined2 uStack_176;
  undefined1 auStack_170 [332];
  
  uStack_224 = 0;
  uStack_220 = 0;
  uStack_21c = 0;
  func_0x0c4c8980(auStack_200,0,0x88);
  func_0x0c4c8980(&uStack_178,0,0x150);
  pppppuVar9 = (undefined4 *****)(uint)*param_1;
  if (pppppuVar9 != (undefined4 *****)0x0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cbcb09c,0x2cd2ebb4,pppppuVar9);
    return;
  }
  pbVar24 = *(byte **)(param_1 + 0x18);
  ppppuVar10 = (undefined4 ****)(uint)*pbVar24;
  uVar7 = 0;
  uStack_254 = 0;
  if (ppppuVar10 == (undefined4 ****)0x4) {
    ppppuVar10 = (undefined4 ****)(uint)pbVar24[1];
    if (ppppuVar10 != (undefined4 ****)0xb) goto LAB_0c52e2e6;
    uStack_234 = (uint)pbVar24[1];
    ppppuStack_230 = pppppuVar9;
    FUN_0c981584(0x20001,&uStack_234,1);
    ppppuStack_22c = pppppuVar9;
    ppppuStack_228 = pppppuVar9;
    ppppuStack_218 = pppppuVar9;
    ppppuStack_214 = pppppuVar9;
    ppppuStack_210 = pppppuVar9;
    ppppuStack_20c = pppppuVar9;
    ppppuStack_208 = pppppuVar9;
    ppppuStack_204 = pppppuVar9;
    iStack_24c = FUN_0c9d5b84(*(undefined4 *)(pbVar24 + 0x10));
    if (iStack_24c == 0) {
      FUN_0c130d20(3,0x2cbca874,0x2cbcb09c,0x2cd2eb90,*(undefined4 *)(pbVar24 + 0x10));
LAB_0c52e320:
      uStack_248 = 0;
      uVar3 = 3;
      goto LAB_0c52dfbc;
    }
    if (pbVar24[0x14] != 0) {
      FUN_0c9d5c30(*(undefined4 *)(pbVar24 + 0x10));
      FUN_0c5336c0(0);
      FUN_0c5332a4();
      FUN_0c9d5b18();
      ppppuStack_22c = (undefined4 ****)CONCAT31(ppppuStack_22c._1_3_,7);
      FUN_0c981584(0x20001,&ppppuStack_22c,1);
      FUN_0c130d20(6,0x2cbca888,0x2cbca6b0,0x2cd2eb90,*(undefined4 *)(pbVar24 + 0x10));
    }
    pppppuVar9 = *(undefined4 ******)(iStack_24c + 0xc4);
    if (pppppuVar9 == (undefined4 *****)0x0) {
      FUN_0c130d20(3,0x2cbca8b0,0x2cbcb09c,0x2cd2eb90,*(undefined4 *)(pbVar24 + 0x10));
      uVar3 = 3;
      uStack_248 = 0;
      goto LAB_0c52dfbc;
    }
    if (*(int *)(pbVar24 + 0x28) == 0) {
      FUN_0c130d20(3,0x2cbca8d4,0x2cbcb09c,0x2cd2eb90);
      goto LAB_0c52e320;
    }
    func_0x0c4c8980(0x20119478,0,0x6c);
    FUN_0c12a8bc(0x20119478,0x40,0x2cb417c4,*(undefined4 *)(pbVar24 + 0x10));
    FUN_0c12bcd8(*(undefined4 *)(pbVar24 + 0x28));
    pppppuVar11 = *(undefined4 ******)(iStack_24c + 0x9c);
    ppppuStack_25c = pppppuVar11;
    if (pppppuVar11 != (undefined4 *****)0x0) {
      ppppuStack_25c = (undefined4 *****)0x0;
      uVar13 = *(undefined4 *)(pbVar24 + 0x28);
      iVar16 = *(int *)(iStack_24c + 0xa0);
      do {
        iVar4 = func_0x0c4c9518(iVar16,uVar13);
        if ((iVar4 == 0) && (*(char *)(iVar16 + 0x40) == '\0')) {
          uStack_264 = (uint)*(ushort *)(pbVar24 + 0x4e);
          if (uStack_264 == 0) goto LAB_0c52d7e6;
          goto LAB_0c52dabc;
        }
        ppppuStack_25c = (undefined4 ****)((int)ppppuStack_25c + 1);
        iVar16 = iVar16 + 0x41;
      } while ((undefined4 *****)ppppuStack_25c != pppppuVar11);
      ppppuStack_25c = (undefined4 *****)0x0;
    }
    uStack_264 = (uint)*(ushort *)(pbVar24 + 0x4e);
    if (uStack_264 != 0) {
LAB_0c52dabc:
      uVar21 = 0;
      iVar16 = *(int *)(pbVar24 + 0x50);
      do {
        if (*(char *)(iVar16 + 8) != '\0') {
          uStack_264 = (uint)*(byte *)(iVar16 + 9);
          if (pppppuVar9[0xb] == (undefined4 ****)0x0) goto LAB_0c52d7f0;
          goto LAB_0c52dae4;
        }
        uVar21 = uVar21 + 1;
        iVar16 = iVar16 + 0xc;
      } while (uStack_264 != uVar21);
      uStack_264 = 0;
    }
LAB_0c52d7e6:
    if (pppppuVar9[0xb] == (undefined4 ****)0x0) {
LAB_0c52d7f0:
      pppuStack_268 = pppppuVar9[9];
      if ((undefined4 ****)pppuStack_268 != (undefined4 ****)0x0) {
        pppuStack_268 = (undefined4 ****)0x1;
      }
    }
    else {
LAB_0c52dae4:
      pppuStack_268 = (undefined4 ****)0x1;
    }
    pppuStack_270 = pppppuVar9[0xd];
    FUN_0c130d20(6,0x2cbca8fc,0x2cbcb09c,0x2cd2eb90,pbVar24[0x4c],pbVar24[0x4d]);
    if ((pbVar24[0x4c] == 0) || (pbVar24[0x4d] == 0)) {
      if (pbVar24[0x5b] == 0) {
        iVar16 = *(int *)(pbVar24 + 0x38);
        if (iVar16 == 0) {
          uVar8 = 0;
          uStack_26c = 0;
          uStack_248 = 0;
          uStack_254 = uVar7;
        }
        else if (*(short *)(pbVar24 + 0x34) == 0) {
          uVar8 = 0;
          uStack_26c = 0;
          uStack_248 = 0;
          uStack_254 = uVar7;
        }
        else {
          uVar21 = (uint)*(ushort *)(pbVar24 + 0x3c);
          iVar4 = *(int *)(pbVar24 + 0x40);
          if (uVar21 == 0) {
            uVar8 = 0;
            uStack_26c = 0;
            uStack_248 = 0;
          }
          else {
            puVar28 = (undefined4 *)(iVar16 + -4);
            uVar29 = 0;
            puVar14 = puVar28;
            do {
              puVar14 = puVar14 + 1;
              uVar13 = *puVar14;
              uVar17 = uVar29 + 1;
              uVar18 = uVar29;
              FUN_0c130d20(6,0x2cbcaa1c,0x2cbcb09c,0x2cd2eb60,uVar29,uVar13);
              uVar29 = uVar17;
            } while (uVar17 != uVar21);
            uStack_240 = 0;
            iStack_23c = 0;
            iVar19 = FUN_0c52c970(&uStack_240);
            if (iVar19 < 0) {
              FUN_0c130d20(3,0x2cbcaa3c,0x2cbcb09c,0x2cd2eb44,uVar18,uVar13);
LAB_0c52e624:
              uStack_248 = 0;
              uVar8 = 2;
              uStack_26c = 0;
            }
            else {
              uStack_26c = 0;
              piVar5 = (int *)(iVar4 + -4);
              uVar29 = 0;
              do {
                piVar5 = piVar5 + 1;
                uVar29 = uVar29 + *piVar5;
                iVar4 = iStack_23c;
                if ((uint)-iStack_23c < (uint)(uStack_240 <= uVar29)) {
                  FUN_0c130d20(6,0x2cbcaa5c,0x2cbcb09c,0x2cd2eb44,uStack_240,iStack_23c,uVar29);
                  if (uStack_26c == 0) goto LAB_0c52e624;
                  goto LAB_0c52e490;
                }
                uStack_26c = uStack_26c + 1;
              } while (uVar21 != uStack_26c);
              FUN_0c130d20(6,0x2cbcaa5c,0x2cbcb09c,0x2cd2eb44,uStack_240,iStack_23c,uVar29);
LAB_0c52e490:
              uVar8 = (ushort)(uStack_26c < uVar21);
              uVar21 = uStack_26c;
              FUN_0c130d20(6,0x2cbcaa8c,0x2cbcb09c,0x2cd2eb60,uStack_26c,iVar4,uVar29);
              uRam201194b8 = 0;
              uRam201194bc = uStack_26c;
              iRam201194c0 = async_complete_screen_state_change(uStack_26c,4);
              if (iRam201194c0 == 0) {
                func_0x0c4c8980(0x20119478,0,0x6c);
                FUN_0c130d20(3,0x2cbcaab0,0x2cbcb09c,0x2cd2eb60,uVar21);
                goto LAB_0c52e5e2;
              }
              puVar14 = puVar28;
              do {
                puVar1 = puVar14 + 1;
                uVar13 = *puVar1;
                iVar4 = func_0x0c4c85b0(uVar13);
                iVar19 = async_complete_screen_state_change(iVar4 + 1);
                if (iVar19 == 0) {
                  func_0x0c4c8980(0x20119478,0,0x6c);
                  FUN_0c130d20(3,0x2cbca9a0,0x2cbcb09c,0x2cd2eb60);
                  goto LAB_0c52e5e2;
                }
                FUN_0c12a8bc(iVar19,iVar4 + 1,0x2cb417c4,uVar13);
                *(int *)((int)puVar14 + iRam201194c0 + (4 - iVar16)) = iVar19;
                puVar14 = puVar1;
              } while (puVar1 != puVar28 + uStack_26c);
              uStack_248 = (undefined1)uStack_26c;
            }
          }
          uStack_254 = 1;
        }
      }
      else {
        if (*(char *)(iStack_24c + 0x93) == '\0') {
          if (*(char *)(iStack_24c + 0x99) != '\0') {
            uRam201194cd = 1;
          }
        }
        else {
          uRam201194cc = 1;
        }
        uVar8 = *(ushort *)(pbVar24 + 0x5c);
        if (uVar8 != 0) {
          iVar4 = 0;
          uRam201194d0 = 0;
          uStack_250 = 0;
          iVar16 = 0;
          do {
            iVar19 = *(int *)(pbVar24 + 0x60);
            iVar26 = iVar16 + 1;
            iVar27 = iVar19 + iVar4;
            iRam201194e0 = power_event_report_callback(iRam201194e0,iVar26 * 0x10);
            iVar12 = iVar26 * 0x10 + -0x10;
            *(undefined1 *)(iRam201194e0 + iVar12 + 0xc) = *(undefined1 *)(iVar27 + 4);
            uVar15 = *(undefined4 *)(iVar19 + iVar4);
            iVar19 = func_0x0c4c85b0(uVar15);
            uVar13 = async_complete_screen_state_change(iVar19 + 1);
            FUN_0c130ab8(uVar13,uVar15,iVar19 + 1);
            *(undefined4 *)(iRam201194e0 + iVar12) = uVar13;
            uVar23 = *(undefined4 *)(iVar27 + 8);
            iVar19 = func_0x0c4c85b0(uVar23);
            uVar15 = *(undefined4 *)(*(int *)(pbVar24 + 0x60) + iVar4 + 8);
            FUN_0c130d20(6,0x2cbca978,0x2cbcb09c,0x2cd2eb78,iVar16,uVar15);
            uVar13 = async_complete_screen_state_change(iVar19 + 1);
            iVar19 = func_0x0c4c85b0(uVar23);
            FUN_0c130ab8(uVar13,uVar23,iVar19 + 1);
            *(undefined4 *)(iRam201194e0 + iVar12 + 4) = uVar13;
            *(undefined4 *)(iRam201194e0 + iVar12 + 8) = 0;
            if (*(char *)(*(int *)(pbVar24 + 0x60) + iVar4 + 0x14) == '\0') {
              uStack_250 = uStack_250 + 1;
            }
            else {
              iVar19 = *(int *)(iVar27 + 0x18);
              if (iVar19 == 0) {
                func_0x0c4c8980(0x20119478,0,0x6c);
                FUN_0c130d20(3,0x2cbca9a0,0x2cbcb09c,0x2cd2eb78);
                uVar8 = 4;
                goto LAB_0c52e22c;
              }
              iVar27 = func_0x0c4c85b0(iVar19);
              uVar13 = async_complete_screen_state_change(iVar27 + 1);
              FUN_0c130ab8(uVar13,iVar19,iVar27 + 1);
              *(undefined4 *)(iRam201194e0 + iVar12 + 8) = uVar13;
              uRam201194d0 = uRam201194d0 + 1;
              uVar15 = *(undefined4 *)(*(int *)(pbVar24 + 0x60) + iVar4 + 0x18);
              FUN_0c130d20(6,0x2cbca9c4,0x2cbcb09c,0x2cd2eb78,iVar16,uVar15);
              uStack_250 = uStack_250 + 2;
            }
            iVar4 = iVar4 + 0x2c;
            iVar16 = iVar26;
          } while (iVar26 < (int)(uint)*(ushort *)(pbVar24 + 0x5c));
          uStack_26c = uStack_250;
          if (uStack_250 != 0) {
            FUN_0c130d20(6,0x2cbca9ec,0x2cbcb09c,0x2cd2eb78,uStack_250,uVar15);
            uRam201194b8 = 0;
            uStack_248 = 0;
            uRam201194dc = (uint)*(ushort *)(pbVar24 + 0x5c);
            uVar8 = 0;
            uRam201194d0 = uStack_250;
            uStack_254 = uVar7;
            goto LAB_0c52db4e;
          }
          uVar8 = 2;
        }
LAB_0c52e22c:
        iVar16 = iRam201194e0;
        if (uRam201194d0 != 0) {
          uVar21 = 0;
          do {
            while( true ) {
              iVar19 = uVar21 * 0x10;
              iVar4 = iVar16 + uVar21 * 0x10;
              if (*(int *)(iVar16 + iVar19) != 0) {
                aod_alarm_cb();
                *(undefined4 *)(iRam201194e0 + iVar19) = 0;
                iVar4 = iRam201194e0 + iVar19;
                iVar16 = iRam201194e0;
              }
              if (*(int *)(iVar4 + 4) != 0) {
                aod_alarm_cb();
                *(undefined4 *)(iRam201194e0 + iVar19 + 4) = 0;
                iVar4 = iRam201194e0 + iVar19;
                iVar16 = iRam201194e0;
              }
              if (*(int *)(iVar4 + 8) == 0) break;
              aod_alarm_cb();
              uVar21 = uVar21 + 1;
              *(undefined4 *)(iRam201194e0 + iVar19 + 8) = 0;
              iVar16 = iRam201194e0;
              if (uRam201194d0 <= uVar21) goto LAB_0c52e280;
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < uRam201194d0);
        }
LAB_0c52e280:
        if (iVar16 != 0) {
          aod_alarm_cb(iVar16);
          iRam201194e0 = 0;
        }
        uRam201194d0 = 0;
        uRam201194b8 = 0;
        if (uVar8 == 4) {
LAB_0c52e5e2:
          uStack_248 = 0;
          uVar3 = 4;
          goto LAB_0c52dfbc;
        }
        uStack_248 = 0;
        uStack_26c = 0;
        uStack_254 = uVar7;
      }
LAB_0c52db4e:
      uVar3 = (undefined1)uVar8;
      iVar16 = *(int *)(pbVar24 + 0x10);
      if (((iVar16 == 0) || (iVar4 = *(int *)(pbVar24 + 0x48), iVar4 == 0)) ||
         (uVar21 = (uint)*(ushort *)(pbVar24 + 0x44), uVar21 == 0)) goto LAB_0c52d856;
      puVar28 = (undefined4 *)(iVar4 + -4);
      uVar29 = 0;
      puVar14 = puVar28;
      do {
        uVar18 = uVar29;
        puVar14 = puVar14 + 1;
        FUN_0c130d20(6,0x2cbcaad0,0x2cbcb09c,0x2cd2eb18,uVar18,*puVar14);
        uVar29 = uVar18 + 1;
      } while (uVar21 != uVar29);
      ppppuVar10 = pppppuVar9[9];
      if ((ppppuVar10 != (undefined4 ****)0x0) &&
         (ppppuVar6 = pppppuVar9[8], ppppuVar6 != (undefined4 ****)0x0)) {
        ppppuVar25 = (undefined4 ****)0x0;
LAB_0c52dbcc:
        do {
          uVar17 = 0;
          pppuVar22 = ppppuVar6[(int)ppppuVar25];
          puVar14 = puVar28;
          do {
            puVar14 = puVar14 + 1;
            iVar4 = func_0x0c4c9518(pppuVar22,*puVar14);
            if (iVar4 == 0) {
              if ((int)uVar17 < (int)uVar21) {
                ppppuVar25 = (undefined4 ****)((int)ppppuVar25 + 1);
                if (ppppuVar25 < ppppuVar10) goto LAB_0c52dbcc;
                goto LAB_0c52dbfe;
              }
              break;
            }
            uVar17 = uVar17 + 1;
          } while (uVar21 != uVar17);
          FUN_0c9d5e84(iVar16,pppuVar22);
          ppppuVar25 = (undefined4 ****)((int)ppppuVar25 + 1);
          ppppuVar10 = pppppuVar9[9];
          if (ppppuVar10 <= ppppuVar25) goto LAB_0c52dbfe;
          ppppuVar6 = pppppuVar9[8];
        } while( true );
      }
      if ((pppppuVar9[0xb] == (undefined4 ****)0x0) || (pppppuVar9[10] == (undefined4 ****)0x0)) {
        if ((pppppuVar9[0xc] != (undefined4 ****)0x0) && (pppppuVar9[0xd] != (undefined4 ****)0x0))
        {
          ppppuVar10 = (undefined4 ****)
                       FUN_0c52d530(pppppuVar9[0xc],pppppuVar9 + 0xd,0,iVar4,uVar21,iVar16);
          pppppuVar9[0xc] = ppppuVar10;
          if (ppppuVar10 == (undefined4 ****)0x0) goto LAB_0c52dde6;
        }
LAB_0c52de4e:
        if (iRam201194c8 != 0) goto LAB_0c52de52;
        goto LAB_0c52de76;
      }
      ppppuVar10 = (undefined4 ****)
                   FUN_0c52d530(pppppuVar9[10],pppppuVar9 + 0xb,1,iVar4,uVar21,iVar16);
      pppppuVar9[10] = ppppuVar10;
      if (ppppuVar10 != (undefined4 ****)0x0) goto LAB_0c52de4e;
LAB_0c52dde6:
      if (iRam201194c8 != 0) {
        iVar16 = iRam201194c8;
        if (uRam201194c4 != 0) {
          uVar29 = 0;
          uVar21 = uRam201194c4;
          do {
            while (*(int *)(iVar16 + uVar29 * 4) == 0) {
              uVar29 = uVar29 + 1;
              if (uVar21 <= uVar29) goto LAB_0c52de12;
            }
            aod_alarm_cb();
            *(undefined4 *)(iRam201194c8 + uVar29 * 4) = 0;
            uVar29 = uVar29 + 1;
            uVar21 = uRam201194c4;
            iVar16 = iRam201194c8;
          } while (uVar29 < uRam201194c4);
LAB_0c52de12:
          if (iVar16 == 0) goto LAB_0c52d856;
        }
        aod_alarm_cb(iVar16);
        iRam201194c8 = 0;
      }
      goto LAB_0c52d856;
    }
    if ((pppppuVar9[0xb] == (undefined4 ****)0x0) || (pppppuVar9[10] == (undefined4 ****)0x0)) {
      if ((pppppuVar9[9] != (undefined4 ****)0x0) && (pppppuVar9[8] != (undefined4 ****)0x0)) {
        FUN_0c9d5e90(*(undefined4 *)(pbVar24 + 0x10));
      }
    }
    else {
      FUN_0c9d5e78(*(undefined4 *)(pbVar24 + 0x10));
    }
    ppppuVar10 = pppppuVar9[0xd];
    if (ppppuVar10 != (undefined4 ****)0x0) goto LAB_0c52e2f2;
  }
  else {
    FUN_0c124180(0x2cbca0b8,0x15f,0);
LAB_0c52e2e6:
    FUN_0c124180(0x2cbca0b8,0x160);
LAB_0c52e2f2:
    if (pppppuVar9[0xc] != (undefined4 ****)0x0) {
      FUN_0c130d20(6,0x2cbca954,0x2cbcb09c,0x2cd2eb90,ppppuVar10);
      FUN_0c9d6c1c(*(undefined4 *)(pbVar24 + 0x10));
    }
  }
  uStack_248 = 0;
  uVar3 = 0;
  uStack_26c = 0;
  uStack_254 = uVar7;
LAB_0c52d856:
  bVar2 = pbVar24[0x68];
  if (bVar2 == 0) {
LAB_0c52d862:
    bVar2 = 0;
LAB_0c52d866:
    if ((ppppuStack_25c < *(undefined4 ******)(iStack_24c + 0x9c)) &&
       (piVar5 = *(int **)(iStack_24c + 0xc4), uStack_264 <= (uint)piVar5[1])) {
      if (piVar5[0xb] == 0) {
        if (piVar5[9] != 0) {
          pppuStack_268 = (undefined4 ****)0x0;
        }
        if (piVar5[0xd] != 0) goto LAB_0c52e216;
LAB_0c52d89e:
        if ((undefined4 ****)pppuStack_270 != (undefined4 ****)0x0) {
          pppuStack_270 = (undefined4 ****)0x1;
        }
      }
      else {
        pppuStack_268 = (undefined4 ****)0x0;
        if (piVar5[0xd] == 0) goto LAB_0c52d89e;
LAB_0c52e216:
        pppuStack_270 = (undefined4 ****)0x0;
      }
      if (((*(int *)(iStack_24c + 0xb0) == 0) || (*(int *)(iStack_24c + 0xac) < 1)) ||
         (piVar5[4] == (uint)pbVar24[0x5a])) {
        if (0 < *(int *)(iStack_24c + 0xa4)) {
          if (*(int *)(iStack_24c + 0xa8) == 0) {
            ppppuStack_218 = *(undefined4 *****)(pbVar24 + 0x10);
            pppppuVar9 = (undefined4 *****)*piVar5;
            goto joined_r0x0c52e5c0;
          }
          if ((*(int *)(iStack_24c + 0xa4) <= (int)(uint)pbVar24[0x5a]) ||
             ((iVar16 = *(int *)(*(int *)(iStack_24c + 0xa8) + (uint)pbVar24[0x5a] * 4),
              iVar16 == piVar5[6] && ((char)piVar5[5] != '\0')))) goto LAB_0c52e0f2;
          bVar30 = true;
          piVar5[6] = iVar16;
          *(undefined1 *)(piVar5 + 5) = 1;
          ppppuStack_218 = *(undefined4 *****)(pbVar24 + 0x10);
          if ((undefined4 *****)ppppuStack_25c == (undefined4 *****)*piVar5) goto LAB_0c52e106;
          goto LAB_0c52d8d6;
        }
LAB_0c52e0f2:
        ppppuStack_218 = *(undefined4 *****)(pbVar24 + 0x10);
        pppppuVar9 = (undefined4 *****)*piVar5;
joined_r0x0c52e5c0:
        if (pppppuVar9 != (undefined4 *****)ppppuStack_25c) goto LAB_0c52d8d4;
        bVar30 = false;
LAB_0c52e106:
        ppppuStack_214 = ppppuStack_25c;
        if (((uStack_264 != piVar5[2]) || ((undefined4 ****)pppuStack_268 != (undefined4 ****)0x0))
           || ((undefined4 ****)pppuStack_270 != (undefined4 ****)0x0)) goto LAB_0c52d8d6;
      }
      else {
        piVar5[4] = (uint)pbVar24[0x5a];
        ppppuStack_218 = *(undefined4 *****)(pbVar24 + 0x10);
LAB_0c52d8d4:
        bVar30 = false;
LAB_0c52d8d6:
        ppppuStack_214 = ppppuStack_25c;
        *piVar5 = (int)ppppuStack_25c;
        piVar5[2] = uStack_264;
        FUN_0c9d5c24(*(undefined4 *)(pbVar24 + 0x10));
        ppppuStack_228 = &ppppuStack_218;
        ppppuStack_22c = (undefined4 ****)CONCAT31(ppppuStack_22c._1_3_,3);
        FUN_0c981584(0x20001,&ppppuStack_22c,1);
        FUN_0c130d20(6,0x2cbcab10,0x2cbca6b0,0x2cd2eb90,ppppuStack_25c,uStack_264,pbVar24[0x5a]);
        bVar2 = 1;
      }
      if ((bVar30) && ((char)ppppuStack_22c != '\x03')) {
        ppppuStack_228 = &ppppuStack_218;
        ppppuStack_22c._0_1_ = 8;
        ppppuStack_214 = (undefined4 ****)(uint)pbVar24[0x5a];
        FUN_0c981584(0x20001,&ppppuStack_22c,1);
        ppppuStack_22c._0_1_ = 9;
        FUN_0c981584(0x20001,&ppppuStack_22c,1);
        ppppuStack_22c = (undefined4 ****)CONCAT31(ppppuStack_22c._1_3_,2);
        FUN_0c130d20(6,0x2cbcab4c,0x2cbca6b0,0x2cd2eb90,pbVar24[0x5a]);
      }
      if ((*(short *)(pbVar24 + 0x44) != 0) || ((pbVar24[0x4c] != 0 && (pbVar24[0x4d] != 0)))) {
        if (*(char *)(iStack_24c + 0x93) == '\0') {
          if (*(char *)(iStack_24c + 0x99) == '\0') goto LAB_0c52d984;
          FUN_0c9d5d38(*(undefined4 *)(pbVar24 + 0x10));
          uVar7 = 0xc;
        }
        else {
          FUN_0c9d5db8(*(undefined4 *)(pbVar24 + 0x10));
          uVar7 = 4;
        }
        ppppuStack_22c = (undefined4 ****)CONCAT31(ppppuStack_22c._1_3_,uVar7);
        ppppuStack_228 = &ppppuStack_218;
        FUN_0c981584(0x20001,&ppppuStack_22c,1);
      }
LAB_0c52d984:
      if (((*(short *)(pbVar24 + 0x34) == 0) && (*(short *)(pbVar24 + 0x5c) == 0)) ||
         (uStack_26c == 0)) {
        FUN_0c52cc8c();
        circlularInOut(0x2cbcab74,0xd);
      }
      uVar8 = *(ushort *)(pbVar24 + 0x4e);
      iVar16 = *(int *)(iStack_24c + 0xc4);
      if (uVar8 == 0) {
LAB_0c52e186:
        if (bVar2 == 0) goto LAB_0c52dfbc;
      }
      else {
        uVar21 = 0;
        iStack_258 = 0;
        do {
          iVar19 = *(int *)(pbVar24 + 0x50);
          iVar4 = FUN_0c12bcd8(*(undefined4 *)(iVar19 + uVar21 * 0xc));
          iVar19 = FUN_0c12bcd8(*(undefined4 *)(iVar19 + uVar21 * 0xc + 4));
          if (((*(char *)(iVar16 + 0x50) == '\0') ||
              (iVar27 = *(int *)(iVar16 + 0x5c), iVar27 != iVar4)) ||
             (*(int *)(iVar16 + 0x60) == iVar19)) {
            if (((*(char *)(iVar16 + 0x3c) != '\0') && (*(int *)(iVar16 + 0x48) == iVar4)) &&
               (iVar4 != iVar19)) {
              *(int *)(iVar16 + 0x4c) = iVar19;
              ppppuStack_210 = *(undefined4 *****)(iVar16 + 0x40);
              ppppuStack_20c = *(undefined4 *****)(iVar16 + 0x44);
              ppppuStack_208 = *(undefined4 *****)(iVar16 + 0x48);
              ppppuStack_204 = *(undefined4 *****)(iVar16 + 0x4c);
LAB_0c52e068:
              ppppuStack_228 = &ppppuStack_218;
              ppppuStack_22c = (undefined4 ****)CONCAT31(ppppuStack_22c._1_3_,5);
              FUN_0c981584(0x20001,&ppppuStack_22c,1);
              iVar27 = iVar4;
              goto LAB_0c52e086;
            }
            if (*(int *)(iVar16 + 100) != 0) {
              iVar27 = 0;
              iVar12 = *(int *)(iVar16 + 0x68);
              do {
                if ((*(int *)(iVar12 + 8) == iVar4) && (*(int *)(iVar12 + 0xc) != iVar19)) {
                  *(int *)(iVar12 + 0xc) = iVar19;
                  iVar12 = *(int *)(iVar16 + 0x68) + iVar27 * 0x10;
                  ppppuStack_228 = &ppppuStack_218;
                  ppppuStack_210 = *(undefined4 *****)(*(int *)(iVar16 + 0x68) + iVar27 * 0x10);
                  ppppuStack_20c = *(undefined4 *****)(iVar12 + 4);
                  ppppuStack_208 = *(undefined4 *****)(iVar12 + 8);
                  ppppuStack_204 = *(undefined4 *****)(iVar12 + 0xc);
                  ppppuStack_22c = (undefined4 ****)CONCAT31(ppppuStack_22c._1_3_,5);
                  FUN_0c981584(0x20001,&ppppuStack_22c,1);
                  iStack_258 = iStack_258 + 1;
                  FUN_0c130d20(6,0x2cbcab8c,0x2cbca6b0,0x2cd2ea80,iVar4,iVar19);
                  uVar13 = FUN_0c5332a4();
                  FUN_0c9d6c28(uVar13,iVar16,iVar4,iVar19);
                  break;
                }
                iVar27 = iVar27 + 1;
                iVar12 = iVar12 + 0x10;
              } while (iVar27 != *(int *)(iVar16 + 100));
            }
            if (*(int *)(iVar16 + 0x6c) != 0) {
              iVar27 = 0;
              iVar12 = *(int *)(iVar16 + 0x70);
              do {
                if ((*(int *)(iVar12 + 8) == iVar4) && (*(int *)(iVar12 + 0xc) != iVar19)) {
                  *(int *)(iVar12 + 0xc) = iVar19;
                  iVar12 = *(int *)(iVar16 + 0x70) + iVar27 * 0x10;
                  ppppuStack_210 = *(undefined4 *****)(*(int *)(iVar16 + 0x70) + iVar27 * 0x10);
                  ppppuStack_20c = *(undefined4 *****)(iVar12 + 4);
                  ppppuStack_208 = *(undefined4 *****)(iVar12 + 8);
                  ppppuStack_204 = *(undefined4 *****)(iVar12 + 0xc);
                  goto LAB_0c52e068;
                }
                iVar27 = iVar27 + 1;
                iVar12 = iVar12 + 0x10;
              } while (iVar27 != *(int *)(iVar16 + 0x6c));
            }
          }
          else {
            ppppuStack_228 = &ppppuStack_218;
            *(int *)(iVar16 + 0x60) = iVar19;
            ppppuStack_20c = *(undefined4 *****)(iVar16 + 0x58);
            ppppuStack_210 = *(undefined4 *****)(iVar16 + 0x54);
            ppppuStack_208 = *(undefined4 *****)(iVar16 + 0x5c);
            ppppuStack_22c = (undefined4 ****)CONCAT31(ppppuStack_22c._1_3_,5);
            ppppuStack_204 = *(undefined4 *****)(iVar16 + 0x60);
            FUN_0c981584(0x20001,&ppppuStack_22c,1);
LAB_0c52e086:
            iStack_258 = iStack_258 + 1;
            FUN_0c130d20(6,0x2cbcab8c,0x2cbca6b0,0x2cd2ea80,iVar27,iVar19);
          }
          uVar21 = uVar21 + 1;
        } while (uVar8 != uVar21);
        if (iStack_258 < 1) goto LAB_0c52e186;
        FUN_0c9d5c24(*(undefined4 *)(pbVar24 + 0x10),*(undefined4 *)(iStack_24c + 0xc4));
      }
      ppppuStack_22c._0_1_ = 9;
      FUN_0c981584(0x20001,&ppppuStack_22c,1);
      ppppuStack_22c = (undefined4 ****)CONCAT31(ppppuStack_22c._1_3_,2);
      FUN_0c981584(0x20001,&ppppuStack_22c,1);
      goto LAB_0c52dfbc;
    }
  }
  else if ((((pbVar24[0x78] == 0) ||
            ((*(int *)(pbVar24 + 0x74) != 0 && (*(int *)(pbVar24 + 0x7c) != 0)))) &&
           (puVar14 = *(undefined4 **)(pbVar24 + 0x70), puVar14 != (undefined4 *)0x0)) &&
          (uVar21 = (uint)*(ushort *)(pbVar24 + 0x6c), uVar21 != 0)) {
    FUN_0c52bcd8();
    FUN_0c12a8bc(0x20119434,0x40,0x2cb417c4,*(undefined4 *)(pbVar24 + 0x10));
    piVar5 = (int *)async_complete_screen_state_change(1,uVar21 * 0x14 + 8);
    piRam20119474 = piVar5;
    if (piVar5 == (int *)0x0) {
      FUN_0c130d20(3,0x2cbcaaf0,0x2cbcb09c,0x2cd2eaac);
    }
    else {
      uVar29 = 0;
      piVar5[1] = uVar21;
      piVar20 = piVar5;
      do {
        iVar16 = FUN_0c12bcd8(*puVar14);
        piVar20[2] = iVar16;
        if (*(char *)(puVar14 + 3) != '\0') {
          piVar20[3] = puVar14[4];
        }
        iVar16 = async_complete_screen_state_change(4,*(undefined2 *)(puVar14 + 1));
        piVar20[6] = iVar16;
        if (iVar16 == 0) goto LAB_0c52dfa8;
        uVar8 = *(ushort *)(puVar14 + 1);
        piVar20[5] = (uint)uVar8;
        if (uVar8 != 0) {
          uVar18 = 0;
          do {
            uVar15 = *(undefined4 *)(puVar14[2] + uVar18 * 4);
            iVar16 = func_0x0c4c85b0(uVar15);
            iVar4 = piVar20[6];
            uVar13 = async_complete_screen_state_change(iVar16 + 1);
            *(undefined4 *)(iVar4 + uVar18 * 4) = uVar13;
            iVar16 = *(int *)(piVar20[6] + uVar18 * 4);
            if (iVar16 == 0) goto LAB_0c52dfa8;
            iVar4 = func_0x0c4c85b0(uVar15);
            func_0x0c4c8db0(iVar16,uVar15,iVar4 + 1);
            uVar18 = uVar18 + 1;
          } while (uVar18 < (uint)piVar20[5]);
        }
        uVar29 = uVar29 + 1;
        puVar14 = puVar14 + 5;
        piVar20 = piVar20 + 5;
      } while (uVar21 != uVar29);
      if (pbVar24[0x78] == 0) {
        FUN_0c9d6be8(0x20119434,piRam20119474,0);
        FUN_0c52bcd8();
        ppppuStack_22c = (undefined4 ****)CONCAT31(ppppuStack_22c._1_3_,0xd);
        ppppuStack_228 = &ppppuStack_218;
        ppppuStack_218 = *(undefined4 *****)(pbVar24 + 0x10);
        FUN_0c981584(0x20001,&ppppuStack_22c,1);
        goto LAB_0c52d866;
      }
      uVar13 = *(undefined4 *)(pbVar24 + 0x74);
      iVar16 = func_0x0c4c85b0(uVar13);
      iVar16 = async_complete_screen_state_change(iVar16 + 1);
      *piVar5 = iVar16;
      if (iVar16 != 0) {
        uVar15 = func_0x0c4c85b0(uVar13);
        func_0x0c4c8db0(iVar16,uVar13,uVar15);
        goto LAB_0c52d862;
      }
LAB_0c52dfa8:
      FUN_0c130d20(3,0x2cbca34c,0x2cbcb09c,0x2cd2eaac);
    }
    FUN_0c52bcd8();
    uVar3 = 3;
    goto LAB_0c52dfbc;
  }
  uVar3 = 3;
LAB_0c52dfbc:
  uStack_224 = *(undefined4 *)(pbVar24 + 0x10);
  auStack_200[0] = 0xd;
  uStack_178 = *(undefined2 *)pbVar24;
  uStack_220 = CONCAT22(CONCAT11(uStack_220._3_1_,uStack_248),CONCAT11(uStack_254,uVar3));
  uStack_176 = 6;
  uStack_1f0 = uStack_21c;
  _uStack_1f4 = CONCAT22(CONCAT11(uStack_220._3_1_,uStack_248),CONCAT11(uStack_254,uVar3));
  uStack_1f8 = uStack_224;
  func_0x0c4c8db0(auStack_170,auStack_200,0x88);
  FUN_0c9e5204(&uStack_178,0);
  return;
LAB_0c52dbfe:
  uRam201194c4 = uVar29;
  iRam201194c8 = async_complete_screen_state_change(uVar29,4);
  if (iRam201194c8 == 0) {
    FUN_0c130d20(3,0x2cbca828,0x2cbcb09c,0x2cd2eb00);
    goto LAB_0c52de4e;
  }
LAB_0c52de52:
  uVar21 = 0;
  do {
    puVar28 = puVar28 + 1;
    iVar4 = FUN_0c1306b4(*puVar28);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cbca9a0,0x2cbcb09c,0x2cd2eb18);
      goto LAB_0c52dde6;
    }
    bVar30 = uVar21 != uVar18;
    *(int *)(iRam201194c8 + uVar21 * 4) = iVar4;
    uVar21 = uVar21 + 1;
  } while (bVar30);
LAB_0c52de76:
  FUN_0c9d5c24(iVar16,pppppuVar9);
  goto LAB_0c52d856;
}


