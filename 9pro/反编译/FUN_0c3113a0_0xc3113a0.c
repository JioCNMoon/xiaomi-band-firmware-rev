//  @ 0xc3113a0  (thumb)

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
  ushort uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uVar21;
  char cVar22;
  ushort uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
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
  
  func_0x0c4784e8(0x1044c);
  func_0x0c4784e8(0x1404d);
  func_0x0c4784e8(0x14034);
  func_0x0c04afd0();
  func_0x0c06b0e8(5,0x2c6f69f1);
  iVar7 = func_0x0c06ea68(5);
  if (iVar7 == 0) {
    func_0x0c06b0e8(3,0x2c6f6a0b,5);
    iVar19 = -0x13;
LAB_0c3113e6:
    func_0x0c06b0e8(1,0x2c6f6de2,iVar19);
    func_0x0c4784e8(0x1044c);
    func_0x0c4784e8(0x1404d);
    func_0x0c4784e8(0x14034);
    func_0x0c04af84();
    func_0x0c06b0e8(5,0x2c6f6e06);
    iVar7 = func_0x0c06ea68(5);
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
      func_0x0c043ae0(0x2c6f7ad8,0);
      uRam200b5bc4 = 0x200b6660;
      iVar19 = 0;
      do {
        while( true ) {
          func_0x0c043d74();
          func_0x0c06e82c(70000);
          func_0x0c04af84();
          func_0x0c0610e4();
          iVar9 = func_0x0c060e68();
          if (sRam200b6472 == -0x19dd) {
            func_0x0c06b0e8(5,0x2c6f6e65);
            func_0x0c05c818();
            goto LAB_0c311b60;
          }
          iVar24 = iVar19 + 1;
          func_0x0c06b0e8(4,0x2c6f6e2e,iVar24);
          func_0x0c05c840();
          if (iVar19 != 3) break;
          iVar19 = 4;
          if (iVar9 == 0) {
            iVar19 = -1;
            goto LAB_0c311b34;
          }
        }
        iVar19 = iVar24;
      } while (iVar24 != 5);
LAB_0c311b60:
      func_0x0c06b0e8(5,0x2c6f6e8b);
      func_0x0c05c840();
      func_0x0c06b0e8(5,0x2c6f6ebe);
      auStack_158[0] = 0;
      auStack_158[1] = 0;
      func_0x0c060e68();
      uStack_150 = 0.0;
      fStack_14c = 0.0;
      uStack_148 = (float)((uint)uStack_148._2_2_ << 0x10);
      func_0x0c45f69c(0xc000,uRam200b5bc4,1);
      func_0x0c06e82c(1000);
      func_0x0c4606b4(uRam200b5bc4);
      func_0x0c06e82c(10);
      func_0x0c05ca20(0xcc01,uRam200b5bc4,&iStack_15c,4);
      func_0x0c06b0e8(1,0x2c6f6ef3,iStack_15c);
      if (iStack_15c == -0x5a5a5a5b) {
        func_0x0c06e82c(10);
        uVar28 = clearExcept(0x2c6f7a39,1);
        iVar19 = (int)uVar28;
        if (iVar19 < 0) {
          puVar10 = (undefined4 *)func_0x0c064120();
          func_0x0c06b0e8(3,0x2c6f6f03,0x2c6f795f,0x2c6f7a39,*puVar10);
        }
        else {
          FUN_0c2fe1f4(iVar19,(int)((ulonglong)uVar28 >> 0x20),0x34,0,0);
          FUN_0c2ff458(iVar19,&uStack_150,10);
          FUN_0c2fdba4(iVar19);
          uVar25 = (uint)uStack_150 & 0xffff;
          uVar27 = (uint)fStack_14c & 0xffff;
          uVar26 = (uint)uStack_148 & 0xffff;
          func_0x0c06b0e8(1,0x2c6f6f45,uVar25,uVar27,uVar26);
          uVar21 = (uint)uRam200b6476;
          if ((((0xff < uVar21) || (uVar21 < uVar25)) || (uVar21 == 0x12)) ||
             ((uVar21 <= uVar25 &&
              ((uRam200b6478 < uVar27 || ((uRam200b6478 <= uVar27 && (uRam200b647a < uVar26))))))))
          goto LAB_0c311cb8;
        }
        func_0x0c06b0e8(5,0x2c6f6f9d);
        func_0x0c05c818();
        uVar12 = 0x2c6f6fc3;
      }
      else {
LAB_0c311cb8:
        func_0x0c06b0e8(5,0x2c6f6f79);
        iVar19 = 0;
        while( true ) {
          func_0x0c043d74();
          func_0x0c06e82c(70000);
          func_0x0c04af84();
          func_0x0c0610e4();
          iVar9 = clearExcept(0x2c6f7a39,1);
          if (iVar9 < 0) break;
          sVar6 = FUN_0c2ff458(iVar9,auStack_158,8);
          if (sVar6 != 8) {
            func_0x0c06b0e8(3,0x2c6f707c,0x2c6f79a0);
            FUN_0c2fdba4(iVar9);
            func_0x0c05c818();
            uVar12 = 0x2c6f70ae;
            goto LAB_0c311bfc;
          }
          iVar24 = func_0x0c45f66c(0x1f8,uRam200b5bc4);
          if (iVar24 == 0) {
            uVar12 = 0x2c6f70f3;
            goto LAB_0c311d2e;
          }
          func_0x0c06e82c(10000);
          iVar24 = func_0x0c45f69c(0xc011,uRam200b5bc4,0x80);
          if (iVar24 == 0) {
            uVar12 = 0x2c6f7115;
            goto LAB_0c311d6c;
          }
          func_0x0c06e82c(10000);
          iVar24 = func_0x0c060f08(uRam200b5bc4,0x1f0028,0x2561a);
          if (iVar24 == 0) {
LAB_0c311d8a:
            uVar12 = 0x2c6f713b;
LAB_0c311d2e:
            func_0x0c06b0e8(3,uVar12);
          }
          else {
            func_0x0c06e82c(5000);
            iVar24 = func_0x0c060f08(uRam200b5bc4,0x1f002c,0x3bd0);
            if (iVar24 == 0) goto LAB_0c311d8a;
            func_0x0c06e82c(5000);
            iVar24 = func_0x0c45f66c(0x1d5,uRam200b5bc4);
            if (iVar24 == 0) {
              uVar12 = 0x2c6f715d;
              goto LAB_0c311d2e;
            }
            func_0x0c06e82c(5000);
            iVar24 = func_0x0c45f69c(0xc000,uRam200b5bc4,1);
            if (iVar24 == 0) {
              uVar12 = 0x2c6f717f;
LAB_0c311d6c:
              func_0x0c06b0e8(3,uVar12,0x2c6f79a0);
            }
            else {
              func_0x0c06e82c(10000);
              iVar24 = func_0x0c05ca20(0xcc00,uRam200b5bc4,&iStack_15c,2);
              if (iVar24 == 0) {
                uVar12 = 0x2c6f71bc;
                goto LAB_0c311d6c;
              }
              func_0x0c06e82c(10);
              iVar24 = func_0x0c45f66c(0xc004,uRam200b5bc4);
              if (iVar24 == 0) {
                uVar12 = 0x2c6f71e9;
                goto LAB_0c311d2e;
              }
              func_0x0c06e82c(10);
              iVar24 = func_0x0c45f69c(0xc002,uRam200b5bc4,1);
              if (iVar24 == 0) {
                uVar12 = 0x2c6f721b;
                goto LAB_0c311d6c;
              }
              func_0x0c06e82c(5000);
              iVar24 = func_0x0c45f69c(0xc003,uRam200b5bc4,1);
              if (iVar24 == 0) {
                uVar12 = 0x2c6f724f;
                goto LAB_0c311d6c;
              }
              iVar24 = func_0x0c45f69c(0xc104,uRam200b5bc4,1);
              if (iVar24 == 0) {
                uVar12 = 0x2c6f727e;
                goto LAB_0c311d6c;
              }
              iVar24 = func_0x0c45f66c(0x1df,uRam200b5bc4);
              if (iVar24 == 0) {
                uVar12 = 0x2c6f72b1;
                goto LAB_0c311d2e;
              }
              func_0x0c06e82c(100000);
              iVar24 = func_0x0c45f66c(0x1d0,uRam200b5bc4);
              if (iVar24 == 0) {
LAB_0c311f1e:
                uVar12 = 0x2c6f72d1;
                goto LAB_0c311d2e;
              }
              uVar23 = 0;
              do {
                uVar16 = uVar23 + 0x40;
                do {
                  uVar12 = uRam200b5bc4;
                  fStack_14c = 0.0;
                  uStack_150 = 6.51604e-43;
                  uStack_148 = (float)((uint)uStack_148 & 0xffff0000);
                  func_0x0c4349f0((int)&uStack_150 + 2,auStack_158,8);
                  uVar28 = func_0x0c05c7e8(uVar12,&uStack_150,10);
                  if ((int)uVar28 != 0) {
                    func_0x0c06b0e8(3,0x2c6f72f6);
                    uVar12 = 0x2c6f7319;
                    goto LAB_0c311d6c;
                  }
                  uVar23 = uVar23 + 8;
                  if (uVar23 == 0xc000) goto LAB_0c311f5c;
                  FUN_0c2fe1f4(iVar9,(int)((ulonglong)uVar28 >> 0x20),uVar23,0,0);
                  FUN_0c2ff458(iVar9,auStack_158,8);
                  func_0x0c06e82c(0x14);
                } while (uVar23 != uVar16);
                func_0x0c06e82c(10000);
              } while (uVar23 < 0xc000);
LAB_0c311f5c:
              FUN_0c2fdba4(iVar9);
              iVar24 = func_0x0c45f69c(0xc003,uRam200b5bc4,0);
              if (iVar24 == 0) {
                uVar12 = 0x2c6f734e;
                goto LAB_0c311d6c;
              }
              iVar24 = func_0x0c45f69c(0xc104,uRam200b5bc4,0);
              if (iVar24 == 0) {
                uVar12 = 0x2c6f7374;
                goto LAB_0c311d6c;
              }
              iVar24 = func_0x0c45f66c(0x1d0,uRam200b5bc4);
              if (iVar24 == 0) goto LAB_0c311f1e;
              func_0x0c043d74();
              func_0x0c06e82c(70000);
              func_0x0c04af84();
              iVar24 = func_0x0c0610e4();
              if (iVar24 != 0) {
                func_0x0c45f69c(0xc000,uRam200b5bc4,1);
                func_0x0c06e82c(10000);
                func_0x0c05ca20(0xcc00,uRam200b5bc4,0x200b6472,2);
                func_0x0c05ca20(0x12,uRam200b5bc4,0x200b6476,2);
                func_0x0c05ca20(0x121,uRam200b5bc4,0x200b6478,2);
                func_0x0c05ca20(0x13,uRam200b5bc4,0x200b647a,2);
                func_0x0c06b0e8(5,0x2c6f7396,uRam200b6476,uRam200b6478,uRam200b647a);
                func_0x0c05c818();
                uVar12 = 0x2c6f73d4;
                goto LAB_0c311bfc;
              }
            }
          }
          iVar19 = iVar19 + 1;
          if (iVar19 == 4) {
            FUN_0c2fdba4(iVar9);
            goto LAB_0c311c02;
          }
          func_0x0c06b0e8(4,0x2c6f7410,iVar19);
          FUN_0c2fdba4(iVar9);
        }
        func_0x0c06b0e8(3,0x2c6f7002,0x2c6f79a0,0x2c6f7a39);
        func_0x0c05c818();
        uVar12 = 0x2c6f7037;
      }
LAB_0c311bfc:
      func_0x0c06b0e8(5,uVar12);
LAB_0c311c02:
      uRam200b6749 = 0;
      func_0x0c043fdc(0x200b66d0,0x2c7d109c,1);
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
      iVar19 = func_0x0c043b1c(0x2c6f7ad8,&UNK_0c0e1f3d);
      if (iVar19 < 0) {
        func_0x0c06b0e8(3,0x2c6f7442,0x2c6f79b4);
LAB_0c311b34:
        func_0x0c03bfe0(0x200b6664);
        if (iVar19 < 0) {
          func_0x0c06b0e8(3,0x2c6f74e4,0x2c6f7975,iVar19);
          func_0x0c481ad8(iVar7);
          goto LAB_0c31142a;
        }
      }
      else {
        iVar19 = func_0x0c03fc10(0x200b66b4,0x2c6406ec,2);
        if (iVar19 < 0) {
          uVar12 = 0x2c6f7478;
LAB_0c312094:
          func_0x0c06b0e8(3,uVar12,0x2c6f79b4,iVar19);
          goto LAB_0c311b34;
        }
        iVar19 = func_0x0c0426ac(0,0x200b6688,&UNK_0c0e1cd5,0x200b6660,0,0);
        if (iVar19 != 0) {
          uVar12 = 0x2c6f74b0;
          goto LAB_0c312094;
        }
      }
      func_0x0c049fb8(0x200ace78);
      uVar12 = 0x2c6f7516;
      goto LAB_0c311924;
    }
    func_0x0c06b0e8(3,0x2c6f6a0b,5);
    iVar19 = -0x13;
LAB_0c31142a:
    func_0x0c06b0e8(1,0x2c6f7537,iVar19);
  }
  else {
    uVar12 = 0x2c6406ec;
    func_0x0c06b0e8(7,0x2c6f6a33,0x2c6f79e3,iVar7,0x2c6406ec);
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
    func_0x0c043b38(0x2c6f7a84,0);
    uRam200b5bc8 = 0x200b5aa8;
    func_0x0c049d4c(1000);
    func_0x0c498a80(0x1404d);
    func_0x0c049d4c(10000);
    func_0x0c498a8e(0x1404d);
    func_0x0c049d4c(10000);
    func_0x0c498a80(0x1404d);
    func_0x0c049d4c(40000);
    func_0x0c05c818();
    func_0x0c06b0e8(7,0x2c6f6a72,0x2c6f7a08,0x2c6f6a51);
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
    func_0x0c04afd0();
    iVar19 = (**(code **)(pbRam200b6750 + 0x70))();
    if (iVar19 == 0) {
      iVar19 = (**(code **)(pbRam200b6750 + 0x74))();
      if (iVar19 != 0) {
        (**(code **)(pbRam200b6750 + 0x9c))();
        uVar12 = 0x2c6f6ab7;
        goto LAB_0c311580;
      }
      (**(code **)(pbRam200b6750 + 0x9c))();
      func_0x0c049d4c(40000);
      iVar19 = (**(code **)(pbRam200b6750 + 0xa4))();
      if (iVar19 != 0) {
        func_0x0c06b0e8(3,0x2c6f6adf,0x2c6f7a08);
      }
      func_0x0c05c840();
      pbRam200b59fc = (byte *)func_0x0c071170(0x7f80);
      if (pbRam200b59fc == (byte *)0x0) {
        uVar12 = 0x456;
        func_0x0c06b0e8(3,0x2c6f6aff,0x2c6f7a14,0x2c6f7a14,0x456);
LAB_0c31160e:
        func_0x0c06b0e8(3,0x2c6f6ca1,0x2c6f7a08);
      }
      else {
        uVar15 = 0x2c6f69b5;
        if (iRam200b59cc != 0x2670017) {
          uVar15 = 0x2c6f69d1;
        }
        func_0x0c06b0e8(7,0x2c6f6b1e,0x2c6f7a14);
        iVar19 = clearExcept(uVar15,1);
        if (iVar19 < 0) {
          func_0x0c06b0e8(3,0x2c6f6b38,0x2c6f7a29);
LAB_0c311650:
          uVar15 = 0x2c6f6bae;
LAB_0c311654:
          uVar18 = 3;
LAB_0c3117b4:
          func_0x0c06b0e8(uVar18,uVar15,0x2c6f7a14);
          (**(code **)(pbRam200b6750 + 0x9c))();
          func_0x0c049d4c(40000);
          goto LAB_0c31160e;
        }
        sVar6 = FUN_0c2ff458(iVar19,pbRam200b59fc,0x7f80,uVar15);
        uVar21 = (uint)*pbRam200b59fc;
        uVar12 = 0x41f;
        func_0x0c06b0e8(7,0x2c6f6b63,0x2c6f7a29,0x2c6f7a29,0x41f,uVar21);
        if (sVar6 != 0x7f80) {
          func_0x0c06b0e8(3,0x2c6f6b81,0x2c6f7a29,sVar6,uVar12,uVar21);
          FUN_0c2fdba4(iVar19);
          goto LAB_0c311650;
        }
        FUN_0c2fdba4(iVar19);
        iVar19 = (**(code **)(pbRam200b6750 + 0x84))();
        if (iVar19 < 0) {
          uVar15 = 0x2c6f6bce;
          goto LAB_0c311654;
        }
        iVar19 = (**(code **)(pbRam200b6750 + 0x80))();
        if (iVar19 != 0) {
          uVar18 = 7;
          uVar15 = 0x2c6f6bf0;
          goto LAB_0c3117b4;
        }
        uVar12 = *(undefined4 *)(pbRam200b6750 + 0x48);
        func_0x0c06b0e8(7,0x2c6f6c2a,0x2c6f7a14,1,uVar12,uVar21);
        iVar19 = (**(code **)(pbRam200b6750 + 0x7c))();
        if (iVar19 != 0) {
          uVar15 = 0x2c6f6c5d;
          goto LAB_0c311654;
        }
        func_0x0c06b0e8(7,0x2c6f6c7e,0x2c6f7a14);
        (**(code **)(pbRam200b6750 + 0x9c))();
        func_0x0c049d4c(40000);
        iVar19 = (**(code **)(pbRam200b6750 + 0xa4))();
        if (iVar19 != 0) {
          func_0x0c06b0e8(3,0x2c5e1d5c,0x2c6f7a14);
          (**(code **)(pbRam200b6750 + 0x9c))();
        }
      }
      pbRam200b6750[1] = 0;
      *pbRam200b6750 = *pbRam200b6750 | 2;
      bVar1 = *pbRam200b6750;
      *pbRam200b6750 = bVar1 | 4;
      func_0x0c06b0e8(7,0x2c6f6cc4,0x2c6f7a08,bVar1 | 4,uVar12);
      uRam200b5b91 = 0;
      func_0x0c043fdc(0x200b5b18,0x2c7d109c,1,0);
      if (cRam200d4e81 == '\0') {
        cRam200b3c80 = cRam200d4e81;
        cRam200d4e81 = '\x01';
        uRam200b3c84 = 0;
        uRam200b3c88 = 0;
        uRam200b3c8c = 0;
        uRam200b3c90 = 0;
        uRam200b3c94 = 0;
      }
      iVar19 = 1;
      piVar13 = (int *)0x200b3c84;
      do {
        piVar13 = piVar13 + 1;
        if (*piVar13 == 0) {
          *(undefined4 *)((iVar19 + 4) * 4 + 0x200b3c74) = 0x200acea8;
          uVar12 = 0;
          goto LAB_0c311894;
        }
        iVar19 = iVar19 + 1;
      } while (iVar19 != 5);
      uVar12 = 0xfffffff0;
LAB_0c311894:
      func_0x0c06b0e8(3,0x2c6f6d18,0x2c6f79e3,uVar12);
      uRam200b5afc = 1;
      puRam200b5b04 = &UNK_0c0e22f9;
      uRam200b6756 = 0;
      iVar19 = func_0x0c434810();
      if (iVar19 == 0) {
        func_0x0c05caa4(1);
      }
      iVar19 = func_0x0c043b74(0x2c6f7a84,&UNK_0c0e228d);
      if (iVar19 < 0) {
        func_0x0c06b0e8(3,0x2c6f6cec,0x2c6f79e3);
        goto LAB_0c311594;
      }
      iVar19 = func_0x0c03fc10(0x200b5afc,0x2c6406ec,2);
      if (iVar19 < 0) {
        uVar12 = 0x2c6f6d33;
LAB_0c3118f2:
        func_0x0c06b0e8(3,uVar12,0x2c6f79e3,iVar19);
        goto LAB_0c311594;
      }
      iVar19 = func_0x0c0426ac(0,0x200b5ad0,&UNK_0c0e200d,0x200b5aa8,0,0);
      if (iVar19 != 0) {
        uVar12 = 0x2c6f6d61;
        goto LAB_0c3118f2;
      }
    }
    else {
      (**(code **)(pbRam200b6750 + 0x9c))();
      uVar12 = 0x2c6f6a91;
LAB_0c311580:
      func_0x0c06b0e8(3,uVar12,0x2c6f7a08);
      func_0x0c06b0e8(3,0x2c6f6cec,0x2c6f79e3);
      iVar19 = -1;
LAB_0c311594:
      func_0x0c03bfe0(0x200b5aac);
      if (iVar19 < 0) {
        func_0x0c06b0e8(4,0x2c6f6d93,0x2c6f798a,iVar19);
        func_0x0c481ad8(iVar7);
        goto LAB_0c3113e6;
      }
    }
    func_0x0c049fb8(0x200ace88);
    uVar12 = 0x2c6f6dc0;
LAB_0c311924:
    func_0x0c06b0e8(1,uVar12);
  }
  func_0x0c06b0e8(6,0x2c6f755a);
  puVar8 = (undefined1 *)func_0x0c071140(0xc);
  if (puVar8 == (undefined1 *)0x0) {
    iVar7 = -0xc;
  }
  else {
    func_0x0c4784e8(0x10836);
    func_0x0c498a80(0x10836);
    iVar7 = func_0x0c06ea68(5);
    if (iVar7 != 0) {
      *puVar8 = 0x48;
      *(int *)(puVar8 + 8) = iVar7;
      *(undefined4 *)(puVar8 + 4) = 400000;
      puVar10 = (undefined4 *)func_0x0c071140(0x60);
      if (puVar10 != (undefined4 *)0x0) {
        iVar7 = func_0x0c071140(0xb0);
        puVar10[0x15] = iVar7;
        if (iVar7 == 0) {
          uVar12 = 0x2c6f75be;
        }
        else {
          func_0x0c4349c0(iVar7,0,0xb0);
          iVar7 = puVar10[0x15];
          uVar12 = func_0x0c071140(0x20);
          *(undefined4 *)(iVar7 + 4) = uVar12;
          if (*(int *)(puVar10[0x15] + 4) == 0) {
            uVar12 = 0x2c6f75f3;
          }
          else {
            func_0x0c4349c0(*(int *)(puVar10[0x15] + 4),0,0x20);
            *(undefined4 *)(puVar10[0x15] + 4) = 0x2c6f7d00;
            puVar20 = (undefined4 *)puVar10[0x15];
            uVar12 = func_0x0c071140(4);
            *puVar20 = uVar12;
            if (*(int *)puVar10[0x15] != 0) {
              func_0x0c4349c0(*(int *)puVar10[0x15],0,4);
              puVar10[0xb] = puVar8;
              puVar10[3] = 0x2c6f7ab0;
              *puVar10 = 4;
              *(undefined1 *)(puVar10 + 2) = 0;
              iVar7 = func_0x0c04b9b8(puVar10);
              if (-1 < iVar7) {
                iVar19 = puVar10[0x15];
                iVar7 = (**(code **)(*(int *)(iVar19 + 4) + 8))(puVar10,0x3e,&uStack_150);
                if (-1 < iVar7) {
                  func_0x0c06b0e8(6,0x2c6f7660,(uint)uStack_150 & 0xff);
                  sVar6 = 0;
                  *(undefined1 *)(iVar19 + 0x75) = (undefined1)uStack_150;
                  pbVar14 = (byte *)0x2c6f7d20;
LAB_0c312290:
                  if ((((uint)uStack_150 & 0xff) != (uint)*pbVar14) ||
                     (((uint)uStack_150 & 0xff) != 0xe5)) goto LAB_0c312304;
                  func_0x0c06b0e8(6,0x2c6f7674);
                  puVar17 = (undefined4 *)0x2c6f7902;
                  puVar20 = &uStack_150;
                  do {
                    uVar12 = *puVar17;
                    uVar15 = puVar17[1];
                    puVar17 = puVar17 + 2;
                    *puVar20 = uVar12;
                    puVar20[1] = uVar15;
                    puVar20 = puVar20 + 2;
                  } while (puVar17 != (undefined4 *)0x2c6f791a);
                  cVar22 = '\0';
                  *(undefined2 *)puVar20 = uRam2c6f791a;
                  puVar20 = &uStack_150;
                  do {
                    uVar2 = *(undefined1 *)puVar20;
                    iVar7 = (**(code **)(*(int *)(puVar10[0x15] + 4) + 8))
                                      (puVar10,uVar2,auStack_158);
                    if (iVar7 < 0) {
                      func_0x0c06b0e8(3,0x2c5dc10d);
                      break;
                    }
                    cVar22 = cVar22 + '\x01';
                    func_0x0c06b0e8(6,0x2c6f768f,uVar2,auStack_158[0] & 0xff);
                    puVar20 = (undefined4 *)((int)puVar20 + 1);
                  } while (cVar22 != '\x1a');
                  iVar7 = func_0x0c0451f0(puVar10,0);
                  if (iVar7 < 0) {
                    uVar12 = 0x2c6f76bc;
                    goto LAB_0c3122fc;
                  }
                  goto LAB_0c3121cc;
                }
                func_0x0c06b0e8(3,0x2c5dc10d,iVar7);
                goto LAB_0c312274;
              }
              func_0x0c06b0e8(1,0x2c5dbc4d);
              goto LAB_0c3120ec;
            }
            uVar12 = 0x2c6f762e;
          }
        }
        iVar7 = 0;
        func_0x0c06b0e8(3,uVar12,0x2c6f79f9);
        goto LAB_0c3121a2;
      }
      func_0x0c06b0e8(3,0x2c6f7594,0x2c6f79f9);
      iVar7 = -0xc;
      goto LAB_0c3120ec;
    }
    func_0x0c06b0e8(3,0x2c6f7574,5);
    func_0x0c0707a4(puVar8);
    iVar7 = -0x13;
  }
  goto LAB_0c31196c;
LAB_0c312304:
  sVar6 = sVar6 + 1;
  pbVar14 = pbVar14 + 1;
  if (sVar6 == 7) goto code_r0x0c31230c;
  goto LAB_0c312290;
code_r0x0c31230c:
  iVar7 = -1;
LAB_0c312274:
  uVar12 = 0x2c6f78e2;
LAB_0c3122fc:
  func_0x0c06b0e8(3,uVar12);
LAB_0c3121a2:
  if (((int *)puVar10[0x15] != (int *)0x0) && (*(int *)puVar10[0x15] != 0)) {
    func_0x0c0707a4();
  }
  if ((puVar10[0x15] != 0) && (*(int *)(puVar10[0x15] + 4) != 0)) {
    func_0x0c0707a4();
  }
  if (puVar10[0x15] != 0) {
    func_0x0c0707a4();
  }
  func_0x0c0707a4(puVar10);
  if (iVar7 != 0) {
LAB_0c3120ec:
    func_0x0c06b0e8(1,0x2c6f76e6,iVar7);
  }
LAB_0c3121cc:
  func_0x0c06b0e8(7,0x2c6f7707,0x2c6f79c9,0x7f);
  if (-1 < iVar7) {
    uVar12 = 0x2c6f77f6;
    goto LAB_0c3124ac;
  }
LAB_0c31196c:
  func_0x0c06b0e8(1,0x2c6f770f,iVar7);
  iVar7 = func_0x0c071140(0x14);
  if (iVar7 == 0) {
    iVar7 = -0xc;
    goto LAB_0c3119f6;
  }
  iVar19 = func_0x0c06ea68(5);
  if ((iVar19 == 0) || (iVar9 = func_0x0c06eb28(), iVar9 == 0)) {
    func_0x0c0707a4(iVar7);
    iVar7 = -0x13;
    goto LAB_0c3119f6;
  }
  *(undefined1 *)(iVar7 + 4) = 0x2b;
  *(int *)(iVar7 + 0xc) = iVar19;
  *(int *)(iVar7 + 0x10) = iVar9;
  *(undefined4 *)(iVar7 + 8) = 400000;
  puVar10 = (undefined4 *)func_0x0c071140(0x58);
  if (puVar10 == (undefined4 *)0x0) goto LAB_0c31250e;
  puVar10[0xb] = iVar7;
  puVar10[3] = 0x2c6f7a5c;
  iVar7 = 0;
  *puVar10 = 4;
  *(undefined1 *)(puVar10 + 2) = 0;
  puVar10[10] = 200000;
  puRam200b39a0 = puVar10;
  iVar19 = func_0x0c0455fc();
  if (iVar19 == 0x73) {
    func_0x0c0453fc();
    func_0x0c45bc52(&uStack_150);
    fVar3 = uStack_150;
    uVar28 = func_0x0c486028(uStack_150);
    func_0x0c486028(fStack_130);
    func_0x0c486028(fStack_134);
    func_0x0c486028(fStack_138);
    uVar29 = func_0x0c486028(fStack_13c);
    uVar30 = func_0x0c486028(fStack_140);
    uVar31 = func_0x0c486028(fStack_144);
    fVar5 = uStack_148;
    uVar32 = func_0x0c486028(uStack_148);
    fVar4 = fStack_14c;
    uVar33 = func_0x0c486028(fStack_14c);
    func_0x0c06b0e8(6,0x2c6f7755,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar33,uVar32,uVar31,
                    uVar30,uVar29);
    iRam200978b0 = (uint)(0.0 < fStack_12c * 1000.0) * (int)(fStack_12c * 1000.0);
    if (iRam200978b0 == 0) {
      iRam200978b0 = 1000;
    }
    iRam2009788c = (uint)(0.0 < fVar3) * (int)fVar3;
    iRam20097890 = (uint)(0.0 < fVar4) * (int)fVar4;
    iRam20097894 = (uint)(0.0 < fVar5) * (int)fVar5;
    iRam20097898 = (uint)(0.0 < fStack_144) * (int)fStack_144;
    iRam2009789c = (uint)(0.0 < fStack_140) * (int)fStack_140;
    iRam200978a0 = (uint)(0.0 < fStack_13c) * (int)fStack_13c;
    iRam200978a4 = (uint)(0.0 < fStack_138) * (int)fStack_138;
    iRam200978a8 = (uint)(0.0 < fStack_134) * (int)fStack_134;
    iRam200978ac = (uint)(0.0 < fStack_130) * (int)fStack_130;
    func_0x0c06b0e8(6,0x2c6f7792,iRam200978b0,0x2009788c,uVar33,uVar32,uVar31,uVar30);
    iVar7 = func_0x0c0451f0(puVar10,0);
    if (iVar7 < 0) goto LAB_0c3119de;
    func_0x0c06b0e8(6,0x2c6f77b8);
  }
  else {
    func_0x0c06b0e8(3,0x2c6f7734);
LAB_0c3119de:
    func_0x0c0707a4(puVar10);
    if (iVar7 != 0) goto LAB_0c3119ea;
  }
  uVar12 = 0x2c6f77d2;
LAB_0c3124ac:
  func_0x0c06b0e8(1,uVar12);
  while( true ) {
    iVar7 = func_0x0c053a28(0x2c5dcb6e);
    if (iVar7 == 0) {
      func_0x0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c5dcb6e);
    }
    iVar7 = func_0x0c053a28(0x2c6f7853);
    if (iVar7 == 0) {
      func_0x0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c6f7853);
    }
    func_0x0c4349c0(0x20097af8,0,0x52);
    iVar7 = func_0x0c06e7a6(0x2c5dcb6e,0);
    if (iVar7 != 0) break;
    iVar7 = func_0x0c064138(0x2c5dcb6e);
    if (iVar7 != 0) {
      uVar21 = (uint)bRam20097aec;
      while (pcVar11 = (char *)func_0x0c064198(iVar7), pcVar11 != (char *)0x0) {
        if (*pcVar11 == '\b') {
          if (uVar21 == 0xffffffff) {
            func_0x0c068350(&uStack_150,0x29,0x2c70ab86,0x2c5dcb6e,pcVar11 + 1);
            func_0x0c064a70(&uStack_150);
          }
          else {
            iVar19 = uVar21 * 0x29;
            func_0x0c068350(iVar19 + 0x20097af8,0x29,0x2c70ab86,0x2c5dcb6e,pcVar11 + 1);
            uVar21 = uVar21 - 1;
            func_0x0c06b0e8(3,0x2c6f7884,0x2c6f794c,0xd9,iVar19 + 0x20097acf);
          }
        }
        else {
          func_0x0c06b0e8(3,0x2c6f789a,0x2c6f794c,0xe3);
        }
      }
      func_0x0c064170(iVar7);
      return;
    }
    func_0x0c06b0e8(3,0x2c6f7862,0x2c6f794c,0xc9);
    func_0x0c06a344(1);
LAB_0c31250e:
    iVar7 = -0xc;
LAB_0c3119ea:
    func_0x0c06b0e8(3,0x2c6f3108,0x2c6f791c,iVar7);
LAB_0c3119f6:
    func_0x0c06b0e8(1,0x2c6f7819,iVar7);
  }
  iVar7 = FUN_0c2fe248(0x2c5dcb6e,0x1c0);
  if (iVar7 == 0) {
    uVar18 = 0xf1;
    uVar12 = 4;
    uVar15 = 0x2c6f78c7;
  }
  else {
    uVar18 = 0xed;
    uVar12 = 3;
    uVar15 = 0x2c6f78af;
  }
  func_0x0c06b0e8(uVar12,uVar15,0x2c6f794c,uVar18,0x2c5dcb6e);
  return;
}


