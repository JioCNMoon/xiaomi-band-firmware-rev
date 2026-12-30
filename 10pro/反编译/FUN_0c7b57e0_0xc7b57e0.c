// FUN_0c7b57e0 @ 0xc7b57e0  (thumb)

uint FUN_0c7b57e0(void)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *unaff_r5;
  int *piVar13;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *piVar14;
  uint uVar15;
  int *unaff_r11;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  puVar2 = (undefined4 *)FUN_0c689664();
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar11 = unaff_r5[7];
    uVar8 = unaff_r5[8];
    uVar9 = unaff_r5[6];
    puVar2[0x16] = unaff_r8;
    puVar2[0x11] = unaff_r8;
    puVar2[0x12] = unaff_r8;
    puVar2[4] = uVar9;
    puVar2[5] = uVar11;
    puVar2[0x17] = unaff_r8;
    puVar2[0x18] = unaff_r8;
    puVar2[1] = unaff_r6;
    puVar2[2] = unaff_r8;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0x10] = puVar2 + 0x11;
    puVar2[6] = uVar8;
    puVar2[8] = unaff_r8;
    uVar8 = app_weather_get_local_icon();
    puVar2[0x15] = unaff_r8;
    *puVar2 = uVar8;
    *(char *)(puVar2 + 3) = (char)unaff_r8;
    uVar3 = charger_timer_stop(puVar2[1],0x200e7ee0);
    if (uVar3 != 0) {
      puVar2[2] = uVar3;
      FUN_0c7a1eac(uVar3,puVar2);
      iVar4 = FUN_0c31112c(*unaff_r5);
      if ((((((iVar4 != 0) &&
             (iVar4 = FUN_0c30ab7c(unaff_r11[1],unaff_r5[1],puVar2 + 0x16), iVar4 != 0)) &&
            ((char *)unaff_r5[2] != (char *)0x0)) && (*(char *)unaff_r5[2] != '\0')) &&
          (((unaff_r5[3] == 0 || (iVar4 = FUN_0c7a0f64(), iVar4 < 0)) ||
           (iVar4 = FUN_0c30a884(), iVar4 != 0)))) &&
         (((unaff_r5[4] == 0 || (iVar4 = FUN_0c7a0f64(), iVar4 < 0)) ||
          (iVar4 = FUN_0c30a884(), iVar4 != 0)))) {
        puVar5 = (undefined4 *)gattc_mtu_change_callback(puVar2[1]);
        iVar4 = FUN_0c226bc0(puVar2 + 0x15);
        if (iVar4 == 0) {
          FUN_0c226cc8(puVar2[0x15],*unaff_r5);
          piVar14 = *(int **)(unaff_r7 + 0x14);
          if (piVar14 == (int *)(unaff_r7 + 0x18)) goto LAB_0c7b5cc8;
          *(undefined4 **)(unaff_r7 + 8) = puVar5;
          *(int **)(unaff_r7 + 0xc) = unaff_r11;
          *(uint *)(unaff_r7 + 4) = uVar3;
          *(undefined4 **)(unaff_r7 + 0x90) = unaff_r5;
          puVar12 = (undefined4 *)0x0;
          puVar5 = puVar2;
          do {
            piVar13 = piVar14 + 4;
            if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
              uVar3 = piVar14[5];
              iVar4 = piVar14[6];
              if (uVar3 < 0xb) {
                *(char *)(unaff_r7 + 0x38) = (char)(uVar3 << 1);
                iVar10 = unaff_r7 + 0x39;
              }
              else {
                bVar18 = 0xffffffee < uVar3;
                bVar17 = uVar3 == 0xffffffef;
                if (0xffffffef < uVar3) goto LAB_0c7b5ff0;
                unaff_r11 = (int *)(uVar3 + 0x10 & 0xfffffff0);
                iVar10 = FUN_0c689664(unaff_r11);
                *(uint *)(unaff_r7 + 0x38) = (uint)unaff_r11 | 1;
                *(uint *)(unaff_r7 + 0x3c) = uVar3;
                *(int *)(unaff_r7 + 0x40) = iVar10;
              }
              func_0x0c4c7d80(iVar10,iVar4,uVar3 + 1);
            }
            else {
              iVar4 = piVar14[5];
              iVar10 = piVar14[6];
              *(int *)(unaff_r7 + 0x38) = *piVar13;
              *(int *)(unaff_r7 + 0x3c) = iVar4;
              *(int *)(unaff_r7 + 0x40) = iVar10;
            }
            if ((int)((uint)*(byte *)(piVar14 + 7) << 0x1f) < 0) {
              uVar3 = piVar14[8];
              piVar13 = (int *)piVar14[9];
              if (uVar3 < 0xb) {
                *(char *)(unaff_r7 + 0x44) = (char)(uVar3 << 1);
                iVar4 = unaff_r7 + 0x45;
                goto LAB_0c7b5e4a;
              }
              bVar18 = 0xffffffee < uVar3;
              bVar17 = uVar3 == 0xffffffef;
              if (0xffffffef < uVar3) goto LAB_0c7b5ff0;
              piVar7 = (int *)(uVar3 + 0x10 & 0xfffffff0);
              unaff_r11 = piVar7;
              goto LAB_0c7b5fa8;
            }
            iVar4 = piVar14[8];
            iVar10 = piVar14[9];
            *(int *)(unaff_r7 + 0x44) = piVar14[7];
            *(int *)(unaff_r7 + 0x48) = iVar4;
            *(int *)(unaff_r7 + 0x4c) = iVar10;
            puVar2 = puVar5;
            while( true ) {
              bVar1 = *(byte *)(unaff_r7 + 0x38);
              uVar3 = puVar2[0x15];
              puVar5 = puVar2;
              if ((bVar1 & 1) == 0) break;
              uVar15 = *(uint *)(unaff_r7 + 0x3c);
              piVar13 = (int *)(uVar15 + 1);
              bVar18 = (int *)0xffffffee < piVar13;
              bVar17 = piVar13 == (int *)0xffffffef;
              if (piVar13 < (int *)0xfffffff0) goto LAB_0c7b5bfa;
LAB_0c7b5ff0:
              piVar7 = (int *)heapcheck();
              if (!bVar18 || bVar17) {
                uVar3 = aod_alarm_cb();
                return uVar3;
              }
LAB_0c7b5fa8:
              iVar4 = FUN_0c689664(piVar7);
              *(uint *)(unaff_r7 + 0x44) = (uint)unaff_r11 | 1;
              *(uint *)(unaff_r7 + 0x48) = uVar3;
              *(int *)(unaff_r7 + 0x4c) = iVar4;
LAB_0c7b5e4a:
              func_0x0c4c7d80(iVar4,piVar13,uVar3 + 1);
              puVar2 = puVar5;
            }
            uVar15 = (uint)(bVar1 >> 1);
            piVar13 = (int *)(uVar15 + 1);
LAB_0c7b5bfa:
            if (piVar13 < (int *)0xb) {
              iVar4 = 0;
              *(undefined4 **)(unaff_r7 + 0x2c) = puVar12;
              *(undefined4 **)(unaff_r7 + 0x30) = puVar12;
              *(undefined4 **)(unaff_r7 + 0x34) = puVar12;
              *(byte *)(unaff_r7 + 0x2c) = (byte)puVar12 & 1 | (byte)(((uint)piVar13 & 0x7f) << 1);
            }
            else {
              uVar16 = uVar15 + 0x11 & 0xfffffff0;
              iVar4 = FUN_0c689664(uVar16);
              *(uint *)(unaff_r7 + 0x2c) = uVar16 | 1;
              bVar1 = *(byte *)(unaff_r7 + 0x38);
              *(int **)(unaff_r7 + 0x30) = piVar13;
              *(int *)(unaff_r7 + 0x34) = iVar4;
            }
            unaff_r11 = (int *)(unaff_r7 + 0x2c);
            if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2c) << 0x1f)) {
              iVar4 = unaff_r7 + 0x2d;
            }
            if ((bVar1 & 1) == 0) {
              iVar10 = unaff_r7 + 0x39;
            }
            else {
              iVar10 = *(int *)(unaff_r7 + 0x40);
            }
            if (uVar15 != 0) {
              iVar4 = func_0x0c4c7d80(iVar4,iVar10,uVar15);
            }
            *(undefined1 *)(iVar4 + uVar15) = 0x3a;
            *(byte *)(iVar4 + (int)piVar13) = (byte)puVar12;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x44) << 0x1f) < 0) {
              uVar15 = *(uint *)(unaff_r7 + 0x48);
              iVar4 = *(int *)(unaff_r7 + 0x4c);
            }
            else {
              uVar15 = (uint)(*(byte *)(unaff_r7 + 0x44) >> 1);
              iVar4 = unaff_r7 + 0x45;
            }
            puVar6 = (undefined4 *)FUN_0c15d1c0(unaff_r11,iVar4,uVar15);
            uVar8 = puVar6[1];
            uVar9 = puVar6[2];
            *(undefined4 *)(unaff_r7 + 0x50) = *puVar6;
            *(undefined4 *)(unaff_r7 + 0x54) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x58) = uVar9;
            *puVar6 = puVar12;
            puVar6[1] = puVar12;
            puVar6[2] = puVar12;
            if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
              iVar4 = *(int *)(unaff_r7 + 0x58);
            }
            else {
              iVar4 = unaff_r7 + 0x51;
            }
            FUN_0c227104(uVar3,iVar4);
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
            piVar13 = (int *)piVar14[1];
            if ((int *)piVar14[1] == (int *)0x0) {
              do {
                piVar13 = (int *)piVar14[2];
                bVar17 = piVar14 == (int *)*piVar13;
                piVar14 = piVar13;
                if (bVar17) break;
                piVar14 = (int *)piVar13[2];
              } while (piVar13 != (int *)*piVar14);
            }
            else {
              do {
                piVar14 = piVar13;
                piVar13 = (int *)*piVar14;
              } while (piVar13 != (int *)0x0);
            }
          } while (piVar14 != (int *)(unaff_r7 + 0x18));
          unaff_r11 = *(int **)(unaff_r7 + 0xc);
          unaff_r5 = *(undefined4 **)(unaff_r7 + 0x90);
          uVar3 = *(uint *)(unaff_r7 + 4);
          puVar5 = *(undefined4 **)(unaff_r7 + 8);
LAB_0c7b5cc8:
          if ((int)((uint)*(byte *)(puVar2 + 0x16) << 0x1f) < 0) {
            iVar4 = puVar2[0x18];
          }
          else {
            iVar4 = (int)puVar2 + 0x59;
          }
          uVar8 = FUN_0c1252e8(iVar4);
          if ((int)((uint)*(byte *)(puVar2 + 0x16) << 0x1f) < 0) {
            iVar4 = puVar2[0x18];
          }
          else {
            iVar4 = (int)puVar2 + 0x59;
          }
          FUN_0c226d34(puVar2[0x15],unaff_r5[2],uVar8,iVar4);
          piVar14 = *(int **)(unaff_r7 + 0x20);
          if (piVar14 != (int *)(unaff_r7 + 0x24)) {
            *(undefined4 **)(unaff_r7 + 8) = puVar5;
            *(int **)(unaff_r7 + 0xc) = unaff_r11;
            *(uint *)(unaff_r7 + 4) = uVar3;
            *(undefined4 **)(unaff_r7 + 0x90) = unaff_r5;
            do {
              unaff_r11 = piVar14 + 4;
              puVar12 = puVar2;
              if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
                piVar13 = (int *)piVar14[5];
                uVar3 = piVar14[6];
                if (piVar13 < (int *)0xb) {
                  *(char *)(unaff_r7 + 0x50) = (char)((int)piVar13 << 1);
                  iVar4 = unaff_r7 + 0x51;
                }
                else {
                  bVar18 = (int *)0xffffffee < piVar13;
                  bVar17 = piVar13 == (int *)0xffffffef;
                  if ((int *)0xffffffef < piVar13) goto LAB_0c7b5ff0;
                  puVar5 = (undefined4 *)((uint)(piVar13 + 4) & 0xfffffff0);
                  iVar4 = FUN_0c689664(puVar5);
                  *(uint *)(unaff_r7 + 0x50) = (uint)puVar5 | 1;
                  *(int **)(unaff_r7 + 0x54) = piVar13;
                  *(int *)(unaff_r7 + 0x58) = iVar4;
                }
                func_0x0c4c7d80(iVar4,uVar3,(int)piVar13 + 1);
              }
              else {
                iVar4 = piVar14[5];
                iVar10 = piVar14[6];
                *(int *)(unaff_r7 + 0x50) = *unaff_r11;
                *(int *)(unaff_r7 + 0x54) = iVar4;
                *(int *)(unaff_r7 + 0x58) = iVar10;
              }
              if ((int)((uint)*(byte *)(piVar14 + 7) << 0x1f) < 0) {
                piVar13 = (int *)piVar14[8];
                unaff_r11 = (int *)piVar14[9];
                if (piVar13 < (int *)0xb) {
                  *(char *)(unaff_r7 + 0x5c) = (char)((int)piVar13 << 1);
                  iVar4 = unaff_r7 + 0x5d;
                }
                else {
                  bVar18 = (int *)0xffffffee < piVar13;
                  bVar17 = piVar13 == (int *)0xffffffef;
                  if ((int *)0xffffffef < piVar13) goto LAB_0c7b5ff0;
                  uVar3 = (uint)(piVar13 + 4) & 0xfffffff0;
                  iVar4 = FUN_0c689664(uVar3);
                  *(uint *)(unaff_r7 + 0x5c) = uVar3 | 1;
                  *(int **)(unaff_r7 + 0x60) = piVar13;
                  *(int *)(unaff_r7 + 100) = iVar4;
                }
                func_0x0c4c7d80(iVar4,unaff_r11);
              }
              else {
                iVar4 = piVar14[7];
                iVar10 = piVar14[8];
                *(int *)(unaff_r7 + 100) = piVar14[9];
                *(int *)(unaff_r7 + 0x60) = iVar10;
                *(int *)(unaff_r7 + 0x5c) = iVar4;
              }
              if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
                iVar4 = *(int *)(unaff_r7 + 0x58);
              }
              else {
                iVar4 = unaff_r7 + 0x51;
              }
              if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
                iVar10 = *(int *)(unaff_r7 + 100);
              }
              else {
                iVar10 = unaff_r7 + 0x5d;
              }
              FUN_0c226d74(puVar2[0x15],iVar4,0x2cb31d9c,iVar10);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x5c) << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 100),*(uint *)(unaff_r7 + 0x5c) & 0xfffffffe
                            );
              }
              if ((int)((uint)*(byte *)(unaff_r7 + 0x50) << 0x1f) < 0) {
                FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x58),
                             *(uint *)(unaff_r7 + 0x50) & 0xfffffffe);
              }
              piVar13 = (int *)piVar14[1];
              if ((int *)piVar14[1] == (int *)0x0) {
                do {
                  piVar13 = (int *)piVar14[2];
                  bVar17 = piVar14 == (int *)*piVar13;
                  piVar14 = piVar13;
                  if (bVar17) break;
                  piVar14 = (int *)piVar13[2];
                } while (piVar13 != (int *)*piVar14);
              }
              else {
                do {
                  piVar14 = piVar13;
                  piVar13 = (int *)*piVar14;
                } while (piVar13 != (int *)0x0);
              }
              if (piVar14 == (int *)(unaff_r7 + 0x24)) {
                puVar5 = *(undefined4 **)(unaff_r7 + 8);
                unaff_r11 = *(int **)(unaff_r7 + 0xc);
                uVar3 = *(uint *)(unaff_r7 + 4);
                unaff_r5 = *(undefined4 **)(unaff_r7 + 0x90);
                break;
              }
            } while( true );
          }
          FUN_0c226de4(puVar2[0x15],unaff_r5[5]);
          if ((int)((uint)*(byte *)(puVar2 + 0x16) << 0x1f) < 0) {
            iVar4 = puVar2[0x18];
          }
          else {
            iVar4 = (int)puVar2 + 0x59;
          }
          FUN_0c226dfc(puVar2[0x15],4,iVar4);
          FUN_0c227128(puVar2[0x15],puVar2);
          FUN_0c226dfc(puVar2[0x15],2,&UNK_0c87434d);
          FUN_0c226fc4(*puVar5,puVar2[0x15],&UNK_0c874475);
          puVar5 = puVar2 + 0x13;
          puVar2[0x13] = puVar5;
          puVar2[0x14] = puVar5;
          puVar2[0x13] = unaff_r11[2];
          puVar2[0x14] = unaff_r11 + 2;
          *(undefined4 **)(unaff_r11[2] + 4) = puVar5;
          unaff_r11[2] = (int)puVar5;
          goto LAB_0c7b58c6;
        }
      }
    }
    if (puVar2[2] != 0) {
      FUN_0c7a1eac(puVar2[2],0);
      puVar2[2] = 0;
    }
    if ((int)((uint)*(byte *)(puVar2 + 0x16) << 0x1f) < 0) {
      FUN_0c688864(puVar2[0x18],puVar2[0x16] & 0xfffffffe);
    }
    piVar14 = (int *)puVar2[0x11];
    if (piVar14 != (int *)0x0) {
      if (*piVar14 != 0) {
        FUN_0c7b4768();
      }
      if (piVar14[1] != 0) {
        FUN_0c7b4768();
      }
      FUN_0c688864(piVar14,0x14);
    }
    FUN_0c688864(puVar2,0x68);
  }
  iVar4 = FUN_0c7a20a0();
  if (iVar4 == 0) {
    FUN_0c7b4328(3,0x2cc8d594,0x2cc8d8f4,0x1e6);
  }
  iVar4 = FUN_0c7a20a0();
  if (iVar4 == 0) {
    FUN_0c7b4328(3,0x2cc8d60c,0x2cc8d8f4,0x1e7);
  }
LAB_0c7b58c6:
  puVar2 = *(undefined4 **)(unaff_r7 + 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    piVar14 = (int *)*puVar2;
    if (piVar14 != (int *)0x0) {
      if (*piVar14 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar14[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar14 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar14[9],piVar14[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar14[6],piVar14[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar14,0x28);
    }
    piVar14 = (int *)puVar2[1];
    if (piVar14 != (int *)0x0) {
      if (*piVar14 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar14[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar14 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar14[9],piVar14[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar14[6],piVar14[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar14,0x28);
    }
    if ((int)((uint)*(byte *)(puVar2 + 7) << 0x1f) < 0) {
      FUN_0c688864(puVar2[9],puVar2[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar2,0x28);
  }
  puVar2 = *(undefined4 **)(unaff_r7 + 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    piVar14 = (int *)*puVar2;
    if (piVar14 != (int *)0x0) {
      if (*piVar14 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar14[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar14 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar14[9],piVar14[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar14[6],piVar14[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar14,0x28);
    }
    piVar14 = (int *)puVar2[1];
    if (piVar14 != (int *)0x0) {
      if (*piVar14 != 0) {
        FUN_0c7b4db4();
      }
      if (piVar14[1] != 0) {
        FUN_0c7b4db4();
      }
      if ((int)((uint)*(byte *)(piVar14 + 7) << 0x1f) < 0) {
        FUN_0c688864(piVar14[9],piVar14[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar14 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar14[6],piVar14[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar14,0x28);
    }
    if ((int)((uint)*(byte *)(puVar2 + 7) << 0x1f) < 0) {
      FUN_0c688864(puVar2[9],puVar2[7] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(puVar2 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar2[6],puVar2[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar2,0x28);
  }
  return uVar3;
}


