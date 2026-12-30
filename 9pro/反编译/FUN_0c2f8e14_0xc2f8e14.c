// FUN_0c2f8e14 @ 0xc2f8e14  (thumb)

/* WARNING: Instruction at (ram,0x0c3791cc) overlaps instruction at (ram,0x0c3791ca)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c2f8e14(undefined4 *param_1)

{
  int *piVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 extraout_r1;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  code *pcVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  int *piVar20;
  int *unaff_r5;
  int unaff_r6;
  byte *pbVar21;
  byte *pbVar22;
  int unaff_r7;
  byte *unaff_r8;
  int iVar23;
  byte *unaff_r9;
  undefined4 *unaff_r10;
  byte *unaff_r11;
  int in_r12;
  int iVar24;
  bool bVar25;
  undefined8 uVar26;
  
  if (param_1 == (undefined4 *)0x0) {
    if (unaff_r8 != (byte *)0x30a) {
      return (undefined4 *)0x0;
    }
LAB_0c2f8e2c:
    pcVar11 = *(code **)(unaff_r6 + 8);
    if ((pcVar11 == (code *)0x0) || (pcVar11 = *(code **)(pcVar11 + 4), pcVar11 == (code *)0x0)) {
      FUN_0c064b8a(0x2c6f02a6,0x5e9,0);
    }
    iVar18 = *(int *)(unaff_r6 + 4);
    iVar4 = (*pcVar11)();
    if (iVar4 << 0x1f < 0) {
      bVar10 = *(byte *)(iVar18 + 0x1d);
      if ((unaff_r5 == (int *)0x0) || (*unaff_r5 == 0)) {
        bVar10 = bVar10 & 0xf7;
      }
      else {
        bVar10 = bVar10 | 8;
      }
      *(byte *)(iVar18 + 0x1d) = bVar10;
      return (undefined4 *)0x0;
    }
    return (undefined4 *)0xffffffda;
  }
  if (param_1 != (undefined4 *)0xffffffe7) {
    return param_1;
  }
  if (unaff_r8 == (byte *)0x30a) goto LAB_0c2f8e2c;
  FUN_0c46a920();
  if (unaff_r8 == (byte *)0x72a) {
    iVar4 = FUN_0c2f78f0((int)(short)unaff_r5[4]);
    if (iVar4 == 0) goto LAB_0c2f9082;
LAB_0c2f908e:
    FUN_0c0669c8();
    puVar19 = (undefined4 *)0x0;
  }
  else if ((int)unaff_r8 < 0x72b) {
    if (unaff_r8 == (byte *)0x717) {
      iVar4 = 0;
      FUN_0c46a920();
      for (piVar20 = (int *)iRam200b39d8; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
        iVar4 = iVar4 + 1;
      }
      FUN_0c2f76e4();
      unaff_r5[5] = iVar4;
      puVar19 = (undefined4 *)0x0;
    }
    else {
      if (unaff_r8 != (byte *)0x718) {
        if (0x717 < (int)unaff_r8) goto LAB_0c2f8e9e;
        if (0x700 < (int)unaff_r8) goto LAB_0c2f8eae;
        goto LAB_0c2f8e8e;
      }
      *(int *)(unaff_r7 + 0xc) = *unaff_r5;
      *(int **)(unaff_r7 + 0x10) = unaff_r5;
      *unaff_r5 = 0;
      puVar19 = (undefined4 *)FUN_0c2f61e8(&UNK_0c378465,unaff_r7 + 0xc);
    }
  }
  else {
    if (unaff_r8 == (byte *)0x734) {
      iVar4 = FUN_0c2f78f0((int)(short)unaff_r5[4]);
      if (iVar4 != 0) goto LAB_0c2f908e;
    }
    else {
LAB_0c2f8e9e:
      if (((byte *)0x1a < unaff_r8 + -0x71a) ||
         (-1 < (int)((0x6fe1e03U >> ((uint)(unaff_r8 + -0x71a) & 0xff)) << 0x1f))) {
LAB_0c2f8e8e:
        puVar19 = (undefined4 *)0xffffffe7;
        goto LAB_0c2f8fb4;
      }
LAB_0c2f8eae:
      if (unaff_r5 != (int *)0x0) {
        iVar18 = 0xc2f8ebb;
        uVar26 = FUN_0c2f788c();
        iVar4 = (int)((ulonglong)uVar26 >> 0x20);
        pbVar21 = (byte *)uVar26;
        if (pbVar21 != (byte *)0x0) {
          pbVar12 = unaff_r8 + -0x701;
          pbVar6 = unaff_r8 + -0x733;
          bVar25 = pbVar12 == (byte *)0x32;
          uVar8 = 0xc2f8ed4;
          uVar13 = 0xffffffe7;
          pbVar22 = pbVar21;
          switch(pbVar12) {
          case (byte *)0x0:
FUN_0c3790aa:
            uVar13 = FUN_0c374e58(unaff_r7 + 0x1c);
            if (uVar13 == 0) {
              uVar26 = CONCAT44(0x2c7423ff,unaff_r5);
              unaff_r11[8] = 4;
FUN_0c3790c0:
              FUN_0c0783be((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
            }
code_r0x0c3790c4:
            do {
              unaff_r8 = (byte *)FUN_0c374d58(unaff_r9);
              bVar25 = unaff_r8 == (byte *)0x0;
FUN_0c3790ce:
              pbVar22 = pbVar21;
              if (!bVar25) goto code_r0x0c37915e;
FUN_0c3790d2:
              pbVar21 = (byte *)FUN_0c374d58(pbVar22);
              unaff_r8 = pbVar21;
FUN_0c3790d8:
              if (pbVar21 != (byte *)0x0) {
                uVar14 = *(undefined4 *)(unaff_r9 + 4);
                uVar9 = *(undefined4 *)(unaff_r9 + 8);
                *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)unaff_r9;
                *(undefined4 *)(unaff_r7 + 0x1dc) = uVar14;
                *(undefined4 *)(unaff_r7 + 0x1e0) = uVar9;
                uVar14 = *(undefined4 *)(pbVar22 + 4);
                uVar9 = *(undefined4 *)(pbVar22 + 8);
                *(undefined4 *)unaff_r9 = *(undefined4 *)pbVar22;
                *(undefined4 *)(unaff_r9 + 4) = uVar14;
                *(undefined4 *)(unaff_r9 + 8) = uVar9;
                uVar14 = *(undefined4 *)(unaff_r7 + 0x1dc);
                uVar9 = *(undefined4 *)(unaff_r7 + 0x1e0);
                *(undefined4 *)pbVar22 = *(undefined4 *)(unaff_r7 + 0x1d8);
                *(undefined4 *)(pbVar22 + 4) = uVar14;
                *(undefined4 *)(pbVar22 + 8) = uVar9;
                if (uVar13 == 5) goto FUN_0c3791e6;
                if (uVar13 == 4) {
                  uVar13 = 2;
                }
                else if (uVar13 == 3) {
                  uVar13 = 5;
                }
                else if (uVar13 == 2) {
                  uVar13 = 4;
                }
                goto code_r0x0c37915e;
              }
              unaff_r11[8] = 4;
              FUN_0c0783be(unaff_r5,0x2c742422);
code_r0x0c3790e8:
              FUN_0c0761d8(unaff_r7 + 0x1c);
              FUN_0c0761d8(unaff_r7 + 0x28);
FUN_0c3790f8:
              iVar4 = unaff_r7 + 0x34;
code_r0x0c3790fc:
              FUN_0c0761d8(iVar4);
code_r0x0c3796c4:
              em_ble_txrxcntl_txpwr_setf(unaff_r7 + 0xc0);
              FUN_0c187518(unaff_r7 + 0x110);
code_r0x0c3796d4:
              FUN_0c0761d8(unaff_r7 + 0x40);
code_r0x0c3796dc:
              if (unaff_r11[8] == 4) goto code_r0x0c379f04;
              unaff_r8 = *(byte **)(unaff_r7 + 0x5c);
              pbVar21 = *(byte **)(unaff_r7 + 0x60);
              uVar13 = (uint)*(byte *)(unaff_r10 + 4);
              unaff_r5 = unaff_r10 + 1;
              unaff_r11 = pbVar21 + -(int)unaff_r8;
              *unaff_r10 = *(undefined4 *)(unaff_r7 + 0x58);
              if (uVar13 == 0) {
                unaff_r10[1] = 0;
                unaff_r10[2] = 0;
                unaff_r10[3] = 0;
                if (unaff_r11 != (byte *)0x0) {
                  if ((int)unaff_r11 < 0) goto code_r0x0c37924e;
                  iVar4 = FUN_0c4916d8(unaff_r11);
                  uVar14 = *(undefined4 *)(unaff_r7 + 0x5c);
                  uVar9 = *(undefined4 *)(unaff_r7 + 0x60);
                  unaff_r10[1] = iVar4;
                  unaff_r10[2] = iVar4;
                  unaff_r10[3] = unaff_r11 + iVar4;
                  FUN_0c425d92(unaff_r5,uVar14,uVar9);
                }
                *(undefined1 *)(unaff_r10 + 4) = 1;
                goto code_r0x0c379f04;
              }
              unaff_r9 = (byte *)unaff_r10[1];
              if (unaff_r11 <= (byte *)(unaff_r10[3] - (int)unaff_r9)) {
                if ((byte *)(unaff_r10[2] - (int)unaff_r9) < unaff_r11) {
                  pbVar6 = unaff_r8 + (unaff_r10[2] - (int)unaff_r9);
                }
                else {
                  uVar13 = 0;
                  pbVar6 = pbVar21;
                }
                iVar4 = (int)pbVar6 - (int)unaff_r8;
                if (iVar4 != 0) {
                  *(int *)(unaff_r7 + 0x10) = iVar4;
                  func_0x0c434b28(unaff_r9,unaff_r8);
                  iVar4 = *(int *)(unaff_r7 + 0x10);
                }
                if (uVar13 == 0) {
                  unaff_r10[2] = unaff_r9 + iVar4;
                  goto code_r0x0c379f04;
                }
code_r0x0c379744:
                FUN_0c425d92(unaff_r5,pbVar6,pbVar21);
code_r0x0c379f04:
                FUN_0c187518(unaff_r7 + 0x5c);
                FUN_0c187518(unaff_r7 + 0x158);
                FUN_0c187518(unaff_r7 + 0x1a0);
                em_ble_txrxcntl_txpwr_setf(unaff_r7 + 0x98);
                return unaff_r10;
              }
              FUN_0c375498(unaff_r5);
              if (-1 < (int)unaff_r11) {
                if ((uint)(unaff_r10[3] - unaff_r10[1]) < 0x7fffffc1) {
                  uVar13 = ((int)(unaff_r10[3] - unaff_r10[1]) >> 5) << 1;
                  if (uVar13 < (uint)((int)unaff_r11 >> 5)) {
                    uVar13 = (int)unaff_r11 >> 5;
                  }
                }
                else {
                  uVar13 = 0x7ffffff;
                }
                iVar4 = FUN_0c4916d8(uVar13 * 0x20);
                unaff_r10[1] = iVar4;
                unaff_r10[2] = iVar4;
                unaff_r10[3] = iVar4 + uVar13 * 0x20;
                pbVar6 = unaff_r8;
                goto code_r0x0c379744;
              }
code_r0x0c37924e:
              FUN_0c064b80();
code_r0x0c379252:
              if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
                uVar8 = *(uint *)(unaff_r7 + 0x2c);
                iVar4 = *(int *)(unaff_r7 + 0x30);
              }
              else {
                iVar4 = unaff_r7 + 0x29;
                uVar8 = (uint)(*(byte *)(unaff_r7 + 0x28) >> 1);
              }
              iVar4 = FUN_0c42840c(iVar4,uVar8 + iVar4,unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
              if (iVar4 == 0) {
                *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
                *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
                *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
                *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
                em_ble_txrxcntl_txpwr_setf(unaff_r7 + 0xe8);
                FUN_0c187518(unaff_r7 + 0x1d8);
                pbVar21 = (byte *)(unaff_r7 + 0x4c);
FUN_0c3791da:
                FUN_0c0761d8(pbVar21);
code_r0x0c3791de:
                unaff_r11[8] = 4;
                goto code_r0x0c3790e8;
              }
              puVar19 = *(undefined4 **)(unaff_r7 + 0x1d8);
              if (*(undefined4 **)(unaff_r7 + 0x1dc) == puVar19) {
                puVar19 = (undefined4 *)(unaff_r7 + 0x1e4);
              }
              if (*(char *)(puVar19 + 2) != '\0') goto code_r0x0c37934e;
              *(undefined4 *)(unaff_r7 + 0x68) = 0;
              *(undefined4 *)(unaff_r7 + 0x6c) = 0;
              *(undefined4 *)(unaff_r7 + 0x70) = 0;
              while( true ) {
                if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
                  FUN_0c4908d4(*(undefined4 *)(unaff_r7 + 0x30),
                               *(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
                }
                *(uint *)(unaff_r7 + 0x28) = *(uint *)(unaff_r7 + 0x68);
                *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x6c);
                *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x70);
                em_ble_txrxcntl_txpwr_setf(unaff_r7 + 0xe8);
                FUN_0c187518(unaff_r7 + 0x1d8);
                FUN_0c0761d8(unaff_r7 + 0x4c);
code_r0x0c3792f2:
                uVar3 = (undefined1)uVar13;
                if (*(int *)(unaff_r7 + 8) != 1) {
                  if (*(int *)(unaff_r7 + 8) != 2) {
                    unaff_r9 = (byte *)0x0;
                    *(undefined4 *)(unaff_r7 + 0x10) = 0;
                    *(undefined4 *)(unaff_r7 + 8) = 0;
                    goto code_r0x0c3793c0;
                  }
                  if (*(int *)(unaff_r7 + 0x10) == 0) {
                    unaff_r9 = (byte *)FUN_0c457d74(unaff_r7 + 0x28);
                  }
                  puVar19 = (undefined4 *)func_0x0c4349c0(unaff_r7 + 0x1d8,0,0x10);
                  *(byte **)(unaff_r7 + 0x1e0) = unaff_r9;
                  *(undefined1 *)(unaff_r7 + 0x1d8) = 2;
                  uVar14 = puVar19[1];
                  uVar9 = puVar19[2];
                  uVar15 = puVar19[3];
                  *(undefined4 *)(unaff_r7 + 0x80) = *puVar19;
                  *(undefined4 *)(unaff_r7 + 0x84) = uVar14;
                  *(undefined4 *)(unaff_r7 + 0x88) = uVar9;
                  *(undefined4 *)(unaff_r7 + 0x8c) = uVar15;
                  goto code_r0x0c3793bc;
                }
                FUN_0c0781a8(unaff_r7 + 0x1d8,0x2c742472,4);
                *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
                  iVar4 = *(int *)(unaff_r7 + 0x30);
                }
                else {
                  iVar4 = unaff_r7 + 0x29;
                }
                puVar19 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                unaff_r9 = (byte *)*puVar19;
                puVar19 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                *puVar19 = 0;
                uVar26 = FUN_0c066578(iVar4,unaff_r7 + 0xe8);
                *(undefined8 *)(unaff_r7 + 0x10) = uVar26;
                puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                puVar19 = (undefined4 *)*puVar7;
                *puVar7 = unaff_r9;
                if (puVar19 != (undefined4 *)0x22) break;
                FUN_0c07856c(unaff_r7 + 0x1d8);
code_r0x0c37934e:
                FUN_0c375574(unaff_r7 + 0x68,*puVar19,puVar19[1]);
              }
              if (iVar4 == *(int *)(unaff_r7 + 0xe8)) {
                FUN_0c078530(unaff_r7 + 0x1d8);
                unaff_r5 = (int *)0xe;
                uVar3 = 0x72;
              }
              FUN_0c0761d8();
              *(undefined8 *)(unaff_r7 + 0x88) = *(undefined8 *)(unaff_r7 + 0x10);
              unaff_r9 = *(byte **)(unaff_r7 + 0x10);
code_r0x0c3793bc:
              *(undefined4 *)(unaff_r7 + 0x10) = 1;
code_r0x0c3793c0:
              puVar19 = (undefined4 *)(unaff_r7 + 0x80);
              *(byte **)(unaff_r7 + 0x88) = unaff_r9;
              unaff_r9 = (byte *)(unaff_r7 + 0x68);
              *(char *)puVar19 = (char)*(undefined4 *)(unaff_r7 + 8);
              *(char *)(unaff_r7 + 0x90) = (char)*(undefined4 *)(unaff_r7 + 0x10);
              *(undefined4 *)unaff_r9 = *puVar19;
              *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
              *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
              *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
              if (*(int *)(unaff_r7 + 0x10) == 0) goto code_r0x0c3791de;
              *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(char *)(unaff_r7 + 0x68) = (char)*(undefined4 *)(unaff_r7 + 8);
              *puVar19 = *(undefined4 *)unaff_r9;
              *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x6c);
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x70);
              *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x74);
              if (*(int *)(unaff_r7 + 8) == 0) goto code_r0x0c3791de;
              *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
              *(char *)(unaff_r7 + 0x1d8) = (char)unaff_r8;
              *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar19;
              *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
              *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(undefined4 *)(unaff_r7 + 0xe8) = *puVar19;
              *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
              *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
              FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),
                           *(undefined4 *)(unaff_r7 + 0x1d8),*(undefined4 *)(unaff_r7 + 0x1dc));
              FUN_0c0761d8(unaff_r7 + 0x1c);
              FUN_0c0761d8(unaff_r7 + 0x28);
              FUN_0c0761d8(unaff_r7 + 0x34);
code_r0x0c37945a:
              em_ble_txrxcntl_txpwr_setf(unaff_r7 + 0xc0);
              FUN_0c187518(unaff_r7 + 0x110);
code_r0x0c37946a:
              FUN_0c0761d8(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)(unaff_r7 + 400);
              *(undefined4 *)(unaff_r7 + 0x1dc) = *(undefined4 *)(unaff_r7 + 0x194);
              *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x198);
              *(undefined2 *)(unaff_r7 + 0x1e4) = *(undefined2 *)(unaff_r7 + 0x19c);
              FUN_0c469b78(unaff_r7 + 0x1e8,unaff_r7 + 0x1a0);
              *(int *)(unaff_r7 + 500) = *(int *)(unaff_r7 + 0x1ac);
              *(undefined4 *)(unaff_r7 + 0x1f8) = *(undefined4 *)(unaff_r7 + 0x1b0);
              *(undefined4 *)(unaff_r7 + 0x1fc) = *(undefined4 *)(unaff_r7 + 0x1b4);
              *(undefined4 *)(unaff_r7 + 0x200) = *(undefined4 *)(unaff_r7 + 0x1b8);
              *(undefined4 *)(unaff_r7 + 0x204) = *(undefined4 *)(unaff_r7 + 0x1bc);
              *(undefined4 *)(unaff_r7 + 0x208) = *(undefined4 *)(unaff_r7 + 0x1c0);
              *(undefined4 *)(unaff_r7 + 0x20c) = *(undefined4 *)(unaff_r7 + 0x1c4);
              *(undefined4 *)(unaff_r7 + 0x210) = *(undefined4 *)(unaff_r7 + 0x1c8);
              *(undefined4 *)(unaff_r7 + 0x214) = *(undefined4 *)(unaff_r7 + 0x1cc);
              uVar2 = *(ushort *)(unaff_r7 + 0x19c);
              *(undefined1 *)(unaff_r7 + 0x218) = *(undefined1 *)(unaff_r7 + 0x1d0);
              *(undefined4 *)(unaff_r7 + 0x21c) = *(undefined4 *)(unaff_r7 + 0x1d4);
              *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x800;
              piVar20 = *(int **)(unaff_r7 + 0x1a0);
              if (*(int **)(unaff_r7 + 0x1a4) == *(int **)(unaff_r7 + 0x1a0)) {
                piVar20 = (int *)(unaff_r7 + 0x1ac);
              }
              iVar18 = piVar20[1];
              iVar4 = *piVar20;
              *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x194);
              if (iVar18 == iVar4) {
                if (iVar18 == *(int *)(unaff_r7 + 0x194)) {
                  FUN_0c4692dc(unaff_r7 + 0x110);
                  FUN_0c375498(unaff_r7 + 0x1a0);
                  *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                  *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                  *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                  uVar14 = 0;
                  goto code_r0x0c379530;
                }
                uVar14 = *(undefined4 *)(unaff_r7 + 0x198);
                FUN_0c37546e(unaff_r7 + 0x110,uVar2 | 0x860);
                unaff_r9 = (byte *)FUN_0c378b28(uVar14,iVar18,*(undefined4 *)(unaff_r7 + 0x10),
                                                unaff_r7 + 0x110);
                iVar4 = *(int *)(unaff_r7 + 0x128);
                FUN_0c3769b4(unaff_r7 + 0x1a0,
                             (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                             -0x55555555);
                for (uVar13 = 0;
                    uVar13 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) *
                                   -0x55555555); uVar13 = uVar13 + 1) {
                  uVar8 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                          -0x55555555;
                  iVar23 = uVar13 * 0xc;
                  if (uVar8 < uVar13 || uVar8 - uVar13 == 0) {
                    piVar20 = (int *)(unaff_r7 + 0x11c);
                  }
                  else {
                    piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar23);
                  }
                  *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar23) = (*piVar20 - iVar4) + iVar18;
                  iVar5 = *(int *)(unaff_r7 + 0x110);
                  if (uVar13 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar5 >> 2) * -0x55555555)) {
                    iVar24 = iVar5 + iVar23;
                  }
                  else {
                    iVar24 = unaff_r7 + 0x11c;
                  }
                  *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar23 + 4) =
                       (*(int *)(iVar24 + 4) - iVar4) + iVar18;
                  if (uVar13 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar5 >> 2) * -0x55555555)) {
                    iVar5 = iVar5 + iVar23;
                  }
                  else {
                    iVar5 = unaff_r7 + 0x11c;
                  }
                  *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar23 + 8) =
                       *(undefined1 *)(iVar5 + 8);
                }
                *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x10);
                *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x10);
                *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
                *(int *)(unaff_r7 + 0x1b8) = (*(int *)(unaff_r7 + 0x128) - iVar4) + iVar18;
                *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar4) + iVar18;
                *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar4) + iVar18;
                *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x138) - iVar4) + iVar18;
                *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                FUN_0c187518(unaff_r7 + 0x110);
                if (unaff_r9 == (byte *)0x0) {
                  iVar18 = iVar18 + 1;
                  goto code_r0x0c379c58;
                }
              }
              else {
code_r0x0c379c58:
                uVar2 = *(ushort *)(unaff_r7 + 0x19c);
                unaff_r9 = *(byte **)(unaff_r7 + 0x194);
                uVar14 = *(undefined4 *)(unaff_r7 + 0x198);
                *(ushort *)(unaff_r7 + 0x19c) = uVar2 | 0x80;
                FUN_0c37546e(unaff_r7 + 0x110,iVar18);
                uVar14 = FUN_0c378b28(uVar14,extraout_r1,unaff_r9,unaff_r7 + 0x110);
                *(uint *)(unaff_r7 + 8) = uVar2 & 0x800;
                *(undefined4 *)(unaff_r7 + 0x10) = uVar14;
                iVar4 = *(int *)(unaff_r7 + 0x128);
                FUN_0c3769b4(unaff_r7 + 0x1a0,
                             (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                             -0x55555555);
                for (uVar13 = 0;
                    uVar13 < (uint)((*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2) *
                                   -0x55555555); uVar13 = uVar13 + 1) {
                  uVar8 = (*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110) >> 2) *
                          -0x55555555;
                  iVar23 = uVar13 * 0xc;
                  if (uVar8 < uVar13 || uVar8 - uVar13 == 0) {
                    piVar20 = (int *)(unaff_r7 + 0x11c);
                  }
                  else {
                    piVar20 = (int *)(*(int *)(unaff_r7 + 0x110) + iVar23);
                  }
                  *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar23) = (*piVar20 - iVar4) + iVar18;
                  iVar5 = *(int *)(unaff_r7 + 0x110);
                  if (uVar13 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar5 >> 2) * -0x55555555)) {
                    iVar24 = iVar5 + iVar23;
                  }
                  else {
                    iVar24 = unaff_r7 + 0x11c;
                  }
                  *(int *)(*(int *)(unaff_r7 + 0x1a0) + iVar23 + 4) =
                       (*(int *)(iVar24 + 4) - iVar4) + iVar18;
                  bVar25 = uVar13 < (uint)((*(int *)(unaff_r7 + 0x114) - iVar5 >> 2) * -0x55555555);
                  if (bVar25) {
                    iVar5 = iVar5 + iVar23;
                  }
                  if (!bVar25) {
                    iVar5 = unaff_r7 + 0x11c;
                  }
                  *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + iVar23 + 8) =
                       *(undefined1 *)(iVar5 + 8);
                }
                *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
                *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 300) - iVar4) + iVar18;
                *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x134) - iVar4) + iVar18;
                iVar23 = (*(int *)(unaff_r7 + 0x128) - iVar4) + iVar18;
                *(byte **)(unaff_r7 + 0x1ac) = unaff_r9;
                *(byte **)(unaff_r7 + 0x1b0) = unaff_r9;
                *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                *(int *)(unaff_r7 + 0x1b8) = iVar23;
                *(int *)(unaff_r7 + 0x1c8) = iVar18 + (*(int *)(unaff_r7 + 0x138) - iVar4);
                if (*(int *)(unaff_r7 + 8) == 0) {
                  *(int *)(unaff_r7 + 0x1d4) = iVar23;
                }
                *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                FUN_0c187518(unaff_r7 + 0x110);
                if (*(int *)(unaff_r7 + 0x10) == 0) {
                  FUN_0c4692dc(unaff_r7 + 0x110);
                  FUN_0c375498(unaff_r7 + 0x1a0);
                  *(undefined4 *)(unaff_r7 + 0x1a0) = *(undefined4 *)(unaff_r7 + 0x110);
                  *(undefined4 *)(unaff_r7 + 0x1a4) = *(undefined4 *)(unaff_r7 + 0x114);
                  *(undefined4 *)(unaff_r7 + 0x1a8) = *(undefined4 *)(unaff_r7 + 0x118);
                  uVar14 = *(undefined4 *)(unaff_r7 + 0x10);
code_r0x0c379530:
                  *(undefined4 *)(unaff_r7 + 0x114) = uVar14;
                  *(undefined4 *)(unaff_r7 + 0x118) = uVar14;
                  *(undefined4 *)(unaff_r7 + 0x110) = uVar14;
                  *(undefined4 *)(unaff_r7 + 0x1ac) = *(undefined4 *)(unaff_r7 + 0x11c);
                  *(undefined4 *)(unaff_r7 + 0x1b0) = *(undefined4 *)(unaff_r7 + 0x120);
                  *(undefined1 *)(unaff_r7 + 0x1b4) = *(undefined1 *)(unaff_r7 + 0x124);
                  *(undefined4 *)(unaff_r7 + 0x1b8) = *(undefined4 *)(unaff_r7 + 0x128);
                  *(undefined4 *)(unaff_r7 + 0x1bc) = *(undefined4 *)(unaff_r7 + 300);
                  *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x130);
                  *(undefined4 *)(unaff_r7 + 0x1c4) = *(undefined4 *)(unaff_r7 + 0x134);
                  *(undefined4 *)(unaff_r7 + 0x1c8) = *(undefined4 *)(unaff_r7 + 0x138);
                  *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x13c);
                  *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x140);
                  *(undefined4 *)(unaff_r7 + 0x1d4) = *(undefined4 *)(unaff_r7 + 0x144);
                  FUN_0c187518(unaff_r7 + 0x110);
                }
              }
              FUN_0c187518(unaff_r7 + 0x1e8);
code_r0x0c378df0:
              puVar19 = *(undefined4 **)(unaff_r7 + 0x1a0);
              puVar7 = *(undefined4 **)(unaff_r7 + 0x158);
              if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar19) {
                if (puVar7 == *(undefined4 **)(unaff_r7 + 0x15c)) goto code_r0x0c3796dc;
              }
              else if (((puVar7 != *(undefined4 **)(unaff_r7 + 0x15c)) &&
                       (*(int *)(unaff_r7 + 400) == *(int *)(unaff_r7 + 0x148))) &&
                      ((*(int *)(unaff_r7 + 0x194) == *(int *)(unaff_r7 + 0x14c) &&
                       ((*(int *)(unaff_r7 + 0x198) == *(int *)(unaff_r7 + 0x150) &&
                        (*(short *)(unaff_r7 + 0x19c) == *(short *)(unaff_r7 + 0x154))))))) {
                if (*(char *)(puVar19 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                }
                else {
                  FUN_0c375574(unaff_r7 + 0x1d8,*puVar19,puVar19[1]);
                }
                if (*(char *)(puVar7 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x110) = 0;
                  *(undefined4 *)(unaff_r7 + 0x114) = 0;
                  *(undefined4 *)(unaff_r7 + 0x118) = 0;
                }
                else {
                  FUN_0c375574(unaff_r7 + 0x110,*puVar7,puVar7[1]);
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x110) << 0x1f) < 0) {
                  uVar13 = *(uint *)(unaff_r7 + 0x114);
                  iVar4 = *(int *)(unaff_r7 + 0x118);
                }
                else {
                  uVar13 = (uint)(*(byte *)(unaff_r7 + 0x110) >> 1);
                  iVar4 = unaff_r7 + 0x111;
                }
                *(int *)(unaff_r7 + 0xe8) = iVar4;
                *(uint *)(unaff_r7 + 0xec) = uVar13;
                iVar4 = FUN_0c354ea6(unaff_r7 + 0x1d8,unaff_r7 + 0xe8);
                FUN_0c0761d8(unaff_r7 + 0x110);
                FUN_0c0761d8(unaff_r7 + 0x1d8);
                if (iVar4 == 0) goto code_r0x0c3796dc;
              }
              puVar19 = *(undefined4 **)(unaff_r7 + 0x1a0);
              if (*(undefined4 **)(unaff_r7 + 0x1a4) == puVar19) {
                puVar19 = (undefined4 *)(unaff_r7 + 0x1ac);
              }
              if (*(char *)(puVar19 + 2) == '\0') {
                *(undefined4 *)(unaff_r7 + 0x40) = 0;
                *(undefined4 *)(unaff_r7 + 0x44) = 0;
                *(undefined4 *)(unaff_r7 + 0x48) = 0;
              }
              else {
                FUN_0c375574(unaff_r7 + 0x40,*puVar19,puVar19[1]);
              }
              if ((*(byte *)(unaff_r7 + 0x40) & 1) == 0) {
                uVar13 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                iVar4 = unaff_r7 + 0x41;
              }
              else {
                uVar13 = *(uint *)(unaff_r7 + 0x44);
                iVar4 = *(int *)(unaff_r7 + 0x48);
              }
              iVar23 = iVar4 + uVar13;
              iVar18 = __proto__(iVar4,iVar23,0x2c742360);
              if ((iVar23 != iVar18) && (iVar18 - iVar4 != -1)) {
                *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) | 1;
code_r0x0c378e54:
                uVar14 = 1;
code_r0x0c378e56:
                *(undefined4 *)(unaff_r7 + 4) = uVar14;
                goto code_r0x0c37946a;
              }
              iVar18 = __proto__(iVar4,iVar23,0x2c67dbad);
              if (((iVar23 != iVar18) && (iVar18 - iVar4 != -1)) ||
                 ((iVar18 = __proto__(iVar4,iVar23,0x2c74236b), iVar23 != iVar18 &&
                  (iVar18 - iVar4 != -1)))) goto code_r0x0c378e54;
              iVar18 = __proto__(iVar4,iVar23,0x2c64ae81);
              if ((((iVar23 != iVar18) && (iVar18 - iVar4 != -1)) && (*(int *)(unaff_r7 + 4) != 0))
                 && (unaff_r11[8] == 1)) {
                uVar14 = 0;
                goto code_r0x0c378e56;
              }
              iVar5 = __proto__(iVar4,iVar23,0x2c6a6ff8);
              if ((iVar23 == iVar5) || (iVar5 - iVar4 == -1)) {
                if ((((iVar23 == iVar18) || (iVar18 - iVar4 == -1)) &&
                    ((iVar18 = __proto__(iVar4,iVar23,0x2c65e646), iVar23 == iVar18 ||
                     (iVar18 - iVar4 == -1)))) &&
                   ((iVar18 = __proto__(iVar4,iVar23,0x2c62afc6), iVar23 == iVar18 ||
                    (iVar18 - iVar4 == -1)))) {
                  uVar14 = 0x2c7424ee;
                  unaff_r11[8] = 4;
                  goto code_r0x0c378f7c;
                }
                bVar10 = unaff_r11[8];
                *(uint *)(unaff_r7 + 0xc) = (uint)bVar10;
                if (bVar10 != 2) {
                  uVar14 = 0x2c742503;
                  unaff_r11[8] = 4;
                  goto code_r0x0c378f7c;
                }
                unaff_r11[8] = 3;
                iVar18 = __proto__(iVar4,iVar23,0x2c65e646);
                if ((iVar23 == iVar18) || (iVar18 - iVar4 == -1)) {
                  iVar18 = __proto__(iVar4,iVar23,0x2c62afc6);
                  if (iVar23 == iVar18) {
                    uVar14 = 1;
                  }
                  else {
                    uVar14 = *(undefined4 *)(unaff_r7 + 0xc);
                    if (iVar18 - iVar4 == -1) {
                      uVar14 = 1;
                    }
                  }
                  *(undefined4 *)(unaff_r7 + 0xc) = uVar14;
                }
                goto code_r0x0c37946a;
              }
              unaff_r11[8] = 2;
              iVar18 = __proto__(iVar4,iVar23,0x2c6dfa30);
              if ((iVar23 == iVar18) || (iVar18 - iVar4 == -1)) {
                uVar14 = 0x2c742377;
                unaff_r11[8] = 4;
code_r0x0c378f7c:
                FUN_0c0783be(unaff_r5,uVar14);
                goto code_r0x0c3796d4;
              }
              FUN_0c4692dc(unaff_r7 + 0x110);
              FUN_0c4692b4(unaff_r7 + 0xc0);
              *(undefined4 *)(unaff_r7 + 0xd0) = 0;
              *(undefined4 *)(unaff_r7 + 0xd4) = 0;
              *(undefined4 *)(unaff_r7 + 0xd8) = 0;
              *(undefined4 *)(unaff_r7 + 0xdc) = 0;
              *(undefined4 *)(unaff_r7 + 0xe0) = 0;
              *(undefined4 *)(unaff_r7 + 0xe4) = 0;
              *(undefined2 *)(unaff_r7 + 0xcc) = 0;
              FUN_0c427334(unaff_r7 + 0xc0,0x2c74238d);
              if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
                uVar13 = *(uint *)(unaff_r7 + 0x44);
                iVar4 = *(int *)(unaff_r7 + 0x48);
              }
              else {
                iVar4 = unaff_r7 + 0x41;
                uVar13 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
              }
              iVar4 = FUN_0c42840c(iVar4,uVar13 + iVar4,unaff_r7 + 0x110,unaff_r7 + 0xc0);
              if (iVar4 == 0) {
                puVar19 = (undefined4 *)(unaff_r7 + 0x1d8);
                FUN_0c4692b4(puVar19);
                *(undefined4 *)(unaff_r7 + 0x1e8) = 0;
                *(undefined4 *)(unaff_r7 + 0x1ec) = 0;
                *(undefined4 *)(unaff_r7 + 0x1f0) = 0;
                *(undefined4 *)(unaff_r7 + 500) = 0;
                *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
                *(undefined4 *)(unaff_r7 + 0x1fc) = 0;
                *(undefined2 *)(unaff_r7 + 0x1e4) = 0;
                FUN_0c427334(puVar19,0x2c742477);
                FUN_0c076d6a(*(undefined4 *)(unaff_r7 + 0x1d8));
                FUN_0c477e48(*(undefined4 *)(unaff_r7 + 0xc0));
                *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(unaff_r7 + 0x1d8);
                *(undefined4 *)(unaff_r7 + 0xc4) = *(undefined4 *)(unaff_r7 + 0x1dc);
                *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0xdc);
                *(undefined4 *)(unaff_r7 + 200) = *(undefined4 *)(unaff_r7 + 0x1e0);
                *(undefined2 *)(unaff_r7 + 0xcc) = *(undefined2 *)(unaff_r7 + 0x1e4);
                *(undefined4 *)(unaff_r7 + 0xd0) = *(undefined4 *)(unaff_r7 + 0x1e8);
                *(undefined4 *)(unaff_r7 + 0xd4) = *(undefined4 *)(unaff_r7 + 0x1ec);
                *(undefined4 *)(unaff_r7 + 0xd8) = *(undefined4 *)(unaff_r7 + 0x1f0);
                uVar14 = *(undefined4 *)(unaff_r7 + 0x1f8);
                *(undefined4 *)(unaff_r7 + 0xdc) = *(undefined4 *)(unaff_r7 + 500);
                *(undefined4 *)(unaff_r7 + 500) = 0;
                *(undefined4 *)(unaff_r7 + 0x1f8) = 0;
                *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0xe0);
                *(undefined4 *)(unaff_r7 + 0xe0) = uVar14;
                FUN_0c46978e(unaff_r7 + 0xe8);
                *(undefined4 *)(unaff_r7 + 0xe4) = *(undefined4 *)(unaff_r7 + 0x1fc);
                em_ble_txrxcntl_txpwr_setf(puVar19);
                if ((int)((uint)*(byte *)(unaff_r7 + 0x40) << 0x1f) < 0) {
                  uVar13 = *(uint *)(unaff_r7 + 0x44);
                  iVar4 = *(int *)(unaff_r7 + 0x48);
                }
                else {
                  iVar4 = unaff_r7 + 0x41;
                  uVar13 = (uint)(*(byte *)(unaff_r7 + 0x40) >> 1);
                }
                pbVar21 = (byte *)FUN_0c42840c(iVar4,uVar13 + iVar4,unaff_r7 + 0x110,unaff_r7 + 0xc0
                                              );
                if (pbVar21 == (byte *)0x0) goto code_r0x0c378fe6;
                iVar4 = *(int *)(unaff_r7 + 0x110);
                if (*(int *)(unaff_r7 + 0x114) - iVar4 != 0x48) {
                  unaff_r11[8] = 4;
                  goto code_r0x0c3796c4;
                }
                if (*(char *)(iVar4 + 0x20) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x68) = 0;
                  *(undefined4 *)(unaff_r7 + 0x6c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x70) = 0;
                }
                else {
                  FUN_0c375574(unaff_r7 + 0x68,*(undefined4 *)(iVar4 + 0x18),
                               *(undefined4 *)(iVar4 + 0x1c));
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) {
                  uVar13 = *(uint *)(unaff_r7 + 0x6c);
                }
                else {
                  uVar13 = (uint)(*(byte *)(unaff_r7 + 0x68) >> 1);
                }
                if ((uVar13 == 1) && (iVar4 = FUN_0c4593c0(unaff_r7 + 0x68,0x2c6960a1), iVar4 == 0))
                {
                  pbVar6 = (byte *)0x0;
code_r0x0c3797c0:
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                    puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                  }
                  if (*(char *)(puVar7 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0xe8) = 0;
                    *(undefined4 *)(unaff_r7 + 0xec) = 0;
                    *(undefined4 *)(unaff_r7 + 0xf0) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0xe8,*puVar7,puVar7[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0xe8) << 0x1f) < 0) {
                    uVar13 = *(uint *)(unaff_r7 + 0xec);
                  }
                  else {
                    uVar13 = (uint)(*(byte *)(unaff_r7 + 0xe8) >> 1);
                  }
                  if (uVar13 == 1) {
                    iVar4 = FUN_0c4593c0(unaff_r7 + 0xe8,0x2c6960a1);
                    pbVar22 = (byte *)0x0;
                    if (iVar4 != 0) goto code_r0x0c3797fc;
                  }
                  else {
code_r0x0c3797fc:
                    if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                      puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
                    }
                    else {
                      puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                    }
                    if (*(char *)(puVar7 + 2) == '\0') {
                      *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                      *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                      *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                    }
                    else {
                      FUN_0c375574(puVar19,*puVar7,puVar7[1]);
                    }
                    if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                      uVar13 = *(uint *)(unaff_r7 + 0x1dc);
                    }
                    else {
                      uVar13 = (uint)(*(byte *)(unaff_r7 + 0x1d8) >> 1);
                    }
                    if ((uVar13 == 2) &&
                       (pbVar21 = (byte *)FUN_0c4593c0(puVar19,0x2c64aedc), pbVar21 != (byte *)0x0))
                    {
                      pbVar21 = (byte *)0x1;
                    }
                    FUN_0c0761d8(puVar19);
                    pbVar22 = pbVar21;
                  }
                  FUN_0c0761d8(unaff_r7 + 0xe8);
                  pbVar21 = pbVar22;
                  unaff_r9 = pbVar6;
                  if (pbVar6 != (byte *)0x0) goto code_r0x0c379850;
                }
                else {
                  if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                    puVar7 = (undefined4 *)(unaff_r7 + 0x11c);
                  }
                  else {
                    puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
                  }
                  if (*(char *)(puVar7 + 2) == '\0') {
                    *(undefined4 *)(unaff_r7 + 0x80) = 0;
                    *(undefined4 *)(unaff_r7 + 0x84) = 0;
                    *(undefined4 *)(unaff_r7 + 0x88) = 0;
                  }
                  else {
                    FUN_0c375574(unaff_r7 + 0x80,*puVar7,puVar7[1]);
                  }
                  if ((int)((uint)*(byte *)(unaff_r7 + 0x80) << 0x1f) < 0) {
                    uVar13 = *(uint *)(unaff_r7 + 0x84);
                  }
                  else {
                    uVar13 = (uint)(*(byte *)(unaff_r7 + 0x80) >> 1);
                  }
                  if ((uVar13 == 2) &&
                     (iVar4 = FUN_0c4593c0(unaff_r7 + 0x80,0x2c64aedc), pbVar6 = pbVar21, iVar4 == 0
                     )) goto code_r0x0c3797c0;
code_r0x0c379850:
                  FUN_0c0761d8(unaff_r7 + 0x80);
                }
                puVar7 = (undefined4 *)(unaff_r7 + 0x68);
                FUN_0c0761d8(puVar7);
                if (pbVar21 != (byte *)0x0) {
                  uVar14 = 0x2c7424d2;
                  unaff_r11[8] = 4;
                  goto code_r0x0c379870;
                }
                func_0x0c4349c0(unaff_r7 + 0x80,0,0x10);
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0xd) {
                  puVar16 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0xc);
                }
                if (*(char *)(puVar16 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                }
                else {
                  FUN_0c375574(puVar19,*puVar16,puVar16[1]);
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                  iVar4 = *(int *)(unaff_r7 + 0x1e0);
                }
                else {
                  iVar4 = unaff_r7 + 0x1d9;
                }
                *(int *)(unaff_r7 + 0x10) = iVar4;
                uVar14 = func_0x0c434888(iVar4);
                FUN_0c0781a8(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x10),uVar14);
                uVar14 = FUN_0c457d74(unaff_r7 + 0xe8);
                *(undefined4 *)(unaff_r7 + 0x10) = uVar14;
                FUN_0c0761d8(unaff_r7 + 0xe8);
                FUN_0c0761d8(puVar19);
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                  puVar16 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
                }
                if (*(char *)(puVar16 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x4c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x50) = 0;
                  *(undefined4 *)(unaff_r7 + 0x54) = 0;
                }
                else {
                  FUN_0c375574(unaff_r7 + 0x4c,*puVar16,puVar16[1]);
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  puVar17 = *(undefined1 **)(unaff_r7 + 0x54);
                }
                else {
                  puVar17 = (undefined1 *)(unaff_r7 + 0x4d);
                }
                *puVar17 = 0x3e;
                unaff_r9 = (byte *)FUN_0c374e58(unaff_r7 + 0x4c);
                if (unaff_r9 == (byte *)0x0) {
code_r0x0c379962:
                  FUN_0c0783be(unaff_r5,0x2c7423ff);
                  iVar4 = unaff_r7 + 0x4c;
                  unaff_r11[8] = 4;
                  goto code_r0x0c3790fc;
                }
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
                  puVar16 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar16 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
                }
                if (*(char *)(puVar16 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                }
                else {
                  FUN_0c375574(puVar19,*puVar16,puVar16[1]);
                }
                iVar4 = FUN_0c374d58(puVar19);
                FUN_0c0761d8(puVar19);
                if (iVar4 == 0) goto code_r0x0c379962;
                *(undefined1 *)(unaff_r7 + 0x80) = 2;
                *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x10);
                *(char *)(unaff_r7 + 0x1d8) = (char)iVar4;
                *(char *)(unaff_r7 + 0x1d9) = (char)unaff_r9;
                *(undefined4 *)(unaff_r7 + 0x1e0) = *(undefined4 *)(unaff_r7 + 0x80);
                *(undefined4 *)(unaff_r7 + 0x1e4) = *(undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x8c);
                *(undefined4 *)(unaff_r7 + 0xe8) = *(undefined4 *)(unaff_r7 + 0x80);
                *(undefined4 *)(unaff_r7 + 0xec) = *(undefined4 *)(unaff_r7 + 0x84);
                *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x88);
                *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x8c);
                FUN_0c3761dc(unaff_r7 + 0x58,*(undefined4 *)(unaff_r7 + 0x1e4),*puVar19,
                             *(undefined4 *)(unaff_r7 + 0x1dc));
                func_0x0c4349c0(unaff_r7 + 0x68,0,0x10);
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x3d) {
                  puVar19 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar19 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x3c);
                }
                if (*(char *)(puVar19 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x1d8) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1dc) = 0;
                  *(undefined4 *)(unaff_r7 + 0x1e0) = 0;
                }
                else {
                  FUN_0c375574(unaff_r7 + 0x1d8,*puVar19,puVar19[1]);
                }
                if ((int)((uint)*(byte *)(unaff_r7 + 0x1d8) << 0x1f) < 0) {
                  iVar18 = *(int *)(unaff_r7 + 0x1e0);
                }
                else {
                  iVar18 = unaff_r7 + 0x1d9;
                }
                uVar14 = FUN_0c065b16(iVar18);
                FUN_0c0761d8(unaff_r7 + 0x1d8);
                if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x31) {
                  puVar19 = (undefined4 *)(unaff_r7 + 0x11c);
                }
                else {
                  puVar19 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x30);
                }
                if (*(char *)(puVar19 + 2) == '\0') {
                  *(undefined4 *)(unaff_r7 + 0x34) = 0;
                  *(undefined4 *)(unaff_r7 + 0x38) = 0;
                  *(undefined4 *)(unaff_r7 + 0x3c) = 0;
                }
                else {
                  FUN_0c375574(unaff_r7 + 0x34,*puVar19,puVar19[1]);
                }
                uVar3 = FUN_0c374e58(unaff_r7 + 0x34);
                *(undefined4 *)(unaff_r7 + 0x70) = uVar14;
                *(undefined1 *)puVar7 = 2;
                uVar14 = *(undefined4 *)(unaff_r7 + 0x6c);
                *(undefined4 *)(unaff_r7 + 0xe8) = *puVar7;
                *(undefined4 *)(unaff_r7 + 0xec) = uVar14;
                *(undefined4 *)(unaff_r7 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x70);
                *(undefined4 *)(unaff_r7 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x74);
                *(undefined1 *)(unaff_r7 + 0x1d9) = uVar3;
                *(char *)(unaff_r7 + 0x1d8) = (char)iVar4;
                *(undefined4 *)(unaff_r7 + 0x1e0) = *puVar7;
                *(undefined4 *)(unaff_r7 + 0x1e4) = uVar14;
                *(undefined4 *)(unaff_r7 + 0x1e8) = *(undefined4 *)(unaff_r7 + 0x70);
                *(undefined4 *)(unaff_r7 + 0x1ec) = *(undefined4 *)(unaff_r7 + 0x74);
                FUN_0c3761dc(unaff_r7 + 0x58,uVar14,*(undefined4 *)(unaff_r7 + 0x1d8),
                             *(undefined4 *)(unaff_r7 + 0x1dc));
                FUN_0c0761d8(unaff_r7 + 0x34);
                FUN_0c0761d8(unaff_r7 + 0x4c);
                *(undefined4 *)(unaff_r7 + 0xc) = 1;
                goto code_r0x0c37945a;
              }
              pbVar12 = *(byte **)(unaff_r7 + 0x110);
              if (*(int *)(unaff_r7 + 0x114) - (int)pbVar12 != 0x30) {
code_r0x0c378fe6:
                uVar14 = 0x2c7423db;
                unaff_r11[8] = 4;
code_r0x0c379870:
                FUN_0c0783be(unaff_r5,uVar14);
                goto code_r0x0c3796c4;
              }
              unaff_r9 = (byte *)(unaff_r7 + 0x34);
              if (pbVar12[0x14] == 0) {
                unaff_r9[0] = 0;
                unaff_r9[1] = 0;
                unaff_r9[2] = 0;
                unaff_r9[3] = 0;
                *(undefined4 *)(unaff_r7 + 0x38) = 0;
                *(undefined4 *)(unaff_r7 + 0x3c) = 0;
              }
              else {
FUN_0c379102:
                FUN_0c375574(unaff_r9,*(undefined4 *)(pbVar12 + 0xc),*(undefined4 *)(pbVar12 + 0x10)
                            );
              }
              if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x25) {
                puVar19 = (undefined4 *)(unaff_r7 + 0x11c);
              }
              else {
                puVar19 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x24);
              }
              pbVar21 = (byte *)(unaff_r7 + 0x28);
              if (*(char *)(puVar19 + 2) == '\0') {
                pbVar21[0] = 0;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                *(undefined4 *)(unaff_r7 + 0x2c) = 0;
                *(undefined4 *)(unaff_r7 + 0x30) = 0;
              }
              else {
                FUN_0c375574(pbVar21,*puVar19,puVar19[1]);
              }
              if ((uint)(*(int *)(unaff_r7 + 0x114) - *(int *)(unaff_r7 + 0x110)) < 0x19) {
                puVar19 = (undefined4 *)(unaff_r7 + 0x11c);
              }
              else {
                puVar19 = (undefined4 *)(*(int *)(unaff_r7 + 0x110) + 0x18);
              }
              if (*(char *)(puVar19 + 2) == '\0') {
                *(undefined4 *)(unaff_r7 + 0x1c) = 0;
                *(undefined4 *)(unaff_r7 + 0x20) = 0;
                *(undefined4 *)(unaff_r7 + 0x24) = 0;
              }
              else {
                FUN_0c375574(unaff_r7 + 0x1c,*puVar19,puVar19[1]);
              }
              if ((*unaff_r9 & 1) == 0) {
                uVar13 = (uint)(*unaff_r9 >> 1);
                iVar4 = unaff_r7 + 0x35;
              }
              else {
                uVar13 = *(uint *)(unaff_r9 + 4);
                iVar4 = *(int *)(unaff_r9 + 8);
              }
              iVar23 = iVar4 + uVar13;
              iVar18 = __proto__(iVar4,iVar23,0x2c7423f5);
              if ((iVar23 != iVar18) && (iVar18 == iVar4)) {
                uVar13 = 5;
                goto code_r0x0c3790c4;
              }
              iVar18 = __proto__(iVar4,iVar23,0x2c7423fa);
              if ((iVar23 == iVar18) || (iVar18 != iVar4)) goto FUN_0c3790aa;
FUN_0c37912c:
              uVar13 = 3;
            } while( true );
          case (byte *)0x1:
            goto FUN_0c3790c0;
          case (byte *)0x2:
            goto FUN_0c3790ce;
          case (byte *)0x3:
            goto FUN_0c3790d2;
          case (byte *)0x4:
            goto FUN_0c3790d8;
          case (byte *)0x5:
FUN_0c3791e6:
            uVar13 = 3;
code_r0x0c37915e:
            func_0x0c4349c0(unaff_r7 + 0x80,0,0x18);
            *(uint *)(unaff_r7 + 8) = (uint)unaff_r8[0x2c742591];
            if (((*(code **)(unaff_r11 + 4) == (code *)0x0) || (*(int *)unaff_r11 == 0)) ||
               (iVar4 = (**(code **)(unaff_r11 + 4))(unaff_r8), iVar4 == 0)) {
              unaff_r9 = (byte *)0x0;
              *(undefined4 *)(unaff_r7 + 0x10) = 0;
              if (*(int *)(unaff_r7 + 8) - 1U < 2) {
                FUN_0c0781a8(unaff_r7 + 0x4c,0x2c742452,0x1f);
                FUN_0c4692dc(unaff_r7 + 0x1d8);
                FUN_0c4692b4(unaff_r7 + 0xe8);
                uVar14 = *(undefined4 *)(unaff_r7 + 0x10);
                *(undefined4 *)(unaff_r7 + 0xf8) = uVar14;
                *(undefined4 *)(unaff_r7 + 0xfc) = uVar14;
                *(undefined4 *)(unaff_r7 + 0x100) = uVar14;
                *(undefined4 *)(unaff_r7 + 0x104) = uVar14;
                *(undefined4 *)(unaff_r7 + 0x108) = uVar14;
                *(undefined4 *)(unaff_r7 + 0x10c) = uVar14;
                *(short *)(unaff_r7 + 0xf4) = (short)uVar14;
                if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) {
                  uVar8 = *(uint *)(unaff_r7 + 0x50);
                  iVar4 = *(int *)(unaff_r7 + 0x54);
                }
                else {
                  uVar8 = (uint)(*(byte *)(unaff_r7 + 0x4c) >> 1);
                  iVar4 = unaff_r7 + 0x4d;
                }
                iVar18 = FUN_0c426fac(unaff_r7 + 0xe8,iVar4,uVar8 + iVar4);
                if (uVar8 + iVar4 == iVar18) goto code_r0x0c379252;
                goto code_r0x0c37924e;
              }
              goto code_r0x0c37935c;
            }
            (**(code **)unaff_r11)(unaff_r7 + 0x1d8,unaff_r8,pbVar22);
            pbVar12 = (byte *)(uint)*(byte *)(unaff_r7 + 0x1dc);
          case (byte *)0x1a:
            unaff_r9 = *(byte **)(unaff_r7 + 0x1d8);
          case (byte *)0x13:
            *(byte **)(unaff_r7 + 0x10) = pbVar12;
            if ((pbVar12 != (byte *)0x0) && (unaff_r9 != (byte *)0xffffffff)) {
code_r0x0c37935c:
              if (*(int *)(unaff_r7 + 8) != 0) goto code_r0x0c3792f2;
              *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0x80);
              *(undefined4 *)(unaff_r7 + 0x6c) = *(undefined4 *)(unaff_r7 + 0x84);
              *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x88);
              *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x8c);
              *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x90);
              *(undefined4 *)(unaff_r7 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x94);
              goto code_r0x0c3791de;
            }
            FUN_0c0781a8(unaff_r7 + 0x1d8,0x2c742440,0x11);
            uVar8 = (uint)*pbVar22;
            pbVar6 = (byte *)(uVar8 << 0x1f);
          case (byte *)0x14:
            if ((int)pbVar6 < 0) {
              uVar8 = *(uint *)(pbVar22 + 4);
              iVar4 = *(int *)(pbVar22 + 8);
            }
            else {
              uVar8 = uVar8 >> 1;
              iVar4 = unaff_r7 + 0x29;
            }
            uVar14 = FUN_0c0782c0(unaff_r7 + 0x1d8,iVar4,uVar8);
            iVar4 = FUN_0c07833a(uVar14,0x2c74250e);
code_r0x0c3791d0:
            FUN_0c477d7a(unaff_r5,iVar4);
            pbVar21 = (byte *)(unaff_r7 + 0x1d8);
            goto FUN_0c3791da;
          case (byte *)0x6:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case (byte *)0x7:
            goto code_r0x0c3790e8;
          case (byte *)0x8:
          case (byte *)0x11:
            goto FUN_0c3790f8;
          case (byte *)0x9:
          case (byte *)0xa:
          case (byte *)0xb:
          case (byte *)0xc:
          case (byte *)0xd:
          case (byte *)0xe:
          case (byte *)0xf:
          case (byte *)0x10:
          case (byte *)0x12:
          case (byte *)0x16:
          case (byte *)0x17:
          case (byte *)0x18:
          case (byte *)0x1b:
          case (byte *)0x1c:
          case (byte *)0x1d:
          case (byte *)0x1e:
          case (byte *)0x1f:
          case (byte *)0x20:
          case (byte *)0x21:
          case (byte *)0x22:
          case (byte *)0x23:
          case (byte *)0x24:
          case (byte *)0x25:
          case (byte *)0x26:
          case (byte *)0x27:
          case (byte *)0x28:
          case (byte *)0x29:
          case (byte *)0x2b:
          case (byte *)0x2c:
          case (byte *)0x2d:
          case (byte *)0x2e:
          case (byte *)0x2f:
          case (byte *)0x30:
          case (byte *)0x31:
            while( true ) {
              if (pbVar12 < (byte *)((int)unaff_r9 * ((int)uVar8 >> 2))) {
                iVar23 = iVar18 + in_r12;
              }
              else {
                iVar23 = unaff_r7 + 0x1e4;
              }
              *(int *)(*(int *)(unaff_r7 + 0x1a0) + in_r12 + 4) =
                   (*(int *)(iVar23 + 4) - (int)unaff_r8) + -0x19;
              bVar25 = pbVar12 < (byte *)((int)unaff_r9 * (*(int *)(unaff_r7 + 0x1dc) - iVar18 >> 2)
                                         );
              if (bVar25) {
                iVar18 = iVar18 + in_r12;
              }
              if (!bVar25) {
                iVar18 = unaff_r7 + 0x1e4;
              }
              *(undefined1 *)(*(int *)(unaff_r7 + 0x1a0) + in_r12 + 8) = *(undefined1 *)(iVar18 + 8)
              ;
              pbVar12 = pbVar12 + 1;
              if ((byte *)((int)unaff_r9 *
                          (*(int *)(unaff_r7 + 0x1a4) - *(int *)(unaff_r7 + 0x1a0) >> 2)) <= pbVar12
                 ) break;
              in_r12 = (int)pbVar21 * (int)pbVar12;
              pbVar6 = (byte *)((int)unaff_r9 *
                               (*(int *)(unaff_r7 + 0x1dc) - *(int *)(unaff_r7 + 0x1d8) >> 2));
              if (pbVar6 < pbVar12 || (int)pbVar6 - (int)pbVar12 == 0) {
                piVar20 = (int *)(unaff_r7 + 0x1e4);
              }
              else {
                piVar20 = (int *)(*(int *)(unaff_r7 + 0x1d8) + in_r12);
              }
              *(int *)(*(int *)(unaff_r7 + 0x1a0) + in_r12) = (*piVar20 - (int)unaff_r8) + -0x19;
              iVar18 = *(int *)(unaff_r7 + 0x1d8);
              uVar8 = *(int *)(unaff_r7 + 0x1dc) - iVar18;
            }
            *(int *)(unaff_r7 + 0x1ac) = iVar4 << 8;
            *(int *)(unaff_r7 + 0x1b0) = iVar4 << 8;
            *(int *)(unaff_r7 + 0x1bc) = (*(int *)(unaff_r7 + 500) - (int)unaff_r8) + -0x19;
            *(undefined1 *)(unaff_r7 + 0x1c0) = *(undefined1 *)(unaff_r7 + 0x1f8);
            iVar4 = (*(int *)(unaff_r7 + 0x1f0) - (int)unaff_r8) + -0x19;
            *(int *)(unaff_r7 + 0x1c4) = (*(int *)(unaff_r7 + 0x1fc) - (int)unaff_r8) + -0x19;
            *(int *)(unaff_r7 + 0x1b8) = iVar4;
            *(int *)(unaff_r7 + 0x1d4) = iVar4;
            *(undefined1 *)(unaff_r7 + 0x1cc) = *(undefined1 *)(unaff_r7 + 0x204);
            *(undefined1 *)(unaff_r7 + 0x1d0) = *(undefined1 *)(unaff_r7 + 0x208);
            *(undefined1 *)(unaff_r7 + 0x1b4) = 0;
            *(int *)(unaff_r7 + 0x1c8) = (*(int *)(unaff_r7 + 0x200) - (int)unaff_r8) + -0x19;
            FUN_0c187518(unaff_r7 + 0x1d8);
            *(undefined4 *)(unaff_r7 + 0x148) = 0;
            *(undefined4 *)(unaff_r7 + 0x14c) = 0;
            *(undefined4 *)(unaff_r7 + 0x150) = 0;
            *(undefined2 *)(unaff_r7 + 0x154) = 0;
            FUN_0c4692dc(unaff_r7 + 0x158);
            *(undefined4 *)(unaff_r7 + 0x58) = 0;
            *(undefined4 *)(unaff_r7 + 0x5c) = 0;
            *(undefined4 *)(unaff_r7 + 0x60) = 0;
            *(undefined4 *)(unaff_r7 + 100) = 0;
            *(undefined4 *)(unaff_r7 + 0xc) = 0;
            *(undefined4 *)(unaff_r7 + 4) = 0;
            goto code_r0x0c378df0;
          case (byte *)0x15:
            goto code_r0x0c3791d0;
          case (byte *)0x19:
            goto FUN_0c37912c;
          case (byte *)0x2a:
            goto FUN_0c3791da;
          case (byte *)0x32:
            goto FUN_0c379102;
          }
          goto LAB_0c2f8e8e;
        }
      }
    }
LAB_0c2f9082:
    puVar19 = (undefined4 *)0xffffffed;
  }
LAB_0c2f8fb4:
  FUN_0c2f76e4();
  if (puVar19 != (undefined4 *)0xffffffe7) {
    return puVar19;
  }
  if (unaff_r8 == (byte *)0x802) {
    iVar4 = FUN_0c2f79b4();
    if (iVar4 == 0) {
      return (undefined4 *)0xffffffea;
    }
    if (*(int *)(unaff_r7 + 8) == 0) {
      return (undefined4 *)0xffffffea;
    }
    if ((short)*unaff_r5 != 2) {
      return (undefined4 *)0xffffffea;
    }
    puVar19 = (undefined4 *)FUN_0c2f64e4(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4));
    if (puVar19 == (undefined4 *)0x0) {
      return (undefined4 *)0xfffffffe;
    }
    *puVar19 = 0;
    return (undefined4 *)0x0;
  }
  if (unaff_r8 == (byte *)0x803) {
    iVar4 = FUN_0c2f79b4();
    if (iVar4 == 0) {
      return (undefined4 *)0xffffffea;
    }
    if ((short)*unaff_r5 != 2) {
      return (undefined4 *)0xffffffea;
    }
    puVar19 = (undefined4 *)
              FUN_0c2f653c(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4),
                           (short *)((int)unaff_r5 + 0x12),*(undefined4 *)(unaff_r7 + 8));
    if (-1 < (int)puVar19) {
      *(short *)(unaff_r5 + 4) = 1;
      return (undefined4 *)0x0;
    }
  }
  else {
    if (unaff_r8 != (byte *)0x801) goto LAB_0c2f901c;
    iVar4 = FUN_0c2f79b4();
    if (iVar4 == 0) {
      return (undefined4 *)0xffffffea;
    }
    if (*(int *)(unaff_r7 + 8) == 0) {
      return (undefined4 *)0xffffffea;
    }
    if ((short)*unaff_r5 != 2) {
      return (undefined4 *)0xffffffea;
    }
    if ((short)unaff_r5[4] != 1) {
      return (undefined4 *)0xffffffea;
    }
    puVar19 = (undefined4 *)
              FUN_0c2f6584(*(int *)(unaff_r7 + 8),*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4),
                           (short *)((int)unaff_r5 + 0x12));
  }
  if (puVar19 != (undefined4 *)0xffffffe7) {
    return puVar19;
  }
LAB_0c2f901c:
  if (unaff_r8 != (byte *)0x721) {
    if (unaff_r8 != (byte *)0x722) {
      return (undefined4 *)0xffffffe7;
    }
    if (unaff_r5 == (int *)0x0) {
      return (undefined4 *)0xffffffea;
    }
    iVar4 = unaff_r5[1];
    iVar18 = unaff_r5[0x41];
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(int *)(unaff_r7 + 0x10) = iVar4;
    *(int *)(unaff_r7 + 0x14) = iVar18;
    iVar4 = FUN_0c2f76f4(&UNK_0c3783f1,unaff_r7 + 0xc);
    if (iVar4 == 0) {
      return (undefined4 *)0xfffffffe;
    }
    return (undefined4 *)0x0;
  }
  if (unaff_r5 == (int *)0x0) {
    return (undefined4 *)0xffffffea;
  }
  iVar23 = unaff_r5[1];
  iVar18 = unaff_r5[0x41];
  iVar4 = unaff_r5[0x21];
  FUN_0c46a920();
  piVar20 = piRam200afb20;
  if (piRam200afb20 != (int *)0x0) {
    if ((int *)piRam200afb20[3] == (int *)0x0) {
      uRam200afb24 = 0;
    }
    piVar1 = piRam200afb20 + 3;
    piRam200afb20 = (int *)piRam200afb20[3];
    *piVar1 = 0;
  }
  FUN_0c2f76e4();
  if (piVar20 != (int *)0x0) {
    *piVar20 = iVar23;
    piVar20[1] = iVar18;
    piVar20[2] = iVar4;
    FUN_0c46a920();
    piVar20[3] = 0;
    if (piRam200b0548 == (int *)0x0) {
      piRam200b0548 = piVar20;
    }
    else {
      *(int **)((int)piRam200b054c + 0xc) = piVar20;
    }
    piRam200b054c = piVar20;
    FUN_0c2f76e4();
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0xfffffff4;
}


