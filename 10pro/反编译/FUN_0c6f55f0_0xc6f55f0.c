// FUN_0c6f55f0 @ 0xc6f55f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c7b568c) overlaps instruction at (ram,0x0c7b568a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c6f55f0(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *unaff_r4;
  undefined4 *puVar11;
  undefined4 *unaff_r5;
  int *piVar12;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  uint uVar13;
  int *unaff_r11;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  
  iVar15 = 0xc6f560b;
  uVar18 = FUN_0c6f2da4(0x2cd8d9a8,0x2cd8d9a0,0x2cd8d902,0x2cd8de9c,0x32);
  uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar2 = (uint)uVar18;
  bVar16 = param_1 == (undefined4 *)0x12;
  if ((undefined4 *)0x12 < param_1) {
    FUN_0c6f2da4(0x2cd8dce4,0x2cd8d910,0x2cd8d902,0x2cd8de9c,0x80);
    return 99;
  }
  piVar6 = (int *)&UNK_0c6f5618;
  switch(param_1) {
  case (undefined4 *)0x0:
    do {
      FUN_0c688864((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
      param_1 = *(undefined4 **)(unaff_r7 + 8);
FUN_0c7b566a:
      do {
        piVar6 = (int *)param_1[1];
        if (piVar6 != (int *)0x0) {
          if (*piVar6 != 0) {
            *(int **)(unaff_r7 + 4) = piVar6;
            *(undefined4 **)(unaff_r7 + 8) = param_1;
            FUN_0c7b4768();
            piVar6 = *(int **)(unaff_r7 + 4);
            param_1 = *(undefined4 **)(unaff_r7 + 8);
          }
          uVar2 = piVar6[1];
FUN_0c7b5680:
          if (uVar2 != 0) {
            *(int **)(unaff_r7 + 4) = piVar6;
            *(undefined4 **)(unaff_r7 + 8) = param_1;
            FUN_0c7b4768();
            piVar6 = *(int **)(unaff_r7 + 4);
            param_1 = *(undefined4 **)(unaff_r7 + 8);
          }
code_r0x0c7b568e:
          *(undefined4 **)(unaff_r7 + 8) = param_1;
          FUN_0c688864(piVar6,0x14);
          param_1 = *(undefined4 **)(unaff_r7 + 8);
        }
        FUN_0c688864(param_1,0x14);
        do {
          param_1 = (undefined4 *)unaff_r9[1];
          if (param_1 != (undefined4 *)0x0) {
            piVar6 = (int *)*param_1;
            if (piVar6 != (int *)0x0) {
FUN_0c7b56ac:
              if (*piVar6 != 0) {
                *(int **)(unaff_r7 + 4) = piVar6;
                *(undefined4 **)(unaff_r7 + 8) = param_1;
                FUN_0c7b4768();
code_r0x0c7b56b8:
                piVar6 = *(int **)(unaff_r7 + 4);
                param_1 = *(undefined4 **)(unaff_r7 + 8);
              }
              if (piVar6[1] != 0) {
code_r0x0c7b56c0:
                *(int **)(unaff_r7 + 4) = piVar6;
                *(undefined4 **)(unaff_r7 + 8) = param_1;
                FUN_0c7b4768();
                piVar6 = *(int **)(unaff_r7 + 4);
                param_1 = *(undefined4 **)(unaff_r7 + 8);
              }
              *(undefined4 **)(unaff_r7 + 8) = param_1;
              FUN_0c688864(piVar6,0x14);
              param_1 = *(undefined4 **)(unaff_r7 + 8);
            }
FUN_0c7b56d8:
            piVar6 = (int *)param_1[1];
            if (piVar6 != (int *)0x0) {
              if (*piVar6 != 0) {
                *(int **)(unaff_r7 + 4) = piVar6;
                *(undefined4 **)(unaff_r7 + 8) = param_1;
                FUN_0c7b4768();
                piVar6 = *(int **)(unaff_r7 + 4);
                param_1 = *(undefined4 **)(unaff_r7 + 8);
              }
              uVar2 = piVar6[1];
FUN_0c7b56ee:
              if (uVar2 != 0) {
                *(int **)(unaff_r7 + 4) = piVar6;
                *(undefined4 **)(unaff_r7 + 8) = param_1;
                FUN_0c7b4768();
                piVar6 = *(int **)(unaff_r7 + 4);
                param_1 = *(undefined4 **)(unaff_r7 + 8);
              }
              *(undefined4 **)(unaff_r7 + 8) = param_1;
              FUN_0c688864(piVar6,0x14);
              param_1 = *(undefined4 **)(unaff_r7 + 8);
            }
code_r0x0c7b5708:
            FUN_0c688864(param_1,0x14);
          }
          FUN_0c688864(unaff_r9,0x14);
          do {
            uVar5 = 0x14;
FUN_0c7b571a:
            FUN_0c688864(unaff_r6,uVar5);
code_r0x0c7b5720:
            do {
              FUN_0c688864(unaff_r4,0x68);
              param_1 = (undefined4 *)unaff_r5[0x14];
              bVar16 = unaff_r11 == unaff_r5 + 0x13;
FUN_0c7b5730:
              unaff_r4 = unaff_r5;
              unaff_r5 = param_1 + -0x13;
              if (bVar16) {
                unaff_r9 = *(undefined4 **)(unaff_r7 + 0xc);
                goto FUN_0c7b575c;
              }
              if (unaff_r4[0x15] != 0) {
                FUN_0c227128(unaff_r4[0x15],0);
                uVar5 = unaff_r4[1];
                FUN_0c7b4450(1,0x2cc8d54c);
                FUN_0c226c30(unaff_r4[0x15]);
                iVar15 = FUN_0c7a20a0(uVar5,unaff_r4[5],_FUN_0c7b5788,0xca);
                if (iVar15 == 0) {
code_r0x0c7b574a:
                  FUN_0c7b4328(3,0x2cc8d594);
                }
                unaff_r4[0x15] = unaff_r8;
                *(undefined1 *)(unaff_r4 + 3) = 1;
              }
              if (unaff_r4[2] != 0) {
                FUN_0c7a1eac(unaff_r4[2],0);
                unaff_r4[2] = unaff_r8;
              }
              iVar15 = unaff_r4[0x13];
              *(int *)unaff_r4[0x14] = iVar15;
              *(undefined4 *)(iVar15 + 4) = unaff_r4[0x14];
              unaff_r4[0x13] = unaff_r8;
              unaff_r4[0x14] = unaff_r8;
              if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
                FUN_0c688864(unaff_r4[0x18],unaff_r4[0x16] & 0xfffffffe);
              }
              unaff_r6 = (undefined4 *)unaff_r4[0x11];
            } while (unaff_r6 == (undefined4 *)0x0);
            puVar11 = (undefined4 *)*unaff_r6;
            if (puVar11 != (undefined4 *)0x0) {
              puVar9 = (undefined4 *)*puVar11;
              if (puVar9 != (undefined4 *)0x0) {
                piVar6 = (int *)*puVar9;
                if (piVar6 != (int *)0x0) {
                  if (*piVar6 != 0) {
                    *(int **)(unaff_r7 + 4) = piVar6;
                    *(undefined4 **)(unaff_r7 + 8) = puVar9;
                    FUN_0c7b4768();
                    piVar6 = *(int **)(unaff_r7 + 4);
                    puVar9 = *(undefined4 **)(unaff_r7 + 8);
                  }
                  if (piVar6[1] != 0) {
                    *(int **)(unaff_r7 + 4) = piVar6;
                    *(undefined4 **)(unaff_r7 + 8) = puVar9;
                    FUN_0c7b4768();
                    piVar6 = *(int **)(unaff_r7 + 4);
                    puVar9 = *(undefined4 **)(unaff_r7 + 8);
                  }
                  *(undefined4 **)(unaff_r7 + 8) = puVar9;
                  FUN_0c688864(piVar6,0x14);
                  puVar9 = *(undefined4 **)(unaff_r7 + 8);
                }
                piVar6 = (int *)puVar9[1];
                if (piVar6 != (int *)0x0) {
                  if (*piVar6 != 0) {
                    *(int **)(unaff_r7 + 4) = piVar6;
                    *(undefined4 **)(unaff_r7 + 8) = puVar9;
                    FUN_0c7b4768();
                    piVar6 = *(int **)(unaff_r7 + 4);
                    puVar9 = *(undefined4 **)(unaff_r7 + 8);
                  }
                  if (piVar6[1] != 0) {
                    *(int **)(unaff_r7 + 4) = piVar6;
                    *(undefined4 **)(unaff_r7 + 8) = puVar9;
                    FUN_0c7b4768();
                    piVar6 = *(int **)(unaff_r7 + 4);
                    puVar9 = *(undefined4 **)(unaff_r7 + 8);
                  }
                  *(undefined4 **)(unaff_r7 + 8) = puVar9;
                  FUN_0c688864(piVar6,0x14);
                  puVar9 = *(undefined4 **)(unaff_r7 + 8);
                }
                FUN_0c688864(puVar9,0x14);
              }
              puVar9 = (undefined4 *)puVar11[1];
              if (puVar9 != (undefined4 *)0x0) {
                piVar6 = (int *)*puVar9;
                if (piVar6 != (int *)0x0) {
                  if (*piVar6 != 0) {
                    *(int **)(unaff_r7 + 4) = piVar6;
                    *(undefined4 **)(unaff_r7 + 8) = puVar9;
                    FUN_0c7b4768();
                    piVar6 = *(int **)(unaff_r7 + 4);
                    puVar9 = *(undefined4 **)(unaff_r7 + 8);
                  }
                  if (piVar6[1] != 0) {
                    *(int **)(unaff_r7 + 4) = piVar6;
                    *(undefined4 **)(unaff_r7 + 8) = puVar9;
                    FUN_0c7b4768();
                    piVar6 = *(int **)(unaff_r7 + 4);
                    puVar9 = *(undefined4 **)(unaff_r7 + 8);
                  }
                  *(undefined4 **)(unaff_r7 + 8) = puVar9;
                  FUN_0c688864(piVar6,0x14);
                  puVar9 = *(undefined4 **)(unaff_r7 + 8);
                }
                piVar6 = (int *)puVar9[1];
                if (piVar6 != (int *)0x0) {
                  if (*piVar6 != 0) {
                    *(int **)(unaff_r7 + 4) = piVar6;
                    *(undefined4 **)(unaff_r7 + 8) = puVar9;
                    FUN_0c7b4768();
                    piVar6 = *(int **)(unaff_r7 + 4);
                    puVar9 = *(undefined4 **)(unaff_r7 + 8);
                  }
                  if (piVar6[1] != 0) {
                    *(int **)(unaff_r7 + 4) = piVar6;
                    *(undefined4 **)(unaff_r7 + 8) = puVar9;
                    FUN_0c7b4768();
                    piVar6 = *(int **)(unaff_r7 + 4);
                    puVar9 = *(undefined4 **)(unaff_r7 + 8);
                  }
                  *(undefined4 **)(unaff_r7 + 8) = puVar9;
                  FUN_0c688864(piVar6,0x14);
                  puVar9 = *(undefined4 **)(unaff_r7 + 8);
                }
                FUN_0c688864(puVar9,0x14);
              }
              FUN_0c688864(puVar11,0x14);
            }
            unaff_r9 = (undefined4 *)unaff_r6[1];
          } while (unaff_r9 == (undefined4 *)0x0);
          param_1 = (undefined4 *)*unaff_r9;
        } while (param_1 == (undefined4 *)0x0);
        piVar6 = (int *)*param_1;
      } while (piVar6 == (int *)0x0);
      if (*piVar6 != 0) {
        *(int **)(unaff_r7 + 4) = piVar6;
        *(undefined4 **)(unaff_r7 + 8) = param_1;
        FUN_0c7b4768();
        piVar6 = *(int **)(unaff_r7 + 4);
        param_1 = *(undefined4 **)(unaff_r7 + 8);
      }
      if (piVar6[1] != 0) {
        *(int **)(unaff_r7 + 4) = piVar6;
        *(undefined4 **)(unaff_r7 + 8) = param_1;
        FUN_0c7b4768();
        piVar6 = *(int **)(unaff_r7 + 4);
        param_1 = *(undefined4 **)(unaff_r7 + 8);
      }
      uVar18 = CONCAT44(0x14,piVar6);
      *(undefined4 **)(unaff_r7 + 8) = param_1;
    } while( true );
  case (undefined4 *)0x1:
    goto FUN_0c7b566a;
  case (undefined4 *)0x2:
    goto FUN_0c7b5680;
  case (undefined4 *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined4 *)0x4:
    goto FUN_0c7b56ac;
  case (undefined4 *)0x5:
    param_1 = (undefined4 *)0x1;
    goto code_r0x0c7b56c0;
  case (undefined4 *)0x6:
    goto FUN_0c7b56d8;
  case (undefined4 *)0x7:
    goto FUN_0c7b56ee;
  case (undefined4 *)0x8:
    *(short *)((*(uint *)(&UNK_0c6f5618 + (int)param_1 * 4) & 0xfffffffe) + 0x8bb) = (short)unaff_r6
    ;
    goto code_r0x0c7b5708;
  case (undefined4 *)0x9:
    goto FUN_0c7b571a;
  case (undefined4 *)0xa:
    goto FUN_0c7b5730;
  case (undefined4 *)0xb:
    *(char *)(iVar15 + 0x6f4) = (char)iVar15;
    goto code_r0x0c7b574a;
  case (undefined4 *)0xc:
FUN_0c7b575c:
    FUN_0c227154(*unaff_r9);
    FUN_0c7a1e68(unaff_r9,0);
    uVar2 = aod_alarm_cb(unaff_r9);
  case (undefined4 *)0xd:
    return uVar2;
  case (undefined4 *)0xe:
    if (-1 < (int)param_1 + -0x12) {
      param_1 = (undefined4 *)0x1;
      goto code_r0x0c7b568e;
    }
    if (-1 < (int)(unaff_r4 + -0x32)) goto code_r0x0c7b56b8;
    if (unaff_r4 < (undefined4 *)0xc9) {
      if ((int)(unaff_r4 + -0x32) < 0) goto code_r0x0c7b5720;
      return uVar2;
    }
    goto code_r0x0c7b5814;
  case (undefined4 *)0xf:
    return uVar2;
  case (undefined4 *)0x10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined4 *)0x11:
    unaff_r11 = (int *)((int)param_1 << 0xc);
    *(undefined4 **)(unaff_r7 + 0x14) = param_1;
    uVar2 = 0x68;
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x24) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r8;
    *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0x24;
  }
  unaff_r4 = (undefined4 *)FUN_0c689664(uVar2);
  if (unaff_r4 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar10 = unaff_r5[7];
    uVar5 = unaff_r5[8];
    uVar7 = unaff_r5[6];
    unaff_r4[0x16] = unaff_r8;
    unaff_r4[0x11] = unaff_r8;
    unaff_r4[0x12] = unaff_r8;
    unaff_r4[4] = uVar7;
    unaff_r4[5] = uVar10;
    piVar6 = (int *)0x0;
    param_1 = (undefined4 *)0x0;
    unaff_r10 = unaff_r4 + 0x16;
    uVar18 = CONCAT44(uVar5,unaff_r4 + 0x11);
    unaff_r4[0x17] = unaff_r8;
    unaff_r4[0x18] = unaff_r8;
    unaff_r4[1] = unaff_r6;
    unaff_r4[2] = unaff_r8;
    unaff_r4[0xe] = 0;
    unaff_r4[0xf] = 0;
code_r0x0c7b5814:
    unaff_r4[10] = piVar6;
    unaff_r4[0xb] = param_1;
    unaff_r4[0xc] = piVar6;
    unaff_r4[0xd] = param_1;
    unaff_r4[0x10] = (int)uVar18;
    unaff_r4[6] = (int)((ulonglong)uVar18 >> 0x20);
    unaff_r4[8] = unaff_r8;
    uVar5 = app_weather_get_local_icon();
    unaff_r4[0x15] = unaff_r8;
    *unaff_r4 = uVar5;
    *(char *)(unaff_r4 + 3) = (char)unaff_r8;
    uVar2 = charger_timer_stop(unaff_r4[1],0x200e7ee0);
    if (uVar2 != 0) {
      unaff_r4[2] = uVar2;
      FUN_0c7a1eac(uVar2,unaff_r4);
      iVar15 = FUN_0c31112c(*unaff_r5);
      if ((((((iVar15 != 0) &&
             (iVar15 = FUN_0c30ab7c(unaff_r11[1],unaff_r5[1],unaff_r10), iVar15 != 0)) &&
            ((char *)unaff_r5[2] != (char *)0x0)) && (*(char *)unaff_r5[2] != '\0')) &&
          (((unaff_r5[3] == 0 || (iVar15 = FUN_0c7a0f64(), iVar15 < 0)) ||
           (iVar15 = FUN_0c30a884(), iVar15 != 0)))) &&
         (((unaff_r5[4] == 0 || (iVar15 = FUN_0c7a0f64(), iVar15 < 0)) ||
          (iVar15 = FUN_0c30a884(), iVar15 != 0)))) {
        puVar11 = (undefined4 *)gattc_mtu_change_callback(unaff_r4[1]);
        iVar15 = FUN_0c226bc0(unaff_r4 + 0x15);
        if (iVar15 == 0) {
          FUN_0c226cc8(unaff_r4[0x15],*unaff_r5);
          piVar6 = *(int **)(unaff_r7 + 0x14);
          if (piVar6 == (int *)(unaff_r7 + 0x18)) goto code_r0x0c7b5cc8;
          *(undefined4 **)(unaff_r7 + 8) = puVar11;
          *(int **)(unaff_r7 + 0xc) = unaff_r11;
          *(uint *)(unaff_r7 + 4) = uVar2;
          *(undefined4 **)(unaff_r7 + 0x90) = unaff_r5;
          puVar9 = (undefined4 *)0x0;
          puVar11 = unaff_r4;
          do {
            piVar12 = piVar6 + 4;
            if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
              uVar2 = piVar6[5];
              iVar15 = piVar6[6];
              if (uVar2 < 0xb) {
                *(char *)(unaff_r7 + 0x38) = (char)(uVar2 << 1);
                iVar8 = unaff_r7 + 0x39;
              }
              else {
                bVar17 = 0xffffffee < uVar2;
                bVar16 = uVar2 == 0xffffffef;
                if (0xffffffef < uVar2) goto code_r0x0c7b5ff0;
                unaff_r11 = (int *)(uVar2 + 0x10 & 0xfffffff0);
                iVar8 = FUN_0c689664(unaff_r11);
                *(uint *)(unaff_r7 + 0x38) = (uint)unaff_r11 | 1;
                *(uint *)(unaff_r7 + 0x3c) = uVar2;
                *(int *)(unaff_r7 + 0x40) = iVar8;
              }
              func_0x0c4c7d80(iVar8,iVar15,uVar2 + 1);
            }
            else {
              iVar15 = piVar6[5];
              iVar8 = piVar6[6];
              *(int *)(unaff_r7 + 0x38) = *piVar12;
              *(int *)(unaff_r7 + 0x3c) = iVar15;
              *(int *)(unaff_r7 + 0x40) = iVar8;
            }
            if ((int)((uint)*(byte *)(piVar6 + 7) << 0x1f) < 0) {
              uVar2 = piVar6[8];
              piVar12 = (int *)piVar6[9];
              if (10 < uVar2) {
                bVar17 = 0xffffffee < uVar2;
                bVar16 = uVar2 == 0xffffffef;
                if (0xffffffef < uVar2) goto code_r0x0c7b5ff0;
                piVar4 = (int *)(uVar2 + 0x10 & 0xfffffff0);
                unaff_r11 = piVar4;
                goto code_r0x0c7b5fa8;
              }
              *(char *)(unaff_r7 + 0x44) = (char)(uVar2 << 1);
              iVar15 = unaff_r7 + 0x45;
              goto code_r0x0c7b5e4a;
            }
            iVar15 = piVar6[8];
            iVar8 = piVar6[9];
            *(int *)(unaff_r7 + 0x44) = piVar6[7];
            *(int *)(unaff_r7 + 0x48) = iVar15;
            *(int *)(unaff_r7 + 0x4c) = iVar8;
            unaff_r4 = puVar11;
            while( true ) {
              bVar1 = *(byte *)(unaff_r7 + 0x38);
              uVar2 = unaff_r4[0x15];
              puVar11 = unaff_r4;
              if ((bVar1 & 1) == 0) break;
              uVar13 = *(uint *)(unaff_r7 + 0x3c);
              piVar12 = (int *)(uVar13 + 1);
              bVar17 = (int *)0xffffffee < piVar12;
              bVar16 = piVar12 == (int *)0xffffffef;
              if (piVar12 < (int *)0xfffffff0) goto code_r0x0c7b5bfa;
code_r0x0c7b5ff0:
              piVar4 = (int *)heapcheck();
              if (!bVar17 || bVar16) {
                uVar2 = aod_alarm_cb();
                return uVar2;
              }
code_r0x0c7b5fa8:
              iVar15 = FUN_0c689664(piVar4);
              *(uint *)(unaff_r7 + 0x44) = (uint)unaff_r11 | 1;
              *(uint *)(unaff_r7 + 0x48) = uVar2;
              *(int *)(unaff_r7 + 0x4c) = iVar15;
code_r0x0c7b5e4a:
              func_0x0c4c7d80(iVar15,piVar12,uVar2 + 1);
              unaff_r4 = puVar11;
            }
            uVar13 = (uint)(bVar1 >> 1);
            piVar12 = (int *)(uVar13 + 1);
code_r0x0c7b5bfa:
            if (piVar12 < (int *)0xb) {
              iVar15 = 0;
              *(undefined4 **)(unaff_r7 + 0x2c) = puVar9;
              *(undefined4 **)(unaff_r7 + 0x30) = puVar9;
              *(undefined4 **)(unaff_r7 + 0x34) = puVar9;
              *(byte *)(unaff_r7 + 0x2c) = (byte)puVar9 & 1 | (byte)(((uint)piVar12 & 0x7f) << 1);
            }
            else {
              uVar14 = uVar13 + 0x11 & 0xfffffff0;
              iVar15 = FUN_0c689664(uVar14);
              *(uint *)(unaff_r7 + 0x2c) = uVar14 | 1;
              bVar1 = *(byte *)(unaff_r7 + 0x38);
              *(int **)(unaff_r7 + 0x30) = piVar12;
              *(int *)(unaff_r7 + 0x34) = iVar15;
            }
            unaff_r11 = (int *)(unaff_r7 + 0x2c);
            if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f)) {
              iVar15 = unaff_r7 + 0x2d;
            }
            if ((bVar1 & 1) == 0) {
              iVar8 = unaff_r7 + 0x39;
            }
            else {
              iVar8 = *(int *)(unaff_r7 + 0x40);
            }
            if (uVar13 != 0) {
              iVar15 = func_0x0c4c7d80(iVar15,iVar8,uVar13);
            }
            *(undefined1 *)(iVar15 + uVar13) = 0x3a;
            *(byte *)(iVar15 + (int)piVar12) = (byte)puVar9;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
              uVar13 = *(uint *)(unaff_r7 + 0x48);
              iVar15 = *(int *)(unaff_r7 + 0x4c);
            }
            else {
              uVar13 = (uint)(*(byte *)(unaff_r7 + 0x44) >> 1);
              iVar15 = unaff_r7 + 0x45;
            }
            puVar3 = (undefined4 *)FUN_0c15d1c0(unaff_r11,iVar15,uVar13);
            uVar5 = puVar3[1];
            uVar7 = puVar3[2];
            *(undefined4 *)(unaff_r7 + 0x50) = *puVar3;
            *(undefined4 *)(unaff_r7 + 0x54) = uVar5;
            *(undefined4 *)(unaff_r7 + 0x58) = uVar7;
            *puVar3 = puVar9;
            puVar3[1] = puVar9;
            puVar3[2] = puVar9;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
              iVar15 = *(int *)(unaff_r7 + 0x58);
            }
            else {
              iVar15 = unaff_r7 + 0x51;
            }
            FUN_0c227104(uVar2,iVar15);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe)
              ;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe)
              ;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe)
              ;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe)
              ;
            }
            piVar12 = (int *)piVar6[1];
            if ((int *)piVar6[1] == (int *)0x0) {
              do {
                piVar12 = (int *)piVar6[2];
                bVar16 = piVar6 == (int *)*piVar12;
                piVar6 = piVar12;
                if (bVar16) break;
                piVar6 = (int *)piVar12[2];
              } while (piVar12 != (int *)*piVar6);
            }
            else {
              do {
                piVar6 = piVar12;
                piVar12 = (int *)*piVar6;
              } while (piVar12 != (int *)0x0);
            }
          } while (piVar6 != (int *)(unaff_r7 + 0x18));
          unaff_r11 = *(int **)(unaff_r7 + 0xc);
          unaff_r5 = *(undefined4 **)(unaff_r7 + 0x90);
          uVar2 = *(uint *)(unaff_r7 + 4);
          puVar11 = *(undefined4 **)(unaff_r7 + 8);
code_r0x0c7b5cc8:
          if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
            iVar15 = unaff_r4[0x18];
          }
          else {
            iVar15 = (int)unaff_r4 + 0x59;
          }
          uVar5 = FUN_0c1252e8(iVar15);
          if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
            iVar15 = unaff_r4[0x18];
          }
          else {
            iVar15 = (int)unaff_r4 + 0x59;
          }
          FUN_0c226d34(unaff_r4[0x15],unaff_r5[2],uVar5,iVar15);
          piVar6 = *(int **)(unaff_r7 + 0x20);
          if (piVar6 != (int *)(unaff_r7 + 0x24)) {
            *(undefined4 **)(unaff_r7 + 8) = puVar11;
            *(int **)(unaff_r7 + 0xc) = unaff_r11;
            *(uint *)(unaff_r7 + 4) = uVar2;
            *(undefined4 **)(unaff_r7 + 0x90) = unaff_r5;
            do {
              unaff_r11 = piVar6 + 4;
              puVar9 = unaff_r4;
              if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
                piVar12 = (int *)piVar6[5];
                uVar2 = piVar6[6];
                if (piVar12 < (int *)0xb) {
                  *(char *)(unaff_r7 + 0x50) = (char)((int)piVar12 << 1);
                  iVar15 = unaff_r7 + 0x51;
                }
                else {
                  bVar17 = (int *)0xffffffee < piVar12;
                  bVar16 = piVar12 == (int *)0xffffffef;
                  if ((int *)0xffffffef < piVar12) goto code_r0x0c7b5ff0;
                  puVar11 = (undefined4 *)((uint)(piVar12 + 4) & 0xfffffff0);
                  iVar15 = FUN_0c689664(puVar11);
                  *(uint *)(unaff_r7 + 0x50) = (uint)puVar11 | 1;
                  *(int **)(unaff_r7 + 0x54) = piVar12;
                  *(int *)(unaff_r7 + 0x58) = iVar15;
                }
                func_0x0c4c7d80(iVar15,uVar2,(int)piVar12 + 1);
              }
              else {
                iVar15 = piVar6[5];
                iVar8 = piVar6[6];
                *(int *)(unaff_r7 + 0x50) = *unaff_r11;
                *(int *)(unaff_r7 + 0x54) = iVar15;
                *(int *)(unaff_r7 + 0x58) = iVar8;
              }
              if ((int)((uint)*(byte *)(piVar6 + 7) << 0x1f) < 0) {
                piVar12 = (int *)piVar6[8];
                unaff_r11 = (int *)piVar6[9];
                if (piVar12 < (int *)0xb) {
                  *(char *)(unaff_r7 + 0x5c) = (char)((int)piVar12 << 1);
                  iVar15 = unaff_r7 + 0x5d;
                }
                else {
                  bVar17 = (int *)0xffffffee < piVar12;
                  bVar16 = piVar12 == (int *)0xffffffef;
                  if ((int *)0xffffffef < piVar12) goto code_r0x0c7b5ff0;
                  uVar2 = (uint)(piVar12 + 4) & 0xfffffff0;
                  iVar15 = FUN_0c689664(uVar2);
                  *(uint *)(unaff_r7 + 0x5c) = uVar2 | 1;
                  *(int **)(unaff_r7 + 0x60) = piVar12;
                  *(int *)(unaff_r7 + 100) = iVar15;
                }
                func_0x0c4c7d80(iVar15,unaff_r11);
              }
              else {
                iVar15 = piVar6[7];
                iVar8 = piVar6[8];
                *(int *)(unaff_r7 + 100) = piVar6[9];
                *(int *)(unaff_r7 + 0x60) = iVar8;
                *(int *)(unaff_r7 + 0x5c) = iVar15;
              }
              if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
                iVar15 = *(int *)(unaff_r7 + 0x58);
              }
              else {
                iVar15 = unaff_r7 + 0x51;
              }
              if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
                uVar13 = *(uint *)(unaff_r7 + 0x60);
                iVar8 = *(int *)(unaff_r7 + 100);
              }
              else {
                uVar13 = (uint)(*(byte *)(unaff_r7 + 0x5c) >> 1);
                iVar8 = unaff_r7 + 0x5d;
              }
              FUN_0c226d74(unaff_r4[0x15],iVar15,0x2cb31d9c,iVar8,uVar13);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe
                            );
              }
              if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),
                             *(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
              }
              piVar12 = (int *)piVar6[1];
              if ((int *)piVar6[1] == (int *)0x0) {
                do {
                  piVar12 = (int *)piVar6[2];
                  bVar16 = piVar6 == (int *)*piVar12;
                  piVar6 = piVar12;
                  if (bVar16) break;
                  piVar6 = (int *)piVar12[2];
                } while (piVar12 != (int *)*piVar6);
              }
              else {
                do {
                  piVar6 = piVar12;
                  piVar12 = (int *)*piVar6;
                } while (piVar12 != (int *)0x0);
              }
              if (piVar6 == (int *)(unaff_r7 + 0x24)) {
                puVar11 = *(undefined4 **)(unaff_r7 + 8);
                unaff_r11 = *(int **)(unaff_r7 + 0xc);
                uVar2 = *(uint *)(unaff_r7 + 4);
                unaff_r5 = *(undefined4 **)(unaff_r7 + 0x90);
                break;
              }
            } while( true );
          }
          FUN_0c226de4(unaff_r4[0x15],unaff_r5[5]);
          if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
            iVar15 = unaff_r4[0x18];
          }
          else {
            iVar15 = (int)unaff_r4 + 0x59;
          }
          FUN_0c226dfc(unaff_r4[0x15],4,iVar15);
          FUN_0c227128(unaff_r4[0x15],unaff_r4);
          FUN_0c226dfc(unaff_r4[0x15],2,&UNK_0c87434d);
          FUN_0c226fc4(*puVar11,unaff_r4[0x15],&UNK_0c874475);
          puVar11 = unaff_r4 + 0x13;
          unaff_r4[0x13] = puVar11;
          unaff_r4[0x14] = puVar11;
          unaff_r4[0x13] = unaff_r11[2];
          unaff_r4[0x14] = unaff_r11 + 2;
          *(undefined4 **)(unaff_r11[2] + 4) = puVar11;
          unaff_r11[2] = (int)puVar11;
          goto code_r0x0c7b58c6;
        }
      }
    }
    if (unaff_r4[2] != 0) {
      FUN_0c7a1eac(unaff_r4[2],0);
      unaff_r4[2] = 0;
    }
    if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
      FUN_0c688864(unaff_r4[0x18],unaff_r4[0x16] & 0xfffffffe);
    }
    piVar6 = (int *)unaff_r4[0x11];
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c7b4768();
      }
      if (piVar6[1] != 0) {
        FUN_0c7b4768();
      }
      FUN_0c688864(piVar6,0x14);
    }
    FUN_0c688864(unaff_r4,0x68);
  }
  iVar15 = FUN_0c7a20a0();
  if (iVar15 == 0) {
    FUN_0c7b4328(3,0x2cc8d594,0x2cc8d8f4,0x1e6);
  }
  iVar15 = FUN_0c7a20a0();
  if (iVar15 == 0) {
    FUN_0c7b4328(3,0x2cc8d60c,0x2cc8d8f4,0x1e7);
  }
code_r0x0c7b58c6:
  puVar11 = *(undefined4 **)(unaff_r7 + 0x24);
  if (puVar11 != (undefined4 *)0x0) {
    piVar6 = (int *)*puVar11;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar6[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar6 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar6[9],piVar6[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar6,0x28);
    }
    piVar6 = (int *)puVar11[1];
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar6[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar6 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar6[9],piVar6[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar6,0x28);
    }
    if ((int)((uint)*(byte *)(puVar11 + 7) << 0x1f) < 0) {
      FUN_0c688864(puVar11[9],puVar11[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar11[6],puVar11[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar11,0x28);
  }
  puVar11 = *(undefined4 **)(unaff_r7 + 0x18);
  if (puVar11 != (undefined4 *)0x0) {
    piVar6 = (int *)*puVar11;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar6[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar6 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar6[9],piVar6[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar6,0x28);
    }
    piVar6 = (int *)puVar11[1];
    if (piVar6 != (int *)0x0) {
      if (*piVar6 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar6[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar6 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar6[9],piVar6[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar6[6],piVar6[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar6,0x28);
    }
    if ((int)((uint)*(byte *)(puVar11 + 7) << 0x1f) < 0) {
      FUN_0c688864(puVar11[9],puVar11[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(puVar11 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar11[6],puVar11[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar11,0x28);
  }
  return uVar2;
}


