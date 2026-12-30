// Adieresis @ 0xc7b6200  (thumb)

/* WARNING: Instruction at (ram,0x0c7b6c10) overlaps instruction at (ram,0x0c7b6c0e)
    */
/* WARNING: Control flow encountered bad instruction data */

void Adieresis(undefined4 *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint extraout_r1_07;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  byte *pbVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  undefined1 *puVar20;
  int *piVar21;
  uint *puVar22;
  undefined4 *unaff_r5;
  byte *pbVar23;
  int *unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar24;
  uint *puVar25;
  int *piVar26;
  int *piVar27;
  bool bVar28;
  char cVar29;
  bool bVar30;
  char cVar31;
  undefined8 uVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  int aiStack_a0 [10];
  byte abStack_78 [28];
  int *piStack_5c;
  undefined4 auStack_38 [2];
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar25 = auStack_38;
  piVar19 = auStack_38;
  piVar21 = (int *)*param_1;
  piVar11 = &iStack_28;
  if (piVar21 == (int *)0x0) {
    FUN_0c7b6004(1,0x2cc8d930,0x2cc8d918,0x10c);
    return;
  }
  iVar18 = piVar21[0xb] + 1;
  if (iVar18 == 0) {
    FUN_0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
    return;
  }
  piVar9 = (int *)piVar21[10];
  bVar30 = piVar9 == (int *)0x0;
  bVar28 = true;
  if (!bVar30) {
    FUN_0c2239dc();
    unaff_r6 = (int *)piVar21[0xb];
    unaff_r5 = (undefined4 *)app_weather_get_local_icon(piVar21[0xc]);
    BLE_DISABLE_TIMEOUT(&uStack_20,unaff_r5);
LAB_0c7b6230:
    KEY_BOARD(piVar11,unaff_r5);
    iStack_30 = iStack_28;
    uStack_2c = uStack_24;
    auStack_38[0] = 0x2cb5f484;
    BLE_DISABLE_PROFILE_TIMEOUT(unaff_r5,0x2cb5f484,uStack_20,uStack_1c);
    FUN_0c7a21a8(piVar21[0xc],unaff_r6,&uStack_20);
    BleTurningOff(unaff_r5,extraout_r1,uStack_20,uStack_1c);
    piVar21[0xb] = -1;
    return;
  }
  uVar32 = FUN_0c124180(0x2cc8d9bc,0x173);
  uVar10 = (undefined4)uVar32;
  piVar13 = piVar9;
  piVar26 = piVar21;
  uVar34 = CONCAT44(unaff_r8,unaff_r5);
  if (!bVar28 || bVar30) {
LAB_0c7b62d8:
    unaff_r8 = (int)((ulonglong)uVar34 >> 0x20);
    unaff_r5 = (undefined4 *)uVar34;
    piVar11 = (int *)puVar25 + 4;
    FUN_0c7b6004(uVar10,0x2cc8da0c);
    unaff_r6 = (int *)unaff_r5[4];
    if (piVar26 == (int *)0x0) {
LAB_0c7b63ac:
      FUN_0c124180(0x2cc8d9bc,0x83,piVar26);
LAB_0c7b63b6:
      FUN_0c7b6004(1,0x2cc8da48,0x2cc8d9f8,0x85);
      if ((char)*piVar26 != '\x02') {
        return;
      }
      if (*(int *)piVar26[4] != 3) {
        return;
      }
      aod_alarm_cb(unaff_r5);
      return;
    }
    if (unaff_r6 == (int *)0x0) goto LAB_0c7b63b6;
    if (unaff_r8 != 0) {
      *puVar25 = unaff_r8;
      FUN_0c7b6028(3,0x2cc8da9c,0x2cc8d9f8,0x91);
      if (unaff_r6[0xb] == -1) goto LAB_0c7b6a3e;
      if (unaff_r6[10] == 0) goto LAB_0c7b69be;
      FUN_0c2239dc();
      uVar14 = unaff_r6[4];
      iVar18 = unaff_r6[0xb];
      switch(uVar14) {
      case 2:
      case 6:
        goto code_r0x0c7b65b4;
      default:
        if (uVar14 < 8) {
          iVar17 = *(int *)(uVar14 * 4 + 0x200e7ef8);
          goto LAB_0c7b65a8;
        }
        break;
      case 5:
        unaff_r8 = 0;
        goto code_r0x0c7b65b8;
      case 7:
        goto code_r0x0c7b6954;
      }
      goto LAB_0c7b69b2;
    }
    if ((char)*piVar26 == '\x02') {
      unaff_r5 = (undefined4 *)unaff_r6[4];
      piVar9 = *(int **)piVar26[4];
      bVar28 = (int *)0x6 < piVar9;
      bVar30 = piVar9 == (int *)0x7;
      unaff_r6[4] = (int)piVar9;
      goto LAB_0c7b630c;
    }
    if ((char)*piVar26 != -0x7d) {
      return;
    }
    piVar19 = (int *)unaff_r6[0xd];
    unaff_r5 = (undefined4 *)piVar26[4];
    piVar21 = (int *)piVar26[1];
    uVar2 = CONCAT44(piVar21,unaff_r5);
    if (piVar19 == (int *)0x0) {
      return;
    }
    cVar31 = SCARRY4((int)piVar21,0x11);
    cVar29 = (int)((int)piVar21 + 0x11) < 0;
    ((int *)puVar25)[8] = 0;
    if (piVar21 < (int *)0xfffffff0) {
      if (piVar21 < (int *)0xb) {
        *(char *)((int *)puVar25 + 10) = (char)((int)piVar21 << 1);
        puVar20 = (undefined1 *)((int)puVar25 + 0x29);
        if (piVar21 != (int *)0x0) goto LAB_0c7b699a;
      }
      else {
        puVar20 = (undefined1 *)FUN_0c689664((uint)(piVar21 + 4) & 0xfffffff0);
        ((int *)puVar25)[10] = (uint)(piVar21 + 4) & 0xfffffff0 | 1;
        ((int *)puVar25)[0xb] = (int)piVar21;
        ((int *)puVar25)[0xc] = (int)puVar20;
LAB_0c7b699a:
        puVar20 = (undefined1 *)func_0x0c4c7d80(puVar20,unaff_r5,piVar21);
      }
      puVar20[(int)piVar21] = 0;
      iVar18 = 0x2cc8dd7c;
      piVar19 = (int *)puVar25;
      goto code_r0x0c7b6376;
    }
    piVar26 = (int *)0xc7b6aef;
    uVar33 = heapcheck();
    uVar14 = (uint)(uVar33 >> 0x20);
    piVar9 = (int *)uVar33;
    if (cVar29 == cVar31) goto LAB_0c7b6ab4;
    if (199 < (int)piVar21) {
      return;
    }
    piVar24 = (int *)((uint)piVar21 ^ 0x5a800);
    if ((int)piVar21 < 0xc9) {
      ((int *)puVar25)[-1] = (int)piVar26;
      ((int *)puVar25)[-2] = (int)unaff_r10;
      ((int *)puVar25)[-3] = (int)unaff_r9;
      ((int *)puVar25)[-4] = 0;
      ((int *)puVar25)[-5] = (int)piVar11;
      ((int *)puVar25)[-6] = (int)unaff_r6;
      ((int *)puVar25)[-7] = (int)unaff_r5;
      piVar11 = (int *)puVar25 + -8;
      *piVar11 = (int)piVar21;
      piVar16 = (int *)piVar9[8];
      piVar19 = piVar16;
      do {
        if (piVar19 == (int *)0x0) {
          return;
        }
        while ((uint)piVar19[4] <= uVar14) {
          if (uVar14 <= (uint)piVar19[4]) {
            piVar9 = piVar9 + 8;
            piVar27 = piVar16;
            unaff_r10 = piVar13;
            piVar24 = piVar9;
            puVar25 = (uint *)piVar11;
            uVar2 = uVar33;
            goto LAB_0c7b6b74;
          }
          piVar19 = (int *)piVar19[1];
          if (piVar19 == (int *)0x0) {
            return;
          }
        }
        piVar19 = (int *)*piVar19;
      } while( true );
    }
    if (200 < (int)piVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (200 < (int)piVar21) goto LAB_0c7b6a2a;
    if ((int *)0xc8 < piVar21) {
      if (200 < (int)piVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar16 = piVar13;
      piVar27 = piVar26;
      if (piVar21 < (int *)0xc9) {
LAB_0c7b6bdc:
        puVar12 = (undefined4 *)piVar24[2];
        piVar13 = piVar16;
        piVar26 = piVar27;
        if (piVar24 == (int *)*puVar12) {
          *puVar12 = piVar27;
          if (piVar16 != piVar24) {
            piVar19 = *(int **)(piVar24[2] + 4);
            unaff_r9 = (int *)(uint)*(byte *)(piVar24 + 3);
            piVar21 = piVar19;
            if (piVar9 == piVar24) goto joined_r0x0c7b6c9e;
LAB_0c7b6bf8:
            puVar12 = (undefined4 *)piVar9[2];
            uVar33 = CONCAT44(puVar12,piVar9);
            piVar24[2] = (int)puVar12;
            unaff_r6 = (int *)*puVar12;
            goto LAB_0c7b6c00;
          }
          unaff_r9 = (int *)(uint)*(byte *)(piVar16 + 3);
          piVar13 = piVar27;
          piVar21 = piVar19;
          if (piVar9 != piVar16) goto LAB_0c7b6bf8;
          goto LAB_0c7b6c2c;
        }
        puVar12[1] = piVar27;
        piVar19 = *(int **)piVar24[2];
        unaff_r9 = (int *)(uint)*(byte *)(piVar24 + 3);
        piVar21 = piVar19;
        if (piVar9 != piVar24) goto LAB_0c7b6bf8;
      }
      else {
        if (piVar21 < (int *)0xc9) {
          piVar9 = (int *)((int)piVar9 >> 0x20);
          piVar27 = piVar13;
        }
        else {
          if ((int)piVar21 < 200) {
LAB_0c7b6a34:
            FUN_0c124180(0x2cc8d9bc,0x26d);
            goto LAB_0c7b6a3e;
          }
          if ((int)piVar21 < 200) goto LAB_0c7b6a50;
          piVar27 = piVar19;
          if (200 < (int)piVar21) {
LAB_0c7b6b74:
            do {
              uVar14 = (uint)(uVar2 >> 0x20);
              iVar18 = (int)uVar2;
              if ((uint)piVar27[4] < uVar14) {
                piVar19 = (int *)piVar27[1];
              }
              else {
                piVar19 = (int *)*piVar27;
                piVar9 = piVar27;
              }
              piVar27 = piVar19;
            } while (piVar19 != (int *)0x0);
            piVar21 = (int *)0x0;
            if (piVar9 == piVar24) goto LAB_0c7b6c3c;
            if (uVar14 < (uint)piVar9[4]) goto LAB_0c7b6c3c;
            piVar21 = (int *)piVar9[1];
            piVar13 = piVar9;
            if ((int *)piVar9[1] == (int *)0x0) {
              do {
                piVar26 = (int *)piVar13[2];
                bVar30 = piVar13 != (int *)*piVar26;
                piVar13 = piVar26;
              } while (bVar30);
            }
            else {
              do {
                piVar26 = piVar21;
                piVar21 = (int *)*piVar26;
              } while ((int *)*piVar26 != (int *)0x0);
            }
            if (piVar9 == *(int **)(iVar18 + 0x1c)) {
              *(int **)(iVar18 + 0x1c) = piVar26;
            }
            *(int *)(iVar18 + 0x24) = *(int *)(iVar18 + 0x24) + -1;
            piVar27 = (int *)*piVar9;
            piVar24 = piVar9;
            if (piVar27 == (int *)0x0) {
LAB_0c7b6bca:
              piVar27 = (int *)piVar24[1];
              if (piVar27 == (int *)0x0) goto LAB_0c7b6bdc;
            }
            else {
              piVar21 = (int *)piVar9[1];
              if ((int *)piVar9[1] != (int *)0x0) {
                do {
                  piVar24 = piVar21;
                  piVar21 = (int *)*piVar24;
                } while (piVar21 != (int *)0x0);
                goto LAB_0c7b6bca;
              }
            }
            piVar27[2] = piVar24[2];
            goto LAB_0c7b6bdc;
          }
          if ((int)piVar21 < 0xc9) {
            ((int *)puVar25)[-1] = (int)piVar11;
            return;
          }
LAB_0c7b6c00:
          puVar12 = (undefined4 *)(uVar33 >> 0x20);
          piVar9 = (int *)uVar33;
          if (piVar9 == unaff_r6) {
            *puVar12 = piVar24;
          }
          piVar27 = piVar13;
          if (piVar9 != unaff_r6) {
            puVar12[1] = piVar24;
          }
        }
        iVar18 = *piVar9;
        *piVar24 = iVar18;
        *(int **)(iVar18 + 8) = piVar24;
        iVar18 = piVar9[1];
        piVar24[1] = iVar18;
        if (iVar18 != 0) {
          *(int **)(iVar18 + 8) = piVar24;
        }
        *(char *)(piVar24 + 3) = (char)piVar9[3];
        piVar21 = piVar19;
        piVar16 = piVar24;
        if (piVar9 != piVar27) {
LAB_0c7b6c2c:
          bVar30 = unaff_r9 == (int *)0x0;
          piVar16 = piVar27;
          unaff_r9 = piVar27;
          if (bVar30) goto LAB_0c7b6c36;
        }
      }
joined_r0x0c7b6c9e:
      if (unaff_r9 != (int *)0x0) {
        if (piVar26 == (int *)0x0) {
LAB_0c7b6cee:
          puVar12 = (undefined4 *)piVar21[2];
          cVar29 = (char)piVar21[3];
          if (piVar21 == (int *)*puVar12) goto LAB_0c7b6d94;
          do {
            if (cVar29 == '\0') {
              *(char *)(piVar21 + 3) = '\x01';
              *(undefined1 *)(puVar12 + 3) = 0;
              iVar17 = piVar21[2];
              piVar19 = *(int **)(iVar17 + 4);
              iVar18 = *piVar19;
              *(int *)(iVar17 + 4) = iVar18;
              if (iVar18 != 0) {
                *(int *)(iVar18 + 8) = iVar17;
              }
              piVar13 = *(int **)(iVar17 + 8);
              piVar19[2] = (int)piVar13;
              if (iVar17 == *piVar13) {
                *piVar13 = (int)piVar19;
              }
              else {
                piVar13[1] = (int)piVar19;
              }
              *piVar19 = iVar17;
              *(int **)(iVar17 + 8) = piVar19;
              if ((int *)*piVar21 == piVar16) {
                piVar16 = piVar21;
              }
              piVar21 = (int *)((int *)*piVar21)[1];
            }
            iVar18 = *piVar21;
            if ((iVar18 != 0) && (*(char *)(iVar18 + 0xc) == '\0')) {
              iVar17 = piVar21[1];
              if (iVar17 != 0) goto LAB_0c7b6e2e;
LAB_0c7b6e34:
              *(undefined1 *)(iVar18 + 0xc) = 1;
              piVar19 = (int *)*piVar21;
              *(char *)(piVar21 + 3) = '\0';
              iVar18 = piVar19[1];
              *piVar21 = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar21;
              }
              puVar12 = (undefined4 *)piVar21[2];
              piVar19[2] = (int)puVar12;
              piVar13 = (int *)*puVar12;
              if (piVar21 == piVar13) {
                *puVar12 = piVar19;
              }
              if (piVar21 != piVar13) {
                puVar12[1] = piVar19;
              }
              piVar19[1] = (int)piVar21;
              piVar21[2] = (int)piVar19;
LAB_0c7b6e5a:
              *(char *)(piVar19 + 3) = *(char *)(piVar19[2] + 0xc);
              *(undefined1 *)(piVar19[2] + 0xc) = 1;
              *(undefined1 *)(piVar19[1] + 0xc) = 1;
              piVar21 = (int *)piVar19[2];
              piVar19 = (int *)piVar21[1];
              iVar18 = *piVar19;
              piVar21[1] = iVar18;
              if (iVar18 != 0) {
                *(int **)(iVar18 + 8) = piVar21;
              }
              puVar12 = (undefined4 *)piVar21[2];
              uVar34 = CONCAT44(puVar12,piVar9);
              piVar19[2] = (int)puVar12;
              bVar30 = piVar21 == (int *)*puVar12;
              goto LAB_0c7b6e80;
            }
            iVar17 = piVar21[1];
            if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
LAB_0c7b6e2e:
              piVar19 = piVar21;
              if (*(char *)(iVar17 + 0xc) == '\0') goto LAB_0c7b6e5a;
              goto LAB_0c7b6e34;
            }
            piVar19 = (int *)piVar21[2];
            *(char *)(piVar21 + 3) = '\0';
            if ((piVar19 == piVar16) || ((char)piVar19[3] == '\0')) {
LAB_0c7b6e10:
              piVar21 = (int *)0x1;
              *(char *)(piVar19 + 3) = '\x01';
              goto LAB_0c7b6c36;
            }
            while( true ) {
              piVar21 = *(int **)piVar19[2];
              if (piVar19 != piVar21) goto LAB_0c7b6cee;
              piVar21 = (int *)((undefined4 *)piVar19[2])[1];
              puVar12 = (undefined4 *)piVar21[2];
              cVar29 = (char)piVar21[3];
              if (piVar21 != (int *)*puVar12) break;
LAB_0c7b6d94:
              if (cVar29 == '\0') {
                *(char *)(piVar21 + 3) = '\x01';
                *(undefined1 *)(puVar12 + 3) = 0;
                piVar19 = (int *)piVar21[2];
                iVar17 = *piVar19;
                iVar18 = *(int *)(iVar17 + 4);
                *piVar19 = iVar18;
                if (iVar18 != 0) {
                  *(int **)(iVar18 + 8) = piVar19;
                }
                piVar13 = (int *)piVar19[2];
                *(int **)(iVar17 + 8) = piVar13;
                piVar26 = (int *)*piVar13;
                if (piVar19 == piVar26) {
                  *piVar13 = iVar17;
                }
                if (piVar19 != piVar26) {
                  piVar13[1] = iVar17;
                }
                *(int **)(iVar17 + 4) = piVar19;
                piVar19[2] = iVar17;
                if (piVar16 == (int *)piVar21[1]) {
                  piVar16 = piVar21;
                }
                piVar21 = *(int **)piVar21[1];
              }
              iVar18 = *piVar21;
              if ((iVar18 != 0) && (*(char *)(iVar18 + 0xc) == '\0')) goto LAB_0c7b6eb8;
              iVar17 = piVar21[1];
              if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
                if ((iVar18 != 0) && (*(char *)(iVar18 + 0xc) == '\0')) goto LAB_0c7b6eb8;
                *(undefined1 *)(iVar17 + 0xc) = 1;
                piVar19 = (int *)piVar21[1];
                *(char *)(piVar21 + 3) = '\0';
                goto LAB_0c7b6e9c;
              }
              piVar19 = (int *)piVar21[2];
              *(char *)(piVar21 + 3) = '\0';
              if (((char)piVar19[3] == '\0') || (piVar19 == piVar16)) goto LAB_0c7b6e10;
            }
          } while( true );
        }
        piVar21 = (int *)0x1;
        *(char *)(piVar26 + 3) = '\x01';
      }
LAB_0c7b6c36:
      do {
        FUN_0c688864(piVar9,0x14);
LAB_0c7b6c3c:
        puVar22 = (uint *)(uVar2 >> 0x20);
        iVar18 = (int)uVar2;
        if (unaff_r10 == (int *)0x1) {
          charger_fault_proc(*(undefined4 *)(iVar18 + 0x30),puVar22[5],0x3ee,0x2cc8ddcc);
          bVar1 = (byte)*puVar22;
          goto joined_r0x0c7b6c7c;
        }
        if (unaff_r10 == (int *)0x2) {
          charger_fault_proc(*(undefined4 *)(iVar18 + 0x30),puVar22[5],0xcc,0x2cc8ddbc);
LAB_0c7b6c58:
          bVar1 = (byte)*puVar22;
joined_r0x0c7b6c7c:
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar22[2],*puVar22 & 0xfffffffe);
          }
          FUN_0c688864(puVar22,0x18);
          return;
        }
        cVar29 = '\0';
        if (unaff_r10 == (int *)0x0) {
          FUN_0c7a21a8(*(undefined4 *)(iVar18 + 0x30),puVar22[5]);
          goto LAB_0c7b6c58;
        }
        piVar19 = (int *)0x0;
        bVar30 = true;
        cVar31 = '\0';
        uVar10 = 0xc7b6eff;
        uVar34 = FUN_0c124180(0x2cc8d9bc,0x1df);
        iVar18 = (int)((ulonglong)uVar34 >> 0x20);
        piVar9 = (int *)uVar34;
        if (bVar30 || cVar31 != cVar29) {
LAB_0c7b6e9c:
          iVar18 = *piVar19;
          piVar21[1] = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar21;
          }
          puVar12 = (undefined4 *)piVar21[2];
          piVar19[2] = (int)puVar12;
          piVar13 = (int *)*puVar12;
          if (piVar21 == piVar13) {
            *puVar12 = piVar19;
          }
          if (piVar21 != piVar13) {
            puVar12[1] = piVar19;
          }
          *piVar19 = (int)piVar21;
          piVar21[2] = (int)piVar19;
          piVar21 = piVar19;
LAB_0c7b6eb8:
          *(char *)(piVar21 + 3) = *(char *)(piVar21[2] + 0xc);
          *(undefined1 *)(piVar21[2] + 0xc) = 1;
          *(undefined1 *)(*piVar21 + 0xc) = 1;
          piVar21 = (int *)piVar21[2];
          iVar17 = *piVar21;
          iVar18 = *(int *)(iVar17 + 4);
          *piVar21 = iVar18;
          if (iVar18 != 0) {
            *(int **)(iVar18 + 8) = piVar21;
          }
          piVar19 = (int *)piVar21[2];
          *(int **)(iVar17 + 8) = piVar19;
          piVar13 = (int *)*piVar19;
          if (piVar21 == piVar13) {
            *piVar19 = iVar17;
          }
          if (piVar21 != piVar13) {
            piVar19[1] = iVar17;
          }
          *(int **)(iVar17 + 4) = piVar21;
          piVar21[2] = iVar17;
        }
        else {
          bVar30 = puVar22 == (uint *)0xc8;
          if ((longlong)uVar2 < 0xc900000000) {
LAB_0c7b6e80:
            if (bVar30) {
              *(undefined4 *)((ulonglong)uVar34 >> 0x20) = piVar19;
            }
          }
          else {
            bVar30 = puVar22 == (uint *)0xc8;
            if (0xc8ffffffff < uVar2) {
              *(undefined4 *)((int)puVar25 + -4) = uVar10;
              *(int **)((int)puVar25 + -8) = piVar11;
              if (piVar9[4] != 0) {
                if (iVar18 != 0) {
                  iVar18 = 1;
                }
                FUN_0c7b6b40(piVar9[4],piVar21,iVar18);
                return;
              }
              FUN_0c7b6004(1,0x2cc8ddf4,0x2cc8dde0,0x1b4);
              return;
            }
          }
          piVar9 = (int *)uVar34;
          if (!bVar30) {
            *(int **)((int)((ulonglong)uVar34 >> 0x20) + 4) = piVar19;
          }
          *piVar19 = (int)piVar21;
          piVar21[2] = (int)piVar19;
        }
      } while( true );
    }
    goto LAB_0c7b6a84;
  }
  bVar28 = (int *)0xc7 < piVar21;
  bVar30 = piVar21 == (int *)0xc8;
  puVar25 = auStack_38;
  if ((int *)0xc8 < piVar21) {
    if ((int *)0xc8 < piVar21) {
      if ((int *)0xc8 < piVar21) {
        if (piVar21 < (int *)0xc9) goto LAB_0c7b6230;
        aiStack_a0[0] = 0x2cbbcb34;
        if (iVar18 != 0) {
          aiStack_a0[0] = iVar18;
        }
        puVar25 = (uint *)aiStack_a0;
        uVar10 = 1;
        piVar13 = (int *)0x2cc8d9f8;
        piVar26 = piVar9;
        piStack_5c = piVar21;
        uVar34 = uVar32;
        goto LAB_0c7b62d8;
      }
      goto LAB_0c7b63ac;
    }
code_r0x0c7b6376:
    *piVar19 = (int)piVar21;
    piVar19[1] = (int)piVar11 + 0x19;
    piVar11[4] = (int)((int)piVar11 + 0x19);
    FUN_0c7b6004(1,iVar18,0x2cc8dd70,0x2e6);
    FUN_0c7a20a0(unaff_r6[0xc],unaff_r6[0xd],piVar11 + 4);
    bVar1 = *(byte *)(piVar11 + 6);
    goto joined_r0x0c7b639c;
  }
LAB_0c7b630c:
  if (bVar28 && !bVar30) {
LAB_0c7b69b2:
    FUN_0c124180(0x2cc8d9bc,0x1f0,0);
LAB_0c7b69be:
    cVar29 = (char)unaff_r8;
    FUN_0c124180(0x2cc8d9bc,0x173,0);
    goto code_r0x0c7b69ca;
  }
  piVar21 = (int *)0x200e7ef8;
  *puVar25 = *(undefined4 *)((int)piVar9 * 4 + 0x200e7ef8);
  FUN_0c7b6004(1,0x2cc8db3c,0x2cc8d9f8,0x99);
  uVar14 = unaff_r6[4];
  switch(uVar14) {
  case 2:
    unaff_r5 = (undefined4 *)FUN_0c689664(0x20);
    *(undefined1 *)((int)unaff_r5 + 0x15) = 0;
    uVar4 = uRam2cc8db80;
    uVar3 = uRam2cc8db7c;
    uVar10 = uRam2cc8db78;
    *unaff_r5 = uRam2cc8db74;
    unaff_r5[3] = uVar4;
    uVar5 = uRam2cc8db88;
    uVar4 = uRam2cc8db84;
    unaff_r5[2] = uVar3;
    *(undefined1 *)(unaff_r5 + 5) = uVar5;
    unaff_r5[1] = uVar10;
    unaff_r5[4] = uVar4;
    unaff_r9 = (int *)indev_button_proc();
    iVar18 = charger_chg_proc_plot(0x16,0x36);
    FUN_0c130bd8(iVar18,unaff_r5,0x15);
    *(undefined1 *)(iVar18 + 0x15) = 0;
    *unaff_r9 = iVar18;
    unaff_r9[1] = 1000;
    if (unaff_r6[0xf] == 0) {
      piVar9 = (int *)0x3;
LAB_0c7b6a50:
      FUN_0c7b6028(piVar9,0x2cc8db98,0x2cc8db8c,0x23d);
      if (unaff_r6[0x10] != 0) {
        FUN_0c7a1cc4();
      }
      unaff_r6[0x10] = (int)unaff_r9;
    }
    else {
      FUN_0c7a20a0(unaff_r6[0xc],unaff_r6[0xf],unaff_r9);
      FUN_0c7a1cc4(unaff_r9);
    }
    FUN_0c688864(unaff_r5,0x20);
    if (unaff_r6[0xb] == -1) {
LAB_0c7b6a3e:
      FUN_0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
      return;
    }
    if (unaff_r6[10] == 0) goto LAB_0c7b69be;
    FUN_0c2239dc();
    uVar14 = unaff_r6[4];
    iVar18 = unaff_r6[0xb];
    switch(uVar14) {
    default:
      if (7 < uVar14) goto LAB_0c7b69b2;
      iVar17 = piVar21[uVar14];
LAB_0c7b65a8:
      *puVar25 = iVar17;
      FUN_0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
    case 2:
    case 6:
code_r0x0c7b65b4:
      unaff_r8 = 1000;
      break;
    case 5:
      break;
    case 7:
code_r0x0c7b6954:
      unaff_r8 = 0x3e9;
    }
code_r0x0c7b65b8:
    uVar10 = app_weather_get_local_icon(unaff_r6[0xc]);
    BLE_DISABLE_TIMEOUT(piVar11 + 6,uVar10);
    KEY_BOARD(piVar11 + 2,uVar10,unaff_r8);
    iVar17 = piVar11[3];
    puVar25[2] = piVar11[2];
    puVar25[3] = iVar17;
    *puVar25 = 0x2cb5f484;
    BLE_DISABLE_PROFILE_TIMEOUT(uVar10,0x2cb5f484,piVar11[6],piVar11[7]);
    FUN_0c7a21a8(unaff_r6[0xc],iVar18,piVar11 + 6);
    BleTurningOff(uVar10,extraout_r1_00,piVar11[6],piVar11[7]);
    unaff_r6[0xb] = -1;
    break;
  default:
    if (uVar14 < 8) {
      *puVar25 = *(undefined4 *)(uVar14 * 4 + 0x200e7ef8);
      FUN_0c7b6028(3,0x2cc8dd38,0x2cc8d9f8,0xbf);
      return;
    }
    goto LAB_0c7b69b2;
  case 5:
    if (unaff_r6[0xb] == -1) {
LAB_0c7b6ab4:
      FUN_0c7b6004(1,0x2cc8d97c,0x2cc8d964);
    }
    else {
      if (unaff_r6[10] == 0) goto LAB_0c7b69be;
      FUN_0c2239dc();
      uVar14 = unaff_r6[4];
      iVar18 = unaff_r6[0xb];
      switch(uVar14) {
      default:
        if (7 < uVar14) goto LAB_0c7b69b2;
        *puVar25 = *(undefined4 *)(uVar14 * 4 + 0x200e7ef8);
        FUN_0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
      case 2:
      case 6:
        unaff_r8 = 1000;
        break;
      case 5:
        break;
      case 7:
        unaff_r8 = 0x3e9;
      }
      uVar10 = app_weather_get_local_icon(unaff_r6[0xc]);
      BLE_DISABLE_TIMEOUT(piVar11 + 6,uVar10);
      KEY_BOARD(piVar11 + 2,uVar10,unaff_r8);
      *puVar25 = 0x2cb5f484;
      iVar17 = piVar11[3];
      puVar25[2] = piVar11[2];
      puVar25[3] = iVar17;
      BLE_DISABLE_PROFILE_TIMEOUT(uVar10,extraout_r1_01,piVar11[6],piVar11[7]);
      FUN_0c7a21a8(unaff_r6[0xc],iVar18,piVar11 + 6);
      BleTurningOff(uVar10,extraout_r1_02,piVar11[6],piVar11[7]);
      unaff_r6[0xb] = -1;
    }
    piVar19 = (int *)unaff_r6[7];
    if (piVar19 != unaff_r6 + 8) {
      piVar11[1] = (int)unaff_r5;
      do {
        pbVar23 = (byte *)piVar19[4];
        if (*(int *)(pbVar23 + 0x10) != 0) {
          FUN_0c2239dc();
          FUN_0c21b874(*(undefined4 *)(pbVar23 + 0x10),&UNK_0c875ff9);
          pbVar23[0x10] = 0;
          pbVar23[0x11] = 0;
          pbVar23[0x12] = 0;
          pbVar23[0x13] = 0;
          if (unaff_r6[4] != 5) goto LAB_0c7b6a34;
          if ((int)((uint)*pbVar23 << 0x1f) < 0) {
            uVar14 = *(uint *)(pbVar23 + 4);
            pbVar15 = *(byte **)(pbVar23 + 8);
          }
          else {
            uVar14 = (uint)(*pbVar23 >> 1);
            pbVar15 = pbVar23 + 1;
          }
          *puVar25 = uVar14;
          puVar25[1] = (uint)pbVar15;
          FUN_0c7b6004(1,0x2cc8dbe4,0x2cc8dbdc,0x270);
          if ((int)((uint)*pbVar23 << 0x1f) < 0) {
            piVar11[10] = *(int *)(pbVar23 + 8);
            uVar14 = *(uint *)(pbVar23 + 4);
          }
          else {
            piVar11[10] = (int)(pbVar23 + 1);
            uVar14 = (uint)(*pbVar23 >> 1);
          }
          piVar11[7] = uVar14;
          *(undefined1 *)(piVar11 + 6) = 0x83;
          iVar18 = unaff_r6[6];
          *puVar25 = (uint)pbVar23;
          FUN_0c228684(iVar18,0,piVar11 + 6,&UNK_0c876f0d);
        }
        piVar21 = (int *)piVar19[1];
        if ((int *)piVar19[1] == (int *)0x0) {
          do {
            piVar21 = (int *)piVar19[2];
            bVar30 = piVar19 == (int *)*piVar21;
            piVar19 = piVar21;
            if (bVar30) break;
            piVar19 = (int *)piVar21[2];
          } while (piVar21 != (int *)*piVar19);
        }
        else {
          do {
            piVar19 = piVar21;
            piVar21 = (int *)*piVar19;
          } while (piVar21 != (int *)0x0);
        }
      } while (unaff_r6 + 8 != piVar19);
      unaff_r5 = (undefined4 *)piVar11[1];
    }
    if (unaff_r5 < (undefined4 *)0x2) {
      FUN_0c7b6004(1,0x2cc8dc38,0x2cc8dc28,0x2b0);
      piVar19 = (int *)unaff_r6[0xe];
      if (piVar19 == (int *)0x0) goto LAB_0c7b6a8a;
      if (unaff_r6[0xc] == 0) goto LAB_0c7b6ada;
      piVar21 = (int *)app_weather_get_local_icon();
      BLE_DISABLE_TIMEOUT(piVar11 + 6,piVar21);
      piVar13 = (int *)0x1;
      uVar14 = extraout_r1_07;
LAB_0c7b6a84:
      piVar13 = (int *)((int)piVar19 * uVar14 + (int)piVar13);
    }
    else {
      FUN_0c7b6004(1,0x2cc8dc38,0x2cc8dc28,0x2b0);
      if (unaff_r6[0xe] == 0) {
LAB_0c7b6a8a:
        *(char *)((int)unaff_r6 + 0x15) = '\x01';
        return;
      }
      if (unaff_r6[0xc] == 0) {
LAB_0c7b6ada:
        FUN_0c7b6028(3,0x2cc8dc6c,0x2cc8dc28,0x2b6);
        return;
      }
      piVar21 = (int *)app_weather_get_local_icon();
      BLE_DISABLE_TIMEOUT(piVar11 + 6,piVar21);
      piVar13 = (int *)0x0;
    }
    BREDR_ENABLED(piVar11 + 2,piVar21,piVar13);
    iVar18 = piVar11[3];
    puVar25[2] = piVar11[2];
    puVar25[3] = iVar18;
    *puVar25 = 0x2cc8dca4;
    BLE_DISABLE_PROFILE_TIMEOUT(piVar21,0x2cc8dca4,piVar11[6],piVar11[7]);
    FUN_0c7a20a0(unaff_r6[0xc],unaff_r6[0xe],piVar11 + 6);
    BleTurningOff(piVar21,extraout_r1_03,piVar11[6],piVar11[7]);
    break;
  case 6:
    if (unaff_r6[0xb] == -1) {
      FUN_0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
    }
    else {
      if (unaff_r6[10] == 0) goto LAB_0c7b69be;
      FUN_0c2239dc();
      uVar14 = unaff_r6[4];
      iVar18 = unaff_r6[0xb];
      switch(uVar14) {
      default:
        if (7 < uVar14) goto LAB_0c7b69b2;
        *puVar25 = *(undefined4 *)(uVar14 * 4 + 0x200e7ef8);
        FUN_0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
      case 2:
      case 6:
        unaff_r8 = 1000;
        break;
      case 5:
        break;
      case 7:
        unaff_r8 = 0x3e9;
      }
      uVar10 = app_weather_get_local_icon(unaff_r6[0xc]);
      BLE_DISABLE_TIMEOUT(piVar11 + 6,uVar10);
      KEY_BOARD(piVar11 + 2,uVar10,unaff_r8);
      *puVar25 = 0x2cb5f484;
      iVar17 = piVar11[3];
      puVar25[2] = piVar11[2];
      puVar25[3] = iVar17;
      BLE_DISABLE_PROFILE_TIMEOUT(uVar10,extraout_r1_04,piVar11[6],piVar11[7]);
      FUN_0c7a21a8(unaff_r6[0xc],iVar18,piVar11 + 6);
      BleTurningOff(uVar10,extraout_r1_05,piVar11[6],piVar11[7]);
      unaff_r6[0xb] = -1;
    }
    cVar29 = '\0';
    *(char *)((int)unaff_r6 + 0x15) = '\0';
    if (unaff_r5 < (undefined4 *)0x2) {
code_r0x0c7b69ca:
      piVar21 = (int *)FUN_0c689664(0x20);
      *(char *)((int)piVar21 + 0x1f) = cVar29;
      iVar6 = iRam2cc8dcc0;
      iVar17 = iRam2cc8dcbc;
      iVar18 = iRam2cc8dcb8;
      *piVar21 = iRam2cc8dcb4;
      piVar21[1] = iVar18;
      piVar21[2] = iVar17;
      piVar21[3] = iVar6;
      uVar7 = uRam2cc8dcd0;
      iVar17 = iRam2cc8dcc8;
      iVar18 = iRam2cc8dcc4;
      piVar21[6] = iRam2cc8dccc;
      *(undefined2 *)(piVar21 + 7) = uVar7;
      cVar31 = cRam2cc8dcd2;
      piVar21[5] = iVar17;
      *(char *)((int)piVar21 + 0x1e) = cVar31;
      piVar21[4] = iVar18;
      piVar11 = (int *)indev_button_proc();
      iVar18 = charger_chg_proc_plot(0x20,0x36);
      FUN_0c130bd8(iVar18,piVar21,0x1f);
      *(char *)(iVar18 + 0x1f) = cVar29;
      *piVar11 = iVar18;
      piVar11[1] = 0x3ee;
      if (unaff_r6[0xf] == 0) {
        FUN_0c7b6028(3,0x2cc8db98,0x2cc8db8c,0x23d);
        if (unaff_r6[0x10] != 0) {
          FUN_0c7a1cc4();
        }
        unaff_r6[0x10] = (int)piVar11;
      }
      else {
        FUN_0c7a20a0(unaff_r6[0xc],unaff_r6[0xf],piVar11);
        FUN_0c7a1cc4(piVar11);
      }
LAB_0c7b6a2a:
      FUN_0c688864(piVar21,0x20);
      return;
    }
    *(undefined4 *)((int)piVar11 + 0x1d) = uRam2cb635fc;
    *(undefined2 *)((int)piVar11 + 0x21) = uRam2cb63600;
    piVar11[6] = 0x14;
    *(undefined4 *)((int)piVar11 + 0x19) = uRam2cb635f8;
    *(undefined1 *)((int)piVar11 + 0x23) = 0;
    FUN_0c7b6004(1,0x2cc8dce8,0x2cc8dcd4,0x2c7);
    if ((int)((uint)*(byte *)(piVar11 + 6) << 0x1f) < 0) {
      puVar20 = (undefined1 *)piVar11[8];
    }
    else {
      puVar20 = (undefined1 *)((int)piVar11 + 0x19);
    }
    piVar11[4] = (int)puVar20;
    piVar11[5] = 1000;
code_r0x0c7b6848:
    FUN_0c7a20a0(unaff_r6[0xc],unaff_r6[0x11],piVar11 + 4);
    bVar1 = *(byte *)(piVar11 + 6);
joined_r0x0c7b639c:
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      return;
    }
    FUN_0c688864(piVar11[8],piVar11[6] & 0xfffffffe);
    return;
  case 7:
    if (unaff_r6[0xb] == -1) {
      FUN_0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
    }
    else {
      if (unaff_r6[10] == 0) goto LAB_0c7b69be;
      FUN_0c2239dc();
      uVar14 = unaff_r6[4];
      iVar18 = unaff_r6[0xb];
      switch(uVar14) {
      default:
        if (7 < uVar14) goto LAB_0c7b69b2;
        *puVar25 = *(undefined4 *)(uVar14 * 4 + 0x200e7ef8);
        FUN_0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
      case 2:
      case 6:
        unaff_r8 = 1000;
        break;
      case 5:
        break;
      case 7:
        unaff_r8 = 0x3e9;
      }
      uVar10 = app_weather_get_local_icon(unaff_r6[0xc]);
      BLE_DISABLE_TIMEOUT(piVar11 + 6,uVar10);
      KEY_BOARD(piVar11 + 2,uVar10,unaff_r8);
      iVar17 = piVar11[3];
      puVar25[2] = piVar11[2];
      puVar25[3] = iVar17;
      *puVar25 = 0x2cb5f484;
      BLE_DISABLE_PROFILE_TIMEOUT(uVar10,0x2cb5f484,piVar11[6],piVar11[7]);
      FUN_0c7a21a8(unaff_r6[0xc],iVar18,piVar11 + 6);
      BleTurningOff(uVar10,extraout_r1_06,piVar11[6],piVar11[7]);
      unaff_r6[0xb] = -1;
    }
    puVar12 = (undefined4 *)FUN_0c689664(0x20);
    *(undefined1 *)((int)puVar12 + 0x15) = 0;
    uVar4 = uRam2cc8dd2c;
    uVar3 = uRam2cc8dd28;
    uVar10 = uRam2cc8dd24;
    piVar11[6] = 0x21;
    piVar11[7] = 0x15;
    piVar11[8] = (int)puVar12;
    *puVar12 = uRam2cc8dd20;
    uVar5 = uRam2cc8dd34;
    uVar8 = uRam2cc8dd30;
    puVar12[1] = uVar10;
    puVar12[2] = uVar3;
    puVar12[3] = uVar4;
    puVar12[4] = uVar8;
    *(undefined1 *)(puVar12 + 5) = uVar5;
    FUN_0c7b6004(1,0x2cc8dce8,0x2cc8dcd4,0x2c7);
    if ((int)((uint)*(byte *)(piVar11 + 6) << 0x1f) < 0) {
      puVar20 = (undefined1 *)piVar11[8];
    }
    else {
      puVar20 = (undefined1 *)((int)piVar11 + 0x19);
    }
    piVar11[4] = (int)puVar20;
    piVar11[5] = 0x3e9;
    goto code_r0x0c7b6848;
  }
  return;
}


