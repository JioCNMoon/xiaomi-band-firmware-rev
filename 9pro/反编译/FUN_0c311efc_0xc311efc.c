// FUN_0c311efc @ 0xc311efc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c311efc(void)

{
  undefined1 uVar1;
  int *piVar2;
  short sVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 *unaff_r4;
  undefined4 *puVar14;
  int unaff_r5;
  uint uVar15;
  char cVar16;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  
code_r0x0c311efc:
  iVar8 = FUN_0c45f66c(0x1df,*unaff_r4);
  if (iVar8 == 0) {
    uVar10 = 0x2c6f72b1;
    goto LAB_0c311d2e;
  }
  FUN_0c06e82c(100000);
  iVar8 = FUN_0c45f66c(0x1d0,*unaff_r4);
  if (iVar8 != 0) {
    uVar15 = 0;
    do {
      *(uint *)(unaff_r7 + 8) = uVar15 + 0x40 & 0xffff;
      do {
        *(undefined4 *)(unaff_r7 + 4) = *unaff_r4;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined2 *)(unaff_r7 + 0x20) = 0x1d1;
        *(undefined2 *)(unaff_r7 + 0x28) = 0;
        func_0x0c4349f0(unaff_r7 + 0x22,unaff_r7 + 0x18,8);
        uVar27 = FUN_0c05c7e8(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x20,10);
        if ((int)uVar27 != 0) {
          FUN_0c06b0e8(3,0x2c6f72f6);
          uVar10 = 0x2c6f7319;
          goto LAB_0c311d6c;
        }
        uVar15 = uVar15 + 8 & 0xffff;
        if (uVar15 == 0xc000) goto LAB_0c311f5c;
        FUN_0c2fe1f4(unaff_r8,(int)((ulonglong)uVar27 >> 0x20),uVar15,0);
        FUN_0c2ff458(unaff_r8,unaff_r7 + 0x18,8);
        FUN_0c06e82c(0x14);
      } while (uVar15 != *(uint *)(unaff_r7 + 8));
      FUN_0c06e82c(10000);
    } while (uVar15 < 0xc000);
LAB_0c311f5c:
    FUN_0c2fdba4(unaff_r8);
    iVar8 = FUN_0c45f69c(0xc003,*unaff_r4,0);
    if (iVar8 == 0) {
      uVar10 = 0x2c6f734e;
      goto LAB_0c311d6c;
    }
    iVar8 = FUN_0c45f69c(0xc104,*unaff_r4,0);
    if (iVar8 == 0) {
      uVar10 = 0x2c6f7374;
      goto LAB_0c311d6c;
    }
    iVar8 = FUN_0c45f66c(0x1d0,*unaff_r4);
    if (iVar8 != 0) {
      gatt_notify_cb();
      FUN_0c06e82c(70000);
      FUN_0c04af84();
      iVar8 = nfc_transactionOccurred();
      if (iVar8 == 0) goto LAB_0c311d34;
      FUN_0c45f69c(0xc000,*unaff_r4,1);
      FUN_0c06e82c(10000);
      FUN_0c05ca20(0xcc00,*unaff_r4,0x200b6472,2);
      FUN_0c05ca20(0x12,*unaff_r4,0x200b6476,2);
      FUN_0c05ca20(0x121,*unaff_r4,0x200b6478,2);
      FUN_0c05ca20(0x13,*unaff_r4,0x200b647a,2);
      FUN_0c06b0e8(5,0x2c6f7396,*(undefined2 *)(unaff_r9 + 4),*(undefined2 *)(unaff_r9 + 6));
      FUN_0c05c818();
      uVar10 = 0x2c6f73d4;
LAB_0c311bfc:
      FUN_0c06b0e8(5,uVar10);
LAB_0c311c02:
      *(undefined1 *)(unaff_r5 + 0xe9) = 0;
      FUN_0c043fdc(0x200b66d0,0x2c7d109c,1);
      if (cRam200d4e80 == '\0') {
        cRam200b3c64 = cRam200d4e80;
        cRam200d4e80 = '\x01';
        uRam200b3c68 = 0;
        iRam200b3c70 = 0;
LAB_0c311c2c:
        iRam200b3c6c = 0x200ace98;
      }
      else {
        if (iRam200b3c6c == 0) goto LAB_0c311c2c;
        if (iRam200b3c70 == 0) {
          iRam200b3c70 = 0x200ace98;
        }
      }
      *(undefined1 *)(unaff_r5 + 0x54) = 1;
      *(undefined **)(unaff_r5 + 0x5c) = &UNK_0c0e1fa9;
      iVar8 = FUN_0c043b1c(0x2c6f7ad8,&UNK_0c0e1f3d);
      if (iVar8 < 0) {
        FUN_0c06b0e8(3,0x2c6f7442,0x2c6f79b4);
LAB_0c311b34:
        FUN_0c03bfe0(0x200b6664);
        if (-1 < iVar8) goto LAB_0c311924;
        FUN_0c06b0e8(3,0x2c6f74e4,0x2c6f7975,iVar8);
        FUN_0c481ad8();
        FUN_0c06b0e8(1,0x2c6f7537,iVar8);
      }
      else {
        iVar8 = FUN_0c03fc10(0x200b66b4,0x2c6406ec,2);
        if (iVar8 < 0) {
          uVar10 = 0x2c6f7478;
LAB_0c312094:
          FUN_0c06b0e8(3,uVar10,0x2c6f79b4,iVar8);
          goto LAB_0c311b34;
        }
        iVar8 = FUN_0c0426ac(0,0x200b6688,&UNK_0c0e1cd5);
        if (iVar8 != 0) {
          uVar10 = 0x2c6f74b0;
          goto LAB_0c312094;
        }
LAB_0c311924:
        FUN_0c049fb8(_FUN_0c312174);
        FUN_0c06b0e8(1,0x2c6f7516);
      }
      FUN_0c06b0e8(6,0x2c6f755a);
      puVar4 = (undefined1 *)FUN_0c071140(0xc);
      if (puVar4 == (undefined1 *)0x0) {
        iVar8 = -0xc;
      }
      else {
        FUN_0c4784e8(0x10836);
        FUN_0c498a80(0x10836);
        iVar8 = FUN_0c06ea68(5);
        if (iVar8 == 0) {
          FUN_0c06b0e8(3,0x2c6f7574,5);
          FUN_0c0707a4(puVar4);
          iVar8 = -0x13;
        }
        else {
          *puVar4 = 0x48;
          *(int *)(puVar4 + 8) = iVar8;
          *(undefined4 *)(puVar4 + 4) = 400000;
          puVar7 = (undefined4 *)FUN_0c071140(0x60);
          if (puVar7 == (undefined4 *)0x0) {
            FUN_0c06b0e8(3,0x2c6f7594,0x2c6f79f9);
            iVar8 = -0xc;
LAB_0c3120ec:
            FUN_0c06b0e8(1,0x2c6f76e6,iVar8);
          }
          else {
            iVar8 = FUN_0c071140(0xb0);
            puVar7[0x15] = iVar8;
            if (iVar8 == 0) {
              uVar10 = 0x2c6f75be;
LAB_0c31219c:
              iVar8 = 0;
              FUN_0c06b0e8(3,uVar10,0x2c6f79f9);
LAB_0c3121a2:
              if (((int *)puVar7[0x15] != (int *)0x0) && (*(int *)puVar7[0x15] != 0)) {
                FUN_0c0707a4();
              }
              if ((puVar7[0x15] != 0) && (*(int *)(puVar7[0x15] + 4) != 0)) {
                FUN_0c0707a4();
              }
              if (puVar7[0x15] != 0) {
                FUN_0c0707a4();
              }
              FUN_0c0707a4(puVar7);
              if (iVar8 != 0) goto LAB_0c3120ec;
            }
            else {
              func_0x0c4349c0(iVar8,0,0xb0);
              iVar8 = puVar7[0x15];
              uVar10 = FUN_0c071140(0x20);
              *(undefined4 *)(iVar8 + 4) = uVar10;
              if (*(int *)(puVar7[0x15] + 4) == 0) {
                uVar10 = 0x2c6f75f3;
                goto LAB_0c31219c;
              }
              func_0x0c4349c0(*(int *)(puVar7[0x15] + 4),0,0x20);
              *(undefined4 *)(puVar7[0x15] + 4) = 0x2c6f7d00;
              puVar14 = (undefined4 *)puVar7[0x15];
              uVar10 = FUN_0c071140(4);
              *puVar14 = uVar10;
              if (*(int *)puVar7[0x15] == 0) {
                uVar10 = 0x2c6f762e;
                goto LAB_0c31219c;
              }
              func_0x0c4349c0(*(int *)puVar7[0x15],0,4);
              puVar7[0xb] = puVar4;
              puVar7[3] = 0x2c6f7ab0;
              *puVar7 = 4;
              *(undefined1 *)(puVar7 + 2) = 0;
              iVar8 = FUN_0c04b9b8(puVar7);
              if (iVar8 < 0) {
                FUN_0c06b0e8(1,0x2c5dbc4d);
                goto LAB_0c3120ec;
              }
              iVar5 = puVar7[0x15];
              iVar8 = (**(code **)(*(int *)(iVar5 + 4) + 8))(puVar7,0x3e,unaff_r7 + 0x20);
              if (iVar8 < 0) {
                FUN_0c06b0e8(3,0x2c5dc10d,iVar8);
LAB_0c312274:
                uVar10 = 0x2c6f78e2;
LAB_0c3122fc:
                FUN_0c06b0e8(3,uVar10);
                goto LAB_0c3121a2;
              }
              FUN_0c06b0e8(6,0x2c6f7660,*(undefined1 *)(unaff_r7 + 0x20));
              sVar3 = 0;
              cVar16 = *(char *)(unaff_r7 + 0x20);
              *(char *)(iVar5 + 0x75) = cVar16;
              pcVar9 = (char *)0x2c6f7d20;
              while ((cVar16 != *pcVar9 || (cVar16 != -0x1b))) {
                sVar3 = sVar3 + 1;
                pcVar9 = pcVar9 + 1;
                if (sVar3 == 7) {
                  iVar8 = -1;
                  goto LAB_0c312274;
                }
              }
              FUN_0c06b0e8(6,0x2c6f7674);
              puVar12 = (undefined4 *)0x2c6f7902;
              puVar14 = (undefined4 *)(unaff_r7 + 0x20);
              do {
                uVar10 = *puVar12;
                uVar11 = puVar12[1];
                puVar12 = puVar12 + 2;
                *puVar14 = uVar10;
                puVar14[1] = uVar11;
                puVar14 = puVar14 + 2;
              } while (puVar12 != (undefined4 *)0x2c6f791a);
              cVar16 = '\0';
              *(undefined2 *)puVar14 = uRam2c6f791a;
              puVar4 = (undefined1 *)(unaff_r7 + 0x20);
              do {
                uVar1 = *puVar4;
                iVar8 = (**(code **)(*(int *)(puVar7[0x15] + 4) + 8))(puVar7,uVar1,unaff_r7 + 0x18);
                if (iVar8 < 0) {
                  FUN_0c06b0e8(3,0x2c5dc10d);
                  break;
                }
                cVar16 = cVar16 + '\x01';
                FUN_0c06b0e8(6,0x2c6f768f,uVar1,*(undefined1 *)(unaff_r7 + 0x18));
                puVar4 = puVar4 + 1;
              } while (cVar16 != '\x1a');
              iVar8 = monkey_update_uinput_playback(puVar7,0);
              if (iVar8 < 0) {
                uVar10 = 0x2c6f76bc;
                goto LAB_0c3122fc;
              }
            }
          }
          FUN_0c06b0e8(7,0x2c6f7707,0x2c6f79c9,0x7f);
          if (-1 < iVar8) {
            uVar10 = 0x2c6f77f6;
            goto LAB_0c3124ac;
          }
        }
      }
      FUN_0c06b0e8(1,0x2c6f770f,iVar8);
      iVar8 = FUN_0c071140(0x14);
      if (iVar8 == 0) {
        iVar8 = -0xc;
        goto LAB_0c3119f6;
      }
      iVar5 = FUN_0c06ea68(5);
      if ((iVar5 == 0) || (iVar6 = FUN_0c06eb28(), iVar6 == 0)) {
        FUN_0c0707a4(iVar8);
        iVar8 = -0x13;
        goto LAB_0c3119f6;
      }
      *(undefined1 *)(iVar8 + 4) = 0x2b;
      *(int *)(iVar8 + 0xc) = iVar5;
      *(int *)(iVar8 + 0x10) = iVar6;
      *(undefined4 *)(iVar8 + 8) = 400000;
      puVar7 = (undefined4 *)FUN_0c071140(0x58);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c31250e;
      puVar7[0xb] = iVar8;
      puVar7[3] = 0x2c6f7a5c;
      iVar8 = 0;
      *puVar7 = 4;
      *(undefined1 *)(puVar7 + 2) = 0;
      puVar7[10] = 200000;
      puRam200b39a0 = puVar7;
      iVar5 = monkey_dev_create();
      if (iVar5 == 0x73) {
        monkey_dev_delete();
        FUN_0c45bc52(unaff_r7 + 0x20);
        fVar26 = *(float *)(unaff_r7 + 0x20);
        uVar27 = FUN_0c486028(fVar26);
        fVar18 = *(float *)(unaff_r7 + 0x40);
        *(undefined8 *)(unaff_r7 + 8) = uVar27;
        fVar19 = *(float *)(unaff_r7 + 0x3c);
        FUN_0c486028(fVar18);
        FUN_0c486028(fVar19);
        fVar20 = *(float *)(unaff_r7 + 0x38);
        FUN_0c486028(fVar20);
        fVar21 = *(float *)(unaff_r7 + 0x34);
        FUN_0c486028(fVar21);
        fVar22 = *(float *)(unaff_r7 + 0x30);
        FUN_0c486028(fVar22);
        fVar23 = *(float *)(unaff_r7 + 0x2c);
        FUN_0c486028(fVar23);
        fVar24 = *(float *)(unaff_r7 + 0x28);
        FUN_0c486028(fVar24);
        fVar25 = *(float *)(unaff_r7 + 0x24);
        FUN_0c486028(fVar25);
        FUN_0c06b0e8(6,0x2c6f7755,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
        piVar2 = _FUN_0c3125ec;
        fVar17 = *(float *)(unaff_r7 + 0x44) * 1000.0;
        iVar8 = (uint)(0.0 < fVar17) * (int)fVar17;
        if (iVar8 == 0) {
          iVar8 = 1000;
        }
        _FUN_0c3125ec[9] = iVar8;
        *piVar2 = (uint)(0.0 < fVar26) * (int)fVar26;
        piVar2[1] = (uint)(0.0 < fVar25) * (int)fVar25;
        piVar2[2] = (uint)(0.0 < fVar24) * (int)fVar24;
        piVar2[3] = (uint)(0.0 < fVar23) * (int)fVar23;
        piVar2[4] = (uint)(0.0 < fVar22) * (int)fVar22;
        piVar2[5] = (uint)(0.0 < fVar21) * (int)fVar21;
        piVar2[6] = (uint)(0.0 < fVar20) * (int)fVar20;
        piVar2[7] = (uint)(0.0 < fVar19) * (int)fVar19;
        piVar2[8] = (uint)(0.0 < fVar18) * (int)fVar18;
        FUN_0c06b0e8(6,0x2c6f7792);
        iVar8 = monkey_update_uinput_playback(puVar7,0);
        if (iVar8 < 0) goto LAB_0c3119de;
        FUN_0c06b0e8(6,0x2c6f77b8);
      }
      else {
        FUN_0c06b0e8(3,0x2c6f7734);
LAB_0c3119de:
        FUN_0c0707a4(puVar7);
        if (iVar8 != 0) goto LAB_0c3119ea;
      }
      uVar10 = 0x2c6f77d2;
LAB_0c3124ac:
      FUN_0c06b0e8(1,uVar10);
      while( true ) {
        iVar8 = bluelet_gattc_disconnect(_FUN_0c3125fc);
        if (iVar8 == 0) {
          FUN_0c06b0e8(3,0x2c6f783f,0x2c6f7934,_FUN_0c3125fc);
        }
        iVar8 = bluelet_gattc_disconnect(0x2c6f7853);
        if (iVar8 == 0) {
          FUN_0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c6f7853);
        }
        func_0x0c4349c0(0x20097af8,0,0x52);
        iVar8 = FUN_0c06e7a6(_FUN_0c3125fc,0);
        if (iVar8 != 0) break;
        iVar5 = FUN_0c064138(_FUN_0c3125fc);
        iVar8 = _FUN_0c312618;
        uVar10 = _FUN_0c3125fc;
        if (iVar5 != 0) {
          uVar15 = (uint)*(byte *)(_FUN_0c312618 + 8);
          while (pcVar9 = (char *)FUN_0c064198(iVar5), pcVar9 != (char *)0x0) {
            if (*pcVar9 == '\b') {
              if (uVar15 == 0xffffffff) {
                FUN_0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86,uVar10);
                FUN_0c064a70(unaff_r7 + 0x20);
              }
              else {
                FUN_0c068350(uVar15 * 0x29 + 0x14 + iVar8,0x29,0x2c70ab86,uVar10);
                uVar15 = uVar15 - 1;
                FUN_0c06b0e8(3,0x2c6f7884,0x2c6f794c,0xd9);
              }
            }
            else {
              FUN_0c06b0e8(3,0x2c6f789a,0x2c6f794c,0xe3);
            }
          }
          tms_cityConfig_update_data(iVar5);
          return;
        }
        FUN_0c06b0e8(3,0x2c6f7862,0x2c6f794c,0xc9);
        FUN_0c06a344(1);
LAB_0c31250e:
        iVar8 = -0xc;
LAB_0c3119ea:
        FUN_0c06b0e8(3,0x2c6f3108,0x2c6f791c,iVar8);
LAB_0c3119f6:
        FUN_0c06b0e8(1,0x2c6f7819,iVar8);
      }
      iVar8 = FUN_0c2fe248(_FUN_0c3125fc,0x1c0);
      if (iVar8 == 0) {
        uVar13 = 0xf1;
        uVar10 = 4;
        uVar11 = 0x2c6f78c7;
      }
      else {
        uVar13 = 0xed;
        uVar10 = 3;
        uVar11 = 0x2c6f78af;
      }
      FUN_0c06b0e8(uVar10,uVar11,0x2c6f794c,uVar13);
      return;
    }
  }
  uVar10 = 0x2c6f72d1;
LAB_0c311d2e:
  FUN_0c06b0e8(3,uVar10);
LAB_0c311d34:
  unaff_r11 = unaff_r11 + 1;
  if (unaff_r11 == 4) {
    FUN_0c2fdba4(unaff_r8);
    goto LAB_0c311c02;
  }
  FUN_0c06b0e8(4,0x2c6f7410,unaff_r11);
  FUN_0c2fdba4(unaff_r8);
  gatt_notify_cb();
  FUN_0c06e82c(70000);
  FUN_0c04af84();
  nfc_transactionOccurred();
  unaff_r8 = clearExcept(0x2c6f7a39,1);
  if (unaff_r8 < 0) {
    FUN_0c06b0e8(3,0x2c6f7002,0x2c6f79a0,0x2c6f7a39);
    FUN_0c05c818();
    uVar10 = 0x2c6f7037;
    goto LAB_0c311bfc;
  }
  sVar3 = FUN_0c2ff458(unaff_r8,unaff_r7 + 0x18,8);
  if (sVar3 != 8) {
    FUN_0c06b0e8(3,0x2c6f707c,0x2c6f79a0);
    FUN_0c2fdba4(unaff_r8);
    FUN_0c05c818();
    uVar10 = 0x2c6f70ae;
    goto LAB_0c311bfc;
  }
  iVar8 = FUN_0c45f66c(0x1f8,*unaff_r4);
  if (iVar8 == 0) goto code_r0x0c311d2c;
  FUN_0c06e82c(10000);
  iVar8 = FUN_0c45f69c(0xc011,*unaff_r4,0x80);
  if (iVar8 != 0) {
    FUN_0c06e82c(10000);
    iVar8 = FUN_0c060f08(*unaff_r4,0x1f0028,0x2561a);
    if (iVar8 != 0) {
      FUN_0c06e82c(5000);
      iVar8 = FUN_0c060f08(*unaff_r4,0x1f002c,0x3bd0);
      if (iVar8 != 0) {
        FUN_0c06e82c(5000);
        iVar8 = FUN_0c45f66c(0x1d5,*unaff_r4);
        if (iVar8 == 0) {
          uVar10 = 0x2c6f715d;
          goto LAB_0c311d2e;
        }
        FUN_0c06e82c(5000);
        iVar8 = FUN_0c45f69c(0xc000,*unaff_r4,1);
        if (iVar8 == 0) {
          uVar10 = 0x2c6f717f;
        }
        else {
          FUN_0c06e82c(10000);
          iVar8 = FUN_0c05ca20(0xcc00,*unaff_r4,unaff_r7 + 0x14,2);
          if (iVar8 == 0) {
            uVar10 = 0x2c6f71bc;
          }
          else {
            FUN_0c06e82c(10);
            iVar8 = FUN_0c45f66c(0xc004,*unaff_r4);
            if (iVar8 == 0) {
              uVar10 = 0x2c6f71e9;
              goto LAB_0c311d2e;
            }
            FUN_0c06e82c(10);
            iVar8 = FUN_0c45f69c(0xc002,*unaff_r4,1);
            if (iVar8 == 0) {
              uVar10 = 0x2c6f721b;
              goto LAB_0c311d6c;
            }
            FUN_0c06e82c(5000);
            iVar8 = FUN_0c45f69c(0xc003,*unaff_r4,1);
            if (iVar8 == 0) {
              uVar10 = 0x2c6f724f;
            }
            else {
              iVar8 = FUN_0c45f69c(0xc104,*unaff_r4,1);
              if (iVar8 != 0) goto code_r0x0c311efc;
              uVar10 = 0x2c6f727e;
            }
          }
        }
        goto LAB_0c311d6c;
      }
    }
    uVar10 = 0x2c6f713b;
    goto LAB_0c311d2e;
  }
  uVar10 = 0x2c6f7115;
LAB_0c311d6c:
  FUN_0c06b0e8(3,uVar10,0x2c6f79a0);
  goto LAB_0c311d34;
code_r0x0c311d2c:
  uVar10 = 0x2c6f70f3;
  goto LAB_0c311d2e;
}


