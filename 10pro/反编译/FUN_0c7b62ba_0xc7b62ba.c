// FUN_0c7b62ba @ 0xc7b62ba  (thumb)

/* WARNING: Instruction at (ram,0x0c7b6c10) overlaps instruction at (ram,0x0c7b6c0e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c7b62ba(int param_1,uint *param_2,char *param_3)

{
  byte bVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint extraout_r1_06;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  uint *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  uint **ppuVar22;
  int *unaff_r9;
  int *unaff_r10;
  uint *in_r12;
  int *piVar23;
  uint **ppuVar24;
  int *piVar25;
  int *piVar26;
  undefined4 uVar27;
  char cVar28;
  bool bVar29;
  char cVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  uint *puStack_88;
  undefined4 *puStack_84;
  int *piStack_80;
  uint **ppuStack_7c;
  undefined4 uStack_78;
  uint *puStack_68;
  uint *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint *puStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  uint *puStack_3c;
  undefined1 uStack_38;
  undefined2 uStack_37;
  undefined1 uStack_35;
  byte *pbStack_30;
  
  puStack_68 = (uint *)0x2cbbcb34;
  if (in_r12 != (uint *)0x0) {
    puStack_68 = in_r12;
  }
  ppuVar24 = &puStack_68;
  piVar14 = (int *)0x2cc8d9f8;
  FUN_0c7b6004(1,0x2cc8da0c,0x2cc8d9f8,0x81);
  piVar21 = *(int **)(param_1 + 0x10);
  if (param_3 == (char *)0x0) {
    FUN_0c124180(0x2cc8d9bc,0x83,0);
LAB_0c7b63b6:
    FUN_0c7b6004(1,0x2cc8da48,0x2cc8d9f8,0x85);
    if (*param_3 != '\x02') {
      return;
    }
    if (**(int **)(param_3 + 0x10) != 3) {
      return;
    }
    aod_alarm_cb(param_1);
    return;
  }
  if (piVar21 == (int *)0x0) goto LAB_0c7b63b6;
  if (param_2 != (uint *)0x0) {
    puStack_68 = param_2;
    FUN_0c7b6028(3,0x2cc8da9c,0x2cc8d9f8,0x91);
    if (piVar21[0xb] == -1) goto LAB_0c7b6a3e;
    if (piVar21[10] == 0) goto LAB_0c7b69be;
    FUN_0c2239dc();
    uVar15 = piVar21[4];
    iVar13 = piVar21[0xb];
    switch(uVar15) {
    case 2:
    case 6:
      goto code_r0x0c7b65b4;
    default:
      if (7 < uVar15) goto LAB_0c7b69b2;
      puStack_68 = *(uint **)(uVar15 * 4 + 0x200e7ef8);
LAB_0c7b65a8:
      FUN_0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
code_r0x0c7b65b4:
      uVar27 = 1000;
LAB_0c7b65b8:
      uVar10 = app_weather_get_local_icon(piVar21[0xc]);
      BLE_DISABLE_TIMEOUT(auStack_40,uVar10);
      KEY_BOARD(&uStack_50,uVar10,uVar27);
      uStack_60 = uStack_50;
      uStack_5c = uStack_4c;
      puStack_68 = (uint *)0x2cb5f484;
      BLE_DISABLE_PROFILE_TIMEOUT(uVar10,0x2cb5f484,auStack_40,puStack_3c);
      FUN_0c7a21a8(piVar21[0xc],iVar13,auStack_40);
      BleTurningOff(uVar10,extraout_r1,auStack_40,puStack_3c);
      piVar21[0xb] = -1;
      return;
    case 5:
      uVar27 = 0;
      goto LAB_0c7b65b8;
    case 7:
code_r0x0c7b6954:
      uVar27 = 0x3e9;
      goto LAB_0c7b65b8;
    }
  }
  if (*param_3 != '\x02') {
    if (*param_3 != -0x7d) {
      return;
    }
    piVar18 = (int *)piVar21[0xd];
    puVar20 = *(undefined4 **)(param_3 + 0x10);
    puVar19 = *(uint **)(param_3 + 4);
    uVar2 = CONCAT44(puVar19,puVar20);
    if (piVar18 == (int *)0x0) {
      return;
    }
    cVar30 = SCARRY4((int)puVar19,0x11);
    cVar28 = (int)((int)puVar19 + 0x11) < 0;
    puStack_48 = param_2;
    if (puVar19 < (uint *)0xfffffff0) {
      if (puVar19 < (uint *)0xb) {
        auStack_40[0] = (char)((int)puVar19 << 1);
        puVar11 = auStack_40 + 1;
        if (puVar19 != (uint *)0x0) goto LAB_0c7b699a;
      }
      else {
        puVar11 = (undefined1 *)FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
        auStack_40 = (undefined1  [4])((uint)(puVar19 + 4) & 0xfffffff0 | 1);
        uStack_38 = SUB41(puVar11,0);
        uStack_37 = (undefined2)((uint)puVar11 >> 8);
        uStack_35 = (undefined1)((uint)puVar11 >> 0x18);
        puStack_3c = puVar19;
LAB_0c7b699a:
        puVar11 = (undefined1 *)func_0x0c4c7d80(puVar11,puVar20,puVar19);
      }
      puVar11[(int)puVar19] = 0;
      puStack_64 = (uint *)(auStack_40 + 1);
      puStack_68 = puVar19;
      puStack_48 = puStack_64;
      FUN_0c7b6004(1,0x2cc8dd7c,0x2cc8dd70,0x2e6);
      FUN_0c7a20a0(piVar21[0xc],piVar21[0xd],&puStack_48);
      goto joined_r0x0c7b6854;
    }
    piVar25 = (int *)0xc7b6aef;
    uVar31 = heapcheck();
    uVar15 = (uint)(uVar31 >> 0x20);
    piVar12 = (int *)uVar31;
    if (cVar28 == cVar30) {
LAB_0c7b6ab4:
      FUN_0c7b6004(1,0x2cc8d97c,0x2cc8d964);
      goto LAB_0c7b6678;
    }
    if (199 < (int)puVar19) {
      return;
    }
    piVar23 = (int *)((uint)puVar19 ^ 0x5a800);
    if ((int)puVar19 < 0xc9) {
      ppuVar22 = &puStack_88;
      piVar16 = (int *)piVar12[8];
      piVar18 = piVar16;
      do {
        if (piVar18 == (int *)0x0) {
          return;
        }
        while ((uint)piVar18[4] <= uVar15) {
          if (uVar15 <= (uint)piVar18[4]) {
            piVar12 = piVar12 + 8;
            uStack_78 = 0;
            piVar26 = piVar16;
            unaff_r10 = piVar14;
            piVar23 = piVar12;
            ppuVar24 = ppuVar22;
            puStack_88 = puVar19;
            puStack_84 = puVar20;
            piStack_80 = piVar21;
            ppuStack_7c = &puStack_58;
            uVar2 = uVar31;
            goto LAB_0c7b6b74;
          }
          piVar18 = (int *)piVar18[1];
          if (piVar18 == (int *)0x0) {
            return;
          }
        }
        piVar18 = (int *)*piVar18;
      } while( true );
    }
    if (200 < (int)puVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (200 < (int)puVar19) goto LAB_0c7b6a2a;
    if ((uint *)0xc8 < puVar19) {
      if (200 < (int)puVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar16 = piVar14;
      ppuVar22 = &puStack_58;
      piVar26 = piVar25;
      if (puVar19 < (uint *)0xc9) {
LAB_0c7b6bdc:
        piVar21 = (int *)piVar23[2];
        piVar14 = piVar16;
        piVar25 = piVar26;
        if (piVar23 == (int *)*piVar21) {
          *piVar21 = (int)piVar26;
          if (piVar16 != piVar23) {
            piVar18 = *(int **)(piVar23[2] + 4);
            unaff_r9 = (int *)(uint)*(byte *)(piVar23 + 3);
            piVar21 = piVar18;
            if (piVar12 == piVar23) goto joined_r0x0c7b6c9e;
LAB_0c7b6bf8:
            puVar20 = (undefined4 *)piVar12[2];
            uVar31 = CONCAT44(puVar20,piVar12);
            piVar23[2] = (int)puVar20;
            piVar21 = (int *)*puVar20;
            goto LAB_0c7b6c00;
          }
          unaff_r9 = (int *)(uint)*(byte *)(piVar16 + 3);
          piVar14 = piVar26;
          piVar21 = piVar18;
          if (piVar12 != piVar16) goto LAB_0c7b6bf8;
          goto LAB_0c7b6c2c;
        }
        piVar21[1] = (int)piVar26;
        piVar18 = *(int **)piVar23[2];
        unaff_r9 = (int *)(uint)*(byte *)(piVar23 + 3);
        piVar21 = piVar18;
        if (piVar12 != piVar23) goto LAB_0c7b6bf8;
      }
      else {
        if (puVar19 < (uint *)0xc9) {
          piVar12 = (int *)((int)piVar12 >> 0x20);
          piVar26 = piVar14;
          ppuVar24 = &puStack_68;
        }
        else {
          if ((int)puVar19 < 200) {
LAB_0c7b6a34:
            FUN_0c124180(0x2cc8d9bc,0x26d);
            goto LAB_0c7b6a3e;
          }
          if ((int)puVar19 < 200) goto LAB_0c7b6a50;
          piVar26 = piVar18;
          ppuVar24 = &puStack_68;
          if (200 < (int)puVar19) {
LAB_0c7b6b74:
            do {
              uVar15 = (uint)(uVar2 >> 0x20);
              iVar13 = (int)uVar2;
              if ((uint)piVar26[4] < uVar15) {
                piVar18 = (int *)piVar26[1];
              }
              else {
                piVar18 = (int *)*piVar26;
                piVar12 = piVar26;
              }
              piVar26 = piVar18;
            } while (piVar18 != (int *)0x0);
            piVar21 = (int *)0x0;
            if (piVar12 == piVar23) goto LAB_0c7b6c3c;
            if (uVar15 < (uint)piVar12[4]) goto LAB_0c7b6c3c;
            piVar14 = (int *)piVar12[1];
            piVar21 = piVar12;
            if ((int *)piVar12[1] == (int *)0x0) {
              do {
                piVar25 = (int *)piVar21[2];
                bVar29 = piVar21 != (int *)*piVar25;
                piVar21 = piVar25;
              } while (bVar29);
            }
            else {
              do {
                piVar25 = piVar14;
                piVar14 = (int *)*piVar25;
              } while ((int *)*piVar25 != (int *)0x0);
            }
            if (piVar12 == *(int **)(iVar13 + 0x1c)) {
              *(int **)(iVar13 + 0x1c) = piVar25;
            }
            *(int *)(iVar13 + 0x24) = *(int *)(iVar13 + 0x24) + -1;
            piVar26 = (int *)*piVar12;
            piVar23 = piVar12;
            if (piVar26 == (int *)0x0) {
LAB_0c7b6bca:
              piVar26 = (int *)piVar23[1];
              if (piVar26 == (int *)0x0) goto LAB_0c7b6bdc;
            }
            else {
              piVar14 = (int *)piVar12[1];
              if ((int *)piVar12[1] != (int *)0x0) {
                do {
                  piVar23 = piVar14;
                  piVar14 = (int *)*piVar23;
                } while (piVar14 != (int *)0x0);
                goto LAB_0c7b6bca;
              }
            }
            piVar26[2] = piVar23[2];
            goto LAB_0c7b6bdc;
          }
          ppuVar24 = &puStack_68;
          if ((int)puVar19 < 0xc9) {
            return;
          }
LAB_0c7b6c00:
          puVar20 = (undefined4 *)(uVar31 >> 0x20);
          piVar12 = (int *)uVar31;
          if (piVar12 == piVar21) {
            *puVar20 = piVar23;
          }
          piVar26 = piVar14;
          if (piVar12 != piVar21) {
            puVar20[1] = piVar23;
          }
        }
        iVar13 = *piVar12;
        *piVar23 = iVar13;
        *(int **)(iVar13 + 8) = piVar23;
        iVar13 = piVar12[1];
        piVar23[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar23;
        }
        *(char *)(piVar23 + 3) = (char)piVar12[3];
        piVar21 = piVar18;
        piVar16 = piVar23;
        if (piVar12 != piVar26) {
LAB_0c7b6c2c:
          bVar29 = unaff_r9 == (int *)0x0;
          piVar16 = piVar26;
          unaff_r9 = piVar26;
          if (bVar29) goto LAB_0c7b6c36;
        }
      }
joined_r0x0c7b6c9e:
      if (unaff_r9 != (int *)0x0) {
        if (piVar25 == (int *)0x0) {
LAB_0c7b6cee:
          puVar20 = (undefined4 *)piVar21[2];
          cVar28 = (char)piVar21[3];
          if (piVar21 == (int *)*puVar20) goto LAB_0c7b6d94;
          do {
            if (cVar28 == '\0') {
              *(undefined1 *)(piVar21 + 3) = 1;
              *(undefined1 *)(puVar20 + 3) = 0;
              iVar17 = piVar21[2];
              piVar14 = *(int **)(iVar17 + 4);
              iVar13 = *piVar14;
              *(int *)(iVar17 + 4) = iVar13;
              if (iVar13 != 0) {
                *(int *)(iVar13 + 8) = iVar17;
              }
              piVar18 = *(int **)(iVar17 + 8);
              piVar14[2] = (int)piVar18;
              if (iVar17 == *piVar18) {
                *piVar18 = (int)piVar14;
              }
              else {
                piVar18[1] = (int)piVar14;
              }
              *piVar14 = iVar17;
              *(int **)(iVar17 + 8) = piVar14;
              if ((int *)*piVar21 == piVar16) {
                piVar16 = piVar21;
              }
              piVar21 = (int *)((int *)*piVar21)[1];
            }
            iVar13 = *piVar21;
            if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) {
              iVar17 = piVar21[1];
              if (iVar17 != 0) goto LAB_0c7b6e2e;
LAB_0c7b6e34:
              *(undefined1 *)(iVar13 + 0xc) = 1;
              piVar14 = (int *)*piVar21;
              *(undefined1 *)(piVar21 + 3) = 0;
              iVar13 = piVar14[1];
              *piVar21 = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar21;
              }
              puVar20 = (undefined4 *)piVar21[2];
              piVar14[2] = (int)puVar20;
              piVar18 = (int *)*puVar20;
              if (piVar21 == piVar18) {
                *puVar20 = piVar14;
              }
              if (piVar21 != piVar18) {
                puVar20[1] = piVar14;
              }
              piVar14[1] = (int)piVar21;
              piVar21[2] = (int)piVar14;
LAB_0c7b6e5a:
              *(undefined1 *)(piVar14 + 3) = *(undefined1 *)(piVar14[2] + 0xc);
              *(undefined1 *)(piVar14[2] + 0xc) = 1;
              *(undefined1 *)(piVar14[1] + 0xc) = 1;
              piVar21 = (int *)piVar14[2];
              piVar14 = (int *)piVar21[1];
              iVar13 = *piVar14;
              piVar21[1] = iVar13;
              if (iVar13 != 0) {
                *(int **)(iVar13 + 8) = piVar21;
              }
              puVar20 = (undefined4 *)piVar21[2];
              uVar32 = CONCAT44(puVar20,piVar12);
              piVar14[2] = (int)puVar20;
              bVar29 = piVar21 == (int *)*puVar20;
              goto LAB_0c7b6e80;
            }
            iVar17 = piVar21[1];
            if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
LAB_0c7b6e2e:
              piVar14 = piVar21;
              if (*(char *)(iVar17 + 0xc) == '\0') goto LAB_0c7b6e5a;
              goto LAB_0c7b6e34;
            }
            piVar14 = (int *)piVar21[2];
            *(undefined1 *)(piVar21 + 3) = 0;
            if ((piVar14 == piVar16) || ((char)piVar14[3] == '\0')) {
LAB_0c7b6e10:
              piVar21 = (int *)0x1;
              *(undefined1 *)(piVar14 + 3) = 1;
              goto LAB_0c7b6c36;
            }
            while( true ) {
              piVar21 = *(int **)piVar14[2];
              if (piVar14 != piVar21) goto LAB_0c7b6cee;
              piVar21 = (int *)((undefined4 *)piVar14[2])[1];
              puVar20 = (undefined4 *)piVar21[2];
              cVar28 = (char)piVar21[3];
              if (piVar21 != (int *)*puVar20) break;
LAB_0c7b6d94:
              if (cVar28 == '\0') {
                *(undefined1 *)(piVar21 + 3) = 1;
                *(undefined1 *)(puVar20 + 3) = 0;
                piVar14 = (int *)piVar21[2];
                iVar17 = *piVar14;
                iVar13 = *(int *)(iVar17 + 4);
                *piVar14 = iVar13;
                if (iVar13 != 0) {
                  *(int **)(iVar13 + 8) = piVar14;
                }
                piVar18 = (int *)piVar14[2];
                *(int **)(iVar17 + 8) = piVar18;
                piVar25 = (int *)*piVar18;
                if (piVar14 == piVar25) {
                  *piVar18 = iVar17;
                }
                if (piVar14 != piVar25) {
                  piVar18[1] = iVar17;
                }
                *(int **)(iVar17 + 4) = piVar14;
                piVar14[2] = iVar17;
                if (piVar16 == (int *)piVar21[1]) {
                  piVar16 = piVar21;
                }
                piVar21 = *(int **)piVar21[1];
              }
              iVar13 = *piVar21;
              if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) goto LAB_0c7b6eb8;
              iVar17 = piVar21[1];
              if ((iVar17 != 0) && (*(char *)(iVar17 + 0xc) == '\0')) {
                if ((iVar13 != 0) && (*(char *)(iVar13 + 0xc) == '\0')) goto LAB_0c7b6eb8;
                *(undefined1 *)(iVar17 + 0xc) = 1;
                piVar14 = (int *)piVar21[1];
                *(undefined1 *)(piVar21 + 3) = 0;
                goto LAB_0c7b6e9c;
              }
              piVar14 = (int *)piVar21[2];
              *(undefined1 *)(piVar21 + 3) = 0;
              if (((char)piVar14[3] == '\0') || (piVar14 == piVar16)) goto LAB_0c7b6e10;
            }
          } while( true );
        }
        piVar21 = (int *)0x1;
        *(undefined1 *)(piVar25 + 3) = 1;
      }
LAB_0c7b6c36:
      do {
        FUN_0c688864(piVar12,0x14);
LAB_0c7b6c3c:
        puVar19 = (uint *)(uVar2 >> 0x20);
        iVar13 = (int)uVar2;
        if (unaff_r10 == (int *)0x1) {
          charger_fault_proc(*(undefined4 *)(iVar13 + 0x30),puVar19[5],0x3ee,0x2cc8ddcc);
          bVar1 = (byte)*puVar19;
          goto joined_r0x0c7b6c7c;
        }
        if (unaff_r10 == (int *)0x2) {
          charger_fault_proc(*(undefined4 *)(iVar13 + 0x30),puVar19[5],0xcc,0x2cc8ddbc);
LAB_0c7b6c58:
          bVar1 = (byte)*puVar19;
joined_r0x0c7b6c7c:
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar19[2],*puVar19 & 0xfffffffe);
          }
          FUN_0c688864(puVar19,0x18);
          return;
        }
        cVar28 = '\0';
        if (unaff_r10 == (int *)0x0) {
          FUN_0c7a21a8(*(undefined4 *)(iVar13 + 0x30),puVar19[5]);
          goto LAB_0c7b6c58;
        }
        piVar14 = (int *)0x0;
        bVar29 = true;
        cVar30 = '\0';
        uVar27 = 0xc7b6eff;
        uVar32 = FUN_0c124180(0x2cc8d9bc,0x1df);
        iVar13 = (int)((ulonglong)uVar32 >> 0x20);
        piVar12 = (int *)uVar32;
        if (bVar29 || cVar30 != cVar28) {
LAB_0c7b6e9c:
          iVar13 = *piVar14;
          piVar21[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar21;
          }
          puVar20 = (undefined4 *)piVar21[2];
          piVar14[2] = (int)puVar20;
          piVar18 = (int *)*puVar20;
          if (piVar21 == piVar18) {
            *puVar20 = piVar14;
          }
          if (piVar21 != piVar18) {
            puVar20[1] = piVar14;
          }
          *piVar14 = (int)piVar21;
          piVar21[2] = (int)piVar14;
          piVar21 = piVar14;
LAB_0c7b6eb8:
          *(undefined1 *)(piVar21 + 3) = *(undefined1 *)(piVar21[2] + 0xc);
          *(undefined1 *)(piVar21[2] + 0xc) = 1;
          *(undefined1 *)(*piVar21 + 0xc) = 1;
          piVar21 = (int *)piVar21[2];
          iVar17 = *piVar21;
          iVar13 = *(int *)(iVar17 + 4);
          *piVar21 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar21;
          }
          piVar14 = (int *)piVar21[2];
          *(int **)(iVar17 + 8) = piVar14;
          piVar18 = (int *)*piVar14;
          if (piVar21 == piVar18) {
            *piVar14 = iVar17;
          }
          if (piVar21 != piVar18) {
            piVar14[1] = iVar17;
          }
          *(int **)(iVar17 + 4) = piVar21;
          piVar21[2] = iVar17;
        }
        else {
          bVar29 = puVar19 == (uint *)0xc8;
          if ((longlong)uVar2 < 0xc900000000) {
LAB_0c7b6e80:
            if (bVar29) {
              *(undefined4 *)((ulonglong)uVar32 >> 0x20) = piVar14;
            }
          }
          else {
            bVar29 = puVar19 == (uint *)0xc8;
            if (0xc8ffffffff < uVar2) {
              *(undefined4 *)((int)ppuVar24 + -4) = uVar27;
              *(uint ***)((int)ppuVar24 + -8) = ppuVar22;
              if (piVar12[4] != 0) {
                if (iVar13 != 0) {
                  iVar13 = 1;
                }
                FUN_0c7b6b40(piVar12[4],piVar21,iVar13);
                return;
              }
              FUN_0c7b6004(1,0x2cc8ddf4,0x2cc8dde0,0x1b4);
              return;
            }
          }
          piVar12 = (int *)uVar32;
          if (!bVar29) {
            *(int **)((int)((ulonglong)uVar32 >> 0x20) + 4) = piVar14;
          }
          *piVar14 = (int)piVar21;
          piVar21[2] = (int)piVar14;
        }
      } while( true );
    }
    goto LAB_0c7b6a84;
  }
  puVar20 = (undefined4 *)piVar21[4];
  uVar15 = **(uint **)(param_3 + 0x10);
  piVar21[4] = uVar15;
  if (7 < uVar15) {
LAB_0c7b69b2:
    FUN_0c124180(0x2cc8d9bc,0x1f0,0);
LAB_0c7b69be:
    FUN_0c124180(0x2cc8d9bc,0x173,0);
    goto LAB_0c7b69ca;
  }
  puVar19 = (uint *)0x200e7ef8;
  puStack_68 = *(uint **)(uVar15 * 4 + 0x200e7ef8);
  FUN_0c7b6004(1,0x2cc8db3c,0x2cc8d9f8,0x99);
  uVar15 = piVar21[4];
  switch(uVar15) {
  case 2:
    puVar20 = (undefined4 *)FUN_0c689664(0x20);
    *(undefined1 *)((int)puVar20 + 0x15) = 0;
    uVar4 = uRam2cc8db80;
    uVar10 = uRam2cc8db7c;
    uVar27 = uRam2cc8db78;
    *puVar20 = uRam2cc8db74;
    puVar20[3] = uVar4;
    uVar5 = uRam2cc8db88;
    uVar4 = uRam2cc8db84;
    puVar20[2] = uVar10;
    *(undefined1 *)(puVar20 + 5) = uVar5;
    puVar20[1] = uVar27;
    puVar20[4] = uVar4;
    unaff_r9 = (int *)indev_button_proc();
    iVar13 = charger_chg_proc_plot(0x16,0x36);
    FUN_0c130bd8(iVar13,puVar20,0x15);
    *(undefined1 *)(iVar13 + 0x15) = 0;
    *unaff_r9 = iVar13;
    unaff_r9[1] = 1000;
    if (piVar21[0xf] == 0) {
      piVar12 = (int *)0x3;
LAB_0c7b6a50:
      FUN_0c7b6028(piVar12,0x2cc8db98,0x2cc8db8c,0x23d);
      if (piVar21[0x10] != 0) {
        FUN_0c7a1cc4();
      }
      piVar21[0x10] = (int)unaff_r9;
    }
    else {
      FUN_0c7a20a0(piVar21[0xc],piVar21[0xf],unaff_r9);
      FUN_0c7a1cc4(unaff_r9);
    }
    FUN_0c688864(puVar20,0x20);
    if (piVar21[0xb] == -1) {
LAB_0c7b6a3e:
      FUN_0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
      return;
    }
    if (piVar21[10] != 0) {
      FUN_0c2239dc();
      uVar15 = piVar21[4];
      iVar13 = piVar21[0xb];
      uVar27 = 0;
      switch(uVar15) {
      case 2:
      case 6:
        goto code_r0x0c7b65b4;
      default:
        if (uVar15 < 8) {
          puStack_68 = (uint *)puVar19[uVar15];
          goto LAB_0c7b65a8;
        }
        break;
      case 5:
        goto LAB_0c7b65b8;
      case 7:
        goto code_r0x0c7b6954;
      }
      goto LAB_0c7b69b2;
    }
    goto LAB_0c7b69be;
  default:
    if (uVar15 < 8) {
      puStack_68 = *(uint **)(uVar15 * 4 + 0x200e7ef8);
      FUN_0c7b6028(3,0x2cc8dd38,0x2cc8d9f8,0xbf);
      return;
    }
    goto LAB_0c7b69b2;
  case 5:
    break;
  case 6:
    if (piVar21[0xb] == -1) {
      FUN_0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
    }
    else {
      if (piVar21[10] == 0) goto LAB_0c7b69be;
      FUN_0c2239dc();
      uVar15 = piVar21[4];
      iVar13 = piVar21[0xb];
      uVar27 = 0;
      switch(uVar15) {
      default:
        if (7 < uVar15) goto LAB_0c7b69b2;
        puStack_68 = *(uint **)(uVar15 * 4 + 0x200e7ef8);
        FUN_0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
      case 2:
      case 6:
        uVar27 = 1000;
        break;
      case 5:
        break;
      case 7:
        uVar27 = 0x3e9;
      }
      uVar10 = app_weather_get_local_icon(piVar21[0xc]);
      BLE_DISABLE_TIMEOUT(auStack_40,uVar10);
      KEY_BOARD(&uStack_50,uVar10,uVar27);
      puStack_68 = (uint *)0x2cb5f484;
      uStack_60 = uStack_50;
      uStack_5c = uStack_4c;
      BLE_DISABLE_PROFILE_TIMEOUT(uVar10,extraout_r1_03,auStack_40,puStack_3c);
      FUN_0c7a21a8(piVar21[0xc],iVar13,auStack_40);
      BleTurningOff(uVar10,extraout_r1_04,auStack_40,puStack_3c);
      piVar21[0xb] = -1;
    }
    param_2 = (uint *)0x0;
    *(undefined1 *)((int)piVar21 + 0x15) = 0;
    if (puVar20 < (undefined4 *)0x2) {
LAB_0c7b69ca:
      puVar19 = (uint *)FUN_0c689664(0x20);
      *(byte *)((int)puVar19 + 0x1f) = (byte)param_2;
      uVar7 = uRam2cc8dcc0;
      uVar6 = uRam2cc8dcbc;
      uVar15 = uRam2cc8dcb8;
      *puVar19 = uRam2cc8dcb4;
      puVar19[1] = uVar15;
      puVar19[2] = uVar6;
      puVar19[3] = uVar7;
      uVar8 = uRam2cc8dcd0;
      uVar6 = uRam2cc8dcc8;
      uVar15 = uRam2cc8dcc4;
      puVar19[6] = uRam2cc8dccc;
      *(undefined2 *)(puVar19 + 7) = uVar8;
      bVar1 = bRam2cc8dcd2;
      puVar19[5] = uVar6;
      *(byte *)((int)puVar19 + 0x1e) = bVar1;
      puVar19[4] = uVar15;
      piVar14 = (int *)indev_button_proc();
      iVar13 = charger_chg_proc_plot(0x20,0x36);
      FUN_0c130bd8(iVar13,puVar19,0x1f);
      *(byte *)(iVar13 + 0x1f) = (byte)param_2;
      *piVar14 = iVar13;
      piVar14[1] = 0x3ee;
      if (piVar21[0xf] == 0) {
        FUN_0c7b6028(3,0x2cc8db98,0x2cc8db8c,0x23d);
        if (piVar21[0x10] != 0) {
          FUN_0c7a1cc4();
        }
        piVar21[0x10] = (int)piVar14;
      }
      else {
        FUN_0c7a20a0(piVar21[0xc],piVar21[0xf],piVar14);
        FUN_0c7a1cc4(piVar14);
      }
LAB_0c7b6a2a:
      FUN_0c688864(puVar19,0x20);
      return;
    }
    uStack_38 = (undefined1)((uint)uRam2cb635fc >> 0x18);
    uStack_37 = uRam2cb63600;
    auStack_40._1_3_ = (undefined3)uRam2cb635f8;
    auStack_40[0] = 0x14;
    puStack_3c._0_1_ = (undefined1)((uint)uRam2cb635f8 >> 0x18);
    puStack_3c = (uint *)CONCAT31((int3)uRam2cb635fc,puStack_3c._0_1_);
    uStack_35 = 0;
    FUN_0c7b6004(1,0x2cc8dce8,0x2cc8dcd4,0x2c7);
    if ((int)auStack_40 << 0x1f < 0) {
      puStack_48 = (uint *)CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_38));
    }
    else {
      puStack_48 = (uint *)(auStack_40 + 1);
    }
    uStack_44 = 1000;
LAB_0c7b6848:
    FUN_0c7a20a0(piVar21[0xc],piVar21[0x11],&puStack_48);
joined_r0x0c7b6854:
    if (-1 < (int)auStack_40 << 0x1f) {
      return;
    }
    FUN_0c688864(CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_38)),(uint)auStack_40 & 0xfffffffe);
    return;
  case 7:
    if (piVar21[0xb] == -1) {
      FUN_0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
    }
    else {
      if (piVar21[10] == 0) goto LAB_0c7b69be;
      FUN_0c2239dc();
      uVar15 = piVar21[4];
      iVar13 = piVar21[0xb];
      uVar27 = 0;
      switch(uVar15) {
      default:
        if (7 < uVar15) goto LAB_0c7b69b2;
        puStack_68 = *(uint **)(uVar15 * 4 + 0x200e7ef8);
        FUN_0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
      case 2:
      case 6:
        uVar27 = 1000;
        break;
      case 5:
        break;
      case 7:
        uVar27 = 0x3e9;
      }
      uVar10 = app_weather_get_local_icon(piVar21[0xc]);
      BLE_DISABLE_TIMEOUT(auStack_40,uVar10);
      KEY_BOARD(&uStack_50,uVar10,uVar27);
      uStack_60 = uStack_50;
      uStack_5c = uStack_4c;
      puStack_68 = (uint *)0x2cb5f484;
      BLE_DISABLE_PROFILE_TIMEOUT(uVar10,0x2cb5f484,auStack_40,puStack_3c);
      FUN_0c7a21a8(piVar21[0xc],iVar13,auStack_40);
      BleTurningOff(uVar10,extraout_r1_05,auStack_40,puStack_3c);
      piVar21[0xb] = -1;
    }
    puVar20 = (undefined4 *)FUN_0c689664(0x20);
    *(undefined1 *)((int)puVar20 + 0x15) = 0;
    uVar4 = uRam2cc8dd2c;
    uVar10 = uRam2cc8dd28;
    uVar27 = uRam2cc8dd24;
    auStack_40 = (undefined1  [4])0x21;
    puStack_3c = (uint *)0x15;
    uStack_38 = SUB41(puVar20,0);
    uStack_37 = (undefined2)((uint)puVar20 >> 8);
    uStack_35 = (undefined1)((uint)puVar20 >> 0x18);
    *puVar20 = uRam2cc8dd20;
    uVar5 = uRam2cc8dd34;
    uVar9 = uRam2cc8dd30;
    puVar20[1] = uVar27;
    puVar20[2] = uVar10;
    puVar20[3] = uVar4;
    puVar20[4] = uVar9;
    *(undefined1 *)(puVar20 + 5) = uVar5;
    FUN_0c7b6004(1,0x2cc8dce8,0x2cc8dcd4,0x2c7);
    if ((int)auStack_40 << 0x1f < 0) {
      puStack_48 = (uint *)CONCAT13(uStack_35,CONCAT21(uStack_37,uStack_38));
    }
    else {
      puStack_48 = (uint *)(auStack_40 + 1);
    }
    uStack_44 = 0x3e9;
    goto LAB_0c7b6848;
  }
  if (piVar21[0xb] == -1) goto LAB_0c7b6ab4;
  if (piVar21[10] == 0) goto LAB_0c7b69be;
  FUN_0c2239dc();
  uVar15 = piVar21[4];
  iVar13 = piVar21[0xb];
  uVar27 = 0;
  switch(uVar15) {
  default:
    if (7 < uVar15) goto LAB_0c7b69b2;
    puStack_68 = *(uint **)(uVar15 * 4 + 0x200e7ef8);
    FUN_0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
  case 2:
  case 6:
    uVar27 = 1000;
    break;
  case 5:
    break;
  case 7:
    uVar27 = 0x3e9;
  }
  uVar10 = app_weather_get_local_icon(piVar21[0xc]);
  BLE_DISABLE_TIMEOUT(auStack_40,uVar10);
  KEY_BOARD(&uStack_50,uVar10,uVar27);
  puStack_68 = (uint *)0x2cb5f484;
  uStack_60 = uStack_50;
  uStack_5c = uStack_4c;
  BLE_DISABLE_PROFILE_TIMEOUT(uVar10,extraout_r1_00,auStack_40,puStack_3c);
  FUN_0c7a21a8(piVar21[0xc],iVar13,auStack_40);
  BleTurningOff(uVar10,extraout_r1_01,auStack_40,puStack_3c);
  piVar21[0xb] = -1;
LAB_0c7b6678:
  piVar14 = (int *)piVar21[7];
  puVar3 = puStack_54;
joined_r0x0c7b6680:
  puStack_54 = puVar20;
  if (piVar14 != piVar21 + 8) {
    puVar19 = (uint *)piVar14[4];
    if (puVar19[4] != 0) {
      FUN_0c2239dc();
      FUN_0c21b874(puVar19[4],&UNK_0c875ff9);
      puVar19[4] = 0;
      if (piVar21[4] != 5) goto LAB_0c7b6a34;
      if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
        puStack_68 = (uint *)puVar19[1];
        puStack_64 = (uint *)puVar19[2];
      }
      else {
        puStack_68 = (uint *)(uint)(byte)((byte)*puVar19 >> 1);
        puStack_64 = (uint *)((int)puVar19 + 1);
      }
      FUN_0c7b6004(1,0x2cc8dbe4,0x2cc8dbdc,0x270);
      if ((int)((uint)(byte)*puVar19 << 0x1f) < 0) {
        pbStack_30 = (byte *)puVar19[2];
        puStack_3c = (uint *)puVar19[1];
      }
      else {
        pbStack_30 = (byte *)((int)puVar19 + 1);
        puStack_3c = (uint *)(uint)(byte)((byte)*puVar19 >> 1);
      }
      auStack_40[0] = 0x83;
      puStack_68 = puVar19;
      FUN_0c228684(piVar21[6],0,auStack_40,&UNK_0c876f0d);
    }
    piVar18 = (int *)piVar14[1];
    puVar20 = puStack_54;
    puVar3 = puStack_54;
    if ((int *)piVar14[1] == (int *)0x0) {
      do {
        piVar18 = (int *)piVar14[2];
        bVar29 = piVar14 == (int *)*piVar18;
        piVar14 = piVar18;
        if (bVar29) break;
        piVar14 = (int *)piVar18[2];
      } while (piVar18 != (int *)*piVar14);
    }
    else {
      do {
        piVar14 = piVar18;
        piVar18 = (int *)*piVar14;
      } while (piVar18 != (int *)0x0);
    }
    goto joined_r0x0c7b6680;
  }
  if (puStack_54 < (undefined4 *)0x2) {
    puStack_54 = puVar3;
    FUN_0c7b6004(1,0x2cc8dc38,0x2cc8dc28,0x2b0);
    piVar18 = (int *)piVar21[0xe];
    if (piVar18 == (int *)0x0) goto LAB_0c7b6a8a;
    if (piVar21[0xc] == 0) goto LAB_0c7b6ada;
    puVar19 = (uint *)app_weather_get_local_icon();
    BLE_DISABLE_TIMEOUT(auStack_40,puVar19);
    piVar14 = (int *)0x1;
    uVar15 = extraout_r1_06;
LAB_0c7b6a84:
    piVar14 = (int *)((int)piVar18 * uVar15 + (int)piVar14);
  }
  else {
    puStack_54 = puVar3;
    FUN_0c7b6004(1,0x2cc8dc38,0x2cc8dc28,0x2b0);
    if (piVar21[0xe] == 0) {
LAB_0c7b6a8a:
      *(undefined1 *)((int)piVar21 + 0x15) = 1;
      return;
    }
    if (piVar21[0xc] == 0) {
LAB_0c7b6ada:
      FUN_0c7b6028(3,0x2cc8dc6c,0x2cc8dc28,0x2b6);
      return;
    }
    puVar19 = (uint *)app_weather_get_local_icon();
    BLE_DISABLE_TIMEOUT(auStack_40,puVar19);
    piVar14 = (int *)0x0;
  }
  BREDR_ENABLED(&uStack_50,puVar19,piVar14);
  uStack_60 = uStack_50;
  uStack_5c = uStack_4c;
  puStack_68 = (uint *)0x2cc8dca4;
  BLE_DISABLE_PROFILE_TIMEOUT(puVar19,0x2cc8dca4,auStack_40,puStack_3c);
  FUN_0c7a20a0(piVar21[0xc],piVar21[0xe],auStack_40);
  BleTurningOff(puVar19,extraout_r1_02,auStack_40,puStack_3c);
  return;
}


