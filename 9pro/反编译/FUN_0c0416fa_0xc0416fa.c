//  @ 0xc0416fa  (thumb)

void FUN_0c0416fa(undefined4 param_1,int *param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 *puVar10;
  uint extraout_r1;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  code *pcVar20;
  byte bVar21;
  undefined4 unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  undefined4 *puVar22;
  undefined8 uVar23;
  ulonglong uVar24;
  
  while( true ) {
    param_3 = param_3 + 1;
    param_2[1] = (int)param_4;
    param_4 = param_4 + 0x1b;
    if (param_3 == 8) break;
LAB_0c0416e8:
    piVar5 = (int *)param_2[1];
    iVar19 = *param_2;
    *(short *)(param_4 + 10) = (short)unaff_r4;
    *param_4 = unaff_r4;
    param_4[1] = piVar5;
    if (iVar19 == 0) {
      *param_2 = (int)param_4;
    }
    else {
      *piVar5 = (int)param_4;
    }
  }
  iVar18 = 0x20097348;
  iVar12 = 0;
  iRam20097358 = 0;
  iVar19 = 0;
  do {
    iVar14 = iVar18 + 0x14;
    iVar6 = unaff_r7[1];
    if (iVar19 == 0) {
      iVar6 = iVar14;
    }
    iVar12 = iVar12 + 1;
    if (iVar19 == 0) {
      unaff_r8 = 1;
    }
    *(int *)(iVar18 + 0x14) = iVar19;
    unaff_r7[1] = iVar6;
    iVar18 = iVar18 + 0x88;
    iVar19 = iVar14;
  } while (iVar12 != 8);
  uRam20097354 = 0x20097714;
  if (unaff_r8 != 0) {
    iRam20097358 = iVar6;
  }
  FUN_0c03bacc();
  uRam20096648 = uRam200af830;
  uRam200af830 = 0x20096648;
  FUN_0c03b900();
  iVar19 = 0;
  do {
    *(undefined4 *)(iVar19 + 0x200819f0) = 0xdeadbeef;
    iVar19 = iVar19 + 4;
  } while (iVar19 != 0x1000);
  puVar22 = (undefined4 *)0x200b2850;
  iVar19 = 0;
  iVar12 = 0x200b2850;
  do {
    cVar2 = (char)iVar19;
    iVar19 = iVar19 + 1;
    func_0x0c043fdc(iVar12,0x2c624167,0,(int)cVar2);
    iVar12 = iVar12 + 0x78;
  } while (iVar19 != 4);
  iVar19 = 0;
  iVar12 = 0x200b2a30;
  do {
    cVar2 = (char)iVar19;
    iVar19 = iVar19 + 1;
    func_0x0c043fdc(iVar12,0x2c624167,1,(int)cVar2);
    iVar12 = iVar12 + 0x78;
  } while (iVar19 != 4);
  iVar19 = 0x20096678;
  do {
    if ((*(int *)(iVar19 + 0x108) != 0) &&
       (pcVar20 = *(code **)(*(int *)(iVar19 + 0x108) + 4), pcVar20 != (code *)0x0)) {
      (*pcVar20)();
    }
    *(undefined4 *)(iVar19 + 0x108) = 0x2c5da4b8;
    func_0x0c481b70(iVar19 + 0x10c);
    unaff_r7[1] = 0;
    puVar3 = puVar22;
    puVar4 = puVar22;
    do {
      cVar2 = *(char *)(puVar4 + 9);
      *unaff_r7 = puVar4[8];
      iVar12 = *unaff_r7 * 0x100 + 0x20096784;
      uVar7 = func_0x0c049e40(iVar12);
      if (puVar3[0x10] == 0) {
        iVar18 = puVar4[10];
        if (iVar18 == -1) {
          uVar7 = 0x1cb;
          uVar8 = 0x2c5d9d99;
          puVar16 = (undefined4 *)0xffffffff;
          goto LAB_0c041062;
        }
        puVar4[10] = iVar18 + 1;
        if (iVar18 == 0) {
          puVar3[0xc] = 0;
          iVar18 = ((int)cVar2 + *unaff_r7 * 0x20 + 4) * 8;
          iVar6 = *(int *)(iVar18 + 0x2009667c);
          puVar16 = puVar3 + 0xb;
          puVar3[0xb] = iVar6;
          if (iVar6 == 0) {
            *(undefined4 **)(iVar18 + 0x2009667c) = puVar16;
            *(undefined4 **)(iVar18 + 0x20096680) = puVar16;
          }
          else {
            *(undefined4 **)(iVar6 + 4) = puVar16;
            *(undefined4 **)(iVar18 + 0x2009667c) = puVar16;
          }
          func_0x0c049ce4(puVar3,1);
        }
      }
      uVar23 = FUN_0c03adbc(puVar3 + 0xe);
      iVar18 = (int)((ulonglong)uVar23 >> 0x20);
      uVar11 = (uint)((uint)uVar23 < 50000);
      if (iVar18 < (int)uVar11) {
        FUN_0c03d3ec(puVar3 + 0xe,iVar18 - uVar11,50000,0);
      }
      func_0x0c049e6c(iVar12,uVar7);
      func_0x0c04a02c(*unaff_r7);
      puVar4 = puVar4 + 0x1e;
      puVar16 = (undefined4 *)(unaff_r7[1] + 1);
      unaff_r7[1] = (int)puVar16;
      puVar3 = puVar3 + 0x1e;
    } while (puVar16 != (undefined4 *)0x4);
    unaff_r5 = unaff_r5 + 0x78;
    iVar19 = iVar19 + 0x100;
    puVar22 = puVar22 + 0x78;
  } while (unaff_r5 != (int *)0x3c0);
  puVar3 = (undefined4 *)func_0x0c049fb8(0x200968b8);
  if (puVar3 != (undefined4 *)0x0) {
    uVar7 = 0x5f2;
    uVar8 = 0x2c5d9db0;
    goto LAB_0c041062;
  }
  puVar4 = (undefined4 *)0x1;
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
  puVar10 = (undefined1 *)func_0x0c071140(0x10);
  if (puVar10 != (undefined1 *)0x0) {
    *(undefined **)(puVar10 + 0xc) = &UNK_0c0c0d41;
    *puVar10 = 1;
    iVar19 = FUN_0c03fc10(puVar10,0x2c5d9e19,8);
    if (iVar19 < 0) {
      func_0x0c0707a4(puVar10);
    }
  }
  puVar22 = (undefined4 *)func_0x0c071140(0x1c);
  puVar22[1] = &UNK_0c0ba50d;
  puVar22[2] = &UNK_0c0ba515;
  *puVar22 = &UNK_0c0ba521;
  puVar22[3] = &UNK_0c0ba6b1;
  iVar19 = FUN_0c03ee58(0x2c5d9e25,puVar22);
  if (iVar19 < 0) {
    func_0x0c0707a4(puVar22);
    func_0x0c06b0e8(3,0x2c5d9e32,0x2c5da333);
  }
  unaff_r5 = (int *)func_0x0c071140(0x10);
  if (unaff_r5 != (int *)0x0) {
    unaff_r5[3] = (int)&UNK_0c0c0d51;
    iVar19 = func_0x0c071140(0x20);
    if (iVar19 == 0) {
      func_0x0c06b0e8(3,0x2c5d9ad7,0x2c5da201);
    }
    else {
      *(undefined1 *)(iVar19 + 0x1c) = 8;
      *(int **)(iVar19 + 0x18) = unaff_r5;
      *unaff_r5 = iVar19;
      *(int *)(iVar19 + 0x10) = iVar19 + 0x10;
      *(int *)(iVar19 + 0x14) = iVar19 + 0x10;
      func_0x0c064c94();
      iVar18 = func_0x0c4703f0(0x2c5d9e5e,0x2c5da4dc,iVar19);
      if (-1 < iVar18) goto LAB_0c041a44;
      func_0x0c069d9c(iVar19);
      func_0x0c0707a4(iVar19);
    }
    func_0x0c0707a4(unaff_r5);
    func_0x0c06b0e8(3,0x2c5d9e6d,0x2c5da2f1);
  }
LAB_0c041a44:
  uRam20096928 = 3;
  func_0x0c4703f0(0x2c5d9e9b,0x2c5da6e8);
  iVar19 = func_0x0c071140(0x18);
  if (iVar19 != 0) {
    func_0x0c064c94();
    *(int *)(iVar19 + 0x10) = iVar19 + 0x10;
    *(int *)(iVar19 + 0x14) = iVar19 + 0x10;
    iVar18 = func_0x0c4703f0(0x2c5d9ea4,0x2c5da7a0,iVar19);
    if (iVar18 < 0) {
      func_0x0c069d9c(iVar19);
      func_0x0c0707a4(iVar19);
    }
  }
  func_0x0c4784e8(0x14836);
  func_0x0c498a80(0x14836);
  func_0x0c4784e8(0x14842);
  func_0x0c498a80(0x14842);
  uVar24 = FUN_0c03a90a();
  lRam200af880 = uVar24 * 100;
  puVar16 = (undefined4 *)((uVar24 & 0xffffffff) * 100 >> 0x20);
  puVar3 = (undefined4 *)0x200af880;
  func_0x0c4784e8(0x10040);
  func_0x0c4784e8(0x10037);
  iVar19 = func_0x0c049fb8(0x20096898);
  if (iVar19 != 0) {
    uVar7 = 0x286;
    uVar8 = 0x2c5d9eb1;
    goto LAB_0c041062;
  }
  uRam200b2c18 = 0x2c5da7f0;
  uRam200b2c30 = 0;
  uRam200b2c1c = 10;
  iRam200b2c20 = iVar19;
  puVar3 = (undefined4 *)func_0x0c071140(0x2c);
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = puVar3 + 5;
    func_0x0c064c94(puVar4);
    puVar3[10] = 0x200b2c18;
    iVar19 = func_0x0c067596(0x2c5d9ec0);
    puVar3[9] = iVar19;
    if (iVar19 != 0) {
      iVar19 = func_0x0c4703f0(0x2c5d9ec0,0x2c5da7c8,puVar3);
      if (-1 < iVar19) {
        piVar5 = (int *)puVar3[10];
        if (*(char *)(puVar3 + 4) == '\0') {
          puVar3[3] = &UNK_0c0c2e35;
          func_0x0c049fb8(puVar3);
          *(undefined1 *)(puVar3 + 4) = 1;
          if (*(code **)(*piVar5 + 0x10) != (code *)0x0) {
            (**(code **)(*piVar5 + 0x10))(piVar5,240000);
          }
          (**(code **)*piVar5)(piVar5);
        }
        goto LAB_0c041c50;
      }
      func_0x0c0707a4(puVar3[9]);
    }
    func_0x0c069d9c(puVar4);
    func_0x0c0707a4(puVar3);
  }
LAB_0c041c50:
  puVar16 = (undefined4 *)0x4;
  unaff_r5 = (int *)0x200afc80;
  uRam200b0e6c = 4;
  if (iRam200afc88 == 0) {
    uVar7 = 0x44;
    uVar8 = 0x2c5d9ecf;
    goto LAB_0c041062;
  }
  puVar3 = (undefined4 *)func_0x0c45b97c(0x2c5d9dc2,3);
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x200b11d0;
    func_0x0c2fc17c(uRam200b11d0,0,1);
    func_0x0c2fc17c(uRam200b11d0,0,2);
    iVar19 = FUN_0c03b260(0x200afc80);
    if (-1 < iVar19) {
      uRam200b0e6c = 5;
      func_0x0c45f08c(0x2c5e8018,0x2c65f041);
      func_0x0c4617b0(0x2c5d9eec,0xe0,0x200afb4c);
      func_0x0c4617b0(0x2c5d9ef3,100,0x200b0d18);
      voice_onoff();
      puVar16 = puVar3;
      iVar19 = FUN_0c040010(0x2c5d9efa,2,0xf0);
      if (iVar19 < 1) {
        uVar7 = 0x16f;
        uVar8 = 0x2c5d9f05;
        goto LAB_0c041062;
      }
      uRam200b0e6c = 6;
      FUN_0c03b900();
      do {
        bVar21 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getBasePriority();
          bVar21 = (byte)uVar7;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        FUN_0c03bacc();
        uVar7 = func_0x0c04401c(0);
        iVar19 = func_0x0c049e90(0,uVar7);
        if (iVar19 != 0) {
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
          setBasePriority((uint)bVar21);
        }
      } while( true );
    }
  }
  else if (0 < (int)puVar3) {
    func_0x0c2f82dc();
  }
  uVar7 = 0x28c;
LAB_0c0410f2:
  do {
    uVar8 = 0x2c5d9cf3;
LAB_0c041062:
    while( true ) {
      iVar19 = 0;
      func_0x0c064b8a(uVar8,uVar7);
      *(undefined4 **)(iVar19 + 4) = puVar3;
      *puVar16 = puVar3;
      puRam200b11e8 = puVar3;
      *(undefined1 *)unaff_r5 = 2;
      uRam200b0d44 = func_0x0c0705ac(0x2c5d9ce9,0x3cf7e080,0x1071f80);
      uRam200b0840 = func_0x0c0705ac(0x2c5d9cee,0x200f0b18,0x6e744);
      puVar22 = (undefined4 *)0x3c02bc40;
      do {
        puVar16 = puVar22;
        *puVar16 = puRam200afd40;
        puVar22 = puVar16 + 0x23;
        puRam200afd40 = puVar16;
      } while (puVar16 + 0x23 != (undefined4 *)0x3c071c40);
      iVar19 = 0;
      puVar22 = (undefined4 *)0x200afd48;
      do {
        iVar19 = iVar19 + 1;
        *puVar22 = puRam200afd44;
        puRam200afd44 = puVar22;
        puVar22 = puVar22 + 2;
      } while (iVar19 != 0x100);
      puRam200afd44 = (undefined4 *)0x200b0540;
      for (puRam200b0e68 = (undefined4 *)0x4; (int)puRam200b0e68 < 2;
          puRam200b0e68 = (undefined4 *)((int)puRam200b0e68 << 1)) {
      }
      puRam200b0e7c = (undefined4 *)func_0x0c071140((int)puRam200b0e68 << 2);
      puVar16 = puRam200b0e68;
      if (puRam200b0e7c == (undefined4 *)0x0) {
        uVar7 = 0x1ee;
        puVar16 = (undefined4 *)0x200b0e7c;
        goto LAB_0c0410f2;
      }
      *puRam200b0e7c = puVar3;
      iVar19 = FUN_0c03e2fc(0x200afc80,*(undefined1 *)((int)puVar3 + 0x1e));
      if (iVar19 < 0) break;
      *(undefined4 **)(*(int *)(puVar3[2] + 0x34) + 0x10) = puVar4;
      func_0x0c06ed1c(0x200afc80);
      daily_remind(0x200afc80);
      FUN_0c03b20c(0x200afc80);
      iVar19 = puVar3[2];
      *(undefined1 *)unaff_r5 = 3;
      *(undefined1 *)(iVar19 + 0xc) = 3;
      uRam200afb0c = 0x200afa0c;
      iVar19 = 0;
      uRam200b0928 = 0;
      piVar5 = (int *)0x200afa0c;
      piVar15 = (int *)0x200afa0c;
      do {
        iVar19 = iVar19 + 1;
        *piVar5 = (int)piVar15;
        piVar5 = piVar15;
        piVar15 = piVar15 + 4;
      } while (iVar19 != 0x10);
      FUN_0c03bacc();
      uRam200b11dc = func_0x0c45ba48(0x2c62996e);
      bVar21 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar21 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      puVar22 = (undefined4 *)0x200b11d8;
      for (iVar19 = iRam200b11d8; iVar19 != 0; iVar19 = *(int *)(iVar19 + 4)) {
        if (iVar19 == 0x200968c8) goto LAB_0c04116e;
        if (*(int *)(iVar19 + 8) < iRam200968d0) break;
        puVar22 = (undefined4 *)(iVar19 + 4);
      }
      iRam200968cc = iVar19;
      *puVar22 = 0x200968c8;
LAB_0c04116e:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar21);
      }
      iVar19 = 0;
      do {
        *(undefined **)(iVar19 * 8 + 0x200b0550) = &UNK_0c0be3c5;
        iVar19 = iVar19 + 1;
      } while (iVar19 != 0x5e);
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
      puVar3 = (undefined4 *)func_0x0c071140(0x28);
      if (puVar3 == (undefined4 *)0x0) {
        func_0x0c06b0e8(3,0x2c5d9d03,0x2c5da24d);
                    /* WARNING: Does not return */
        pcVar20 = (code *)software_udf(0xff,0xc04123c);
        puRam200b0e70 = puVar3;
        (*pcVar20)();
      }
      *puVar3 = 0x2c5da560;
      func_0x0c4349c0(0x200b1aa0,0,0x34);
      iRam200b2ce4 = 0x200b1aa0;
      uVar7 = func_0x0c497d00();
      *(undefined4 *)(iRam200b2ce4 + 4) = uVar7;
      func_0x0c497ed8(uVar7,3);
      func_0x0c497d40(*(undefined4 *)(iRam200b2ce4 + 4),1,&UNK_0c0ebe49);
      uVar7 = uRam200b1aa4;
      uRam200b1ab0 = CONCAT31(uRam200b1ab0._1_3_,1);
      uRam200b1aa0._0_2_ = (ushort)(byte)*(undefined4 *)(iRam200b2ce4 + 4);
      uRam200b1aac = 0;
      uRam200b1aa8 = 0;
      uRam200b1ab8 = 0;
      puVar3[1] = uRam200b1aa0;
      puVar3[2] = uVar7;
      puVar3[3] = 0;
      puVar3[4] = 0;
      uVar8 = uRam200b1ab8;
      uVar7 = uRam200b1ab4;
      puVar3[5] = uRam200b1ab0;
      puVar3[6] = uVar7;
      puVar3[7] = uVar8;
      unaff_r5 = (int *)0x20096670;
      iRam20096670 = -0x63c00001;
      uRam200b36ec = func_0x0c497d3c();
      uRam200b1ac8 = 1;
      puVar4 = (undefined4 *)func_0x0c071140(0x58);
      if (puVar4 == (undefined4 *)0x0) {
        func_0x0c06b0e8(3,0x2c5d9835,0x2c5da364);
LAB_0c041398:
        func_0x0c06b0e8(3,0x2c5d9d42,0x2c5da24d);
      }
      else {
        *puVar4 = puVar3;
        func_0x0c064c94(puVar4 + 1);
        iVar19 = func_0x0c4703f0(0x2c5d9d35,0x2c5da538,puVar4);
        if (iVar19 < 0) {
          func_0x0c06b0e8(3,0x2c5d9865,0x2c5da364);
          func_0x0c069d9c(puVar4 + 1);
          func_0x0c0707a4(puVar4);
          goto LAB_0c041398;
        }
      }
      puVar16 = (undefined4 *)*puVar3;
      if ((code *)puVar16[4] == (code *)0x0) {
        if ((code *)*puVar16 != (code *)0x0) {
          puRam200b0e70 = puVar3;
          (*(code *)*puVar16)(puVar3,unaff_r7 + 4);
          uVar17 = (uint)((ulonglong)(uint)unaff_r7[4] * 10000);
          uVar11 = unaff_r7[6] / 100000;
          unaff_r7[2] = uVar17 + uVar11;
          unaff_r7[3] = unaff_r7[5] * 10000 + (int)((ulonglong)(uint)unaff_r7[4] * 10000 >> 0x20) +
                        ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar17,uVar11);
          goto LAB_0c0413b6;
        }
        uVar7 = 0x146;
        uVar8 = 0x2c5d8eb9;
        puRam200b0e70 = puVar3;
      }
      else {
        puRam200b0e70 = puVar3;
        (*(code *)puVar16[4])(puVar3,unaff_r7 + 2);
        uVar11 = extraout_r1;
LAB_0c0413b6:
        puVar4 = (undefined4 *)0x0;
        iRam20096670 = unaff_r7[2];
        if (unaff_r7[3] != 0) {
          iRam20096670 = -1;
        }
        FUN_0c03d3ec(0x200af7f8,uVar11,0x4e200000,0);
        func_0x0c497c48(0);
        puVar16 = (undefined4 *)0x1;
        unaff_r5 = (int *)0x200968a8;
        uRam200968ac = 1;
        uRam200b11e4 = 0x200968a8;
        uRam200968b0 = 0;
        uRam200968b4 = 0;
        uRam200b11e0 = 1;
        uRam200968ae = 0;
        if (iRam200968a8 == 0) {
          uVar7 = 0x339;
          uVar8 = 0x2c5d9d69;
        }
        else {
          puVar22 = (undefined4 *)func_0x0c071140(0x18);
          if (puVar22 != (undefined4 *)0x0) {
            *puVar22 = 0x200968a8;
            func_0x0c064c94(puVar22 + 1);
            *(undefined2 *)(puVar22 + 5) = 0;
            func_0x0c068350(unaff_r7 + 4,0x10,0x2c5d9d76,0);
            iVar19 = func_0x0c4703f0(unaff_r7 + 4,0x2c5da5e0,puVar22);
            if (iVar19 < 0) {
              func_0x0c069d9c(puVar22 + 1);
              func_0x0c0707a4(puVar22);
            }
          }
          iVar19 = 0;
          func_0x0c45b9ac();
          puRam200afb40 = (undefined4 *)0x0;
          puRam200afb44 = (undefined4 *)0x0;
          puVar22 = (undefined4 *)0x200b0ec0;
          do {
            puVar4 = puVar22;
            puVar22 = puRam200afb40;
            *(undefined1 *)((int)puVar4 + 5) = 1;
            *puVar4 = 0;
            puVar3 = puVar4;
            if (puVar22 != (undefined4 *)0x0) {
              *puRam200afb44 = puVar4;
              puVar3 = puRam200afb40;
            }
            puRam200afb40 = puVar3;
            iVar19 = iVar19 + 1;
            puVar22 = puVar4 + 0x18;
            puRam200afb44 = puVar4;
          } while (iVar19 != 8);
          puVar3 = (undefined4 *)0x0;
          uRam200af810 = 0;
          uRam200af814 = 0;
          puVar16 = (undefined4 *)0x200b1230;
          puVar4 = (undefined4 *)0x200b1248;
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
          iVar19 = FUN_0c03a82e(0x200b1238,4,0);
          if (iVar19 != 0) {
            iVar19 = FUN_0c03a82e(0x200b1240,8,2);
            if (iVar19 == 0) {
              uVar7 = 0xd8;
              goto LAB_0c041508;
            }
            iVar19 = FUN_0c03a86c(0x200b1250,4,0);
            if (iVar19 == 0) {
              uVar7 = 0xde;
              goto LAB_0c041508;
            }
            iVar19 = FUN_0c03a86c(0x200b1248,8,2);
            if (iVar19 == 0) {
              uVar7 = 0xe4;
              goto LAB_0c041508;
            }
            func_0x0c45b950(0x20096658,0);
            func_0x0c45b950(0x20096660,2);
            piVar5 = (int *)func_0x0c0711f4(0x180);
            if (piVar5 != (int *)0x0) {
              piVar15 = piVar5;
              do {
                piVar9 = piVar15;
                *piVar9 = (int)piRam20096668;
                piVar9[1] = 0x20096668;
                piRam20096668[1] = (int)piVar9;
                piVar15 = piVar9 + 0xc;
                piRam20096668 = piVar9;
              } while (piVar9 + 0xc != piVar5 + 0x60);
            }
            iVar19 = 0;
            puVar22 = (undefined4 *)0x200af88c;
            do {
              iVar19 = iVar19 + 1;
              *puVar22 = puRam200af888;
              puRam200af888 = puVar22;
              puVar22 = puVar22 + 6;
            } while (iVar19 != 0x10);
            iVar19 = 0;
            puRam200af888 = (undefined4 *)0x200af9f4;
            puVar22 = (undefined4 *)0x200b0d48;
            do {
              puVar4 = puVar22;
              puVar22 = puRam200afb28;
              *puVar4 = 0;
              puVar4[1] = puRam200afb2c;
              puVar3 = puVar4;
              if (puVar22 != (undefined4 *)0x0) {
                *puRam200afb2c = puVar4;
                puVar3 = puRam200afb28;
              }
              puRam200afb28 = puVar3;
              iVar19 = iVar19 + 1;
              puVar22 = puVar4 + 0x11;
              puRam200afb2c = puVar4;
            } while (iVar19 != 4);
            bVar1 = false;
            iVar19 = 0;
            iVar14 = 0;
            uRam200b0548 = 0;
            uRam200b054c = 0;
            iRam200afb20 = 0;
            iVar18 = 0x200b0e80;
            iVar6 = 0;
            do {
              iVar13 = iVar18;
              *(undefined4 *)(iVar13 + 0xc) = 0;
              if (iVar19 == 0) {
                bVar1 = true;
                iVar19 = iVar13;
              }
              else {
                *(int *)(iVar6 + 0xc) = iVar13;
              }
              iVar14 = iVar14 + 1;
              iVar18 = iVar13 + 0x10;
              iVar6 = iVar13;
            } while (iVar14 != 4);
            uRam200afb24 = 0x200b0eb0;
            if (bVar1) {
              iRam200afb20 = iVar19;
            }
            iVar19 = 0;
            puVar22 = (undefined4 *)0x200afb78;
            do {
              puVar4 = puVar22;
              puVar22 = puRam200afb18;
              *puVar4 = 0;
              puVar4[1] = puRam200afb1c;
              puVar3 = puVar4;
              if (puVar22 != (undefined4 *)0x0) {
                *puRam200afb1c = puVar4;
                puVar3 = puRam200afb18;
              }
              puRam200afb18 = puVar3;
              iVar19 = iVar19 + 1;
              puVar22 = puVar4 + 0x10;
              puRam200afb1c = puVar4;
            } while (iVar19 != 4);
            iVar19 = 8;
            puVar22 = (undefined4 *)0x200b1260;
            do {
              puVar4 = puVar22;
              puVar22 = puRam200afb30;
              *(undefined1 *)(puVar4 + 0xd) = 0;
              *puVar4 = 0;
              puVar4[1] = puRam200afb34;
              puVar3 = puVar4;
              if (puVar22 != (undefined4 *)0x0) {
                *puRam200afb34 = puVar4;
                puVar3 = puRam200afb30;
              }
              puRam200afb30 = puVar3;
              iVar19 = iVar19 + -1;
              puVar22 = puVar4 + 0x42;
              puRam200afb34 = puVar4;
            } while (iVar19 != 0);
            iVar18 = 0x20096b34;
            iVar19 = 0;
            bVar1 = false;
            do {
              iVar19 = iVar19 + 1;
              iVar6 = iVar18 + 0x14;
              if (iRam20096b40 == 0) {
                bVar1 = true;
                iVar12 = iVar6;
              }
              *(int *)(iVar18 + 0x14) = iRam20096b40;
              iVar18 = iVar18 + 0x10;
              iRam20096b40 = iVar6;
            } while (iVar19 != 0x80);
            iRam20096b40 = 0x20097338;
            if (bVar1) {
              iRam20096b44 = iVar12;
            }
            param_3 = 0;
            unaff_r4 = 0;
            param_4 = (undefined4 *)0x200b24e8;
            param_2 = (int *)0x200afb38;
            unaff_r8 = 0;
            unaff_r5 = (int *)0x0;
            goto LAB_0c0416e8;
          }
          uVar7 = 0xd2;
LAB_0c041508:
          uVar8 = 0x2c5d9d81;
          unaff_r5 = (int *)0x8;
        }
      }
    }
    uVar7 = 0x1fd;
  } while( true );
}


