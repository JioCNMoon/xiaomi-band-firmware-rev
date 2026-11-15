//  @ 0xc040ffa  (thumb)

void FUN_0c040ffa(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint extraout_r1;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  undefined1 in_r3;
  int *piVar13;
  uint uVar14;
  int iVar15;
  undefined4 *puVar16;
  code *pcVar17;
  byte bVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int unaff_r9;
  undefined8 uVar23;
  ulonglong uVar24;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  piVar19 = (int *)0x200afc80;
  piVar21 = (int *)0x200b0e6c;
  uRam200b0e6c = in_r3;
  func_0x0c4349c0(0x200afc80,0,0xb0);
  uRam200afc8c = 0;
  bRam200afc9c = 3;
  puRam200afc94 = &UNK_0c0c0ff9;
  puRam200afc98 = &UNK_0c0c0ff9;
  uRam200afc9e = 6;
  func_0x0c0669c8(0x200afd10,0x2c5da4d0,0x1f);
  uVar6 = (uint)bRam200afc9c;
  piVar22 = (int *)0x200afc78;
  uRam200afc78 = 0x200afd10;
  if ((int)((uint)*(byte *)(uVar6 * 8 + 0x2c5da66c) << 0x1c) < 0) {
    piVar13 = (int *)(iRam200afccc + *(int *)(uVar6 * 8 + 0x2c5da668));
  }
  else {
    piVar13 = *(int **)(uVar6 * 8 + 0x2c5da668);
  }
  uRam200afc84 = 0;
  iVar8 = *piVar13;
  iRam200afc80 = iVar8;
  if (iVar8 != 0) goto LAB_0c0410f8;
  *piVar13 = 0x200afc80;
  piVar13[1] = 0x200afc80;
LAB_0c041062:
  piRam200b11e8 = piVar19;
  *(undefined1 *)piVar21 = 2;
  uRam200b0d44 = func_0x0c0705ac(0x2c5d9ce9,0x3cf7e080,0x1071f80);
  uRam200b0840 = func_0x0c0705ac(0x2c5d9cee,0x200f0b18,0x6e744);
  puVar10 = (undefined4 *)0x3c02bc40;
  do {
    puVar9 = puVar10;
    *puVar9 = puRam200afd40;
    puVar10 = puVar9 + 0x23;
    puRam200afd40 = puVar9;
  } while (puVar9 + 0x23 != (undefined4 *)0x3c071c40);
  iVar8 = 0;
  puVar10 = (undefined4 *)0x200afd48;
  do {
    iVar8 = iVar8 + 1;
    *puVar10 = puRam200afd44;
    puRam200afd44 = puVar10;
    puVar10 = puVar10 + 2;
  } while (iVar8 != 0x100);
  puRam200afd44 = (undefined4 *)0x200b0540;
  for (piRam200b0e68 = (int *)0x4; (int)piRam200b0e68 < 2;
      piRam200b0e68 = (int *)((int)piRam200b0e68 << 1)) {
  }
  puRam200b0e7c = (undefined4 *)func_0x0c071140((int)piRam200b0e68 << 2);
  piVar13 = piRam200b0e68;
  if (puRam200b0e7c == (undefined4 *)0x0) {
    uVar7 = 0x1ee;
    piVar13 = (int *)0x200b0e7c;
LAB_0c0410f2:
    uVar3 = 0x2c5d9cf3;
  }
  else {
    *puRam200b0e7c = piVar19;
    iVar8 = FUN_0c03e2fc(0x200afc80,*(undefined1 *)((int)piVar19 + 0x1e));
    if (iVar8 < 0) {
      uVar7 = 0x1fd;
      goto LAB_0c0410f2;
    }
    *(int **)(*(int *)(piVar19[2] + 0x34) + 0x10) = piVar22;
    func_0x0c06ed1c(0x200afc80);
    daily_remind(0x200afc80);
    FUN_0c03b20c(0x200afc80);
    iVar8 = piVar19[2];
    *(undefined1 *)piVar21 = 3;
    *(undefined1 *)(iVar8 + 0xc) = 3;
    uRam200afb0c = 0x200afa0c;
    iVar8 = 0;
    uRam200b0928 = 0;
    piVar21 = (int *)0x200afa0c;
    piVar19 = (int *)0x200afa0c;
    do {
      iVar8 = iVar8 + 1;
      *piVar21 = (int)piVar19;
      piVar21 = piVar19;
      piVar19 = piVar19 + 4;
    } while (iVar8 != 0x10);
    FUN_0c03bacc();
    uRam200b11dc = func_0x0c45ba48(0x2c62996e);
    bVar18 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar18 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    puVar10 = (undefined4 *)0x200b11d8;
    for (iVar8 = iRam200b11d8; iVar8 != 0; iVar8 = *(int *)(iVar8 + 4)) {
      if (iVar8 == 0x200968c8) goto LAB_0c04116e;
      if (*(int *)(iVar8 + 8) < iRam200968d0) break;
      puVar10 = (undefined4 *)(iVar8 + 4);
    }
    iRam200968cc = iVar8;
    *puVar10 = 0x200968c8;
LAB_0c04116e:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar18);
    }
    iVar8 = 0;
    do {
      *(undefined **)(iVar8 * 8 + 0x200b0550) = &UNK_0c0be3c5;
      iVar8 = iVar8 + 1;
    } while (iVar8 != 0x5e);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    func_0x0c4b2358();
    FUN_0c03aa4c(0xb,&UNK_0c0f025d,0);
    func_0x0c06e99c(0xb);
    uRame000ed1c = uRame000ed1c & 0xffffff | 0x60000000;
    FUN_0c03aa4c(0xc,&UNK_0c0f1419,0);
    func_0x0c06e99c(0xc);
    func_0x0c06faf4(0xc);
    FUN_0c03aa4c(3,&UNK_0c0f1ddd,0);
    func_0x0c06e99c(3);
    FUN_0c03aa4c(4,&UNK_0c0f1ba1,0);
    func_0x0c06e99c(4);
    FUN_0c03aa4c(5,&UNK_0c0f1a79,0);
    func_0x0c06e99c(5);
    FUN_0c03aa4c(6,&UNK_0c0f1ca5,0);
    func_0x0c06e99c(6);
    func_0x0c434690(5,0);
    func_0x0c06edb4();
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0xf0);
    }
    enableIRQinterrupts();
    piVar19 = (int *)func_0x0c071140(0x28);
    if (piVar19 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c5d9d03,0x2c5da24d);
                    /* WARNING: Does not return */
      pcVar17 = (code *)software_udf(0xff,0xc04123c);
      piRam200b0e70 = piVar19;
      (*pcVar17)();
    }
    *piVar19 = 0x2c5da560;
    func_0x0c4349c0(0x200b1aa0,0,0x34);
    iRam200b2ce4 = 0x200b1aa0;
    uVar7 = func_0x0c497d00();
    *(undefined4 *)(iRam200b2ce4 + 4) = uVar7;
    func_0x0c497ed8(uVar7,3);
    func_0x0c497d40(*(undefined4 *)(iRam200b2ce4 + 4),1,&UNK_0c0ebe49);
    iVar8 = iRam200b1aa4;
    iRam200b1ab0 = CONCAT31(iRam200b1ab0._1_3_,1);
    iRam200b1aa0._0_2_ = (ushort)(byte)*(undefined4 *)(iRam200b2ce4 + 4);
    uRam200b1aac = 0;
    uRam200b1aa8 = 0;
    iRam200b1ab8 = 0;
    piVar19[1] = iRam200b1aa0;
    piVar19[2] = iVar8;
    piVar19[3] = 0;
    piVar19[4] = 0;
    iVar15 = iRam200b1ab8;
    iVar8 = iRam200b1ab4;
    piVar19[5] = iRam200b1ab0;
    piVar19[6] = iVar8;
    piVar19[7] = iVar15;
    piVar21 = (int *)0x20096670;
    iRam20096670 = -0x63c00001;
    uRam200b36ec = func_0x0c497d3c();
    uRam200b1ac8 = 1;
    piVar22 = (int *)func_0x0c071140(0x58);
    if (piVar22 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c5d9835,0x2c5da364);
LAB_0c041398:
      func_0x0c06b0e8(3,0x2c5d9d42,0x2c5da24d);
    }
    else {
      *piVar22 = (int)piVar19;
      func_0x0c064c94(piVar22 + 1);
      iVar8 = func_0x0c4703f0(0x2c5d9d35,0x2c5da538,piVar22);
      if (iVar8 < 0) {
        func_0x0c06b0e8(3,0x2c5d9865,0x2c5da364);
        func_0x0c069d9c(piVar22 + 1);
        func_0x0c0707a4(piVar22);
        goto LAB_0c041398;
      }
    }
    piVar13 = (int *)*piVar19;
    if ((code *)piVar13[4] == (code *)0x0) {
      if ((code *)*piVar13 != (code *)0x0) {
        piRam200b0e70 = piVar19;
        (*(code *)*piVar13)(piVar19,&uStack_20);
        uVar14 = (uint)((ulonglong)uStack_20 * 10000);
        uVar6 = iStack_18 / 100000;
        iStack_28 = uVar14 + uVar6;
        iStack_24 = iStack_1c * 10000 + (int)((ulonglong)uStack_20 * 10000 >> 0x20) +
                    ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar14,uVar6);
        goto LAB_0c0413b6;
      }
      uVar7 = 0x146;
      uVar3 = 0x2c5d8eb9;
      piRam200b0e70 = piVar19;
    }
    else {
      piRam200b0e70 = piVar19;
      (*(code *)piVar13[4])(piVar19,&iStack_28);
      uVar6 = extraout_r1;
LAB_0c0413b6:
      piVar22 = (int *)0x0;
      iRam20096670 = iStack_28;
      if (iStack_24 != 0) {
        iRam20096670 = -1;
      }
      FUN_0c03d3ec(0x200af7f8,uVar6,0x4e200000,0,&UNK_0c0f2381,0);
      func_0x0c497c48(0);
      piVar13 = (int *)0x1;
      piVar21 = (int *)0x200968a8;
      uRam200968ac = 1;
      uRam200b11e4 = 0x200968a8;
      uRam200968b0 = 0;
      uRam200968b4 = 0;
      uRam200b11e0 = 1;
      uRam200968ae = 0;
      if (iRam200968a8 == 0) {
        uVar7 = 0x339;
        uVar3 = 0x2c5d9d69;
      }
      else {
        puVar10 = (undefined4 *)func_0x0c071140(0x18);
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0x200968a8;
          func_0x0c064c94(puVar10 + 1);
          *(undefined2 *)(puVar10 + 5) = 0;
          func_0x0c068350(&uStack_20,0x10,0x2c5d9d76,0);
          iVar8 = func_0x0c4703f0(&uStack_20,0x2c5da5e0,puVar10);
          if (iVar8 < 0) {
            func_0x0c069d9c(puVar10 + 1);
            func_0x0c0707a4(puVar10);
          }
        }
        iVar8 = 0;
        func_0x0c45b9ac();
        puRam200afb40 = (undefined4 *)0x0;
        puRam200afb44 = (undefined4 *)0x0;
        puVar10 = (undefined4 *)0x200b0ec0;
        do {
          puVar16 = puVar10;
          puVar10 = puRam200afb40;
          *(undefined1 *)((int)puVar16 + 5) = 1;
          *puVar16 = 0;
          puVar9 = puVar16;
          if (puVar10 != (undefined4 *)0x0) {
            *puRam200afb44 = puVar16;
            puVar9 = puRam200afb40;
          }
          puRam200afb40 = puVar9;
          iVar8 = iVar8 + 1;
          puVar10 = puVar16 + 0x18;
          puRam200afb44 = puVar16;
        } while (iVar8 != 8);
        piVar19 = (int *)0x0;
        uRam200af810 = 0;
        uRam200af814 = 0;
        piVar13 = (int *)0x200b1230;
        piVar22 = (int *)0x200b1248;
        uRam200b1230 = 0;
        uRam200b1234 = 0;
        uRam200b1238 = 0;
        uRam200b123c = 0;
        uRam200b1240 = 0;
        uRam200b1244 = 0;
        uRam200b1250 = 0;
        uRam200b1254 = 0;
        uRam200b1248 = 0;
        uRam200b124c = 0;
        iVar8 = FUN_0c03a82e(0x200b1238,4,0);
        if (iVar8 == 0) {
          uVar7 = 0xd2;
        }
        else {
          iVar8 = FUN_0c03a82e(0x200b1240,8,2);
          if (iVar8 == 0) {
            uVar7 = 0xd8;
          }
          else {
            iVar8 = FUN_0c03a86c(0x200b1250,4,0);
            if (iVar8 == 0) {
              uVar7 = 0xde;
            }
            else {
              iVar8 = FUN_0c03a86c(0x200b1248,8,2);
              if (iVar8 != 0) {
                func_0x0c45b950(0x20096658,0);
                func_0x0c45b950(0x20096660,2);
                piVar21 = (int *)func_0x0c0711f4(0x180);
                if (piVar21 != (int *)0x0) {
                  piVar19 = piVar21;
                  do {
                    piVar22 = piVar19;
                    *piVar22 = (int)piRam20096668;
                    piVar22[1] = 0x20096668;
                    piRam20096668[1] = (int)piVar22;
                    piVar19 = piVar22 + 0xc;
                    piRam20096668 = piVar22;
                  } while (piVar22 + 0xc != piVar21 + 0x60);
                }
                iVar8 = 0;
                puVar10 = (undefined4 *)0x200af88c;
                do {
                  iVar8 = iVar8 + 1;
                  *puVar10 = puRam200af888;
                  puRam200af888 = puVar10;
                  puVar10 = puVar10 + 6;
                } while (iVar8 != 0x10);
                iVar8 = 0;
                puRam200af888 = (undefined4 *)0x200af9f4;
                puVar10 = (undefined4 *)0x200b0d48;
                do {
                  puVar16 = puVar10;
                  puVar10 = puRam200afb28;
                  *puVar16 = 0;
                  puVar16[1] = puRam200afb2c;
                  puVar9 = puVar16;
                  if (puVar10 != (undefined4 *)0x0) {
                    *puRam200afb2c = puVar16;
                    puVar9 = puRam200afb28;
                  }
                  puRam200afb28 = puVar9;
                  iVar8 = iVar8 + 1;
                  puVar10 = puVar16 + 0x11;
                  puRam200afb2c = puVar16;
                } while (iVar8 != 4);
                bVar1 = false;
                iVar8 = 0;
                iVar20 = 0;
                uRam200b0548 = 0;
                uRam200b054c = 0;
                iRam200afb20 = 0;
                iVar15 = 0x200b0e80;
                iVar4 = 0;
                do {
                  iVar11 = iVar15;
                  *(undefined4 *)(iVar11 + 0xc) = 0;
                  if (iVar8 == 0) {
                    bVar1 = true;
                    iVar8 = iVar11;
                  }
                  else {
                    *(int *)(iVar4 + 0xc) = iVar11;
                  }
                  iVar20 = iVar20 + 1;
                  iVar15 = iVar11 + 0x10;
                  iVar4 = iVar11;
                } while (iVar20 != 4);
                uRam200afb24 = 0x200b0eb0;
                if (bVar1) {
                  iRam200afb20 = iVar8;
                }
                iVar8 = 0;
                puVar10 = (undefined4 *)0x200afb78;
                do {
                  puVar16 = puVar10;
                  puVar10 = puRam200afb18;
                  *puVar16 = 0;
                  puVar16[1] = puRam200afb1c;
                  puVar9 = puVar16;
                  if (puVar10 != (undefined4 *)0x0) {
                    *puRam200afb1c = puVar16;
                    puVar9 = puRam200afb18;
                  }
                  puRam200afb18 = puVar9;
                  iVar8 = iVar8 + 1;
                  puVar10 = puVar16 + 0x10;
                  puRam200afb1c = puVar16;
                } while (iVar8 != 4);
                iVar8 = 8;
                puVar10 = (undefined4 *)0x200b1260;
                do {
                  puVar16 = puVar10;
                  puVar10 = puRam200afb30;
                  *(undefined1 *)(puVar16 + 0xd) = 0;
                  *puVar16 = 0;
                  puVar16[1] = puRam200afb34;
                  puVar9 = puVar16;
                  if (puVar10 != (undefined4 *)0x0) {
                    *puRam200afb34 = puVar16;
                    puVar9 = puRam200afb30;
                  }
                  puRam200afb30 = puVar9;
                  iVar8 = iVar8 + -1;
                  puVar10 = puVar16 + 0x42;
                  puRam200afb34 = puVar16;
                } while (iVar8 != 0);
                iVar15 = 0x20096b34;
                iVar8 = 0;
                bVar1 = false;
                do {
                  iVar8 = iVar8 + 1;
                  iVar4 = iVar15 + 0x14;
                  if (iRam20096b40 == 0) {
                    bVar1 = true;
                    unaff_r9 = iVar4;
                  }
                  *(int *)(iVar15 + 0x14) = iRam20096b40;
                  iVar15 = iVar15 + 0x10;
                  iRam20096b40 = iVar4;
                } while (iVar8 != 0x80);
                iRam20096b40 = 0x20097338;
                if (bVar1) {
                  iRam20096b44 = unaff_r9;
                }
                iVar8 = 0;
                puVar10 = (undefined4 *)0x200b24e8;
                do {
                  puVar16 = puVar10;
                  puVar10 = puRam200afb38;
                  *(undefined2 *)(puVar16 + 10) = 0;
                  *puVar16 = 0;
                  puVar16[1] = puRam200afb3c;
                  puVar9 = puVar16;
                  if (puVar10 != (undefined4 *)0x0) {
                    *puRam200afb3c = puVar16;
                    puVar9 = puRam200afb38;
                  }
                  puRam200afb38 = puVar9;
                  iVar8 = iVar8 + 1;
                  puVar10 = puVar16 + 0x1b;
                  puRam200afb3c = puVar16;
                } while (iVar8 != 8);
                iVar15 = 0x20097348;
                iVar8 = 0;
                piRam20097358 = (int *)0x0;
                bVar1 = false;
                piVar21 = (int *)0x0;
                do {
                  piVar19 = (int *)(iVar15 + 0x14);
                  if (piVar21 == (int *)0x0) {
                    piStack_2c = piVar19;
                  }
                  iVar8 = iVar8 + 1;
                  if (piVar21 == (int *)0x0) {
                    bVar1 = true;
                  }
                  *(int **)(iVar15 + 0x14) = piVar21;
                  iVar15 = iVar15 + 0x88;
                  piVar21 = piVar19;
                } while (iVar8 != 8);
                uRam20097354 = 0x20097714;
                if (bVar1) {
                  piRam20097358 = piStack_2c;
                }
                FUN_0c03bacc();
                uRam20096648 = uRam200af830;
                uRam200af830 = 0x20096648;
                FUN_0c03b900();
                iVar8 = 0;
                do {
                  *(undefined4 *)(iVar8 + 0x200819f0) = 0xdeadbeef;
                  iVar8 = iVar8 + 4;
                } while (iVar8 != 0x1000);
                piVar13 = (int *)0x200b2850;
                iVar8 = 0;
                iVar15 = 0x200b2850;
                do {
                  cVar2 = (char)iVar8;
                  iVar8 = iVar8 + 1;
                  func_0x0c043fdc(iVar15,0x2c624167,0,(int)cVar2);
                  iVar15 = iVar15 + 0x78;
                } while (iVar8 != 4);
                iVar8 = 0;
                iVar15 = 0x200b2a30;
                do {
                  cVar2 = (char)iVar8;
                  iVar8 = iVar8 + 1;
                  func_0x0c043fdc(iVar15,0x2c624167,1,(int)cVar2);
                  iVar15 = iVar15 + 0x78;
                } while (iVar8 != 4);
                iVar8 = 0x20096678;
                piVar21 = (int *)0x0;
                do {
                  if ((*(int *)(iVar8 + 0x108) != 0) &&
                     (pcVar17 = *(code **)(*(int *)(iVar8 + 0x108) + 4), pcVar17 != (code *)0x0)) {
                    (*pcVar17)();
                  }
                  *(undefined4 *)(iVar8 + 0x108) = 0x2c5da4b8;
                  func_0x0c481b70(iVar8 + 0x10c);
                  piStack_2c = (int *)0x0;
                  piVar19 = piVar13;
                  piVar22 = piVar13;
                  do {
                    iVar4 = piVar22[8];
                    iVar15 = piVar22[9];
                    unaff_r9 = iVar4 * 0x100 + 0x20096784;
                    uVar7 = func_0x0c049e40(unaff_r9);
                    if (piVar19[0x10] == 0) {
                      iVar20 = piVar22[10];
                      if (iVar20 == -1) {
                        uVar7 = 0x1cb;
                        uVar3 = 0x2c5d9d99;
                        piVar13 = (int *)0xffffffff;
                        goto LAB_0c0410f4;
                      }
                      piVar22[10] = iVar20 + 1;
                      if (iVar20 == 0) {
                        piVar19[0xc] = 0;
                        iVar15 = ((int)(char)iVar15 + iVar4 * 0x20 + 4) * 8;
                        iVar20 = *(int *)(iVar15 + 0x2009667c);
                        piVar12 = piVar19 + 0xb;
                        piVar19[0xb] = iVar20;
                        if (iVar20 == 0) {
                          *(int **)(iVar15 + 0x2009667c) = piVar12;
                          *(int **)(iVar15 + 0x20096680) = piVar12;
                        }
                        else {
                          *(int **)(iVar20 + 4) = piVar12;
                          *(int **)(iVar15 + 0x2009667c) = piVar12;
                        }
                        func_0x0c049ce4(piVar19,1);
                      }
                    }
                    uVar23 = FUN_0c03adbc(piVar19 + 0xe);
                    iVar15 = (int)((ulonglong)uVar23 >> 0x20);
                    uVar6 = (uint)((uint)uVar23 < 50000);
                    if (iVar15 < (int)uVar6) {
                      FUN_0c03d3ec(piVar19 + 0xe,iVar15 - uVar6,50000,0,&UNK_0c0ca221,piVar19);
                    }
                    func_0x0c049e6c(unaff_r9,uVar7);
                    func_0x0c04a02c(iVar4);
                    piVar22 = piVar22 + 0x1e;
                    piStack_2c = (int *)((int)piStack_2c + 1);
                    piVar19 = piVar19 + 0x1e;
                  } while (piStack_2c != (int *)0x4);
                  piVar21 = piVar21 + 0x78;
                  iVar8 = iVar8 + 0x100;
                  piVar13 = piVar13 + 0x78;
                } while (piVar21 != (int *)0x3c0);
                piVar13 = piStack_2c;
                piVar19 = (int *)func_0x0c049fb8(0x200968b8);
                if (piVar19 != (int *)0x0) {
                  uVar7 = 0x5f2;
                  uVar3 = 0x2c5d9db0;
                  goto LAB_0c0410f4;
                }
                piVar22 = (int *)0x1;
                uRam20096a32 = 1;
                func_0x0c06d40c(0x20096a30);
                func_0x0c481bec(0x2c5d9dc2,0x20096a30);
                func_0x0c481bec(0x2c5d9dcf,0x2009692c);
                func_0x0c481bec(0x2c5d9dda,0x20096a30);
                func_0x0c4703f0(0x2c5d9de5,0x2c5da5b8,0x200968d4);
                func_0x0c4703f0(0x2c5d9def,0x2c5da618,0);
                uRam200b11c0 = 0x65;
                uRam200b11c4 = 0xc20000;
                uRam200b11c8 = 0xca000000;
                uRam200b11cc = 0x61;
                func_0x0c4703f0(0x2c5d9df8,0x2c5da778,0);
                func_0x0c4703f0(0x2c5d9e05,0x2c5da504,0);
                func_0x0c4703f0(0x2c5d9e0f,0x2c5da590,0);
                puVar5 = (undefined1 *)func_0x0c071140(0x10);
                if (puVar5 != (undefined1 *)0x0) {
                  *(undefined **)(puVar5 + 0xc) = &UNK_0c0c0d41;
                  *puVar5 = 1;
                  iVar8 = FUN_0c03fc10(puVar5,0x2c5d9e19,8);
                  if (iVar8 < 0) {
                    func_0x0c0707a4(puVar5);
                  }
                }
                puVar10 = (undefined4 *)func_0x0c071140(0x1c);
                puVar10[1] = &UNK_0c0ba50d;
                puVar10[2] = &UNK_0c0ba515;
                *puVar10 = &UNK_0c0ba521;
                puVar10[3] = &UNK_0c0ba6b1;
                iVar8 = FUN_0c03ee58(0x2c5d9e25,puVar10);
                if (iVar8 < 0) {
                  func_0x0c0707a4(puVar10);
                  func_0x0c06b0e8(3,0x2c5d9e32,0x2c5da333);
                }
                piVar21 = (int *)func_0x0c071140(0x10);
                if (piVar21 != (int *)0x0) {
                  piVar21[3] = (int)&UNK_0c0c0d51;
                  iVar8 = func_0x0c071140(0x20);
                  if (iVar8 == 0) {
                    func_0x0c06b0e8(3,0x2c5d9ad7,0x2c5da201);
                  }
                  else {
                    *(undefined1 *)(iVar8 + 0x1c) = 8;
                    *(int **)(iVar8 + 0x18) = piVar21;
                    *piVar21 = iVar8;
                    *(int *)(iVar8 + 0x10) = iVar8 + 0x10;
                    *(int *)(iVar8 + 0x14) = iVar8 + 0x10;
                    func_0x0c064c94();
                    iVar15 = func_0x0c4703f0(0x2c5d9e5e,0x2c5da4dc,iVar8);
                    if (-1 < iVar15) goto LAB_0c041a44;
                    func_0x0c069d9c(iVar8);
                    func_0x0c0707a4(iVar8);
                  }
                  func_0x0c0707a4(piVar21);
                  func_0x0c06b0e8(3,0x2c5d9e6d,0x2c5da2f1);
                }
LAB_0c041a44:
                uRam20096928 = 3;
                func_0x0c4703f0(0x2c5d9e9b,0x2c5da6e8);
                iVar8 = func_0x0c071140(0x18);
                if (iVar8 != 0) {
                  func_0x0c064c94();
                  *(int *)(iVar8 + 0x10) = iVar8 + 0x10;
                  *(int *)(iVar8 + 0x14) = iVar8 + 0x10;
                  iVar15 = func_0x0c4703f0(0x2c5d9ea4,0x2c5da7a0,iVar8);
                  if (iVar15 < 0) {
                    func_0x0c069d9c(iVar8);
                    func_0x0c0707a4(iVar8);
                  }
                }
                func_0x0c4784e8(0x14836);
                func_0x0c498a80(0x14836);
                func_0x0c4784e8(0x14842);
                func_0x0c498a80(0x14842);
                uVar24 = FUN_0c03a90a();
                lRam200af880 = uVar24 * 100;
                piVar13 = (int *)((uVar24 & 0xffffffff) * 100 >> 0x20);
                piVar19 = (int *)0x200af880;
                func_0x0c4784e8(0x10040);
                func_0x0c4784e8(0x10037);
                iVar8 = func_0x0c049fb8(0x20096898);
                if (iVar8 != 0) {
                  uVar7 = 0x286;
                  uVar3 = 0x2c5d9eb1;
                  goto LAB_0c0410f4;
                }
                uRam200b2c18 = 0x2c5da7f0;
                uRam200b2c30 = 0;
                uRam200b2c1c = 10;
                iRam200b2c20 = iVar8;
                piVar19 = (int *)func_0x0c071140(0x2c);
                if (piVar19 != (int *)0x0) {
                  piVar22 = piVar19 + 5;
                  func_0x0c064c94(piVar22);
                  piVar19[10] = 0x200b2c18;
                  iVar8 = func_0x0c067596(0x2c5d9ec0);
                  piVar19[9] = iVar8;
                  if (iVar8 != 0) {
                    iVar8 = func_0x0c4703f0(0x2c5d9ec0,0x2c5da7c8,piVar19);
                    if (-1 < iVar8) {
                      piVar21 = (int *)piVar19[10];
                      if ((char)piVar19[4] == '\0') {
                        piVar19[3] = (int)&UNK_0c0c2e35;
                        func_0x0c049fb8(piVar19);
                        *(undefined1 *)(piVar19 + 4) = 1;
                        if (*(code **)(*piVar21 + 0x10) != (code *)0x0) {
                          (**(code **)(*piVar21 + 0x10))(piVar21,240000);
                        }
                        (**(code **)*piVar21)(piVar21);
                      }
                      goto LAB_0c041c50;
                    }
                    func_0x0c0707a4(piVar19[9]);
                  }
                  func_0x0c069d9c(piVar22);
                  func_0x0c0707a4(piVar19);
                }
LAB_0c041c50:
                piVar13 = (int *)0x4;
                piVar21 = (int *)0x200afc80;
                uRam200b0e6c = 4;
                if (iRam200afc88 == 0) {
                  uVar7 = 0x44;
                  uVar3 = 0x2c5d9ecf;
                  goto LAB_0c0410f4;
                }
                piVar19 = (int *)func_0x0c45b97c(0x2c5d9dc2,3);
                if (piVar19 == (int *)0x0) {
                  piVar22 = (int *)0x200b11d0;
                  func_0x0c2fc17c(uRam200b11d0,0,1);
                  func_0x0c2fc17c(uRam200b11d0,0,2);
                  iVar8 = FUN_0c03b260(0x200afc80);
                  if (-1 < iVar8) {
                    uRam200b0e6c = 5;
                    func_0x0c45f08c(0x2c5e8018,0x2c65f041);
                    func_0x0c4617b0(0x2c5d9eec,0xe0,0x200afb4c);
                    func_0x0c4617b0(0x2c5d9ef3,100,0x200b0d18);
                    uVar7 = voice_onoff();
                    piVar13 = piVar19;
                    iVar8 = FUN_0c040010(0x2c5d9efa,2,0xf0,0,0x2800,&UNK_0c0c1da1,0,uVar7);
                    if (iVar8 < 1) {
                      uVar7 = 0x16f;
                      uVar3 = 0x2c5d9f05;
                      goto LAB_0c0410f4;
                    }
                    uRam200b0e6c = 6;
                    FUN_0c03b900();
                    do {
                      bVar18 = 0;
                      bVar1 = (bool)isCurrentModePrivileged();
                      if (bVar1) {
                        uVar7 = getBasePriority();
                        bVar18 = (byte)uVar7;
                      }
                      bVar1 = (bool)isCurrentModePrivileged();
                      if (bVar1) {
                        setBasePriority(0x80);
                      }
                      FUN_0c03bacc();
                      uVar7 = func_0x0c04401c(0);
                      iVar8 = func_0x0c049e90(0,uVar7);
                      if (iVar8 != 0) {
LAB_0c041d2c:
                        func_0x0c434740();
                        goto LAB_0c041d30;
                      }
                      switch(uVar7) {
                      case 0:
                        goto LAB_0c041d2c;
                      case 1:
                        func_0x0c4b2888();
                        func_0x0c434740();
                        func_0x0c4b28a0();
                        break;
                      case 2:
                        uVar7 = 0;
                        goto code_r0x0c041d56;
                      case 3:
                        uVar7 = 1;
code_r0x0c041d56:
                        func_0x0c4784ba(uVar7);
                      }
LAB_0c041d30:
                      func_0x0c049e90(0,0xffffffff);
                      FUN_0c03b900();
                      bVar1 = (bool)isCurrentModePrivileged();
                      if (bVar1) {
                        setBasePriority((uint)bVar18);
                      }
                    } while( true );
                  }
                }
                else if (0 < (int)piVar19) {
                  func_0x0c2f82dc();
                }
                uVar7 = 0x28c;
                goto LAB_0c0410f2;
              }
              uVar7 = 0xe4;
            }
          }
        }
        uVar3 = 0x2c5d9d81;
        piVar21 = (int *)0x8;
      }
    }
  }
LAB_0c0410f4:
  iVar8 = 0;
  func_0x0c064b8a(uVar3,uVar7);
LAB_0c0410f8:
  *(int **)(iVar8 + 4) = piVar19;
  *piVar13 = (int)piVar19;
  goto LAB_0c041062;
}


