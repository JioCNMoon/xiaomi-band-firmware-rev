// FUN_0c7b6200 @ 0xc7b6200  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c7b6c10) overlaps instruction at (ram,0x0c7b6c0e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Possible PIC construction at 0x0c7b6f1e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7b6f22) */

void FUN_0c7b6200(undefined4 *param_1)

{
  byte bVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int extraout_r1_07;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  undefined1 *puVar19;
  int *piVar20;
  uint *puVar21;
  undefined4 *unaff_r5;
  byte *pbVar22;
  int *unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar23;
  int iVar24;
  uint *puVar25;
  int *piVar26;
  int *piVar27;
  bool bVar28;
  char cVar29;
  bool bVar30;
  char cVar31;
  int *piVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined8 uVar35;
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
  piVar18 = auStack_38;
  piVar20 = (int *)*param_1;
  piVar32 = &iStack_28;
  if (piVar20 == (int *)0x0) {
    func_0x0c7b6004(1,0x2cc8d930,0x2cc8d918,0x10c);
    return;
  }
  iVar17 = piVar20[0xb] + 1;
  if (iVar17 == 0) {
    func_0x0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
    return;
  }
  piVar8 = (int *)piVar20[10];
  bVar30 = piVar8 == (int *)0x0;
  bVar28 = true;
  if (!bVar30) {
    func_0x0c2239dc();
    unaff_r6 = (int *)piVar20[0xb];
    unaff_r5 = (undefined4 *)app_weather_get_local_icon(piVar20[0xc]);
    FUN_0c7a108c(&uStack_20,unaff_r5);
LAB_0c7b6230:
    FUN_0c7a0f70(piVar32,unaff_r5);
    iStack_30 = iStack_28;
    uStack_2c = uStack_24;
    auStack_38[0] = 0x2cb5f484;
    FUN_0c7a10b4(unaff_r5,0x2cb5f484,uStack_20,uStack_1c);
    func_0x0c7a21a8(piVar20[0xc],unaff_r6,&uStack_20);
    FUN_0c7a10d0(unaff_r5,extraout_r1,uStack_20,uStack_1c);
    piVar20[0xb] = -1;
    return;
  }
  uVar33 = func_0x0c124180(0x2cc8d9bc,0x173);
  uVar9 = (undefined4)uVar33;
  piVar12 = piVar8;
  piVar26 = piVar20;
  uVar35 = CONCAT44(unaff_r8,unaff_r5);
  if (!bVar28 || bVar30) {
LAB_0c7b62d8:
    unaff_r8 = (int)((ulonglong)uVar35 >> 0x20);
    unaff_r5 = (undefined4 *)uVar35;
    piVar32 = (int *)puVar25 + 4;
    func_0x0c7b6004(uVar9,0x2cc8da0c);
    unaff_r6 = (int *)unaff_r5[4];
    if (piVar26 == (int *)0x0) {
LAB_0c7b63ac:
      func_0x0c124180(0x2cc8d9bc,0x83,piVar26);
LAB_0c7b63b6:
      func_0x0c7b6004(1,0x2cc8da48,0x2cc8d9f8,0x85);
      if ((char)*piVar26 != '\x02') {
        return;
      }
      if (*(int *)piVar26[4] != 3) {
        return;
      }
      func_0x0c138ff8(unaff_r5);
      return;
    }
    if (unaff_r6 == (int *)0x0) goto LAB_0c7b63b6;
    if (unaff_r8 != 0) {
      *puVar25 = unaff_r8;
      func_0x0c7b6028(3,0x2cc8da9c,0x2cc8d9f8,0x91);
      if (unaff_r6[0xb] == -1) goto LAB_0c7b6a3e;
      if (unaff_r6[10] == 0) goto LAB_0c7b69be;
      func_0x0c2239dc();
      uVar13 = unaff_r6[4];
      iVar17 = unaff_r6[0xb];
      switch(uVar13) {
      case 2:
      case 6:
        goto code_r0x0c7b65b4;
      default:
        if (uVar13 < 8) {
          iVar10 = *(int *)(uVar13 * 4 + 0x200e7ef8);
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
      piVar8 = *(int **)piVar26[4];
      bVar28 = (int *)0x6 < piVar8;
      bVar30 = piVar8 == (int *)0x7;
      unaff_r6[4] = (int)piVar8;
      goto LAB_0c7b630c;
    }
    if ((char)*piVar26 != -0x7d) {
      return;
    }
    piVar18 = (int *)unaff_r6[0xd];
    unaff_r5 = (undefined4 *)piVar26[4];
    piVar20 = (int *)piVar26[1];
    uVar2 = CONCAT44(piVar20,unaff_r5);
    if (piVar18 == (int *)0x0) {
      return;
    }
    cVar31 = SCARRY4((int)piVar20,0x11);
    cVar29 = (int)((int)piVar20 + 0x11) < 0;
    ((int *)puVar25)[8] = 0;
    if (piVar20 < (int *)0xfffffff0) {
      if (piVar20 < (int *)0xb) {
        *(char *)((int *)puVar25 + 10) = (char)((int)piVar20 << 1);
        puVar19 = (undefined1 *)((int)puVar25 + 0x29);
        if (piVar20 != (int *)0x0) goto LAB_0c7b699a;
      }
      else {
        puVar19 = (undefined1 *)func_0x0c689664((uint)(piVar20 + 4) & 0xfffffff0);
        ((int *)puVar25)[10] = (uint)(piVar20 + 4) & 0xfffffff0 | 1;
        ((int *)puVar25)[0xb] = (int)piVar20;
        ((int *)puVar25)[0xc] = (int)puVar19;
LAB_0c7b699a:
        puVar19 = (undefined1 *)func_0x0c4c7d80(puVar19,unaff_r5,piVar20);
      }
      puVar19[(int)piVar20] = 0;
      iVar17 = 0x2cc8dd7c;
      piVar18 = (int *)puVar25;
      goto code_r0x0c7b6376;
    }
    piVar26 = (int *)0xc7b6aef;
    uVar34 = func_0x0c12bcb8();
    iVar17 = (int)(uVar34 >> 0x20);
    piVar8 = (int *)uVar34;
    if (cVar29 == cVar31) goto LAB_0c7b6ab4;
    if (199 < (int)piVar20) {
      return;
    }
    piVar23 = (int *)((uint)piVar20 ^ 0x5a800);
    iVar10 = 0;
    piVar27 = (int *)puVar25;
    if ((int)piVar20 < 0xc9) goto SUB_0c7b6b40;
    if (200 < (int)piVar20) {
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    }
    if (200 < (int)piVar20) goto LAB_0c7b6a2a;
    if ((int *)0xc8 < piVar20) {
      if (200 < (int)piVar20) {
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
        halt_baddata();
      }
      piVar15 = piVar12;
      piVar27 = piVar26;
      if (piVar20 < (int *)0xc9) goto LAB_0c7b6bdc;
      if (piVar20 < (int *)0xc9) {
        piVar8 = (int *)((int)piVar8 >> 0x20);
        piVar27 = piVar12;
        piVar20 = piVar18;
        iVar17 = iVar10;
        goto code_r0x0c7b6c0c;
      }
      if ((int)piVar20 < 200) {
LAB_0c7b6a34:
        func_0x0c124180(0x2cc8d9bc,0x26d);
        goto LAB_0c7b6a3e;
      }
      if (199 < (int)piVar20) {
        piVar27 = piVar18;
        if (200 < (int)piVar20) goto LAB_0c7b6b74;
        if ((int)piVar20 < 0xc9) {
          ((int *)puVar25)[-1] = (int)piVar32;
          return;
        }
LAB_0c7b6c00:
        puVar11 = (undefined4 *)(uVar34 >> 0x20);
        piVar8 = (int *)uVar34;
        if (piVar8 == unaff_r6) {
          *puVar11 = piVar23;
        }
        piVar27 = piVar12;
        piVar20 = piVar18;
        iVar17 = iVar10;
        if (piVar8 != unaff_r6) {
          puVar11[1] = piVar23;
        }
code_r0x0c7b6c0c:
        iVar10 = *piVar8;
        *piVar23 = iVar10;
        *(int **)(iVar10 + 8) = piVar23;
        iVar10 = piVar8[1];
        piVar23[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar23;
        }
        *(char *)(piVar23 + 3) = (char)piVar8[3];
        if (piVar8 == piVar27) {
          if (unaff_r9 == (int *)0x0) goto LAB_0c7b6c36;
          goto LAB_0c7b6ca2;
        }
LAB_0c7b6c2c:
        piVar15 = piVar27;
        if (unaff_r9 != (int *)0x0) goto joined_r0x0c7b6c34;
LAB_0c7b6c36:
        func_0x0c688864(piVar8,0x14);
        piVar26 = piVar32;
        iVar10 = iVar17;
        do {
          puVar21 = (uint *)(uVar2 >> 0x20);
          iVar17 = (int)uVar2;
          if (unaff_r10 == (int *)0x1) {
            get_alert_city_id_info(*(undefined4 *)(iVar17 + 0x30),puVar21[5],0x3ee,0x2cc8ddcc);
            bVar1 = (byte)*puVar21;
            goto joined_r0x0c7b6c7c;
          }
          if (unaff_r10 == (int *)0x2) {
            get_alert_city_id_info(*(undefined4 *)(iVar17 + 0x30),puVar21[5],0xcc,0x2cc8ddbc);
LAB_0c7b6c58:
            bVar1 = (byte)*puVar21;
joined_r0x0c7b6c7c:
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              func_0x0c688864(puVar21[2],*puVar21 & 0xfffffffe);
            }
            func_0x0c688864(puVar21,0x18);
            return;
          }
          cVar29 = '\0';
          if (unaff_r10 == (int *)0x0) {
            func_0x0c7a21a8(*(undefined4 *)(iVar17 + 0x30),puVar21[5]);
            goto LAB_0c7b6c58;
          }
          piVar18 = (int *)0x0;
          bVar30 = true;
          cVar31 = '\0';
          uVar9 = 0xc7b6eff;
          uVar35 = func_0x0c124180(0x2cc8d9bc,0x1df);
          piVar12 = (int *)((ulonglong)uVar35 >> 0x20);
          piVar8 = (int *)uVar35;
          piVar32 = piVar26;
          if (bVar30 || cVar31 != cVar29) goto LAB_0c7b6e9c;
          bVar30 = puVar21 == (uint *)0xc8;
          if ((longlong)uVar2 < 0xc900000000) goto LAB_0c7b6e80;
          bVar30 = puVar21 == (uint *)0xc8;
          iVar17 = iVar10;
          if (uVar2 < 0xc900000000) goto LAB_0c7b6e84;
          *(undefined4 *)((int)puVar25 + -4) = uVar9;
          piVar32 = (int *)((int)puVar25 + -8);
          *piVar32 = (int)piVar26;
          uVar34 = CONCAT44(piVar20,piVar8[4]);
          if (piVar8[4] == 0) {
            func_0x0c7b6004(1,0x2cc8ddf4,0x2cc8dde0,0x1b4);
            return;
          }
          if (piVar12 != (int *)0x0) {
            piVar12 = (int *)0x1;
          }
          piVar26 = (int *)0xc7b6f23;
          piVar27 = piVar32;
SUB_0c7b6b40:
          uVar13 = (uint)(uVar34 >> 0x20);
          piVar27[-1] = (int)piVar26;
          piVar27[-2] = (int)unaff_r10;
          piVar27[-3] = (int)unaff_r9;
          piVar27[-4] = iVar10;
          piVar27[-5] = (int)piVar32;
          piVar27[-6] = (int)unaff_r6;
          piVar27[-7] = (int)uVar2;
          piVar32 = piVar27 + -8;
          *piVar32 = (int)(uVar2 >> 0x20);
          piVar15 = *(int **)((int)uVar34 + 0x20);
          piVar18 = piVar15;
          while( true ) {
            while( true ) {
              if (piVar18 == (int *)0x0) {
                return;
              }
              if ((uint)piVar18[4] <= uVar13) break;
              piVar18 = (int *)*piVar18;
            }
            if (uVar13 <= (uint)piVar18[4]) break;
            piVar18 = (int *)piVar18[1];
          }
          piVar8 = (int *)((int)uVar34 + 0x20);
          piVar27 = piVar15;
          unaff_r10 = piVar12;
          piVar23 = piVar8;
          puVar25 = (uint *)piVar32;
          uVar2 = uVar34;
LAB_0c7b6b74:
          do {
            uVar13 = (uint)(uVar2 >> 0x20);
            iVar17 = (int)uVar2;
            if ((uint)piVar27[4] < uVar13) {
              piVar18 = (int *)piVar27[1];
            }
            else {
              piVar18 = (int *)*piVar27;
              piVar8 = piVar27;
            }
            piVar27 = piVar18;
          } while (piVar18 != (int *)0x0);
          piVar20 = (int *)0x0;
          piVar26 = piVar32;
        } while ((piVar8 == piVar23) || (uVar13 < (uint)piVar8[4]));
        piVar20 = (int *)piVar8[1];
        piVar12 = piVar8;
        if ((int *)piVar8[1] == (int *)0x0) {
          do {
            piVar26 = (int *)piVar12[2];
            bVar30 = piVar12 != (int *)*piVar26;
            piVar12 = piVar26;
          } while (bVar30);
        }
        else {
          do {
            piVar26 = piVar20;
            piVar20 = (int *)*piVar26;
          } while ((int *)*piVar26 != (int *)0x0);
        }
        if (piVar8 == *(int **)(iVar17 + 0x1c)) {
          *(int **)(iVar17 + 0x1c) = piVar26;
        }
        *(int *)(iVar17 + 0x24) = *(int *)(iVar17 + 0x24) + -1;
        piVar27 = (int *)*piVar8;
        piVar23 = piVar8;
        if (piVar27 == (int *)0x0) {
LAB_0c7b6bca:
          piVar27 = (int *)piVar23[1];
          if (piVar27 != (int *)0x0) goto LAB_0c7b6bd4;
        }
        else {
          piVar20 = (int *)piVar8[1];
          if ((int *)piVar8[1] != (int *)0x0) {
            do {
              piVar23 = piVar20;
              piVar20 = (int *)*piVar23;
            } while (piVar20 != (int *)0x0);
            goto LAB_0c7b6bca;
          }
LAB_0c7b6bd4:
          piVar27[2] = piVar23[2];
        }
LAB_0c7b6bdc:
        puVar11 = (undefined4 *)piVar23[2];
        unaff_r6 = (int *)*puVar11;
        iVar17 = iVar10;
        piVar26 = piVar27;
        if (piVar23 == unaff_r6) {
          *puVar11 = piVar27;
          if (piVar15 == piVar23) goto LAB_0c7b6e16;
          piVar18 = *(int **)(piVar23[2] + 4);
          bVar1 = *(byte *)(piVar23 + 3);
        }
        else {
          puVar11[1] = piVar27;
          piVar18 = *(int **)piVar23[2];
          bVar1 = *(byte *)(piVar23 + 3);
        }
        unaff_r9 = (int *)(uint)bVar1;
        piVar12 = piVar15;
        piVar20 = piVar18;
        piVar27 = unaff_r9;
        if (piVar8 != piVar23) goto LAB_0c7b6bf8;
joined_r0x0c7b6c34:
        piVar23 = piVar15;
        if (piVar27 != (int *)0x0) {
LAB_0c7b6ca2:
          if (piVar26 == (int *)0x0) {
            iVar17 = 1;
            iVar10 = 1;
LAB_0c7b6cee:
            puVar11 = (undefined4 *)piVar20[2];
            unaff_r9 = (int *)(uint)*(byte *)(piVar20 + 3);
            unaff_r6 = (int *)*puVar11;
            if (piVar20 == unaff_r6) goto LAB_0c7b6d94;
            while( true ) {
              if (unaff_r9 == (int *)0x0) {
                *(char *)(piVar20 + 3) = '\x01';
                *(undefined1 *)(puVar11 + 3) = 0;
                piVar18 = (int *)piVar20[2];
                unaff_r9 = (int *)piVar18[1];
                iVar16 = *unaff_r9;
                piVar18[1] = iVar16;
                if (iVar16 != 0) {
                  *(int **)(iVar16 + 8) = piVar18;
                }
                puVar11 = (undefined4 *)piVar18[2];
                unaff_r9[2] = (int)puVar11;
                unaff_r6 = (int *)*puVar11;
                if (piVar18 == unaff_r6) {
                  *puVar11 = unaff_r9;
                }
                else {
                  puVar11[1] = unaff_r9;
                }
                *unaff_r9 = (int)piVar18;
                piVar18[2] = (int)unaff_r9;
                if ((int *)*piVar20 == piVar23) {
                  piVar23 = piVar20;
                }
                piVar20 = (int *)((int *)*piVar20)[1];
              }
              iVar16 = *piVar20;
              if ((iVar16 != 0) && (*(char *)(iVar16 + 0xc) == '\0')) break;
              iVar24 = piVar20[1];
              if ((iVar24 != 0) &&
                 (unaff_r9 = (int *)(uint)*(byte *)(iVar24 + 0xc), unaff_r9 == (int *)0x0)) {
LAB_0c7b6e2e:
                piVar18 = piVar20;
                if (*(char *)(iVar24 + 0xc) != '\0') goto LAB_0c7b6e34;
                goto LAB_0c7b6e5a;
              }
              piVar18 = (int *)piVar20[2];
              *(char *)(piVar20 + 3) = '\0';
              if ((piVar18 == piVar23) || ((char)piVar18[3] == '\0')) {
LAB_0c7b6e10:
                piVar20 = (int *)0x1;
                *(char *)(piVar18 + 3) = '\x01';
                goto LAB_0c7b6c36;
              }
              while( true ) {
                piVar20 = *(int **)piVar18[2];
                if (piVar18 != piVar20) goto LAB_0c7b6cee;
                piVar20 = (int *)((undefined4 *)piVar18[2])[1];
                puVar11 = (undefined4 *)piVar20[2];
                unaff_r9 = (int *)(uint)*(byte *)(piVar20 + 3);
                unaff_r6 = (int *)*puVar11;
                if (piVar20 != unaff_r6) break;
LAB_0c7b6d94:
                if (unaff_r9 == (int *)0x0) {
                  *(char *)(piVar20 + 3) = '\x01';
                  *(undefined1 *)(puVar11 + 3) = 0;
                  piVar18 = (int *)piVar20[2];
                  unaff_r9 = (int *)*piVar18;
                  iVar16 = unaff_r9[1];
                  *piVar18 = iVar16;
                  if (iVar16 != 0) {
                    *(int **)(iVar16 + 8) = piVar18;
                  }
                  puVar11 = (undefined4 *)piVar18[2];
                  unaff_r9[2] = (int)puVar11;
                  unaff_r6 = (int *)*puVar11;
                  if (piVar18 == unaff_r6) {
                    *puVar11 = unaff_r9;
                  }
                  if (piVar18 != unaff_r6) {
                    puVar11[1] = unaff_r9;
                  }
                  unaff_r9[1] = (int)piVar18;
                  piVar18[2] = (int)unaff_r9;
                  if (piVar23 == (int *)piVar20[1]) {
                    piVar23 = piVar20;
                  }
                  piVar20 = *(int **)piVar20[1];
                }
                iVar16 = *piVar20;
                if ((iVar16 != 0) && (*(char *)(iVar16 + 0xc) == '\0')) goto LAB_0c7b6eb8;
                iVar24 = piVar20[1];
                if ((iVar24 != 0) &&
                   (unaff_r9 = (int *)(uint)*(byte *)(iVar24 + 0xc), unaff_r9 == (int *)0x0)) {
                  if ((iVar16 != 0) && (*(char *)(iVar16 + 0xc) == '\0')) goto LAB_0c7b6eb8;
                  *(undefined1 *)(iVar24 + 0xc) = 1;
                  piVar18 = (int *)piVar20[1];
                  *(char *)(piVar20 + 3) = '\0';
                  goto LAB_0c7b6e9c;
                }
                piVar18 = (int *)piVar20[2];
                *(char *)(piVar20 + 3) = '\0';
                if (((char)piVar18[3] == '\0') || (piVar18 == piVar23)) goto LAB_0c7b6e10;
              }
            }
            iVar24 = piVar20[1];
            if (iVar24 != 0) goto LAB_0c7b6e2e;
LAB_0c7b6e34:
            *(undefined1 *)(iVar16 + 0xc) = 1;
            piVar18 = (int *)*piVar20;
            *(char *)(piVar20 + 3) = '\0';
            iVar17 = piVar18[1];
            *piVar20 = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar20;
            }
            puVar11 = (undefined4 *)piVar20[2];
            piVar18[2] = (int)puVar11;
            piVar12 = (int *)*puVar11;
            if (piVar20 == piVar12) {
              *puVar11 = piVar18;
            }
            if (piVar20 != piVar12) {
              puVar11[1] = piVar18;
            }
            piVar18[1] = (int)piVar20;
            piVar20[2] = (int)piVar18;
LAB_0c7b6e5a:
            *(char *)(piVar18 + 3) = *(char *)(piVar18[2] + 0xc);
            *(undefined1 *)(piVar18[2] + 0xc) = 1;
            *(undefined1 *)(piVar18[1] + 0xc) = 1;
            piVar20 = (int *)piVar18[2];
            piVar18 = (int *)piVar20[1];
            iVar17 = *piVar18;
            piVar20[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar20;
            }
            puVar11 = (undefined4 *)piVar20[2];
            uVar35 = CONCAT44(puVar11,piVar8);
            piVar18[2] = (int)puVar11;
            unaff_r6 = (int *)*puVar11;
            bVar30 = piVar20 == unaff_r6;
LAB_0c7b6e80:
            iVar17 = iVar10;
            if (bVar30) {
              *(undefined4 *)((ulonglong)uVar35 >> 0x20) = piVar18;
            }
LAB_0c7b6e84:
            piVar8 = (int *)uVar35;
            if (!bVar30) {
              *(int **)((int)((ulonglong)uVar35 >> 0x20) + 4) = piVar18;
            }
            *piVar18 = (int)piVar20;
            piVar20[2] = (int)piVar18;
          }
          else {
            piVar20 = (int *)0x1;
            *(char *)(piVar26 + 3) = '\x01';
          }
        }
        goto LAB_0c7b6c36;
      }
      goto LAB_0c7b6a50;
    }
    goto LAB_0c7b6a84;
  }
  bVar28 = (int *)0xc7 < piVar20;
  bVar30 = piVar20 == (int *)0xc8;
  puVar25 = auStack_38;
  if ((int *)0xc8 < piVar20) {
    if ((int *)0xc8 < piVar20) {
      if ((int *)0xc8 < piVar20) {
        if (piVar20 < (int *)0xc9) goto LAB_0c7b6230;
        aiStack_a0[0] = 0x2cbbcb34;
        if (iVar17 != 0) {
          aiStack_a0[0] = iVar17;
        }
        puVar25 = (uint *)aiStack_a0;
        uVar9 = 1;
        piVar12 = (int *)0x2cc8d9f8;
        piVar26 = piVar8;
        piStack_5c = piVar20;
        uVar35 = uVar33;
        goto LAB_0c7b62d8;
      }
      goto LAB_0c7b63ac;
    }
code_r0x0c7b6376:
    *piVar18 = (int)piVar20;
    piVar18[1] = (int)piVar32 + 0x19;
    piVar32[4] = (int)((int)piVar32 + 0x19);
    func_0x0c7b6004(1,iVar17,0x2cc8dd70,0x2e6);
    func_0x0c7a20a0(unaff_r6[0xc],unaff_r6[0xd],piVar32 + 4);
    bVar1 = *(byte *)(piVar32 + 6);
    goto joined_r0x0c7b639c;
  }
LAB_0c7b630c:
  if (bVar28 && !bVar30) {
LAB_0c7b69b2:
    func_0x0c124180(0x2cc8d9bc,0x1f0,0);
LAB_0c7b69be:
    cVar29 = (char)unaff_r8;
    func_0x0c124180(0x2cc8d9bc,0x173,0);
    goto code_r0x0c7b69ca;
  }
  piVar20 = (int *)0x200e7ef8;
  *puVar25 = *(undefined4 *)((int)piVar8 * 4 + 0x200e7ef8);
  func_0x0c7b6004(1,0x2cc8db3c,0x2cc8d9f8,0x99);
  uVar13 = unaff_r6[4];
  switch(uVar13) {
  case 2:
    unaff_r5 = (undefined4 *)func_0x0c689664(0x20);
    *(undefined1 *)((int)unaff_r5 + 0x15) = 0;
    uVar4 = uRam2cc8db80;
    uVar3 = uRam2cc8db7c;
    uVar9 = uRam2cc8db78;
    *unaff_r5 = uRam2cc8db74;
    unaff_r5[3] = uVar4;
    uVar5 = uRam2cc8db88;
    uVar4 = uRam2cc8db84;
    unaff_r5[2] = uVar3;
    *(undefined1 *)(unaff_r5 + 5) = uVar5;
    unaff_r5[1] = uVar9;
    unaff_r5[4] = uVar4;
    unaff_r9 = (int *)func_0x0c7d3164();
    iVar17 = state_changed_cb(0x16,0x36);
    func_0x0c130bd8(iVar17,unaff_r5,0x15);
    *(undefined1 *)(iVar17 + 0x15) = 0;
    *unaff_r9 = iVar17;
    unaff_r9[1] = 1000;
    if (unaff_r6[0xf] == 0) {
      piVar8 = (int *)0x3;
LAB_0c7b6a50:
      func_0x0c7b6028(piVar8,0x2cc8db98,0x2cc8db8c,0x23d);
      if (unaff_r6[0x10] != 0) {
        func_0x0c7a1cc4();
      }
      unaff_r6[0x10] = (int)unaff_r9;
    }
    else {
      func_0x0c7a20a0(unaff_r6[0xc],unaff_r6[0xf],unaff_r9);
      func_0x0c7a1cc4(unaff_r9);
    }
    func_0x0c688864(unaff_r5,0x20);
    if (unaff_r6[0xb] == -1) {
LAB_0c7b6a3e:
      func_0x0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
      return;
    }
    if (unaff_r6[10] == 0) goto LAB_0c7b69be;
    func_0x0c2239dc();
    uVar13 = unaff_r6[4];
    iVar17 = unaff_r6[0xb];
    switch(uVar13) {
    default:
      if (7 < uVar13) goto LAB_0c7b69b2;
      iVar10 = piVar20[uVar13];
LAB_0c7b65a8:
      *puVar25 = iVar10;
      func_0x0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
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
    uVar9 = app_weather_get_local_icon(unaff_r6[0xc]);
    FUN_0c7a108c(piVar32 + 6,uVar9);
    FUN_0c7a0f70(piVar32 + 2,uVar9,unaff_r8);
    iVar10 = piVar32[3];
    puVar25[2] = piVar32[2];
    puVar25[3] = iVar10;
    *puVar25 = 0x2cb5f484;
    FUN_0c7a10b4(uVar9,0x2cb5f484,piVar32[6],piVar32[7]);
    func_0x0c7a21a8(unaff_r6[0xc],iVar17,piVar32 + 6);
    FUN_0c7a10d0(uVar9,extraout_r1_00,piVar32[6],piVar32[7]);
    unaff_r6[0xb] = -1;
    break;
  default:
    if (uVar13 < 8) {
      *puVar25 = *(undefined4 *)(uVar13 * 4 + 0x200e7ef8);
      func_0x0c7b6028(3,0x2cc8dd38,0x2cc8d9f8,0xbf);
      return;
    }
    goto LAB_0c7b69b2;
  case 5:
    if (unaff_r6[0xb] == -1) {
LAB_0c7b6ab4:
      func_0x0c7b6004(1,0x2cc8d97c,0x2cc8d964);
    }
    else {
      if (unaff_r6[10] == 0) goto LAB_0c7b69be;
      func_0x0c2239dc();
      uVar13 = unaff_r6[4];
      iVar17 = unaff_r6[0xb];
      switch(uVar13) {
      default:
        if (7 < uVar13) goto LAB_0c7b69b2;
        *puVar25 = *(undefined4 *)(uVar13 * 4 + 0x200e7ef8);
        func_0x0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
      case 2:
      case 6:
        unaff_r8 = 1000;
        break;
      case 5:
        break;
      case 7:
        unaff_r8 = 0x3e9;
      }
      uVar9 = app_weather_get_local_icon(unaff_r6[0xc]);
      FUN_0c7a108c(piVar32 + 6,uVar9);
      FUN_0c7a0f70(piVar32 + 2,uVar9,unaff_r8);
      *puVar25 = 0x2cb5f484;
      iVar10 = piVar32[3];
      puVar25[2] = piVar32[2];
      puVar25[3] = iVar10;
      FUN_0c7a10b4(uVar9,extraout_r1_01,piVar32[6],piVar32[7]);
      func_0x0c7a21a8(unaff_r6[0xc],iVar17,piVar32 + 6);
      FUN_0c7a10d0(uVar9,extraout_r1_02,piVar32[6],piVar32[7]);
      unaff_r6[0xb] = -1;
    }
    piVar18 = (int *)unaff_r6[7];
    if (piVar18 != unaff_r6 + 8) {
      piVar32[1] = (int)unaff_r5;
      do {
        pbVar22 = (byte *)piVar18[4];
        if (*(int *)(pbVar22 + 0x10) != 0) {
          func_0x0c2239dc();
          func_0x0c21b874(*(undefined4 *)(pbVar22 + 0x10),&UNK_0c875ff9);
          pbVar22[0x10] = 0;
          pbVar22[0x11] = 0;
          pbVar22[0x12] = 0;
          pbVar22[0x13] = 0;
          if (unaff_r6[4] != 5) goto LAB_0c7b6a34;
          if ((int)((uint)*pbVar22 << 0x1f) < 0) {
            uVar13 = *(uint *)(pbVar22 + 4);
            pbVar14 = *(byte **)(pbVar22 + 8);
          }
          else {
            uVar13 = (uint)(*pbVar22 >> 1);
            pbVar14 = pbVar22 + 1;
          }
          *puVar25 = uVar13;
          puVar25[1] = (uint)pbVar14;
          func_0x0c7b6004(1,0x2cc8dbe4,0x2cc8dbdc,0x270);
          if ((int)((uint)*pbVar22 << 0x1f) < 0) {
            piVar32[10] = *(int *)(pbVar22 + 8);
            uVar13 = *(uint *)(pbVar22 + 4);
          }
          else {
            piVar32[10] = (int)(pbVar22 + 1);
            uVar13 = (uint)(*pbVar22 >> 1);
          }
          piVar32[7] = uVar13;
          *(undefined1 *)(piVar32 + 6) = 0x83;
          iVar17 = unaff_r6[6];
          *puVar25 = (uint)pbVar22;
          func_0x0c228684(iVar17,0,piVar32 + 6,&UNK_0c876f0d);
        }
        piVar20 = (int *)piVar18[1];
        if ((int *)piVar18[1] == (int *)0x0) {
          do {
            piVar20 = (int *)piVar18[2];
            bVar30 = piVar18 == (int *)*piVar20;
            piVar18 = piVar20;
            if (bVar30) break;
            piVar18 = (int *)piVar20[2];
          } while (piVar20 != (int *)*piVar18);
        }
        else {
          do {
            piVar18 = piVar20;
            piVar20 = (int *)*piVar18;
          } while (piVar20 != (int *)0x0);
        }
      } while (unaff_r6 + 8 != piVar18);
      unaff_r5 = (undefined4 *)piVar32[1];
    }
    if (unaff_r5 < (undefined4 *)0x2) {
      func_0x0c7b6004(1,0x2cc8dc38,0x2cc8dc28,0x2b0);
      piVar18 = (int *)unaff_r6[0xe];
      if (piVar18 == (int *)0x0) goto LAB_0c7b6a8a;
      if (unaff_r6[0xc] == 0) goto LAB_0c7b6ada;
      piVar20 = (int *)app_weather_get_local_icon();
      FUN_0c7a108c(piVar32 + 6,piVar20);
      piVar12 = (int *)0x1;
      iVar17 = extraout_r1_07;
LAB_0c7b6a84:
      piVar12 = (int *)((int)piVar18 * iVar17 + (int)piVar12);
    }
    else {
      func_0x0c7b6004(1,0x2cc8dc38,0x2cc8dc28,0x2b0);
      if (unaff_r6[0xe] == 0) {
LAB_0c7b6a8a:
        *(char *)((int)unaff_r6 + 0x15) = '\x01';
        return;
      }
      if (unaff_r6[0xc] == 0) {
LAB_0c7b6ada:
        func_0x0c7b6028(3,0x2cc8dc6c,0x2cc8dc28,0x2b6);
        return;
      }
      piVar20 = (int *)app_weather_get_local_icon();
      FUN_0c7a108c(piVar32 + 6,piVar20);
      piVar12 = (int *)0x0;
    }
    FUN_0c7a0fa0(piVar32 + 2,piVar20,piVar12);
    iVar17 = piVar32[3];
    puVar25[2] = piVar32[2];
    puVar25[3] = iVar17;
    *puVar25 = 0x2cc8dca4;
    FUN_0c7a10b4(piVar20,0x2cc8dca4,piVar32[6],piVar32[7]);
    func_0x0c7a20a0(unaff_r6[0xc],unaff_r6[0xe],piVar32 + 6);
    FUN_0c7a10d0(piVar20,extraout_r1_03,piVar32[6],piVar32[7]);
    break;
  case 6:
    if (unaff_r6[0xb] == -1) {
      func_0x0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
    }
    else {
      if (unaff_r6[10] == 0) goto LAB_0c7b69be;
      func_0x0c2239dc();
      uVar13 = unaff_r6[4];
      iVar17 = unaff_r6[0xb];
      switch(uVar13) {
      default:
        if (7 < uVar13) goto LAB_0c7b69b2;
        *puVar25 = *(undefined4 *)(uVar13 * 4 + 0x200e7ef8);
        func_0x0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
      case 2:
      case 6:
        unaff_r8 = 1000;
        break;
      case 5:
        break;
      case 7:
        unaff_r8 = 0x3e9;
      }
      uVar9 = app_weather_get_local_icon(unaff_r6[0xc]);
      FUN_0c7a108c(piVar32 + 6,uVar9);
      FUN_0c7a0f70(piVar32 + 2,uVar9,unaff_r8);
      *puVar25 = 0x2cb5f484;
      iVar10 = piVar32[3];
      puVar25[2] = piVar32[2];
      puVar25[3] = iVar10;
      FUN_0c7a10b4(uVar9,extraout_r1_04,piVar32[6],piVar32[7]);
      func_0x0c7a21a8(unaff_r6[0xc],iVar17,piVar32 + 6);
      FUN_0c7a10d0(uVar9,extraout_r1_05,piVar32[6],piVar32[7]);
      unaff_r6[0xb] = -1;
    }
    cVar29 = '\0';
    *(char *)((int)unaff_r6 + 0x15) = '\0';
    if (unaff_r5 < (undefined4 *)0x2) {
code_r0x0c7b69ca:
      piVar20 = (int *)func_0x0c689664(0x20);
      *(char *)((int)piVar20 + 0x1f) = cVar29;
      iVar16 = iRam2cc8dcc0;
      iVar10 = iRam2cc8dcbc;
      iVar17 = iRam2cc8dcb8;
      *piVar20 = iRam2cc8dcb4;
      piVar20[1] = iVar17;
      piVar20[2] = iVar10;
      piVar20[3] = iVar16;
      uVar6 = uRam2cc8dcd0;
      iVar10 = iRam2cc8dcc8;
      iVar17 = iRam2cc8dcc4;
      piVar20[6] = iRam2cc8dccc;
      *(undefined2 *)(piVar20 + 7) = uVar6;
      cVar31 = cRam2cc8dcd2;
      piVar20[5] = iVar10;
      *(char *)((int)piVar20 + 0x1e) = cVar31;
      piVar20[4] = iVar17;
      piVar32 = (int *)func_0x0c7d3164();
      iVar17 = state_changed_cb(0x20,0x36);
      func_0x0c130bd8(iVar17,piVar20,0x1f);
      *(char *)(iVar17 + 0x1f) = cVar29;
      *piVar32 = iVar17;
      piVar32[1] = 0x3ee;
      if (unaff_r6[0xf] == 0) {
        func_0x0c7b6028(3,0x2cc8db98,0x2cc8db8c,0x23d);
        if (unaff_r6[0x10] != 0) {
          func_0x0c7a1cc4();
        }
        unaff_r6[0x10] = (int)piVar32;
      }
      else {
        func_0x0c7a20a0(unaff_r6[0xc],unaff_r6[0xf],piVar32);
        func_0x0c7a1cc4(piVar32);
      }
LAB_0c7b6a2a:
      func_0x0c688864(piVar20,0x20);
      return;
    }
    *(undefined4 *)((int)piVar32 + 0x1d) = uRam2cb635fc;
    *(undefined2 *)((int)piVar32 + 0x21) = uRam2cb63600;
    piVar32[6] = 0x14;
    *(undefined4 *)((int)piVar32 + 0x19) = uRam2cb635f8;
    *(undefined1 *)((int)piVar32 + 0x23) = 0;
    func_0x0c7b6004(1,0x2cc8dce8,0x2cc8dcd4,0x2c7);
    if ((int)((uint)*(byte *)(piVar32 + 6) << 0x1f) < 0) {
      puVar19 = (undefined1 *)piVar32[8];
    }
    else {
      puVar19 = (undefined1 *)((int)piVar32 + 0x19);
    }
    piVar32[4] = (int)puVar19;
    piVar32[5] = 1000;
code_r0x0c7b6848:
    func_0x0c7a20a0(unaff_r6[0xc],unaff_r6[0x11],piVar32 + 4);
    bVar1 = *(byte *)(piVar32 + 6);
joined_r0x0c7b639c:
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      return;
    }
    func_0x0c688864(piVar32[8],piVar32[6] & 0xfffffffe);
    return;
  case 7:
    if (unaff_r6[0xb] == -1) {
      func_0x0c7b6004(1,0x2cc8d97c,0x2cc8d964,0x16f);
    }
    else {
      if (unaff_r6[10] == 0) goto LAB_0c7b69be;
      func_0x0c2239dc();
      uVar13 = unaff_r6[4];
      iVar17 = unaff_r6[0xb];
      switch(uVar13) {
      default:
        if (7 < uVar13) goto LAB_0c7b69b2;
        *puVar25 = *(undefined4 *)(uVar13 * 4 + 0x200e7ef8);
        func_0x0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
      case 2:
      case 6:
        unaff_r8 = 1000;
        break;
      case 5:
        break;
      case 7:
        unaff_r8 = 0x3e9;
      }
      uVar9 = app_weather_get_local_icon(unaff_r6[0xc]);
      FUN_0c7a108c(piVar32 + 6,uVar9);
      FUN_0c7a0f70(piVar32 + 2,uVar9,unaff_r8);
      iVar10 = piVar32[3];
      puVar25[2] = piVar32[2];
      puVar25[3] = iVar10;
      *puVar25 = 0x2cb5f484;
      FUN_0c7a10b4(uVar9,0x2cb5f484,piVar32[6],piVar32[7]);
      func_0x0c7a21a8(unaff_r6[0xc],iVar17,piVar32 + 6);
      FUN_0c7a10d0(uVar9,extraout_r1_06,piVar32[6],piVar32[7]);
      unaff_r6[0xb] = -1;
    }
    puVar11 = (undefined4 *)func_0x0c689664(0x20);
    *(undefined1 *)((int)puVar11 + 0x15) = 0;
    uVar4 = uRam2cc8dd2c;
    uVar3 = uRam2cc8dd28;
    uVar9 = uRam2cc8dd24;
    piVar32[6] = 0x21;
    piVar32[7] = 0x15;
    piVar32[8] = (int)puVar11;
    *puVar11 = uRam2cc8dd20;
    uVar5 = uRam2cc8dd34;
    uVar7 = uRam2cc8dd30;
    puVar11[1] = uVar9;
    puVar11[2] = uVar3;
    puVar11[3] = uVar4;
    puVar11[4] = uVar7;
    *(undefined1 *)(puVar11 + 5) = uVar5;
    func_0x0c7b6004(1,0x2cc8dce8,0x2cc8dcd4,0x2c7);
    if ((int)((uint)*(byte *)(piVar32 + 6) << 0x1f) < 0) {
      puVar19 = (undefined1 *)piVar32[8];
    }
    else {
      puVar19 = (undefined1 *)((int)piVar32 + 0x19);
    }
    piVar32[4] = (int)puVar19;
    piVar32[5] = 0x3e9;
    goto code_r0x0c7b6848;
  }
  return;
LAB_0c7b6e16:
  unaff_r9 = (int *)(uint)*(byte *)(piVar15 + 3);
  piVar12 = piVar27;
  piVar20 = piVar18;
  if (piVar8 != piVar15) goto LAB_0c7b6bf8;
  goto LAB_0c7b6c2c;
LAB_0c7b6bf8:
  puVar11 = (undefined4 *)piVar8[2];
  uVar34 = CONCAT44(puVar11,piVar8);
  piVar23[2] = (int)puVar11;
  unaff_r6 = (int *)*puVar11;
  goto LAB_0c7b6c00;
LAB_0c7b6e9c:
  iVar17 = *piVar18;
  piVar20[1] = iVar17;
  if (iVar17 != 0) {
    *(int **)(iVar17 + 8) = piVar20;
  }
  puVar11 = (undefined4 *)piVar20[2];
  piVar18[2] = (int)puVar11;
  piVar12 = (int *)*puVar11;
  if (piVar20 == piVar12) {
    *puVar11 = piVar18;
  }
  if (piVar20 != piVar12) {
    puVar11[1] = piVar18;
  }
  *piVar18 = (int)piVar20;
  piVar20[2] = (int)piVar18;
  piVar20 = piVar18;
LAB_0c7b6eb8:
  iVar17 = iVar10;
  *(char *)(piVar20 + 3) = *(char *)(piVar20[2] + 0xc);
  *(undefined1 *)(piVar20[2] + 0xc) = 1;
  *(undefined1 *)(*piVar20 + 0xc) = 1;
  piVar20 = (int *)piVar20[2];
  iVar16 = *piVar20;
  iVar10 = *(int *)(iVar16 + 4);
  *piVar20 = iVar10;
  if (iVar10 != 0) {
    *(int **)(iVar10 + 8) = piVar20;
  }
  piVar18 = (int *)piVar20[2];
  *(int **)(iVar16 + 8) = piVar18;
  unaff_r6 = (int *)*piVar18;
  if (piVar20 == unaff_r6) {
    *piVar18 = iVar16;
  }
  if (piVar20 != unaff_r6) {
    piVar18[1] = iVar16;
  }
  *(int **)(iVar16 + 4) = piVar20;
  piVar20[2] = iVar16;
  goto LAB_0c7b6c36;
}


