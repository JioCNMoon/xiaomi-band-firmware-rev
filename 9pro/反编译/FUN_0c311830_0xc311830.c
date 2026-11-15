//  @ 0xc311830  (thumb)

void FUN_0c311830(void)

{
  ushort uVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int in_r3;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 unaff_r4;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  char cVar20;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  
  *(undefined1 *)(in_r3 + 1) = unaff_r4;
  *(byte *)*unaff_r9 = *(byte *)*unaff_r9 | 2;
  *(byte *)*unaff_r9 = *(byte *)*unaff_r9 | 4;
  func_0x0c06b0e8(7,0x2c6f6cc4,0x2c6f7a08);
  *(undefined1 *)(unaff_r6 + 0xe9) = unaff_r4;
  func_0x0c043fdc(0x200b5b18,0x2c7d109c,1);
  if (cRam200d4e81 == '\0') {
    cRam200b3c80 = cRam200d4e81;
    cRam200d4e81 = '\x01';
    uRam200b3c84 = 0;
    uRam200b3c88 = 0;
    uRam200b3c8c = 0;
    uRam200b3c90 = 0;
    uRam200b3c94 = 0;
  }
  iVar14 = 1;
  piVar12 = (int *)0x200b3c84;
  do {
    piVar12 = piVar12 + 1;
    if (*piVar12 == 0) {
      *(undefined4 *)((iVar14 + 4) * 4 + 0x200b3c74) = 0x200acea8;
      uVar11 = 0;
      goto LAB_0c311894;
    }
    iVar14 = iVar14 + 1;
  } while (iVar14 != 5);
  uVar11 = 0xfffffff0;
LAB_0c311894:
  func_0x0c06b0e8(3,0x2c6f6d18,0x2c6f79e3,uVar11);
  *(undefined1 *)(unaff_r6 + 0x54) = 1;
  *(undefined **)(unaff_r6 + 0x5c) = &UNK_0c0e22f9;
  uRam200b6756 = 0;
  iVar14 = func_0x0c434810();
  if (iVar14 == 0) {
    func_0x0c05caa4(1);
  }
  iVar14 = func_0x0c043b74(0x2c6f7a84,&UNK_0c0e228d);
  if (iVar14 < 0) {
    func_0x0c06b0e8(3,0x2c6f6cec,0x2c6f79e3);
LAB_0c311594:
    func_0x0c03bfe0(0x200b5aac);
    if (-1 < iVar14) goto LAB_0c31191c;
    func_0x0c06b0e8(4,0x2c6f6d93,0x2c6f798a,iVar14);
    func_0x0c481ad8();
    func_0x0c06b0e8(1,0x2c6f6de2,iVar14);
    func_0x0c4784e8(0x1044c);
    func_0x0c4784e8(0x1404d);
    func_0x0c4784e8(0x14034);
    func_0x0c04af84();
    func_0x0c06b0e8(5,0x2c6f6e06);
    iVar14 = func_0x0c06ea68(5);
    if (iVar14 != 0) {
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
      iRam200b6680 = iVar14;
      func_0x0c043ae0(0x2c6f7ad8,0);
      uRam200b5bc4 = 0x200b6660;
      iVar17 = 0;
      do {
        while( true ) {
          func_0x0c043d74();
          func_0x0c06e82c(70000);
          func_0x0c04af84();
          func_0x0c0610e4();
          uVar11 = func_0x0c060e68();
          sVar5 = sRam200b6472;
          *(undefined4 *)(unaff_r7 + 8) = uVar11;
          if (sVar5 == -0x19dd) {
            func_0x0c06b0e8(5,0x2c6f6e65);
            func_0x0c05c818();
            goto LAB_0c311b60;
          }
          iVar7 = iVar17 + 1;
          func_0x0c06b0e8(4,0x2c6f6e2e,iVar7);
          func_0x0c05c840();
          if (iVar17 != 3) break;
          iVar17 = 4;
          if (*(int *)(unaff_r7 + 8) == 0) {
            iVar17 = -1;
            goto LAB_0c311b34;
          }
        }
        iVar17 = iVar7;
      } while (iVar7 != 5);
LAB_0c311b60:
      func_0x0c06b0e8(5,0x2c6f6e8b);
      func_0x0c05c840();
      func_0x0c06b0e8(5,0x2c6f6ebe);
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      func_0x0c060e68();
      uVar11 = uRam200b5bc4;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined2 *)(unaff_r7 + 0x28) = 0;
      func_0x0c45f69c(0xc000,uVar11,1);
      func_0x0c06e82c(1000);
      func_0x0c4606b4(uRam200b5bc4);
      func_0x0c06e82c(10);
      func_0x0c05ca20(0xcc01,uRam200b5bc4,unaff_r7 + 0x14,4);
      func_0x0c06b0e8(1,0x2c6f6ef3,*(undefined4 *)(unaff_r7 + 0x14));
      if (*(int *)(unaff_r7 + 0x14) == -0x5a5a5a5b) {
        func_0x0c06e82c(10);
        uVar31 = clearExcept(0x2c6f7a39,1);
        iVar17 = (int)uVar31;
        if (iVar17 < 0) {
          func_0x0c064120();
          func_0x0c06b0e8(3,0x2c6f6f03,0x2c6f795f,0x2c6f7a39);
        }
        else {
          FUN_0c2fe1f4(iVar17,(int)((ulonglong)uVar31 >> 0x20),0x34,0);
          FUN_0c2ff458(iVar17,unaff_r7 + 0x20,10);
          FUN_0c2fdba4(iVar17);
          uVar1 = *(ushort *)(unaff_r7 + 0x20);
          uVar3 = *(ushort *)(unaff_r7 + 0x24);
          uVar4 = *(ushort *)(unaff_r7 + 0x28);
          func_0x0c06b0e8(1,0x2c6f6f45,uVar1,uVar3);
          if ((((0xff < uRam200b6476) || (uRam200b6476 < uVar1)) || (uRam200b6476 == 0x12)) ||
             ((uRam200b6476 <= uVar1 &&
              ((uRam200b6478 < uVar3 || ((uRam200b6478 <= uVar3 && (uRam200b647a < uVar4))))))))
          goto LAB_0c311cb8;
        }
        func_0x0c06b0e8(5,0x2c6f6f9d);
        func_0x0c05c818();
        uVar11 = 0x2c6f6fc3;
      }
      else {
LAB_0c311cb8:
        func_0x0c06b0e8(5,0x2c6f6f79);
        iVar17 = 0;
        while( true ) {
          func_0x0c043d74();
          func_0x0c06e82c(70000);
          func_0x0c04af84();
          func_0x0c0610e4();
          iVar7 = clearExcept(0x2c6f7a39,1);
          if (iVar7 < 0) break;
          sVar5 = FUN_0c2ff458(iVar7,unaff_r7 + 0x18,8);
          if (sVar5 != 8) {
            func_0x0c06b0e8(3,0x2c6f707c,0x2c6f79a0);
            FUN_0c2fdba4(iVar7);
            func_0x0c05c818();
            uVar11 = 0x2c6f70ae;
            goto LAB_0c311bfc;
          }
          iVar9 = func_0x0c45f66c(0x1f8,uRam200b5bc4);
          if (iVar9 == 0) {
            uVar11 = 0x2c6f70f3;
            goto LAB_0c311d2e;
          }
          func_0x0c06e82c(10000);
          iVar9 = func_0x0c45f69c(0xc011,uRam200b5bc4,0x80);
          if (iVar9 == 0) {
            uVar11 = 0x2c6f7115;
            goto LAB_0c311d6c;
          }
          func_0x0c06e82c(10000);
          iVar9 = func_0x0c060f08(uRam200b5bc4,0x1f0028,0x2561a);
          if (iVar9 == 0) {
LAB_0c311d8a:
            uVar11 = 0x2c6f713b;
LAB_0c311d2e:
            func_0x0c06b0e8(3,uVar11);
          }
          else {
            func_0x0c06e82c(5000);
            iVar9 = func_0x0c060f08(uRam200b5bc4,0x1f002c,0x3bd0);
            if (iVar9 == 0) goto LAB_0c311d8a;
            func_0x0c06e82c(5000);
            iVar9 = func_0x0c45f66c(0x1d5,uRam200b5bc4);
            if (iVar9 == 0) {
              uVar11 = 0x2c6f715d;
              goto LAB_0c311d2e;
            }
            func_0x0c06e82c(5000);
            iVar9 = func_0x0c45f69c(0xc000,uRam200b5bc4,1);
            if (iVar9 == 0) {
              uVar11 = 0x2c6f717f;
LAB_0c311d6c:
              func_0x0c06b0e8(3,uVar11,0x2c6f79a0);
            }
            else {
              func_0x0c06e82c(10000);
              iVar9 = func_0x0c05ca20(0xcc00,uRam200b5bc4,unaff_r7 + 0x14,2);
              if (iVar9 == 0) {
                uVar11 = 0x2c6f71bc;
                goto LAB_0c311d6c;
              }
              func_0x0c06e82c(10);
              iVar9 = func_0x0c45f66c(0xc004,uRam200b5bc4);
              if (iVar9 == 0) {
                uVar11 = 0x2c6f71e9;
                goto LAB_0c311d2e;
              }
              func_0x0c06e82c(10);
              iVar9 = func_0x0c45f69c(0xc002,uRam200b5bc4,1);
              if (iVar9 == 0) {
                uVar11 = 0x2c6f721b;
                goto LAB_0c311d6c;
              }
              func_0x0c06e82c(5000);
              iVar9 = func_0x0c45f69c(0xc003,uRam200b5bc4,1);
              if (iVar9 == 0) {
                uVar11 = 0x2c6f724f;
                goto LAB_0c311d6c;
              }
              iVar9 = func_0x0c45f69c(0xc104,uRam200b5bc4,1);
              if (iVar9 == 0) {
                uVar11 = 0x2c6f727e;
                goto LAB_0c311d6c;
              }
              iVar9 = func_0x0c45f66c(0x1df,uRam200b5bc4);
              if (iVar9 == 0) {
                uVar11 = 0x2c6f72b1;
                goto LAB_0c311d2e;
              }
              func_0x0c06e82c(100000);
              iVar9 = func_0x0c45f66c(0x1d0,uRam200b5bc4);
              if (iVar9 == 0) {
LAB_0c311f1e:
                uVar11 = 0x2c6f72d1;
                goto LAB_0c311d2e;
              }
              uVar19 = 0;
              do {
                *(uint *)(unaff_r7 + 8) = uVar19 + 0x40 & 0xffff;
                do {
                  *(undefined4 *)(unaff_r7 + 4) = uRam200b5bc4;
                  *(undefined4 *)(unaff_r7 + 0x20) = 0;
                  *(undefined4 *)(unaff_r7 + 0x24) = 0;
                  *(undefined2 *)(unaff_r7 + 0x20) = 0x1d1;
                  *(undefined2 *)(unaff_r7 + 0x28) = 0;
                  func_0x0c4349f0(unaff_r7 + 0x22,unaff_r7 + 0x18,8);
                  uVar31 = func_0x0c05c7e8(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x20,10);
                  if ((int)uVar31 != 0) {
                    func_0x0c06b0e8(3,0x2c6f72f6);
                    uVar11 = 0x2c6f7319;
                    goto LAB_0c311d6c;
                  }
                  uVar19 = uVar19 + 8 & 0xffff;
                  if (uVar19 == 0xc000) goto LAB_0c311f5c;
                  FUN_0c2fe1f4(iVar7,(int)((ulonglong)uVar31 >> 0x20),uVar19,0);
                  FUN_0c2ff458(iVar7,unaff_r7 + 0x18,8);
                  func_0x0c06e82c(0x14);
                } while (uVar19 != *(uint *)(unaff_r7 + 8));
                func_0x0c06e82c(10000);
              } while (uVar19 < 0xc000);
LAB_0c311f5c:
              FUN_0c2fdba4(iVar7);
              iVar9 = func_0x0c45f69c(0xc003,uRam200b5bc4,0);
              if (iVar9 == 0) {
                uVar11 = 0x2c6f734e;
                goto LAB_0c311d6c;
              }
              iVar9 = func_0x0c45f69c(0xc104,uRam200b5bc4,0);
              if (iVar9 == 0) {
                uVar11 = 0x2c6f7374;
                goto LAB_0c311d6c;
              }
              iVar9 = func_0x0c45f66c(0x1d0,uRam200b5bc4);
              if (iVar9 == 0) goto LAB_0c311f1e;
              func_0x0c043d74();
              func_0x0c06e82c(70000);
              func_0x0c04af84();
              iVar9 = func_0x0c0610e4();
              if (iVar9 != 0) {
                func_0x0c45f69c(0xc000,uRam200b5bc4,1);
                func_0x0c06e82c(10000);
                func_0x0c05ca20(0xcc00,uRam200b5bc4,0x200b6472,2);
                func_0x0c05ca20(0x12,uRam200b5bc4,0x200b6476,2);
                func_0x0c05ca20(0x121,uRam200b5bc4,0x200b6478,2);
                func_0x0c05ca20(0x13,uRam200b5bc4,0x200b647a,2);
                func_0x0c06b0e8(5,0x2c6f7396,uRam200b6476,uRam200b6478);
                func_0x0c05c818();
                uVar11 = 0x2c6f73d4;
                goto LAB_0c311bfc;
              }
            }
          }
          iVar17 = iVar17 + 1;
          if (iVar17 == 4) {
            FUN_0c2fdba4(iVar7);
            goto LAB_0c311c02;
          }
          func_0x0c06b0e8(4,0x2c6f7410,iVar17);
          FUN_0c2fdba4(iVar7);
        }
        func_0x0c06b0e8(3,0x2c6f7002,0x2c6f79a0,0x2c6f7a39);
        func_0x0c05c818();
        uVar11 = 0x2c6f7037;
      }
LAB_0c311bfc:
      func_0x0c06b0e8(5,uVar11);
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
      iVar17 = func_0x0c043b1c(0x2c6f7ad8,&UNK_0c0e1f3d);
      if (iVar17 < 0) {
        func_0x0c06b0e8(3,0x2c6f7442,0x2c6f79b4);
LAB_0c311b34:
        func_0x0c03bfe0(0x200b6664);
        if (iVar17 < 0) {
          func_0x0c06b0e8(3,0x2c6f74e4,0x2c6f7975,iVar17);
          func_0x0c481ad8(iVar14);
          goto LAB_0c31142a;
        }
      }
      else {
        iVar17 = func_0x0c03fc10(0x200b66b4,0x2c6406ec,2);
        if (iVar17 < 0) {
          uVar11 = 0x2c6f7478;
LAB_0c312094:
          func_0x0c06b0e8(3,uVar11,0x2c6f79b4,iVar17);
          goto LAB_0c311b34;
        }
        iVar17 = func_0x0c0426ac(0,0x200b6688,&UNK_0c0e1cd5);
        if (iVar17 != 0) {
          uVar11 = 0x2c6f74b0;
          goto LAB_0c312094;
        }
      }
      func_0x0c049fb8(0x200ace78);
      uVar11 = 0x2c6f7516;
      goto LAB_0c311924;
    }
    func_0x0c06b0e8(3,0x2c6f6a0b,5);
    iVar17 = -0x13;
LAB_0c31142a:
    func_0x0c06b0e8(1,0x2c6f7537,iVar17);
  }
  else {
    iVar14 = func_0x0c03fc10(0x200b5afc,0x2c6406ec,2);
    if (iVar14 < 0) {
      uVar11 = 0x2c6f6d33;
LAB_0c3118f2:
      func_0x0c06b0e8(3,uVar11,0x2c6f79e3,iVar14);
      goto LAB_0c311594;
    }
    iVar14 = func_0x0c0426ac(0,0x200b5ad0,&UNK_0c0e200d);
    if (iVar14 != 0) {
      uVar11 = 0x2c6f6d61;
      goto LAB_0c3118f2;
    }
LAB_0c31191c:
    func_0x0c049fb8(0x200ace88);
    uVar11 = 0x2c6f6dc0;
LAB_0c311924:
    func_0x0c06b0e8(1,uVar11);
  }
  func_0x0c06b0e8(6,0x2c6f755a);
  puVar6 = (undefined1 *)func_0x0c071140(0xc);
  if (puVar6 == (undefined1 *)0x0) {
    iVar14 = -0xc;
  }
  else {
    func_0x0c4784e8(0x10836);
    func_0x0c498a80(0x10836);
    iVar14 = func_0x0c06ea68(5);
    if (iVar14 != 0) {
      *puVar6 = 0x48;
      *(int *)(puVar6 + 8) = iVar14;
      *(undefined4 *)(puVar6 + 4) = 400000;
      puVar8 = (undefined4 *)func_0x0c071140(0x60);
      if (puVar8 != (undefined4 *)0x0) {
        iVar14 = func_0x0c071140(0xb0);
        puVar8[0x15] = iVar14;
        if (iVar14 == 0) {
          uVar11 = 0x2c6f75be;
        }
        else {
          func_0x0c4349c0(iVar14,0,0xb0);
          iVar14 = puVar8[0x15];
          uVar11 = func_0x0c071140(0x20);
          *(undefined4 *)(iVar14 + 4) = uVar11;
          if (*(int *)(puVar8[0x15] + 4) == 0) {
            uVar11 = 0x2c6f75f3;
          }
          else {
            func_0x0c4349c0(*(int *)(puVar8[0x15] + 4),0,0x20);
            *(undefined4 *)(puVar8[0x15] + 4) = 0x2c6f7d00;
            puVar18 = (undefined4 *)puVar8[0x15];
            uVar11 = func_0x0c071140(4);
            *puVar18 = uVar11;
            if (*(int *)puVar8[0x15] != 0) {
              func_0x0c4349c0(*(int *)puVar8[0x15],0,4);
              puVar8[0xb] = puVar6;
              puVar8[3] = 0x2c6f7ab0;
              *puVar8 = 4;
              *(undefined1 *)(puVar8 + 2) = 0;
              iVar14 = func_0x0c04b9b8(puVar8);
              if (-1 < iVar14) {
                iVar17 = puVar8[0x15];
                iVar14 = (**(code **)(*(int *)(iVar17 + 4) + 8))(puVar8,0x3e,unaff_r7 + 0x20);
                if (-1 < iVar14) {
                  func_0x0c06b0e8(6,0x2c6f7660,*(undefined1 *)(unaff_r7 + 0x20));
                  sVar5 = 0;
                  cVar20 = *(char *)(unaff_r7 + 0x20);
                  *(char *)(iVar17 + 0x75) = cVar20;
                  pcVar10 = (char *)0x2c6f7d20;
LAB_0c312290:
                  if ((cVar20 != *pcVar10) || (cVar20 != -0x1b)) goto LAB_0c312304;
                  func_0x0c06b0e8(6,0x2c6f7674);
                  puVar15 = (undefined4 *)0x2c6f7902;
                  puVar18 = (undefined4 *)(unaff_r7 + 0x20);
                  do {
                    uVar11 = *puVar15;
                    uVar13 = puVar15[1];
                    puVar15 = puVar15 + 2;
                    *puVar18 = uVar11;
                    puVar18[1] = uVar13;
                    puVar18 = puVar18 + 2;
                  } while (puVar15 != (undefined4 *)0x2c6f791a);
                  cVar20 = '\0';
                  *(undefined2 *)puVar18 = uRam2c6f791a;
                  puVar6 = (undefined1 *)(unaff_r7 + 0x20);
                  do {
                    uVar2 = *puVar6;
                    iVar14 = (**(code **)(*(int *)(puVar8[0x15] + 4) + 8))
                                       (puVar8,uVar2,unaff_r7 + 0x18);
                    if (iVar14 < 0) {
                      func_0x0c06b0e8(3,0x2c5dc10d);
                      break;
                    }
                    cVar20 = cVar20 + '\x01';
                    func_0x0c06b0e8(6,0x2c6f768f,uVar2,*(undefined1 *)(unaff_r7 + 0x18));
                    puVar6 = puVar6 + 1;
                  } while (cVar20 != '\x1a');
                  iVar14 = func_0x0c0451f0(puVar8,0);
                  if (iVar14 < 0) {
                    uVar11 = 0x2c6f76bc;
                    goto LAB_0c3122fc;
                  }
                  goto LAB_0c3121cc;
                }
                func_0x0c06b0e8(3,0x2c5dc10d,iVar14);
                goto LAB_0c312274;
              }
              func_0x0c06b0e8(1,0x2c5dbc4d);
              goto LAB_0c3120ec;
            }
            uVar11 = 0x2c6f762e;
          }
        }
        iVar14 = 0;
        func_0x0c06b0e8(3,uVar11,0x2c6f79f9);
        goto LAB_0c3121a2;
      }
      func_0x0c06b0e8(3,0x2c6f7594,0x2c6f79f9);
      iVar14 = -0xc;
      goto LAB_0c3120ec;
    }
    func_0x0c06b0e8(3,0x2c6f7574,5);
    func_0x0c0707a4(puVar6);
    iVar14 = -0x13;
  }
LAB_0c31196c:
  func_0x0c06b0e8(1,0x2c6f770f,iVar14);
  iVar14 = func_0x0c071140(0x14);
  if (iVar14 == 0) {
    iVar14 = -0xc;
    goto LAB_0c3119f6;
  }
  iVar17 = func_0x0c06ea68(5);
  if ((iVar17 == 0) || (iVar7 = func_0x0c06eb28(), iVar7 == 0)) {
    func_0x0c0707a4(iVar14);
    iVar14 = -0x13;
    goto LAB_0c3119f6;
  }
  *(undefined1 *)(iVar14 + 4) = 0x2b;
  *(int *)(iVar14 + 0xc) = iVar17;
  *(int *)(iVar14 + 0x10) = iVar7;
  *(undefined4 *)(iVar14 + 8) = 400000;
  puVar8 = (undefined4 *)func_0x0c071140(0x58);
  if (puVar8 == (undefined4 *)0x0) goto LAB_0c31250e;
  puVar8[0xb] = iVar14;
  puVar8[3] = 0x2c6f7a5c;
  iVar14 = 0;
  *puVar8 = 4;
  *(undefined1 *)(puVar8 + 2) = 0;
  puVar8[10] = 200000;
  puRam200b39a0 = puVar8;
  iVar17 = func_0x0c0455fc();
  if (iVar17 == 0x73) {
    func_0x0c0453fc();
    func_0x0c45bc52(unaff_r7 + 0x20);
    fVar30 = *(float *)(unaff_r7 + 0x20);
    uVar31 = func_0x0c486028(fVar30);
    fVar22 = *(float *)(unaff_r7 + 0x40);
    *(undefined8 *)(unaff_r7 + 8) = uVar31;
    fVar23 = *(float *)(unaff_r7 + 0x3c);
    func_0x0c486028(fVar22);
    func_0x0c486028(fVar23);
    fVar24 = *(float *)(unaff_r7 + 0x38);
    func_0x0c486028(fVar24);
    fVar25 = *(float *)(unaff_r7 + 0x34);
    func_0x0c486028(fVar25);
    fVar26 = *(float *)(unaff_r7 + 0x30);
    func_0x0c486028(fVar26);
    fVar27 = *(float *)(unaff_r7 + 0x2c);
    func_0x0c486028(fVar27);
    fVar28 = *(float *)(unaff_r7 + 0x28);
    func_0x0c486028(fVar28);
    fVar29 = *(float *)(unaff_r7 + 0x24);
    func_0x0c486028(fVar29);
    func_0x0c06b0e8(6,0x2c6f7755,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    fVar21 = *(float *)(unaff_r7 + 0x44) * 1000.0;
    iRam200978b0 = (uint)(0.0 < fVar21) * (int)fVar21;
    if (iRam200978b0 == 0) {
      iRam200978b0 = 1000;
    }
    iRam2009788c = (uint)(0.0 < fVar30) * (int)fVar30;
    iRam20097890 = (uint)(0.0 < fVar29) * (int)fVar29;
    iRam20097894 = (uint)(0.0 < fVar28) * (int)fVar28;
    iRam20097898 = (uint)(0.0 < fVar27) * (int)fVar27;
    iRam2009789c = (uint)(0.0 < fVar26) * (int)fVar26;
    iRam200978a0 = (uint)(0.0 < fVar25) * (int)fVar25;
    iRam200978a4 = (uint)(0.0 < fVar24) * (int)fVar24;
    iRam200978a8 = (uint)(0.0 < fVar23) * (int)fVar23;
    iRam200978ac = (uint)(0.0 < fVar22) * (int)fVar22;
    func_0x0c06b0e8(6,0x2c6f7792);
    iVar14 = func_0x0c0451f0(puVar8,0);
    if (iVar14 < 0) goto LAB_0c3119de;
    func_0x0c06b0e8(6,0x2c6f77b8);
  }
  else {
    func_0x0c06b0e8(3,0x2c6f7734);
LAB_0c3119de:
    func_0x0c0707a4(puVar8);
    if (iVar14 != 0) goto LAB_0c3119ea;
  }
  uVar11 = 0x2c6f77d2;
LAB_0c3124ac:
  func_0x0c06b0e8(1,uVar11);
  while( true ) {
    iVar14 = func_0x0c053a28(0x2c5dcb6e);
    if (iVar14 == 0) {
      func_0x0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c5dcb6e);
    }
    iVar14 = func_0x0c053a28(0x2c6f7853);
    if (iVar14 == 0) {
      func_0x0c06b0e8(3,0x2c6f783f,0x2c6f7934,0x2c6f7853);
    }
    func_0x0c4349c0(0x20097af8,0,0x52);
    iVar14 = func_0x0c06e7a6(0x2c5dcb6e,0);
    if (iVar14 != 0) break;
    iVar14 = func_0x0c064138(0x2c5dcb6e);
    if (iVar14 != 0) {
      uVar19 = (uint)bRam20097aec;
      while (pcVar10 = (char *)func_0x0c064198(iVar14), pcVar10 != (char *)0x0) {
        if (*pcVar10 == '\b') {
          if (uVar19 == 0xffffffff) {
            func_0x0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86,0x2c5dcb6e);
            func_0x0c064a70(unaff_r7 + 0x20);
          }
          else {
            func_0x0c068350(uVar19 * 0x29 + 0x20097af8,0x29,0x2c70ab86,0x2c5dcb6e);
            uVar19 = uVar19 - 1;
            func_0x0c06b0e8(3,0x2c6f7884,0x2c6f794c,0xd9);
          }
        }
        else {
          func_0x0c06b0e8(3,0x2c6f789a,0x2c6f794c,0xe3);
        }
      }
      func_0x0c064170(iVar14);
      return;
    }
    func_0x0c06b0e8(3,0x2c6f7862,0x2c6f794c,0xc9);
    func_0x0c06a344(1);
LAB_0c31250e:
    iVar14 = -0xc;
LAB_0c3119ea:
    func_0x0c06b0e8(3,0x2c6f3108,0x2c6f791c,iVar14);
LAB_0c3119f6:
    func_0x0c06b0e8(1,0x2c6f7819,iVar14);
  }
  iVar14 = FUN_0c2fe248(0x2c5dcb6e,0x1c0);
  if (iVar14 == 0) {
    uVar16 = 0xf1;
    uVar11 = 4;
    uVar13 = 0x2c6f78c7;
  }
  else {
    uVar16 = 0xed;
    uVar11 = 3;
    uVar13 = 0x2c6f78af;
  }
  func_0x0c06b0e8(uVar11,uVar13,0x2c6f794c,uVar16);
  return;
LAB_0c312304:
  sVar5 = sVar5 + 1;
  pcVar10 = pcVar10 + 1;
  if (sVar5 == 7) goto code_r0x0c31230c;
  goto LAB_0c312290;
code_r0x0c31230c:
  iVar14 = -1;
LAB_0c312274:
  uVar11 = 0x2c6f78e2;
LAB_0c3122fc:
  func_0x0c06b0e8(3,uVar11);
LAB_0c3121a2:
  if (((int *)puVar8[0x15] != (int *)0x0) && (*(int *)puVar8[0x15] != 0)) {
    func_0x0c0707a4();
  }
  if ((puVar8[0x15] != 0) && (*(int *)(puVar8[0x15] + 4) != 0)) {
    func_0x0c0707a4();
  }
  if (puVar8[0x15] != 0) {
    func_0x0c0707a4();
  }
  func_0x0c0707a4(puVar8);
  if (iVar14 != 0) {
LAB_0c3120ec:
    func_0x0c06b0e8(1,0x2c6f76e6,iVar14);
  }
LAB_0c3121cc:
  func_0x0c06b0e8(7,0x2c6f7707,0x2c6f79c9,0x7f);
  if (-1 < iVar14) {
    uVar11 = 0x2c6f77f6;
    goto LAB_0c3124ac;
  }
  goto LAB_0c31196c;
}


