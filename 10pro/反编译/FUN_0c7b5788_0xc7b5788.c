// FUN_0c7b5788 @ 0xc7b5788  (thumb)

/* WARNING: Instruction at (ram,0x0c7b568c) overlaps instruction at (ram,0x0c7b568a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c7b5788(uint param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 *puVar12;
  undefined4 *unaff_r9;
  uint uVar13;
  int *unaff_r11;
  uint uVar14;
  char in_NG;
  bool bVar15;
  bool bVar16;
  
  if (in_NG == '\0') {
    puVar9 = (undefined4 *)0x1;
    goto LAB_0c7b568e;
  }
  puVar9 = unaff_r4;
  if (-1 < (int)(unaff_r4 + -0x32)) goto LAB_0c7b56b8;
  if (unaff_r4 < (undefined4 *)0xc9) {
    if (-1 < (int)(unaff_r4 + -0x32)) {
      return param_1;
    }
    while( true ) {
      unaff_r4 = unaff_r5;
      FUN_0c688864(puVar9,0x68);
      unaff_r5 = (undefined4 *)(unaff_r4[0x14] + -0x4c);
      if (unaff_r11 == unaff_r4 + 0x13) break;
      if (unaff_r4[0x15] != 0) {
        FUN_0c227128(unaff_r4[0x15],0);
        uVar11 = unaff_r4[1];
        FUN_0c7b4450(1,0x2cc8d54c);
        FUN_0c226c30(unaff_r4[0x15]);
        iVar2 = FUN_0c7a20a0(uVar11,unaff_r4[5],_FUN_0c7b5788,0xca);
        if (iVar2 == 0) {
          FUN_0c7b4328(3,uRam0c7b578c);
        }
        unaff_r4[0x15] = unaff_r8;
        *(undefined1 *)(unaff_r4 + 3) = 1;
      }
      if (unaff_r4[2] != 0) {
        FUN_0c7a1eac(unaff_r4[2],0);
        unaff_r4[2] = unaff_r8;
      }
      iVar2 = unaff_r4[0x13];
      *(int *)unaff_r4[0x14] = iVar2;
      *(undefined4 *)(iVar2 + 4) = unaff_r4[0x14];
      unaff_r4[0x13] = unaff_r8;
      unaff_r4[0x14] = unaff_r8;
      if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
        FUN_0c688864(unaff_r4[0x18],unaff_r4[0x16] & 0xfffffffe);
      }
      unaff_r6 = (undefined4 *)unaff_r4[0x11];
      puVar9 = unaff_r4;
      if (unaff_r6 != (undefined4 *)0x0) {
        puVar12 = (undefined4 *)*unaff_r6;
        if (puVar12 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)*puVar12;
          if (puVar8 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar8;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar8;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar8 = *(undefined4 **)(unaff_r7 + 8);
              }
              if (piVar5[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar8;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar8 = *(undefined4 **)(unaff_r7 + 8);
              }
              *(undefined4 **)(unaff_r7 + 8) = puVar8;
              FUN_0c688864(piVar5,0x14);
              puVar8 = *(undefined4 **)(unaff_r7 + 8);
            }
            piVar5 = (int *)puVar8[1];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar8;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar8 = *(undefined4 **)(unaff_r7 + 8);
              }
              if (piVar5[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar8;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar8 = *(undefined4 **)(unaff_r7 + 8);
              }
              *(undefined4 **)(unaff_r7 + 8) = puVar8;
              FUN_0c688864(piVar5,0x14);
              puVar8 = *(undefined4 **)(unaff_r7 + 8);
            }
            FUN_0c688864(puVar8,0x14);
          }
          puVar8 = (undefined4 *)puVar12[1];
          if (puVar8 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar8;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar8;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar8 = *(undefined4 **)(unaff_r7 + 8);
              }
              if (piVar5[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar8;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar8 = *(undefined4 **)(unaff_r7 + 8);
              }
              *(undefined4 **)(unaff_r7 + 8) = puVar8;
              FUN_0c688864(piVar5,0x14);
              puVar8 = *(undefined4 **)(unaff_r7 + 8);
            }
            piVar5 = (int *)puVar8[1];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar8;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar8 = *(undefined4 **)(unaff_r7 + 8);
              }
              if (piVar5[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar8;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar8 = *(undefined4 **)(unaff_r7 + 8);
              }
              *(undefined4 **)(unaff_r7 + 8) = puVar8;
              FUN_0c688864(piVar5,0x14);
              puVar8 = *(undefined4 **)(unaff_r7 + 8);
            }
            FUN_0c688864(puVar8,0x14);
          }
          FUN_0c688864(puVar12,0x14);
        }
        unaff_r9 = (undefined4 *)unaff_r6[1];
        if (unaff_r9 != (undefined4 *)0x0) {
          puVar9 = (undefined4 *)*unaff_r9;
          if (puVar9 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar9;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar9;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar9 = *(undefined4 **)(unaff_r7 + 8);
              }
              if (piVar5[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar9;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar9 = *(undefined4 **)(unaff_r7 + 8);
              }
              *(undefined4 **)(unaff_r7 + 8) = puVar9;
              FUN_0c688864(piVar5,0x14);
              puVar9 = *(undefined4 **)(unaff_r7 + 8);
            }
            param_3 = (int *)puVar9[1];
            if (param_3 != (int *)0x0) {
              if (*param_3 != 0) {
                *(int **)(unaff_r7 + 4) = param_3;
                *(undefined4 **)(unaff_r7 + 8) = puVar9;
                FUN_0c7b4768();
                param_3 = *(int **)(unaff_r7 + 4);
                puVar9 = *(undefined4 **)(unaff_r7 + 8);
              }
              if (param_3[1] != 0) {
                *(int **)(unaff_r7 + 4) = param_3;
                *(undefined4 **)(unaff_r7 + 8) = puVar9;
                FUN_0c7b4768();
                param_3 = *(int **)(unaff_r7 + 4);
                puVar9 = *(undefined4 **)(unaff_r7 + 8);
              }
LAB_0c7b568e:
              *(undefined4 **)(unaff_r7 + 8) = puVar9;
              FUN_0c688864(param_3,0x14);
              puVar9 = *(undefined4 **)(unaff_r7 + 8);
            }
            FUN_0c688864(puVar9,0x14);
          }
          puVar12 = (undefined4 *)unaff_r9[1];
          puVar9 = unaff_r4;
          if (puVar12 != (undefined4 *)0x0) {
            piVar5 = (int *)*puVar12;
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar12;
                FUN_0c7b4768();
LAB_0c7b56b8:
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar12 = *(undefined4 **)(unaff_r7 + 8);
              }
              if (piVar5[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar12;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar12 = *(undefined4 **)(unaff_r7 + 8);
              }
              *(undefined4 **)(unaff_r7 + 8) = puVar12;
              FUN_0c688864(piVar5,0x14);
              puVar12 = *(undefined4 **)(unaff_r7 + 8);
            }
            piVar5 = (int *)puVar12[1];
            if (piVar5 != (int *)0x0) {
              if (*piVar5 != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar12;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar12 = *(undefined4 **)(unaff_r7 + 8);
              }
              if (piVar5[1] != 0) {
                *(int **)(unaff_r7 + 4) = piVar5;
                *(undefined4 **)(unaff_r7 + 8) = puVar12;
                FUN_0c7b4768();
                piVar5 = *(int **)(unaff_r7 + 4);
                puVar12 = *(undefined4 **)(unaff_r7 + 8);
              }
              *(undefined4 **)(unaff_r7 + 8) = puVar12;
              FUN_0c688864(piVar5,0x14);
              puVar12 = *(undefined4 **)(unaff_r7 + 8);
            }
            FUN_0c688864(puVar12,0x14);
          }
          FUN_0c688864(unaff_r9,0x14);
        }
        FUN_0c688864(unaff_r6,0x14);
      }
    }
    puVar9 = *(undefined4 **)(unaff_r7 + 0xc);
    FUN_0c227154(*puVar9);
    FUN_0c7a1e68(puVar9,0);
    uVar3 = aod_alarm_cb(puVar9);
    return uVar3;
  }
  unaff_r4[10] = param_3;
  unaff_r4[0xb] = param_4;
  unaff_r4[0xc] = param_3;
  unaff_r4[0xd] = param_4;
  unaff_r4[0x10] = param_1;
  unaff_r4[6] = param_2;
  unaff_r4[8] = unaff_r8;
  uVar11 = app_weather_get_local_icon();
  unaff_r4[0x15] = unaff_r8;
  *unaff_r4 = uVar11;
  *(char *)(unaff_r4 + 3) = (char)unaff_r8;
  uVar3 = charger_timer_stop(unaff_r4[1],0x200e7ee0);
  if (uVar3 != 0) {
    unaff_r4[2] = uVar3;
    FUN_0c7a1eac();
    iVar2 = FUN_0c31112c(*unaff_r5);
    if ((((((iVar2 != 0) && (iVar2 = FUN_0c30ab7c(unaff_r11[1],unaff_r5[1]), iVar2 != 0)) &&
          ((char *)unaff_r5[2] != (char *)0x0)) && (*(char *)unaff_r5[2] != '\0')) &&
        (((unaff_r5[3] == 0 || (iVar2 = FUN_0c7a0f64(), iVar2 < 0)) || (iVar2 = FUN_0c30a884(), iVar2 != 0)
         ))) && (((unaff_r5[4] == 0 || (iVar2 = FUN_0c7a0f64(), iVar2 < 0)) ||
                 (iVar2 = FUN_0c30a884(), iVar2 != 0)))) {
      puVar9 = (undefined4 *)gattc_mtu_change_callback(unaff_r4[1]);
      iVar2 = FUN_0c226bc0(unaff_r4 + 0x15);
      if (iVar2 == 0) {
        FUN_0c226cc8(unaff_r4[0x15],*unaff_r5);
        piVar5 = *(int **)(unaff_r7 + 0x14);
        if (piVar5 == (int *)(unaff_r7 + 0x18)) goto LAB_0c7b5cc8;
        *(undefined4 **)(unaff_r7 + 8) = puVar9;
        *(int **)(unaff_r7 + 0xc) = unaff_r11;
        *(uint *)(unaff_r7 + 4) = uVar3;
        *(undefined4 **)(unaff_r7 + 0x90) = unaff_r5;
        puVar12 = (undefined4 *)0x0;
        puVar9 = unaff_r4;
        do {
          piVar10 = piVar5 + 4;
          if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
            uVar3 = piVar5[5];
            iVar2 = piVar5[6];
            if (uVar3 < 0xb) {
              *(char *)(unaff_r7 + 0x38) = (char)(uVar3 << 1);
              iVar6 = unaff_r7 + 0x39;
            }
            else {
              bVar16 = 0xffffffee < uVar3;
              bVar15 = uVar3 == 0xffffffef;
              if (0xffffffef < uVar3) goto LAB_0c7b5ff0;
              unaff_r11 = (int *)(uVar3 + 0x10 & 0xfffffff0);
              iVar6 = FUN_0c689664(unaff_r11);
              *(uint *)(unaff_r7 + 0x38) = (uint)unaff_r11 | 1;
              *(uint *)(unaff_r7 + 0x3c) = uVar3;
              *(int *)(unaff_r7 + 0x40) = iVar6;
            }
            func_0x0c4c7d80(iVar6,iVar2,uVar3 + 1);
          }
          else {
            iVar2 = piVar5[5];
            iVar6 = piVar5[6];
            *(int *)(unaff_r7 + 0x38) = *piVar10;
            *(int *)(unaff_r7 + 0x3c) = iVar2;
            *(int *)(unaff_r7 + 0x40) = iVar6;
          }
          if ((int)((uint)*(byte *)(piVar5 + 7) << 0x1f) < 0) {
            uVar3 = piVar5[8];
            piVar10 = (int *)piVar5[9];
            if (uVar3 < 0xb) {
              *(char *)(unaff_r7 + 0x44) = (char)(uVar3 << 1);
              iVar2 = unaff_r7 + 0x45;
              goto LAB_0c7b5e4a;
            }
            bVar16 = 0xffffffee < uVar3;
            bVar15 = uVar3 == 0xffffffef;
            if (0xffffffef < uVar3) goto LAB_0c7b5ff0;
            piVar4 = (int *)(uVar3 + 0x10 & 0xfffffff0);
            unaff_r11 = piVar4;
            goto LAB_0c7b5fa8;
          }
          iVar2 = piVar5[8];
          iVar6 = piVar5[9];
          *(int *)(unaff_r7 + 0x44) = piVar5[7];
          *(int *)(unaff_r7 + 0x48) = iVar2;
          *(int *)(unaff_r7 + 0x4c) = iVar6;
          unaff_r4 = puVar9;
          while( true ) {
            bVar1 = *(byte *)(unaff_r7 + 0x38);
            uVar3 = unaff_r4[0x15];
            puVar9 = unaff_r4;
            if ((bVar1 & 1) == 0) break;
            uVar13 = *(uint *)(unaff_r7 + 0x3c);
            piVar10 = (int *)(uVar13 + 1);
            bVar16 = (int *)0xffffffee < piVar10;
            bVar15 = piVar10 == (int *)0xffffffef;
            if (piVar10 < (int *)0xfffffff0) goto LAB_0c7b5bfa;
LAB_0c7b5ff0:
            piVar4 = (int *)heapcheck();
            if (!bVar16 || bVar15) {
              uVar3 = aod_alarm_cb();
              return uVar3;
            }
LAB_0c7b5fa8:
            iVar2 = FUN_0c689664(piVar4);
            *(uint *)(unaff_r7 + 0x44) = (uint)unaff_r11 | 1;
            *(uint *)(unaff_r7 + 0x48) = uVar3;
            *(int *)(unaff_r7 + 0x4c) = iVar2;
LAB_0c7b5e4a:
            func_0x0c4c7d80(iVar2,piVar10,uVar3 + 1);
            unaff_r4 = puVar9;
          }
          uVar13 = (uint)(bVar1 >> 1);
          piVar10 = (int *)(uVar13 + 1);
LAB_0c7b5bfa:
          if (piVar10 < (int *)0xb) {
            iVar2 = 0;
            *(undefined4 **)(unaff_r7 + 0x2c) = puVar12;
            *(undefined4 **)(unaff_r7 + 0x30) = puVar12;
            *(undefined4 **)(unaff_r7 + 0x34) = puVar12;
            *(byte *)(unaff_r7 + 0x2c) = (byte)puVar12 & 1 | (byte)(((uint)piVar10 & 0x7f) << 1);
          }
          else {
            uVar14 = uVar13 + 0x11 & 0xfffffff0;
            iVar2 = FUN_0c689664(uVar14);
            *(uint *)(unaff_r7 + 0x2c) = uVar14 | 1;
            bVar1 = *(byte *)(unaff_r7 + 0x38);
            *(int **)(unaff_r7 + 0x30) = piVar10;
            *(int *)(unaff_r7 + 0x34) = iVar2;
          }
          unaff_r11 = (int *)(unaff_r7 + 0x2c);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f)) {
            iVar2 = unaff_r7 + 0x2d;
          }
          if ((bVar1 & 1) == 0) {
            iVar6 = unaff_r7 + 0x39;
          }
          else {
            iVar6 = *(int *)(unaff_r7 + 0x40);
          }
          if (uVar13 != 0) {
            iVar2 = func_0x0c4c7d80(iVar2,iVar6,uVar13);
          }
          *(undefined1 *)(iVar2 + uVar13) = 0x3a;
          *(byte *)(iVar2 + (int)piVar10) = (byte)puVar12;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
            uVar13 = *(uint *)(unaff_r7 + 0x48);
            iVar2 = *(int *)(unaff_r7 + 0x4c);
          }
          else {
            uVar13 = (uint)(*(byte *)(unaff_r7 + 0x44) >> 1);
            iVar2 = unaff_r7 + 0x45;
          }
          puVar8 = (undefined4 *)FUN_0c15d1c0(unaff_r11,iVar2,uVar13);
          uVar11 = puVar8[1];
          uVar7 = puVar8[2];
          *(undefined4 *)(unaff_r7 + 0x50) = *puVar8;
          *(undefined4 *)(unaff_r7 + 0x54) = uVar11;
          *(undefined4 *)(unaff_r7 + 0x58) = uVar7;
          *puVar8 = puVar12;
          puVar8[1] = puVar12;
          puVar8[2] = puVar12;
          if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
            iVar2 = *(int *)(unaff_r7 + 0x58);
          }
          else {
            iVar2 = unaff_r7 + 0x51;
          }
          FUN_0c227104(uVar3,iVar2);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) {
            FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x40),*(uint *)(unaff_r7 + 0x38) & 0xfffffffe);
          }
          piVar10 = (int *)piVar5[1];
          if ((int *)piVar5[1] == (int *)0x0) {
            do {
              piVar10 = (int *)piVar5[2];
              bVar15 = piVar5 == (int *)*piVar10;
              piVar5 = piVar10;
              if (bVar15) break;
              piVar5 = (int *)piVar10[2];
            } while (piVar10 != (int *)*piVar5);
          }
          else {
            do {
              piVar5 = piVar10;
              piVar10 = (int *)*piVar5;
            } while (piVar10 != (int *)0x0);
          }
        } while (piVar5 != (int *)(unaff_r7 + 0x18));
        unaff_r11 = *(int **)(unaff_r7 + 0xc);
        unaff_r5 = *(undefined4 **)(unaff_r7 + 0x90);
        uVar3 = *(uint *)(unaff_r7 + 4);
        puVar9 = *(undefined4 **)(unaff_r7 + 8);
LAB_0c7b5cc8:
        if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
          iVar2 = unaff_r4[0x18];
        }
        else {
          iVar2 = (int)unaff_r4 + 0x59;
        }
        uVar11 = FUN_0c1252e8(iVar2);
        if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
          iVar2 = unaff_r4[0x18];
        }
        else {
          iVar2 = (int)unaff_r4 + 0x59;
        }
        FUN_0c226d34(unaff_r4[0x15],unaff_r5[2],uVar11,iVar2);
        piVar5 = *(int **)(unaff_r7 + 0x20);
        if (piVar5 != (int *)(unaff_r7 + 0x24)) {
          *(undefined4 **)(unaff_r7 + 8) = puVar9;
          *(int **)(unaff_r7 + 0xc) = unaff_r11;
          *(uint *)(unaff_r7 + 4) = uVar3;
          *(undefined4 **)(unaff_r7 + 0x90) = unaff_r5;
          do {
            unaff_r11 = piVar5 + 4;
            puVar12 = unaff_r4;
            if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
              piVar10 = (int *)piVar5[5];
              uVar3 = piVar5[6];
              if (piVar10 < (int *)0xb) {
                *(char *)(unaff_r7 + 0x50) = (char)((int)piVar10 << 1);
                iVar2 = unaff_r7 + 0x51;
              }
              else {
                bVar16 = (int *)0xffffffee < piVar10;
                bVar15 = piVar10 == (int *)0xffffffef;
                if ((int *)0xffffffef < piVar10) goto LAB_0c7b5ff0;
                puVar9 = (undefined4 *)((uint)(piVar10 + 4) & 0xfffffff0);
                iVar2 = FUN_0c689664(puVar9);
                *(uint *)(unaff_r7 + 0x50) = (uint)puVar9 | 1;
                *(int **)(unaff_r7 + 0x54) = piVar10;
                *(int *)(unaff_r7 + 0x58) = iVar2;
              }
              func_0x0c4c7d80(iVar2,uVar3,(int)piVar10 + 1);
            }
            else {
              iVar2 = piVar5[5];
              iVar6 = piVar5[6];
              *(int *)(unaff_r7 + 0x50) = *unaff_r11;
              *(int *)(unaff_r7 + 0x54) = iVar2;
              *(int *)(unaff_r7 + 0x58) = iVar6;
            }
            if ((int)((uint)*(byte *)(piVar5 + 7) << 0x1f) < 0) {
              piVar10 = (int *)piVar5[8];
              unaff_r11 = (int *)piVar5[9];
              if (piVar10 < (int *)0xb) {
                *(char *)(unaff_r7 + 0x5c) = (char)((int)piVar10 << 1);
                iVar2 = unaff_r7 + 0x5d;
              }
              else {
                bVar16 = (int *)0xffffffee < piVar10;
                bVar15 = piVar10 == (int *)0xffffffef;
                if ((int *)0xffffffef < piVar10) goto LAB_0c7b5ff0;
                uVar3 = (uint)(piVar10 + 4) & 0xfffffff0;
                iVar2 = FUN_0c689664(uVar3);
                *(uint *)(unaff_r7 + 0x5c) = uVar3 | 1;
                *(int **)(unaff_r7 + 0x60) = piVar10;
                *(int *)(unaff_r7 + 100) = iVar2;
              }
              func_0x0c4c7d80(iVar2,unaff_r11);
            }
            else {
              iVar2 = piVar5[7];
              iVar6 = piVar5[8];
              *(int *)(unaff_r7 + 100) = piVar5[9];
              *(int *)(unaff_r7 + 0x60) = iVar6;
              *(int *)(unaff_r7 + 0x5c) = iVar2;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
              iVar2 = *(int *)(unaff_r7 + 0x58);
            }
            else {
              iVar2 = unaff_r7 + 0x51;
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
              iVar6 = *(int *)(unaff_r7 + 100);
            }
            else {
              iVar6 = unaff_r7 + 0x5d;
            }
            FUN_0c226d74(unaff_r4[0x15],iVar2,0x2cb31d9c,iVar6);
            if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe);
            }
            if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
              FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),*(uint *)(unaff_r7 + 0x50) & 0xfffffffe)
              ;
            }
            piVar10 = (int *)piVar5[1];
            if ((int *)piVar5[1] == (int *)0x0) {
              do {
                piVar10 = (int *)piVar5[2];
                bVar15 = piVar5 == (int *)*piVar10;
                piVar5 = piVar10;
                if (bVar15) break;
                piVar5 = (int *)piVar10[2];
              } while (piVar10 != (int *)*piVar5);
            }
            else {
              do {
                piVar5 = piVar10;
                piVar10 = (int *)*piVar5;
              } while (piVar10 != (int *)0x0);
            }
            if (piVar5 == (int *)(unaff_r7 + 0x24)) {
              puVar9 = *(undefined4 **)(unaff_r7 + 8);
              unaff_r11 = *(int **)(unaff_r7 + 0xc);
              uVar3 = *(uint *)(unaff_r7 + 4);
              unaff_r5 = *(undefined4 **)(unaff_r7 + 0x90);
              break;
            }
          } while( true );
        }
        FUN_0c226de4(unaff_r4[0x15],unaff_r5[5]);
        if ((int)((uint)*(byte *)(unaff_r4 + 0x16) << 0x1f) < 0) {
          iVar2 = unaff_r4[0x18];
        }
        else {
          iVar2 = (int)unaff_r4 + 0x59;
        }
        FUN_0c226dfc(unaff_r4[0x15],4,iVar2);
        FUN_0c227128(unaff_r4[0x15],unaff_r4);
        FUN_0c226dfc(unaff_r4[0x15],2,&UNK_0c87434d);
        FUN_0c226fc4(*puVar9,unaff_r4[0x15],&UNK_0c874475);
        puVar9 = unaff_r4 + 0x13;
        unaff_r4[0x13] = puVar9;
        unaff_r4[0x14] = puVar9;
        unaff_r4[0x13] = unaff_r11[2];
        unaff_r4[0x14] = unaff_r11 + 2;
        *(undefined4 **)(unaff_r11[2] + 4) = puVar9;
        unaff_r11[2] = (int)puVar9;
        goto LAB_0c7b58c6;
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
  piVar5 = (int *)unaff_r4[0x11];
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      FUN_0c7b4768();
    }
    if (piVar5[1] != 0) {
      FUN_0c7b4768();
    }
    FUN_0c688864(piVar5,0x14);
  }
  FUN_0c688864();
  iVar2 = FUN_0c7a20a0();
  if (iVar2 == 0) {
    FUN_0c7b4328(3,0x2cc8d594,0x2cc8d8f4,0x1e6);
  }
  iVar2 = FUN_0c7a20a0();
  if (iVar2 == 0) {
    FUN_0c7b4328(3,0x2cc8d60c,0x2cc8d8f4,0x1e7);
  }
LAB_0c7b58c6:
  puVar9 = *(undefined4 **)(unaff_r7 + 0x24);
  if (puVar9 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar9;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar5[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar5 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar5[9],piVar5[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar5[6],piVar5[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar5,0x28);
    }
    piVar5 = (int *)puVar9[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar5[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar5 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar5[9],piVar5[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar5[6],piVar5[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar5,0x28);
    }
    if ((int)((uint)*(byte *)(puVar9 + 7) << 0x1f) < 0) {
      FUN_0c688864(puVar9[9],puVar9[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(puVar9 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar9[6],puVar9[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar9,0x28);
  }
  puVar9 = *(undefined4 **)(unaff_r7 + 0x18);
  if (puVar9 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar9;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar5[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar5 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar5[9],piVar5[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar5[6],piVar5[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar5,0x28);
    }
    piVar5 = (int *)puVar9[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar5[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar5 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar5[9],piVar5[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar5[6],piVar5[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar5,0x28);
    }
    if ((int)((uint)*(byte *)(puVar9 + 7) << 0x1f) < 0) {
      FUN_0c688864(puVar9[9],puVar9[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(puVar9 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar9[6],puVar9[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar9,0x28);
  }
  return uVar3;
}


