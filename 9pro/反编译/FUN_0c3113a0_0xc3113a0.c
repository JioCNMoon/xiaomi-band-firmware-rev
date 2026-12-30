// FUN_0c3113a0 @ 0xc3113a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3113a0(void)

{
  byte bVar1;
  undefined1 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  int *piVar13;
  byte *pbVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  ushort uVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 *puVar21;
  uint uVar22;
  char cVar23;
  ushort uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int iStack_15c;
  uint auStack_158 [2];
  undefined4 uStack_150;
  float fStack_14c;
  undefined4 uStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  
  FUN_0c4784e8(0x1044c);
  FUN_0c4784e8(0x1404d);
  FUN_0c4784e8(0x14034);
  FUN_0c04afd0();
  FUN_0c06b0e8(5,0x2c6f69f1);
  iVar7 = FUN_0c06ea68(5);
  if (iVar7 == 0) {
    FUN_0c06b0e8(3,0x2c6f6a0b,5);
    iVar20 = -0x13;
LAB_0c3113e6:
    FUN_0c06b0e8(1,0x2c6f6de2,iVar20);
    FUN_0c4784e8(0x1044c);
    FUN_0c4784e8(0x1404d);
    FUN_0c4784e8(0x14034);
    FUN_0c04af84();
    FUN_0c06b0e8(5,0x2c6f6e06);
    iVar7 = FUN_0c06ea68(5);
    if (iVar7 != 0) {
      func_0x0c4349c0(0x200b6660,0,0xf0);
      uRam200b6664 = 1;
      uRam200b6668 = 0;
      uRam200b666c = 0;
      uRam200b6674 = 0;
      uRam200b6678 = 0;
      uRam200b6666 = 0;
      uRam200b6670 = 0;
      uRam200b6672 = 0;
      uRam200b667c = 0x2c6f7ad8;
      iRam200b6680 = iVar7;
      FUN_0c043ae0(0x2c6f7ad8,0);
      uRam200b5bc4 = 0x200b6660;
      iVar20 = 0;
      do {
        while( true ) {
          gatt_notify_cb();
          FUN_0c06e82c(70000);
          FUN_0c04af84();
          nfc_transactionOccurred();
          iVar9 = SeApi_AlipayUpdateConfig_lower_layer();
          if (sRam200b6472 == -0x19dd) {
            FUN_0c06b0e8(5,0x2c6f6e65);
            FUN_0c05c818();
            goto LAB_0c311b60;
          }
          iVar25 = iVar20 + 1;
          FUN_0c06b0e8(4,0x2c6f6e2e,iVar25);
          FUN_0c05c840();
          if (iVar20 != 3) break;
          iVar20 = 4;
          if (iVar9 == 0) {
            iVar20 = -1;
            goto LAB_0c311b34;
          }
        }
        iVar20 = iVar25;
      } while (iVar25 != 5);
LAB_0c311b60:
      FUN_0c06b0e8(5,0x2c6f6e8b);
      FUN_0c05c840();
      FUN_0c06b0e8(5,0x2c6f6ebe);
      auStack_158[0] = 0;
      auStack_158[1] = 0;
      SeApi_AlipayUpdateConfig_lower_layer();
      uStack_150 = 0.0;
      fStack_14c = 0.0;
      uStack_148 = (float)((uint)uStack_148._2_2_ << 0x10);
      FUN_0c45f69c(0xc000,uRam200b5bc4,1);
      FUN_0c06e82c(1000);
      FUN_0c4606b4(uRam200b5bc4);
      FUN_0c06e82c(10);
      FUN_0c05ca20(0xcc01,uRam200b5bc4,&iStack_15c,4);
      FUN_0c06b0e8(1,0x2c6f6ef3,iStack_15c);
      if (iStack_15c == -0x5a5a5a5b) {
        FUN_0c06e82c(10);
        uVar29 = clearExcept(0x2c6f7a39,1);
        iVar20 = (int)uVar29;
        if (iVar20 < 0) {
          puVar10 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          FUN_0c06b0e8(3,0x2c6f6f03,0x2c6f795f,0x2c6f7a39,*puVar10);
        }
        else {
          FUN_0c2fe1f4(iVar20,(int)((ulonglong)uVar29 >> 0x20),0x34,0,0);
          FUN_0c2ff458(iVar20,&uStack_150,10);
          FUN_0c2fdba4(iVar20);
          uVar26 = (uint)uStack_150 & 0xffff;
          uVar28 = (uint)fStack_14c & 0xffff;
          uVar27 = (uint)uStack_148 & 0xffff;
          FUN_0c06b0e8(1,0x2c6f6f45,uVar26,uVar28,uVar27);
          uVar22 = (uint)uRam200b6476;
          if ((((0xff < uVar22) || (uVar22 < uVar26)) || (uVar22 == 0x12)) ||
             ((uVar22 <= uVar26 &&
              ((uRam200b6478 < uVar28 || ((uRam200b6478 <= uVar28 && (uRam200b647a < uVar27))))))))
          goto LAB_0c311cb8;
        }
        FUN_0c06b0e8(5,0x2c6f6f9d);
        FUN_0c05c818();
        uVar15 = 0x2c6f6fc3;
      }
      else {
LAB_0c311cb8:
        FUN_0c06b0e8(5,0x2c6f6f79);
        iVar20 = 0;
        while( true ) {
          gatt_notify_cb();
          FUN_0c06e82c(70000);
          FUN_0c04af84();
          nfc_transactionOccurred();
          iVar9 = clearExcept(0x2c6f7a39,1);
          if (iVar9 < 0) break;
          sVar6 = FUN_0c2ff458(iVar9,auStack_158,8);
          if (sVar6 != 8) {
            FUN_0c06b0e8(3,0x2c6f707c,0x2c6f79a0);
            FUN_0c2fdba4(iVar9);
            FUN_0c05c818();
            uVar15 = 0x2c6f70ae;
            goto LAB_0c311bfc;
          }
          iVar25 = FUN_0c45f66c(0x1f8,uRam200b5bc4);
          if (iVar25 == 0) {
            uVar15 = 0x2c6f70f3;
            goto LAB_0c311d2e;
          }
          FUN_0c06e82c(10000);
          iVar25 = FUN_0c45f69c(0xc011,uRam200b5bc4,0x80);
          if (iVar25 == 0) {
            uVar15 = 0x2c6f7115;
            goto LAB_0c311d6c;
          }
          FUN_0c06e82c(10000);
          iVar25 = FUN_0c060f08(uRam200b5bc4,0x1f0028,0x2561a);
          if (iVar25 == 0) {
LAB_0c311d8a:
            uVar15 = 0x2c6f713b;
LAB_0c311d2e:
            FUN_0c06b0e8(3,uVar15);
          }
          else {
            FUN_0c06e82c(5000);
            iVar25 = FUN_0c060f08(uRam200b5bc4,0x1f002c,0x3bd0);
            if (iVar25 == 0) goto LAB_0c311d8a;
            FUN_0c06e82c(5000);
            iVar25 = FUN_0c45f66c(0x1d5,uRam200b5bc4);
            if (iVar25 == 0) {
              uVar15 = 0x2c6f715d;
              goto LAB_0c311d2e;
            }
            FUN_0c06e82c(5000);
            iVar25 = FUN_0c45f69c(0xc000,uRam200b5bc4,1);
            if (iVar25 == 0) {
              uVar15 = 0x2c6f717f;
LAB_0c311d6c:
              FUN_0c06b0e8(3,uVar15,0x2c6f79a0);
            }
            else {
              FUN_0c06e82c(10000);
              iVar25 = FUN_0c05ca20(0xcc00,uRam200b5bc4,&iStack_15c,2);
              if (iVar25 == 0) {
                uVar15 = 0x2c6f71bc;
                goto LAB_0c311d6c;
              }
              FUN_0c06e82c(10);
              iVar25 = FUN_0c45f66c(0xc004,uRam200b5bc4);
              if (iVar25 == 0) {
                uVar15 = 0x2c6f71e9;
                goto LAB_0c311d2e;
              }
              FUN_0c06e82c(10);
              iVar25 = FUN_0c45f69c(0xc002,uRam200b5bc4,1);
              if (iVar25 == 0) {
                uVar15 = 0x2c6f721b;
                goto LAB_0c311d6c;
              }
              FUN_0c06e82c(5000);
              iVar25 = FUN_0c45f69c(0xc003,uRam200b5bc4,1);
              if (iVar25 == 0) {
                uVar15 = 0x2c6f724f;
                goto LAB_0c311d6c;
              }
              iVar25 = FUN_0c45f69c(0xc104,uRam200b5bc4,1);
              if (iVar25 == 0) {
                uVar15 = 0x2c6f727e;
                goto LAB_0c311d6c;
              }
              iVar25 = FUN_0c45f66c(0x1df,uRam200b5bc4);
              if (iVar25 == 0) {
                uVar15 = 0x2c6f72b1;
                goto LAB_0c311d2e;
              }
              FUN_0c06e82c(100000);
              iVar25 = FUN_0c45f66c(0x1d0,uRam200b5bc4);
              if (iVar25 == 0) {
LAB_0c311f1e:
                uVar15 = 0x2c6f72d1;
                goto LAB_0c311d2e;
              }
              uVar24 = 0;
              do {
                uVar17 = uVar24 + 0x40;
                do {
                  uVar15 = uRam200b5bc4;
                  fStack_14c = 0.0;
                  uStack_150 = 6.51604e-43;
                  uStack_148 = (float)((uint)uStack_148 & 0xffff0000);
                  func_0x0c4349f0((int)&uStack_150 + 2,auStack_158,8);
                  uVar29 = FUN_0c05c7e8(uVar15,&uStack_150,10);
                  if ((int)uVar29 != 0) {
                    FUN_0c06b0e8(3,0x2c6f72f6);
                    uVar15 = 0x2c6f7319;
                    goto LAB_0c311d6c;
                  }
                  uVar24 = uVar24 + 8;
                  if (uVar24 == 0xc000) goto LAB_0c311f5c;
                  FUN_0c2fe1f4(iVar9,(int)((ulonglong)uVar29 >> 0x20),uVar24,0,0);
                  FUN_0c2ff458(iVar9,auStack_158,8);
                  FUN_0c06e82c(0x14);
                } while (uVar24 != uVar17);
                FUN_0c06e82c(10000);
              } while (uVar24 < 0xc000);
LAB_0c311f5c:
              FUN_0c2fdba4(iVar9);
              iVar25 = FUN_0c45f69c(0xc003,uRam200b5bc4,0);
              if (iVar25 == 0) {
                uVar15 = 0x2c6f734e;
                goto LAB_0c311d6c;
              }
              iVar25 = FUN_0c45f69c(0xc104,uRam200b5bc4,0);
              if (iVar25 == 0) {
                uVar15 = 0x2c6f7374;
                goto LAB_0c311d6c;
              }
              iVar25 = FUN_0c45f66c(0x1d0,uRam200b5bc4);
              if (iVar25 == 0) goto LAB_0c311f1e;
              gatt_notify_cb();
              FUN_0c06e82c(70000);
              FUN_0c04af84();
              iVar25 = nfc_transactionOccurred();
              if (iVar25 != 0) {
                FUN_0c45f69c(0xc000,uRam200b5bc4,1);
                FUN_0c06e82c(10000);
                FUN_0c05ca20(0xcc00,uRam200b5bc4,0x200b6472,2);
                FUN_0c05ca20(0x12,uRam200b5bc4,0x200b6476,2);
                FUN_0c05ca20(0x121,uRam200b5bc4,0x200b6478,2);
                FUN_0c05ca20(0x13,uRam200b5bc4,0x200b647a,2);
                FUN_0c06b0e8(5,0x2c6f7396,uRam200b6476,uRam200b6478,uRam200b647a);
                FUN_0c05c818();
                uVar15 = 0x2c6f73d4;
                goto LAB_0c311bfc;
              }
            }
          }
          iVar20 = iVar20 + 1;
          if (iVar20 == 4) {
            FUN_0c2fdba4(iVar9);
            goto LAB_0c311c02;
          }
          FUN_0c06b0e8(4,0x2c6f7410,iVar20);
          FUN_0c2fdba4(iVar9);
        }
        FUN_0c06b0e8(3,0x2c6f7002,0x2c6f79a0,0x2c6f7a39);
        FUN_0c05c818();
        uVar15 = 0x2c6f7037;
      }
LAB_0c311bfc:
      FUN_0c06b0e8(5,uVar15);
LAB_0c311c02:
      uRam200b6749 = 0;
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
      uRam200b66b4 = 1;
      puRam200b66bc = &UNK_0c0e1fa9;
      iVar20 = FUN_0c043b1c(0x2c6f7ad8,&UNK_0c0e1f3d);
      if (iVar20 < 0) {
        FUN_0c06b0e8(3,0x2c6f7442,0x2c6f79b4);
LAB_0c311b34:
        FUN_0c03bfe0(0x200b6664);
        if (iVar20 < 0) {
          FUN_0c06b0e8(3,0x2c6f74e4,0x2c6f7975,iVar20);
          FUN_0c481ad8(iVar7);
          goto LAB_0c31142a;
        }
      }
      else {
        iVar20 = FUN_0c03fc10(0x200b66b4,0x2c6406ec,2);
        if (iVar20 < 0) {
          uVar15 = 0x2c6f7478;
LAB_0c312094:
          FUN_0c06b0e8(3,uVar15,0x2c6f79b4,iVar20);
          goto LAB_0c311b34;
        }
        iVar20 = FUN_0c0426ac(0,0x200b6688,&UNK_0c0e1cd5,0x200b6660,0,0);
        if (iVar20 != 0) {
          uVar15 = 0x2c6f74b0;
          goto LAB_0c312094;
        }
      }
      FUN_0c049fb8(_FUN_0c312174);
      uVar15 = 0x2c6f7516;
      goto LAB_0c311924;
    }
    FUN_0c06b0e8(3,0x2c6f6a0b,5);
    iVar20 = -0x13;
LAB_0c31142a:
    FUN_0c06b0e8(1,0x2c6f7537,iVar20);
  }
  else {
    uVar15 = 0x2c6406ec;
    FUN_0c06b0e8(7,0x2c6f6a33,0x2c6f79e3,iVar7,0x2c6406ec);
    func_0x0c4349c0(0x200b5aa8,0,0xf0);
    uRam200b5aac = 1;
    uRam200b5ab0 = 0;
    uRam200b5ab4 = 0;
    uRam200b5abc = 0;
    uRam200b5ac0 = 0;
    uRam200b5aae = 0;
    uRam200b5ab8 = 0;
    uRam200b5aba = 0;
    uRam200b5ac4 = 0x2c6f7a84;
    iRam200b5ac8 = iVar7;
    FUN_0c043b38(0x2c6f7a84,0);
    uRam200b5bc8 = 0x200b5aa8;
    wzpgUPdkovAeDCtl(1000);
    FUN_0c498a80(0x1404d);
    wzpgUPdkovAeDCtl(10000);
    FUN_0c498a8e(0x1404d);
    wzpgUPdkovAeDCtl(10000);
    FUN_0c498a80(0x1404d);
    wzpgUPdkovAeDCtl(40000);
    FUN_0c05c818();
    FUN_0c06b0e8(7,0x2c6f6a72,0x2c6f7a08,0x2c6f6a51);
    func_0x0c4349c0(0x200b59c0,0,0xbc);
    uRam200b59c4 = 0x9217;
    uRam200b59dc = 0x1404d;
    puRam200b5a30 = &UNK_0c0dcbb5;
    puRam200b5a34 = &UNK_0c0dd569;
    pbRam200b6750 = (byte *)0x200b59c0;
    puRam200b5a38 = &UNK_0c0dd615;
    puRam200b5a44 = &UNK_0c0dcff9;
    puRam200b5a40 = &UNK_0c0dd18d;
    puRam200b5a3c = &UNK_0c0dcc9d;
    puRam200b5a4c = &UNK_0c0dd225;
    puRam200b5a50 = &UNK_0c0dd3c5;
    puRam200b5a54 = &UNK_0c0dd511;
    puRam200b5a60 = &UNK_0c0dde79;
    puRam200b5a64 = &UNK_0c0dd719;
    puRam200b5a68 = &UNK_0c0dd9c1;
    puRam200b5a6c = &UNK_0c0e1461;
    puRam200b5a70 = &UNK_0c0e14ed;
    puRam200b5a74 = &UNK_0c0ddcdd;
    puRam200b5a78 = &UNK_0c0e1579;
    puRam200b5a5c = &UNK_0c0dca5d;
    puRam200b5a58 = &UNK_0c0dc795;
    puRam200b5a28 = &UNK_0c0dc605;
    puRam200b5a2c = &UNK_0c0dc665;
    puRam200b5a48 = &UNK_0c0dcb7d;
    bRam200b59c0 = bRam200b59c0 & 0xfd;
    FUN_0c04afd0();
    iVar20 = (**(code **)(pbRam200b6750 + 0x70))();
    if (iVar20 == 0) {
      iVar20 = (**(code **)(pbRam200b6750 + 0x74))();
      if (iVar20 != 0) {
        (**(code **)(pbRam200b6750 + 0x9c))();
        uVar15 = 0x2c6f6ab7;
        goto LAB_0c311580;
      }
      (**(code **)(pbRam200b6750 + 0x9c))();
      wzpgUPdkovAeDCtl(40000);
      iVar20 = (**(code **)(pbRam200b6750 + 0xa4))();
      if (iVar20 != 0) {
        FUN_0c06b0e8(3,0x2c6f6adf,0x2c6f7a08);
      }
      FUN_0c05c840();
      pbRam200b59fc = (byte *)FUN_0c071170(0x7f80);
      if (pbRam200b59fc == (byte *)0x0) {
        uVar15 = 0x456;
        FUN_0c06b0e8(3,0x2c6f6aff,0x2c6f7a14,0x2c6f7a14,0x456);
LAB_0c31160e:
        FUN_0c06b0e8(3,0x2c6f6ca1,0x2c6f7a08);
      }
      else {
        uVar12 = 0x2c6f69b5;
        if (iRam200b59cc != 0x2670017) {
          uVar12 = 0x2c6f69d1;
        }
        FUN_0c06b0e8(7,0x2c6f6b1e,0x2c6f7a14);
        iVar20 = clearExcept(uVar12,1);
        if (iVar20 < 0) {
          FUN_0c06b0e8(3,0x2c6f6b38,0x2c6f7a29);
LAB_0c311650:
          uVar12 = 0x2c6f6bae;
LAB_0c311654:
          uVar16 = 3;
LAB_0c3117b4:
          FUN_0c06b0e8(uVar16,uVar12,0x2c6f7a14);
          (**(code **)(pbRam200b6750 + 0x9c))();
          wzpgUPdkovAeDCtl(40000);
          goto LAB_0c31160e;
        }
        sVar6 = FUN_0c2ff458(iVar20,pbRam200b59fc,0x7f80,uVar12);
        uVar22 = (uint)*pbRam200b59fc;
        uVar15 = 0x41f;
        FUN_0c06b0e8(7,0x2c6f6b63,0x2c6f7a29,0x2c6f7a29,0x41f,uVar22);
        if (sVar6 != 0x7f80) {
          FUN_0c06b0e8(3,0x2c6f6b81,0x2c6f7a29,sVar6,uVar15,uVar22);
          FUN_0c2fdba4(iVar20);
          goto LAB_0c311650;
        }
        FUN_0c2fdba4(iVar20);
        iVar20 = (**(code **)(pbRam200b6750 + 0x84))();
        if (iVar20 < 0) {
          uVar12 = 0x2c6f6bce;
          goto LAB_0c311654;
        }
        iVar20 = (**(code **)(pbRam200b6750 + 0x80))();
        if (iVar20 != 0) {
          uVar16 = 7;
          uVar12 = 0x2c6f6bf0;
          goto LAB_0c3117b4;
        }
        uVar15 = *(undefined4 *)(pbRam200b6750 + 0x48);
        FUN_0c06b0e8(7,0x2c6f6c2a,0x2c6f7a14,1,uVar15,uVar22);
        iVar20 = (**(code **)(pbRam200b6750 + 0x7c))();
        if (iVar20 != 0) {
          uVar12 = 0x2c6f6c5d;
          goto LAB_0c311654;
        }
        FUN_0c06b0e8(7,0x2c6f6c7e,0x2c6f7a14);
        (**(code **)(pbRam200b6750 + 0x9c))();
        wzpgUPdkovAeDCtl(40000);
        iVar20 = (**(code **)(pbRam200b6750 + 0xa4))();
        if (iVar20 != 0) {
          FUN_0c06b0e8(3,0x2c5e1d5c,0x2c6f7a14);
          (**(code **)(pbRam200b6750 + 0x9c))();
        }
      }
      pbRam200b6750[1] = 0;
      *pbRam200b6750 = *pbRam200b6750 | 2;
      bVar1 = *pbRam200b6750;
      *pbRam200b6750 = bVar1 | 4;
      FUN_0c06b0e8(7,0x2c6f6cc4,0x2c6f7a08,bVar1 | 4,uVar15);
      uRam200b5b91 = 0;
      FUN_0c043fdc(0x200b5b18,0x2c7d109c,1,0);
      if (cRam200d4e81 == '\0') {
        cRam200b3c80 = cRam200d4e81;
        cRam200d4e81 = '\x01';
        uRam200b3c84 = 0;
        uRam200b3c88 = 0;
        uRam200b3c8c = 0;
        uRam200b3c90 = 0;
        uRam200b3c94 = 0;
      }
      iVar20 = 1;
      piVar13 = (int *)0x200b3c84;
      do {
        piVar13 = piVar13 + 1;
        if (*piVar13 == 0) {
          *(undefined4 *)((iVar20 + 4) * 4 + 0x200b3c74) = 0x200acea8;
          uVar15 = 0;
          goto LAB_0c311894;
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 != 5);
      uVar15 = 0xfffffff0;
LAB_0c311894:
      FUN_0c06b0e8(3,0x2c6f6d18,0x2c6f79e3,uVar15);
      uRam200b5afc = 1;
      puRam200b5b04 = &UNK_0c0e22f9;
      uRam200b6756 = 0;
      iVar20 = func_0x0c434810();
      if (iVar20 == 0) {
        FUN_0c05caa4(1);
      }
      iVar20 = FUN_0c043b74(0x2c6f7a84,&UNK_0c0e228d);
      if (iVar20 < 0) {
        FUN_0c06b0e8(3,0x2c6f6cec,0x2c6f79e3);
        goto LAB_0c311594;
      }
      iVar20 = FUN_0c03fc10(0x200b5afc,0x2c6406ec,2);
      if (iVar20 < 0) {
        uVar15 = 0x2c6f6d33;
LAB_0c3118f2:
        FUN_0c06b0e8(3,uVar15,0x2c6f79e3,iVar20);
        goto LAB_0c311594;
      }
      iVar20 = FUN_0c0426ac(0,0x200b5ad0,&UNK_0c0e200d,0x200b5aa8,0,0);
      if (iVar20 != 0) {
        uVar15 = 0x2c6f6d61;
        goto LAB_0c3118f2;
      }
    }
    else {
      (**(code **)(pbRam200b6750 + 0x9c))();
      uVar15 = 0x2c6f6a91;
LAB_0c311580:
      FUN_0c06b0e8(3,uVar15,0x2c6f7a08);
      FUN_0c06b0e8(3,0x2c6f6cec,0x2c6f79e3);
      iVar20 = -1;
LAB_0c311594:
      FUN_0c03bfe0(0x200b5aac);
      if (iVar20 < 0) {
        FUN_0c06b0e8(4,0x2c6f6d93,0x2c6f798a,iVar20);
        FUN_0c481ad8(iVar7);
        goto LAB_0c3113e6;
      }
    }
    FUN_0c049fb8(0x200ace88);
    uVar15 = 0x2c6f6dc0;
LAB_0c311924:
    FUN_0c06b0e8(1,uVar15);
  }
  FUN_0c06b0e8(6,0x2c6f755a);
  puVar8 = (undefined1 *)FUN_0c071140(0xc);
  if (puVar8 == (undefined1 *)0x0) {
    iVar7 = -0xc;
  }
  else {
    FUN_0c4784e8(0x10836);
    FUN_0c498a80(0x10836);
    iVar7 = FUN_0c06ea68(5);
    if (iVar7 != 0) {
      *puVar8 = 0x48;
      *(int *)(puVar8 + 8) = iVar7;
      *(undefined4 *)(puVar8 + 4) = 400000;
      puVar10 = (undefined4 *)FUN_0c071140(0x60);
      if (puVar10 != (undefined4 *)0x0) {
        iVar7 = FUN_0c071140(0xb0);
        puVar10[0x15] = iVar7;
        if (iVar7 == 0) {
          uVar15 = 0x2c6f75be;
        }
        else {
          func_0x0c4349c0(iVar7,0,0xb0);
          iVar7 = puVar10[0x15];
          uVar15 = FUN_0c071140(0x20);
          *(undefined4 *)(iVar7 + 4) = uVar15;
          if (*(int *)(puVar10[0x15] + 4) == 0) {
            uVar15 = 0x2c6f75f3;
          }
          else {
            func_0x0c4349c0(*(int *)(puVar10[0x15] + 4),0,0x20);
            *(undefined4 *)(puVar10[0x15] + 4) = 0x2c6f7d00;
            puVar21 = (undefined4 *)puVar10[0x15];
            uVar15 = FUN_0c071140(4);
            *puVar21 = uVar15;
            if (*(int *)puVar10[0x15] != 0) {
              func_0x0c4349c0(*(int *)puVar10[0x15],0,4);
              puVar10[0xb] = puVar8;
              puVar10[3] = 0x2c6f7ab0;
              *puVar10 = 4;
              *(undefined1 *)(puVar10 + 2) = 0;
              iVar7 = FUN_0c04b9b8(puVar10);
              if (-1 < iVar7) {
                iVar20 = puVar10[0x15];
                iVar7 = (**(code **)(*(int *)(iVar20 + 4) + 8))(puVar10,0x3e,&uStack_150);
                if (-1 < iVar7) {
                  FUN_0c06b0e8(6,0x2c6f7660,(uint)uStack_150 & 0xff);
                  sVar6 = 0;
                  *(undefined1 *)(iVar20 + 0x75) = (undefined1)uStack_150;
                  pbVar14 = (byte *)0x2c6f7d20;
LAB_0c312290:
                  if ((((uint)uStack_150 & 0xff) != (uint)*pbVar14) ||
                     (((uint)uStack_150 & 0xff) != 0xe5)) goto LAB_0c312304;
                  FUN_0c06b0e8(6,0x2c6f7674);
                  puVar18 = (undefined4 *)0x2c6f7902;
                  puVar21 = &uStack_150;
                  do {
                    uVar15 = *puVar18;
                    uVar12 = puVar18[1];
                    puVar18 = puVar18 + 2;
                    *puVar21 = uVar15;
                    puVar21[1] = uVar12;
                    puVar21 = puVar21 + 2;
                  } while (puVar18 != (undefined4 *)0x2c6f791a);
                  cVar23 = '\0';
                  *(undefined2 *)puVar21 = uRam2c6f791a;
                  puVar21 = &uStack_150;
                  do {
                    uVar2 = *(undefined1 *)puVar21;
                    iVar7 = (**(code **)(*(int *)(puVar10[0x15] + 4) + 8))
                                      (puVar10,uVar2,auStack_158);
                    if (iVar7 < 0) {
                      FUN_0c06b0e8(3,0x2c5dc10d);
                      break;
                    }
                    cVar23 = cVar23 + '\x01';
                    FUN_0c06b0e8(6,0x2c6f768f,uVar2,auStack_158[0] & 0xff);
                    puVar21 = (undefined4 *)((int)puVar21 + 1);
                  } while (cVar23 != '\x1a');
                  iVar7 = monkey_update_uinput_playback(puVar10,0);
                  if (iVar7 < 0) {
                    uVar15 = 0x2c6f76bc;
                    goto LAB_0c3122fc;
                  }
                  goto LAB_0c3121cc;
                }
                FUN_0c06b0e8(3,0x2c5dc10d,iVar7);
                goto LAB_0c312274;
              }
              FUN_0c06b0e8(1,0x2c5dbc4d);
              goto LAB_0c3120ec;
            }
            uVar15 = 0x2c6f762e;
          }
        }
        iVar7 = 0;
        FUN_0c06b0e8(3,uVar15,0x2c6f79f9);
        goto LAB_0c3121a2;
      }
      FUN_0c06b0e8(3,0x2c6f7594,0x2c6f79f9);
      iVar7 = -0xc;
      goto LAB_0c3120ec;
    }
    FUN_0c06b0e8(3,0x2c6f7574,5);
    FUN_0c0707a4(puVar8);
    iVar7 = -0x13;
  }
  goto LAB_0c31196c;
LAB_0c312304:
  sVar6 = sVar6 + 1;
  pbVar14 = pbVar14 + 1;
  if (sVar6 == 7) goto FUN_0c31230c;
  goto LAB_0c312290;
FUN_0c31230c:
  iVar7 = -1;
LAB_0c312274:
  uVar15 = 0x2c6f78e2;
LAB_0c3122fc:
  FUN_0c06b0e8(3,uVar15);
LAB_0c3121a2:
  if (((int *)puVar10[0x15] != (int *)0x0) && (*(int *)puVar10[0x15] != 0)) {
    FUN_0c0707a4();
  }
  if ((puVar10[0x15] != 0) && (*(int *)(puVar10[0x15] + 4) != 0)) {
    FUN_0c0707a4();
  }
  if (puVar10[0x15] != 0) {
    FUN_0c0707a4();
  }
  FUN_0c0707a4(puVar10);
  if (iVar7 != 0) {
LAB_0c3120ec:
    FUN_0c06b0e8(1,0x2c6f76e6,iVar7);
  }
LAB_0c3121cc:
  FUN_0c06b0e8(7,0x2c6f7707,0x2c6f79c9,0x7f);
  if (-1 < iVar7) {
    uVar15 = 0x2c6f77f6;
    goto LAB_0c3124ac;
  }
LAB_0c31196c:
  FUN_0c06b0e8(1,0x2c6f770f,iVar7);
  iVar7 = FUN_0c071140(0x14);
  if (iVar7 == 0) {
    iVar7 = -0xc;
    goto LAB_0c3119f6;
  }
  iVar20 = FUN_0c06ea68(5);
  if ((iVar20 == 0) || (iVar9 = FUN_0c06eb28(), iVar9 == 0)) {
    FUN_0c0707a4(iVar7);
    iVar7 = -0x13;
    goto LAB_0c3119f6;
  }
  *(undefined1 *)(iVar7 + 4) = 0x2b;
  *(int *)(iVar7 + 0xc) = iVar20;
  *(int *)(iVar7 + 0x10) = iVar9;
  *(undefined4 *)(iVar7 + 8) = 400000;
  puVar10 = (undefined4 *)FUN_0c071140(0x58);
  if (puVar10 == (undefined4 *)0x0) goto LAB_0c31250e;
  puVar10[0xb] = iVar7;
  puVar10[3] = 0x2c6f7a5c;
  iVar7 = 0;
  *puVar10 = 4;
  *(undefined1 *)(puVar10 + 2) = 0;
  puVar10[10] = 200000;
  puRam200b39a0 = puVar10;
  iVar20 = monkey_dev_create();
  if (iVar20 == 0x73) {
    monkey_dev_delete();
    FUN_0c45bc52(&uStack_150);
    fVar3 = uStack_150;
    uVar29 = FUN_0c486028(uStack_150);
    FUN_0c486028(fStack_130);
    FUN_0c486028(fStack_134);
    FUN_0c486028(fStack_138);
    uVar30 = FUN_0c486028(fStack_13c);
    uVar31 = FUN_0c486028(fStack_140);
    uVar32 = FUN_0c486028(fStack_144);
    fVar5 = uStack_148;
    uVar33 = FUN_0c486028(uStack_148);
    fVar4 = fStack_14c;
    uVar34 = FUN_0c486028(fStack_14c);
    FUN_0c06b0e8(6,0x2c6f7755,(int)uVar29,(int)((ulonglong)uVar29 >> 0x20),uVar34,uVar33,uVar32,
                 uVar31,uVar30);
    piVar13 = _FUN_0c3125ec;
    iVar7 = (uint)(0.0 < fStack_12c * 1000.0) * (int)(fStack_12c * 1000.0);
    if (iVar7 == 0) {
      iVar7 = 1000;
    }
    _FUN_0c3125ec[9] = iVar7;
    *piVar13 = (uint)(0.0 < fVar3) * (int)fVar3;
    piVar13[1] = (uint)(0.0 < fVar4) * (int)fVar4;
    piVar13[2] = (uint)(0.0 < fVar5) * (int)fVar5;
    piVar13[3] = (uint)(0.0 < fStack_144) * (int)fStack_144;
    piVar13[4] = (uint)(0.0 < fStack_140) * (int)fStack_140;
    piVar13[5] = (uint)(0.0 < fStack_13c) * (int)fStack_13c;
    piVar13[6] = (uint)(0.0 < fStack_138) * (int)fStack_138;
    piVar13[7] = (uint)(0.0 < fStack_134) * (int)fStack_134;
    piVar13[8] = (uint)(0.0 < fStack_130) * (int)fStack_130;
    FUN_0c06b0e8(6,0x2c6f7792,iVar7,piVar13,uVar34,uVar33,uVar32,uVar31);
    iVar7 = monkey_update_uinput_playback(puVar10,0);
    if (iVar7 < 0) goto LAB_0c3119de;
    FUN_0c06b0e8(6,0x2c6f77b8);
  }
  else {
    FUN_0c06b0e8(3,0x2c6f7734);
LAB_0c3119de:
    FUN_0c0707a4(puVar10);
    if (iVar7 != 0) goto LAB_0c3119ea;
  }
  uVar15 = 0x2c6f77d2;
LAB_0c3124ac:
  FUN_0c06b0e8(1,uVar15);
  while( true ) {
    iVar7 = bluelet_gattc_disconnect(_FUN_0c3125fc);
    uVar15 = _FUN_0c3125fc;
    if (iVar7 == 0) {
      FUN_0c06b0e8(3,0x2c6f783f,0x2c6f7934,_FUN_0c3125fc);
    }
    iVar7 = bluelet_gattc_disconnect(0x2c6f7853);
    if (iVar7 == 0) {
      FUN_0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c6f7853);
    }
    func_0x0c4349c0(0x20097af8,0,0x52);
    iVar7 = FUN_0c06e7a6(_FUN_0c3125fc,0);
    if (iVar7 != 0) break;
    iVar20 = FUN_0c064138(_FUN_0c3125fc);
    iVar7 = _FUN_0c312618;
    uVar15 = _FUN_0c3125fc;
    if (iVar20 != 0) {
      uVar22 = (uint)*(byte *)(_FUN_0c312618 + 8);
      while (pcVar11 = (char *)FUN_0c064198(iVar20), pcVar11 != (char *)0x0) {
        if (*pcVar11 == '\b') {
          if (uVar22 == 0xffffffff) {
            FUN_0c068350(&uStack_150,0x29,0x2c70ab86,uVar15,pcVar11 + 1);
            FUN_0c064a70(&uStack_150);
          }
          else {
            iVar9 = uVar22 * 0x29;
            FUN_0c068350(iVar9 + 0x14 + iVar7,0x29,0x2c70ab86,uVar15,pcVar11 + 1);
            uVar22 = uVar22 - 1;
            FUN_0c06b0e8(3,0x2c6f7884,0x2c6f794c,0xd9,iVar7 + iVar9 + -0x15);
          }
        }
        else {
          FUN_0c06b0e8(3,0x2c6f789a,0x2c6f794c,0xe3);
        }
      }
      tms_cityConfig_update_data(iVar20);
      return;
    }
    FUN_0c06b0e8(3,0x2c6f7862,0x2c6f794c,0xc9);
    FUN_0c06a344(1);
LAB_0c31250e:
    iVar7 = -0xc;
LAB_0c3119ea:
    FUN_0c06b0e8(3,0x2c6f3108,0x2c6f791c,iVar7);
LAB_0c3119f6:
    FUN_0c06b0e8(1,0x2c6f7819,iVar7);
  }
  iVar7 = FUN_0c2fe248(_FUN_0c3125fc,0x1c0);
  if (iVar7 == 0) {
    uVar19 = 0xf1;
    uVar12 = 4;
    uVar16 = 0x2c6f78c7;
  }
  else {
    uVar19 = 0xed;
    uVar12 = 3;
    uVar16 = 0x2c6f78af;
  }
  FUN_0c06b0e8(uVar12,uVar16,0x2c6f794c,uVar19,uVar15);
  return;
}


