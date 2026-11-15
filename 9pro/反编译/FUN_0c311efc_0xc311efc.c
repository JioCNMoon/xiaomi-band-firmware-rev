//  @ 0xc311efc  (thumb)

void FUN_0c311efc(void)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *unaff_r4;
  undefined4 *puVar13;
  int unaff_r5;
  uint uVar14;
  char cVar15;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  
code_r0x0c311efc:
  iVar7 = func_0x0c45f66c(0x1df,*unaff_r4);
  if (iVar7 == 0) {
    uVar9 = 0x2c6f72b1;
    goto LAB_0c311d2e;
  }
  func_0x0c06e82c(100000);
  iVar7 = func_0x0c45f66c(0x1d0,*unaff_r4);
  if (iVar7 != 0) {
    uVar14 = 0;
    do {
      *(uint *)(unaff_r7 + 8) = uVar14 + 0x40 & 0xffff;
      do {
        *(undefined4 *)(unaff_r7 + 4) = *unaff_r4;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
        *(undefined2 *)(unaff_r7 + 0x20) = 0x1d1;
        *(undefined2 *)(unaff_r7 + 0x28) = 0;
        func_0x0c4349f0(unaff_r7 + 0x22,unaff_r7 + 0x18,8);
        uVar26 = func_0x0c05c7e8(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x20,10);
        if ((int)uVar26 != 0) {
          func_0x0c06b0e8(3,0x2c6f72f6);
          uVar9 = 0x2c6f7319;
          goto LAB_0c311d6c;
        }
        uVar14 = uVar14 + 8 & 0xffff;
        if (uVar14 == 0xc000) goto LAB_0c311f5c;
        FUN_0c2fe1f4(unaff_r8,(int)((ulonglong)uVar26 >> 0x20),uVar14,0);
        FUN_0c2ff458(unaff_r8,unaff_r7 + 0x18,8);
        func_0x0c06e82c(0x14);
      } while (uVar14 != *(uint *)(unaff_r7 + 8));
      func_0x0c06e82c(10000);
    } while (uVar14 < 0xc000);
LAB_0c311f5c:
    FUN_0c2fdba4(unaff_r8);
    iVar7 = func_0x0c45f69c(0xc003,*unaff_r4,0);
    if (iVar7 == 0) {
      uVar9 = 0x2c6f734e;
      goto LAB_0c311d6c;
    }
    iVar7 = func_0x0c45f69c(0xc104,*unaff_r4,0);
    if (iVar7 == 0) {
      uVar9 = 0x2c6f7374;
      goto LAB_0c311d6c;
    }
    iVar7 = func_0x0c45f66c(0x1d0,*unaff_r4);
    if (iVar7 != 0) {
      func_0x0c043d74();
      func_0x0c06e82c(70000);
      func_0x0c04af84();
      iVar7 = func_0x0c0610e4();
      if (iVar7 == 0) goto LAB_0c311d34;
      func_0x0c45f69c(0xc000,*unaff_r4,1);
      func_0x0c06e82c(10000);
      func_0x0c05ca20(0xcc00,*unaff_r4,0x200b6472,2);
      func_0x0c05ca20(0x12,*unaff_r4,0x200b6476,2);
      func_0x0c05ca20(0x121,*unaff_r4,0x200b6478,2);
      func_0x0c05ca20(0x13,*unaff_r4,0x200b647a,2);
      func_0x0c06b0e8(5,0x2c6f7396,*(undefined2 *)(unaff_r9 + 4),*(undefined2 *)(unaff_r9 + 6));
      func_0x0c05c818();
      uVar9 = 0x2c6f73d4;
LAB_0c311bfc:
      func_0x0c06b0e8(5,uVar9);
LAB_0c311c02:
      *(undefined1 *)(unaff_r5 + 0xe9) = 0;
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
      *(undefined1 *)(unaff_r5 + 0x54) = 1;
      *(undefined **)(unaff_r5 + 0x5c) = &UNK_0c0e1fa9;
      iVar7 = func_0x0c043b1c(0x2c6f7ad8,&UNK_0c0e1f3d);
      if (iVar7 < 0) {
        func_0x0c06b0e8(3,0x2c6f7442,0x2c6f79b4);
LAB_0c311b34:
        func_0x0c03bfe0(0x200b6664);
        if (-1 < iVar7) goto LAB_0c311924;
        func_0x0c06b0e8(3,0x2c6f74e4,0x2c6f7975,iVar7);
        func_0x0c481ad8();
        func_0x0c06b0e8(1,0x2c6f7537,iVar7);
      }
      else {
        iVar7 = func_0x0c03fc10(0x200b66b4,0x2c6406ec,2);
        if (iVar7 < 0) {
          uVar9 = 0x2c6f7478;
LAB_0c312094:
          func_0x0c06b0e8(3,uVar9,0x2c6f79b4,iVar7);
          goto LAB_0c311b34;
        }
        iVar7 = func_0x0c0426ac(0,0x200b6688,&UNK_0c0e1cd5);
        if (iVar7 != 0) {
          uVar9 = 0x2c6f74b0;
          goto LAB_0c312094;
        }
LAB_0c311924:
        func_0x0c049fb8(0x200ace78);
        func_0x0c06b0e8(1,0x2c6f7516);
      }
      func_0x0c06b0e8(6,0x2c6f755a);
      puVar3 = (undefined1 *)func_0x0c071140(0xc);
      if (puVar3 == (undefined1 *)0x0) {
        iVar7 = -0xc;
      }
      else {
        func_0x0c4784e8(0x10836);
        func_0x0c498a80(0x10836);
        iVar7 = func_0x0c06ea68(5);
        if (iVar7 == 0) {
          func_0x0c06b0e8(3,0x2c6f7574,5);
          func_0x0c0707a4(puVar3);
          iVar7 = -0x13;
        }
        else {
          *puVar3 = 0x48;
          *(int *)(puVar3 + 8) = iVar7;
          *(undefined4 *)(puVar3 + 4) = 400000;
          puVar6 = (undefined4 *)func_0x0c071140(0x60);
          if (puVar6 == (undefined4 *)0x0) {
            func_0x0c06b0e8(3,0x2c6f7594,0x2c6f79f9);
            iVar7 = -0xc;
LAB_0c3120ec:
            func_0x0c06b0e8(1,0x2c6f76e6,iVar7);
          }
          else {
            iVar7 = func_0x0c071140(0xb0);
            puVar6[0x15] = iVar7;
            if (iVar7 == 0) {
              uVar9 = 0x2c6f75be;
LAB_0c31219c:
              iVar7 = 0;
              func_0x0c06b0e8(3,uVar9,0x2c6f79f9);
LAB_0c3121a2:
              if (((int *)puVar6[0x15] != (int *)0x0) && (*(int *)puVar6[0x15] != 0)) {
                func_0x0c0707a4();
              }
              if ((puVar6[0x15] != 0) && (*(int *)(puVar6[0x15] + 4) != 0)) {
                func_0x0c0707a4();
              }
              if (puVar6[0x15] != 0) {
                func_0x0c0707a4();
              }
              func_0x0c0707a4(puVar6);
              if (iVar7 != 0) goto LAB_0c3120ec;
            }
            else {
              func_0x0c4349c0(iVar7,0,0xb0);
              iVar7 = puVar6[0x15];
              uVar9 = func_0x0c071140(0x20);
              *(undefined4 *)(iVar7 + 4) = uVar9;
              if (*(int *)(puVar6[0x15] + 4) == 0) {
                uVar9 = 0x2c6f75f3;
                goto LAB_0c31219c;
              }
              func_0x0c4349c0(*(int *)(puVar6[0x15] + 4),0,0x20);
              *(undefined4 *)(puVar6[0x15] + 4) = 0x2c6f7d00;
              puVar13 = (undefined4 *)puVar6[0x15];
              uVar9 = func_0x0c071140(4);
              *puVar13 = uVar9;
              if (*(int *)puVar6[0x15] == 0) {
                uVar9 = 0x2c6f762e;
                goto LAB_0c31219c;
              }
              func_0x0c4349c0(*(int *)puVar6[0x15],0,4);
              puVar6[0xb] = puVar3;
              puVar6[3] = 0x2c6f7ab0;
              *puVar6 = 4;
              *(undefined1 *)(puVar6 + 2) = 0;
              iVar7 = func_0x0c04b9b8(puVar6);
              if (iVar7 < 0) {
                func_0x0c06b0e8(1,0x2c5dbc4d);
                goto LAB_0c3120ec;
              }
              iVar4 = puVar6[0x15];
              iVar7 = (**(code **)(*(int *)(iVar4 + 4) + 8))(puVar6,0x3e,unaff_r7 + 0x20);
              if (iVar7 < 0) {
                func_0x0c06b0e8(3,0x2c5dc10d,iVar7);
LAB_0c312274:
                uVar9 = 0x2c6f78e2;
LAB_0c3122fc:
                func_0x0c06b0e8(3,uVar9);
                goto LAB_0c3121a2;
              }
              func_0x0c06b0e8(6,0x2c6f7660,*(undefined1 *)(unaff_r7 + 0x20));
              sVar2 = 0;
              cVar15 = *(char *)(unaff_r7 + 0x20);
              *(char *)(iVar4 + 0x75) = cVar15;
              pcVar8 = (char *)0x2c6f7d20;
              while ((cVar15 != *pcVar8 || (cVar15 != -0x1b))) {
                sVar2 = sVar2 + 1;
                pcVar8 = pcVar8 + 1;
                if (sVar2 == 7) {
                  iVar7 = -1;
                  goto LAB_0c312274;
                }
              }
              func_0x0c06b0e8(6,0x2c6f7674);
              puVar11 = (undefined4 *)0x2c6f7902;
              puVar13 = (undefined4 *)(unaff_r7 + 0x20);
              do {
                uVar9 = *puVar11;
                uVar10 = puVar11[1];
                puVar11 = puVar11 + 2;
                *puVar13 = uVar9;
                puVar13[1] = uVar10;
                puVar13 = puVar13 + 2;
              } while (puVar11 != (undefined4 *)0x2c6f791a);
              cVar15 = '\0';
              *(undefined2 *)puVar13 = uRam2c6f791a;
              puVar3 = (undefined1 *)(unaff_r7 + 0x20);
              do {
                uVar1 = *puVar3;
                iVar7 = (**(code **)(*(int *)(puVar6[0x15] + 4) + 8))(puVar6,uVar1,unaff_r7 + 0x18);
                if (iVar7 < 0) {
                  func_0x0c06b0e8(3,0x2c5dc10d);
                  break;
                }
                cVar15 = cVar15 + '\x01';
                func_0x0c06b0e8(6,0x2c6f768f,uVar1,*(undefined1 *)(unaff_r7 + 0x18));
                puVar3 = puVar3 + 1;
              } while (cVar15 != '\x1a');
              iVar7 = func_0x0c0451f0(puVar6,0);
              if (iVar7 < 0) {
                uVar9 = 0x2c6f76bc;
                goto LAB_0c3122fc;
              }
            }
          }
          func_0x0c06b0e8(7,0x2c6f7707,0x2c6f79c9,0x7f);
          if (-1 < iVar7) {
            uVar9 = 0x2c6f77f6;
            goto LAB_0c3124ac;
          }
        }
      }
      func_0x0c06b0e8(1,0x2c6f770f,iVar7);
      iVar7 = func_0x0c071140(0x14);
      if (iVar7 == 0) {
        iVar7 = -0xc;
        goto LAB_0c3119f6;
      }
      iVar4 = func_0x0c06ea68(5);
      if ((iVar4 == 0) || (iVar5 = func_0x0c06eb28(), iVar5 == 0)) {
        func_0x0c0707a4(iVar7);
        iVar7 = -0x13;
        goto LAB_0c3119f6;
      }
      *(undefined1 *)(iVar7 + 4) = 0x2b;
      *(int *)(iVar7 + 0xc) = iVar4;
      *(int *)(iVar7 + 0x10) = iVar5;
      *(undefined4 *)(iVar7 + 8) = 400000;
      puVar6 = (undefined4 *)func_0x0c071140(0x58);
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c31250e;
      puVar6[0xb] = iVar7;
      puVar6[3] = 0x2c6f7a5c;
      iVar7 = 0;
      *puVar6 = 4;
      *(undefined1 *)(puVar6 + 2) = 0;
      puVar6[10] = 200000;
      puRam200b39a0 = puVar6;
      iVar4 = func_0x0c0455fc();
      if (iVar4 == 0x73) {
        func_0x0c0453fc();
        func_0x0c45bc52(unaff_r7 + 0x20);
        fVar25 = *(float *)(unaff_r7 + 0x20);
        uVar26 = func_0x0c486028(fVar25);
        fVar17 = *(float *)(unaff_r7 + 0x40);
        *(undefined8 *)(unaff_r7 + 8) = uVar26;
        fVar18 = *(float *)(unaff_r7 + 0x3c);
        func_0x0c486028(fVar17);
        func_0x0c486028(fVar18);
        fVar19 = *(float *)(unaff_r7 + 0x38);
        func_0x0c486028(fVar19);
        fVar20 = *(float *)(unaff_r7 + 0x34);
        func_0x0c486028(fVar20);
        fVar21 = *(float *)(unaff_r7 + 0x30);
        func_0x0c486028(fVar21);
        fVar22 = *(float *)(unaff_r7 + 0x2c);
        func_0x0c486028(fVar22);
        fVar23 = *(float *)(unaff_r7 + 0x28);
        func_0x0c486028(fVar23);
        fVar24 = *(float *)(unaff_r7 + 0x24);
        func_0x0c486028(fVar24);
        func_0x0c06b0e8(6,0x2c6f7755,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
        fVar16 = *(float *)(unaff_r7 + 0x44) * 1000.0;
        iRam200978b0 = (uint)(0.0 < fVar16) * (int)fVar16;
        if (iRam200978b0 == 0) {
          iRam200978b0 = 1000;
        }
        iRam2009788c = (uint)(0.0 < fVar25) * (int)fVar25;
        iRam20097890 = (uint)(0.0 < fVar24) * (int)fVar24;
        iRam20097894 = (uint)(0.0 < fVar23) * (int)fVar23;
        iRam20097898 = (uint)(0.0 < fVar22) * (int)fVar22;
        iRam2009789c = (uint)(0.0 < fVar21) * (int)fVar21;
        iRam200978a0 = (uint)(0.0 < fVar20) * (int)fVar20;
        iRam200978a4 = (uint)(0.0 < fVar19) * (int)fVar19;
        iRam200978a8 = (uint)(0.0 < fVar18) * (int)fVar18;
        iRam200978ac = (uint)(0.0 < fVar17) * (int)fVar17;
        func_0x0c06b0e8(6,0x2c6f7792);
        iVar7 = func_0x0c0451f0(puVar6,0);
        if (iVar7 < 0) goto LAB_0c3119de;
        func_0x0c06b0e8(6,0x2c6f77b8);
      }
      else {
        func_0x0c06b0e8(3,0x2c6f7734);
LAB_0c3119de:
        func_0x0c0707a4(puVar6);
        if (iVar7 != 0) goto LAB_0c3119ea;
      }
      uVar9 = 0x2c6f77d2;
LAB_0c3124ac:
      func_0x0c06b0e8(1,uVar9);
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
          uVar14 = (uint)bRam20097aec;
          while (pcVar8 = (char *)func_0x0c064198(iVar7), pcVar8 != (char *)0x0) {
            if (*pcVar8 == '\b') {
              if (uVar14 == 0xffffffff) {
                func_0x0c068350(unaff_r7 + 0x20,0x29,0x2c70ab86,0x2c5dcb6e);
                func_0x0c064a70(unaff_r7 + 0x20);
              }
              else {
                func_0x0c068350(uVar14 * 0x29 + 0x20097af8,0x29,0x2c70ab86,0x2c5dcb6e);
                uVar14 = uVar14 - 1;
                func_0x0c06b0e8(3,0x2c6f7884,0x2c6f794c,0xd9);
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
        uVar12 = 0xf1;
        uVar9 = 4;
        uVar10 = 0x2c6f78c7;
      }
      else {
        uVar12 = 0xed;
        uVar9 = 3;
        uVar10 = 0x2c6f78af;
      }
      func_0x0c06b0e8(uVar9,uVar10,0x2c6f794c,uVar12);
      return;
    }
  }
  uVar9 = 0x2c6f72d1;
LAB_0c311d2e:
  func_0x0c06b0e8(3,uVar9);
LAB_0c311d34:
  unaff_r11 = unaff_r11 + 1;
  if (unaff_r11 == 4) {
    FUN_0c2fdba4(unaff_r8);
    goto LAB_0c311c02;
  }
  func_0x0c06b0e8(4,0x2c6f7410,unaff_r11);
  FUN_0c2fdba4(unaff_r8);
  func_0x0c043d74();
  func_0x0c06e82c(70000);
  func_0x0c04af84();
  func_0x0c0610e4();
  unaff_r8 = clearExcept(0x2c6f7a39,1);
  if (unaff_r8 < 0) {
    func_0x0c06b0e8(3,0x2c6f7002,0x2c6f79a0,0x2c6f7a39);
    func_0x0c05c818();
    uVar9 = 0x2c6f7037;
    goto LAB_0c311bfc;
  }
  sVar2 = FUN_0c2ff458(unaff_r8,unaff_r7 + 0x18,8);
  if (sVar2 != 8) {
    func_0x0c06b0e8(3,0x2c6f707c,0x2c6f79a0);
    FUN_0c2fdba4(unaff_r8);
    func_0x0c05c818();
    uVar9 = 0x2c6f70ae;
    goto LAB_0c311bfc;
  }
  iVar7 = func_0x0c45f66c(0x1f8,*unaff_r4);
  if (iVar7 == 0) goto code_r0x0c311d2c;
  func_0x0c06e82c(10000);
  iVar7 = func_0x0c45f69c(0xc011,*unaff_r4,0x80);
  if (iVar7 != 0) {
    func_0x0c06e82c(10000);
    iVar7 = func_0x0c060f08(*unaff_r4,0x1f0028,0x2561a);
    if (iVar7 != 0) {
      func_0x0c06e82c(5000);
      iVar7 = func_0x0c060f08(*unaff_r4,0x1f002c,0x3bd0);
      if (iVar7 != 0) {
        func_0x0c06e82c(5000);
        iVar7 = func_0x0c45f66c(0x1d5,*unaff_r4);
        if (iVar7 == 0) {
          uVar9 = 0x2c6f715d;
          goto LAB_0c311d2e;
        }
        func_0x0c06e82c(5000);
        iVar7 = func_0x0c45f69c(0xc000,*unaff_r4,1);
        if (iVar7 == 0) {
          uVar9 = 0x2c6f717f;
        }
        else {
          func_0x0c06e82c(10000);
          iVar7 = func_0x0c05ca20(0xcc00,*unaff_r4,unaff_r7 + 0x14,2);
          if (iVar7 == 0) {
            uVar9 = 0x2c6f71bc;
          }
          else {
            func_0x0c06e82c(10);
            iVar7 = func_0x0c45f66c(0xc004,*unaff_r4);
            if (iVar7 == 0) {
              uVar9 = 0x2c6f71e9;
              goto LAB_0c311d2e;
            }
            func_0x0c06e82c(10);
            iVar7 = func_0x0c45f69c(0xc002,*unaff_r4,1);
            if (iVar7 == 0) {
              uVar9 = 0x2c6f721b;
              goto LAB_0c311d6c;
            }
            func_0x0c06e82c(5000);
            iVar7 = func_0x0c45f69c(0xc003,*unaff_r4,1);
            if (iVar7 == 0) {
              uVar9 = 0x2c6f724f;
            }
            else {
              iVar7 = func_0x0c45f69c(0xc104,*unaff_r4,1);
              if (iVar7 != 0) goto code_r0x0c311efc;
              uVar9 = 0x2c6f727e;
            }
          }
        }
        goto LAB_0c311d6c;
      }
    }
    uVar9 = 0x2c6f713b;
    goto LAB_0c311d2e;
  }
  uVar9 = 0x2c6f7115;
LAB_0c311d6c:
  func_0x0c06b0e8(3,uVar9,0x2c6f79a0);
  goto LAB_0c311d34;
code_r0x0c311d2c:
  uVar9 = 0x2c6f70f3;
  goto LAB_0c311d2e;
}


