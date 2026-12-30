// FUN_0c46c720 @ 0xc46c720  (thumb)

void FUN_0c46c720(void)

{
  ushort uVar1;
  bool bVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 *puVar16;
  char *pcVar17;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint uVar18;
  int unaff_r6;
  undefined4 *puVar19;
  undefined4 *puVar20;
  char cVar21;
  uint unaff_r7;
  uint uVar22;
  undefined4 uVar23;
  uint unaff_r8;
  undefined4 uVar24;
  int iVar25;
  int unaff_r9;
  int iVar26;
  uint uVar27;
  char *unaff_r11;
  char in_ZR;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  int in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  char *in_stack_00000020;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000034;
  char in_stack_000005d0;
  char in_stack_000005dc;
  
  do {
    if ((((in_ZR != '\0') || (in_stack_00000010 < (int)unaff_r7)) ||
        ((int)unaff_r8 < in_stack_0000001c)) && ((int)(unaff_r8 - unaff_r7) <= in_stack_00000028)) {
      uVar27 = 0;
      in_stack_000005d0 = '\0';
      do {
        if ((unaff_r7 == uVar27) || (in_stack_00000018 <= (int)(unaff_r8 + uVar27))) {
          iVar13 = unaff_r8 - unaff_r7;
          if ((int)unaff_r8 < (int)unaff_r7) {
            iVar13 = 0;
          }
          in_stack_0000002c = uVar27 & 0xff;
          func_0x0c4349c0(unaff_r6 + unaff_r7,1,iVar13);
          uVar27 = in_stack_0000002c;
          goto LAB_0c46c76a;
        }
        uVar3 = FUN_0c40a444();
        (&stack0x000005d0)[uVar27] = uVar3;
        uVar27 = uVar27 + 1;
      } while (uVar27 != 6);
      uVar27 = 6;
LAB_0c46c76a:
      uVar7 = FUN_0c40a444(&stack0x000005d0,0,uVar27);
      if ((unaff_r7 != 0) && ((int)unaff_r8 < in_stack_00000018)) {
        if ((*(char *)(unaff_r6 + unaff_r7) == *unaff_r11) && (unaff_r8 - unaff_r7 != 1)) {
          bVar2 = false;
          uVar27 = unaff_r7;
          while ((int)uVar27 < (int)unaff_r8) {
            pcVar17 = (char *)(unaff_r6 + uVar27);
            uVar27 = uVar27 + 1;
            if (*pcVar17 == '\x03') {
              bVar2 = true;
            }
          }
          iVar13 = unaff_r8 - unaff_r7;
          if ((int)unaff_r8 < (int)unaff_r7) {
            iVar13 = 0;
          }
          if (bVar2) {
            uVar7 = 3;
          }
          else {
            uVar7 = 1;
          }
        }
        else {
          iVar13 = unaff_r8 - unaff_r7;
          if ((int)unaff_r8 < (int)unaff_r7) {
            iVar13 = 0;
          }
        }
        func_0x0c4349c0(unaff_r6 + unaff_r7,uVar7,iVar13);
      }
    }
    if (unaff_r5 < (int)unaff_r8) break;
    unaff_r11 = (char *)(unaff_r8 + 0x38 + (int)unaff_r4);
    uVar27 = unaff_r8;
    do {
      if (in_stack_00000018 <= (int)uVar27) goto LAB_0c46c6b2;
      cVar8 = *unaff_r11;
      unaff_r11 = unaff_r11 + 1;
      uVar27 = uVar27 + 1;
    } while (*unaff_r11 == cVar8);
    in_ZR = unaff_r9 == 0;
    unaff_r7 = unaff_r8;
    unaff_r8 = uVar27;
  } while( true );
LAB_0c46c6b2:
  city_list_create(2,0x2c75e665,0x2c799764,0x49);
  func_0x0c4349c0(&stack0x00000030,0,0x5a0);
  uVar27 = unaff_r4[0xc];
  iVar25 = unaff_r4[0xd];
  in_stack_00000010 = FUN_0c486a24(uVar27,iVar25,1000,0);
  iVar13 = 0;
  iVar26 = 0;
  for (iVar15 = 0; iVar15 < unaff_r5; iVar15 = iVar15 + 1) {
    in_stack_00000020 = in_stack_00000020 + 1;
    if (*in_stack_00000020 != *(char *)(unaff_r6 + iVar13)) {
      if (iVar26 == 0x78) goto LAB_0c46c832;
      (&stack0x00000030)[iVar26 * 0xc] = *(char *)(unaff_r6 + iVar13);
      iVar11 = in_stack_00000010;
      if (iVar26 != 0) {
        iVar11 = (&stack0x0000002c)[iVar26 * 3];
      }
      (&stack0x00000034)[iVar26 * 3] = iVar11;
      *(int *)(&stack0x00000038 + iVar26 * 0xc) = (iVar15 - iVar13) * 0x1e + iVar11;
      iVar26 = iVar26 + 1;
      iVar13 = iVar15;
    }
  }
  if (iVar26 == 0x78) {
LAB_0c46c832:
    FUN_0c486a24(unaff_r5 * 30000 + uVar27,iVar25 + (uint)CARRY4(unaff_r5 * 30000,uVar27),1000,0);
    iVar25 = iVar26;
  }
  else {
    (&stack0x00000030)[iVar26 * 0xc] = *(undefined1 *)(unaff_r6 + iVar13);
    if (iVar26 != 0) {
      in_stack_00000010 = (&stack0x0000002c)[iVar26 * 3];
    }
    iVar25 = iVar26 + 1;
    (&stack0x00000034)[iVar26 * 3] = in_stack_00000010;
    *(int *)(&stack0x00000038 + iVar26 * 0xc) = (iVar15 - iVar13) * 0x1e + in_stack_00000010;
  }
  city_list_create(2,0x2c75e665,0x2c799779,0x49);
  func_0x0c4349c0(&stack0x000005d0,0,0x5a0);
  uVar27 = in_stack_00000034;
  puVar19 = (undefined4 *)*unaff_r4;
  if (puVar19 == (undefined4 *)0x0) {
    return;
  }
  uVar18 = 0;
LAB_0c46c880:
  uVar33 = FUN_0c486a24(*puVar19,puVar19[1],1000,0);
  uVar9 = (uint)((ulonglong)uVar33 >> 0x20);
  uVar22 = (uint)uVar33;
  if (uVar9 == 0 && (uVar27 <= uVar22) <= uVar9) {
    uVar33 = FUN_0c486a24(puVar19[2],puVar19[3],1000,0);
    uVar10 = (uint)((ulonglong)uVar33 >> 0x20);
    if (uVar10 == 0 && (uVar27 <= (uint)uVar33) <= uVar10) {
      if (uVar18 != 0) {
        iVar13 = uVar18 * 0xc;
        *(undefined4 *)(&stack0x000005d4 + iVar13) = *(undefined4 *)(&stack0x000005cc + iVar13);
        uVar18 = uVar18 + 1;
        *(uint *)(&stack0x000005d8 + iVar13) = uVar22;
        (&stack0x000005d0)[iVar13] = 0;
        if (uVar18 == 0x78) goto FUN_0c465fd0;
      }
      iVar13 = uVar18 * 0xc;
      *(uint *)(&stack0x000005d4 + iVar13) = uVar22;
      *(uint *)(&stack0x000005d8 + iVar13) = (uint)uVar33;
      uVar18 = uVar18 + 1;
      (&stack0x000005d0)[iVar13] = 1;
      if (uVar18 == 0x78) goto FUN_0c465fd0;
      puVar19 = (undefined4 *)puVar19[4];
      if (puVar19 == (undefined4 *)0x0) goto LAB_0c46c9be;
      goto LAB_0c46c880;
    }
    if (uVar18 != 0) goto LAB_0c46c8b6;
LAB_0c46c8d8:
    if (uVar9 == 0 && (uVar27 <= uVar22) <= uVar9) {
      iVar13 = uVar18 * 0xc;
      *(uint *)(&stack0x000005d4 + iVar13) = uVar22;
      *(uint *)(&stack0x000005d8 + iVar13) = uVar27;
      uVar18 = uVar18 + 1;
      (&stack0x000005d0)[iVar13] = 1;
      if (uVar18 != 0x78) goto LAB_0c46c8fe;
      goto FUN_0c465fd0;
    }
    if ((uint)(uVar22 <= uVar27) <= -uVar9) {
      if (uVar18 == 0) goto FUN_0c465fd0;
      iVar13 = 0;
      puVar6 = &stack0x00000030;
      goto LAB_0c46ce54;
    }
  }
  else {
    if (uVar18 != 0) {
LAB_0c46c8b6:
      iVar13 = uVar18 * 0xc;
      *(undefined4 *)(&stack0x000005d4 + iVar13) = *(undefined4 *)(&stack0x000005cc + iVar13);
      *(uint *)(&stack0x000005d8 + iVar13) = uVar22;
      uVar18 = uVar18 + 1;
      (&stack0x000005d0)[iVar13] = 0;
      if (uVar18 != 0x78) goto LAB_0c46c8d8;
      goto FUN_0c465fd0;
    }
    if ((uint)(uVar22 <= uVar27) <= -uVar9) goto FUN_0c465fd0;
  }
LAB_0c46c8fe:
  iVar13 = 0;
  iVar15 = iVar13;
LAB_0c46ce68:
  if (iVar25 <= iVar13) goto LAB_0c46ce6e;
  puVar6 = &stack0x00000030 + iVar13 * 0xc;
  uVar33 = FUN_0c486a24(puVar19[2],puVar19[3],1000,0);
  uVar27 = (uint)((ulonglong)uVar33 >> 0x20);
  if (uVar27 != 0 || uVar27 < (*(uint *)(&stack0x00000038 + iVar13 * 0xc) <= (uint)uVar33)) {
    iVar13 = iVar13 + 1;
    goto LAB_0c46ce68;
  }
  puVar16 = (undefined4 *)(&stack0x000005d0 + uVar18 * 0xc);
  for (; iVar15 <= iVar13; iVar15 = iVar15 + 1) {
    uVar18 = uVar18 + 1;
    uVar7 = (&stack0x00000034)[iVar15 * 3];
    uVar14 = *(undefined4 *)(&stack0x00000038 + iVar15 * 0xc);
    *puVar16 = *(undefined4 *)(&stack0x00000030 + iVar15 * 0xc);
    puVar16[1] = uVar7;
    puVar16[2] = uVar14;
    if (iVar13 == iVar15) {
      puVar16[2] = (uint)uVar33;
    }
    puVar16 = puVar16 + 3;
    if (uVar18 == 0x78) goto FUN_0c465fd0;
  }
  puVar19 = (undefined4 *)puVar19[4];
  if (puVar19 == (undefined4 *)0x0) goto LAB_0c46c9be;
  uVar7 = *puVar19;
  uVar14 = puVar19[1];
  iVar15 = uVar18 * 0xc;
  uVar18 = uVar18 + 1;
  *(undefined4 *)(&stack0x000005d4 + iVar15) = *(undefined4 *)(&stack0x000005cc + iVar15);
  uVar33 = FUN_0c486a24(uVar7,uVar14,1000,0);
  uVar22 = (uint)((ulonglong)uVar33 >> 0x20);
  uVar27 = (uint)uVar33;
  *(uint *)(&stack0x000005d8 + iVar15) = uVar27;
  (&stack0x000005d0)[iVar15] = 0;
  if (uVar18 == 0x78) goto FUN_0c465fd0;
  while (uVar22 != 0 || uVar22 < (*(uint *)(puVar6 + 8) <= uVar27)) {
    iVar13 = iVar13 + 1;
    puVar6 = puVar6 + 0xc;
    if (iVar13 == iVar25) goto LAB_0c46ce9e;
  }
  *(uint *)(puVar6 + 4) = uVar27;
  iVar15 = iVar13;
  if (iVar25 == iVar13) goto LAB_0c46ce9e;
  goto LAB_0c46ce68;
LAB_0c46ce6e:
  if (iVar25 <= iVar15) goto LAB_0c46ce9e;
  iVar13 = uVar18 * 0xc;
  uVar18 = uVar18 + 1;
  uVar7 = (&stack0x00000034)[iVar15 * 3];
  uVar14 = *(undefined4 *)(&stack0x00000038 + iVar15 * 0xc);
  *(undefined4 *)(&stack0x000005d0 + iVar13) = *(undefined4 *)(&stack0x00000030 + iVar15 * 0xc);
  *(undefined4 *)(&stack0x000005d4 + iVar13) = uVar7;
  *(undefined4 *)(&stack0x000005d8 + iVar13) = uVar14;
  if (uVar18 == 0x78) goto FUN_0c465fd0;
  iVar15 = iVar15 + 1;
  goto LAB_0c46ce6e;
  while( true ) {
    iVar13 = iVar13 + 1;
    puVar6 = puVar6 + 0xc;
    if (iVar13 == iVar25) break;
LAB_0c46ce54:
    if (uVar9 == 0 && (*(uint *)(puVar6 + 8) <= uVar22) <= uVar9) {
      *(uint *)(puVar6 + 4) = uVar22;
      iVar15 = iVar13;
      goto LAB_0c46ce68;
    }
  }
LAB_0c46ce9e:
  iVar13 = uVar18 * 0xc;
  uVar27 = *(uint *)(&stack0x000005cc + iVar13);
  uVar33 = FUN_0c486a24(puVar19[2],puVar19[3],1000,0);
  if ((uint)((uint)uVar33 <= uVar27) <= (uint)-(int)((ulonglong)uVar33 >> 0x20)) {
    *(uint *)(&stack0x000005d4 + iVar13) = uVar27;
    *(uint *)(&stack0x000005d8 + iVar13) = (uint)uVar33;
    uVar18 = uVar18 + 1;
    (&stack0x000005d0)[iVar13] = 1;
    if (uVar18 == 0x78) goto FUN_0c465fd0;
  }
  puVar6 = &stack0x000005d0 + uVar18 * 0xc;
  do {
    puVar19 = (undefined4 *)puVar19[4];
    if (puVar19 == (undefined4 *)0x0) {
LAB_0c46c9be:
      pcVar17 = &stack0x000005d0;
      if (2 < (int)uVar18) {
        city_list_create(2,0x2c75e665,0x2c7997a8,0x49);
        if ((in_stack_000005d0 == '\x01') && (in_stack_000005dc == '\x01')) {
          iVar13 = uVar18 * 0xc;
          uVar18 = uVar18 - 1;
          func_0x0c434b28(&stack0x000005dc,&stack0x000005e8,iVar13 + -0x18);
        }
        iVar13 = uVar18 * 0xc;
        if ((pcVar17[iVar13 + -0x18] == '\x01') && (pcVar17[iVar13 + -0xc] == '\x01')) {
          uVar18 = uVar18 - 1;
          *(undefined4 *)(&stack0x000005c0 + iVar13) = *(undefined4 *)(&stack0x000005cc + iVar13);
        }
      }
      city_list_create(2,0x2c75e665,0x2c7997bb,0x49);
      uVar27 = 0;
      sVar4 = 0;
      *(char *)(unaff_r4 + 0x1d2) = (char)uVar18;
      in_stack_00000010 = 0;
      in_stack_00000018 = 0;
      puVar19 = unaff_r4;
      while( true ) {
        if (uVar27 == uVar18) break;
        uVar22 = *(uint *)(pcVar17 + 4);
        cVar8 = *pcVar17;
        iVar13 = (*(uint *)(pcVar17 + 8) / 0x3c) * 0x3c;
        *(char *)(puVar19 + 0x1d3) = cVar8;
        puVar19[0x1d5] = iVar13;
        puVar19[0x1d4] = (uVar22 / 0x3c) * 0x3c;
        iVar13 = iVar13 + (uVar22 / 0x3c) * -0x3c;
        if (cVar8 == '\x01') {
          sVar4 = (short)(iVar13 / 0x3c) + sVar4;
        }
        else if (cVar8 == '\x02') {
          in_stack_00000010 = (int)(short)((short)in_stack_00000010 + (short)(iVar13 / 0x3c));
        }
        else if (cVar8 == '\x03') {
          in_stack_00000018 = (int)(short)((short)in_stack_00000018 + (short)(iVar13 / 0x3c));
        }
        uVar27 = uVar27 + 1;
        pcVar17 = pcVar17 + 0xc;
        puVar19 = puVar19 + 3;
      }
      iVar13 = 0;
      iVar15 = (uVar18 & 0xff) - 2;
      puVar16 = unaff_r4 + 0x1d2;
      puVar19 = unaff_r4 + iVar15 * 3;
      for (sVar5 = (short)iVar15; iVar15 = (int)sVar5, 0 < iVar15; sVar5 = sVar5 + -1) {
        if (puVar19[0x1d5] == puVar19[0x1d4]) {
          iVar25 = (0x77U - iVar15 & 0xffff) * 0xc;
          if (0x77 < iVar15) {
            iVar25 = 0;
          }
          func_0x0c434b28(puVar19 + 0x1d3,puVar19 + 0x1d6,iVar25);
          iVar13 = (int)(char)((char)iVar13 + -1);
        }
        puVar19 = puVar19 + -3;
      }
      uVar27 = iVar13 + (uVar18 & 0xff);
      cVar21 = '\0';
      uVar18 = uVar27 & 0xff;
      iVar13 = uVar18 - 2;
      cVar8 = (char)uVar27;
      *(char *)(unaff_r4 + 0x1d2) = cVar8;
      puVar20 = unaff_r4 + iVar13 * 3;
      puVar19 = unaff_r4 + (uVar18 - 1) * 3 + 0x1d3;
      for (uVar1 = (ushort)iVar13; -1 < (short)uVar1; uVar1 = uVar1 - 1) {
        if (*(char *)(puVar20 + 0x1d3) == *(char *)(puVar20 + 0x1d6)) {
          puVar20[0x1d5] = puVar20[0x1d8];
          iVar13 = (0x76 - uVar1 & 0xffff) * 0xc;
          if (0x77 < (short)(uVar1 + 1)) {
            iVar13 = 0;
          }
          puVar19 = (undefined4 *)func_0x0c434b28(puVar19,puVar19 + 3,iVar13);
          cVar21 = cVar21 + -1;
        }
        puVar20 = puVar20 + -3;
        puVar19 = puVar19 + -3;
      }
      fVar30 = (float)(longlong)
                      (int)(short)((short)in_stack_00000018 + (short)in_stack_00000010 + sVar4);
      fVar31 = (float)(longlong)in_stack_00000018 / fVar30;
      fVar32 = (float)(longlong)in_stack_00000010 / fVar30;
      fVar29 = (1.0 - fVar31) - fVar32;
      *(char *)(unaff_r4 + 0x1d2) = cVar8 + cVar21;
      if (((fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) && (*(char *)(unaff_r4 + 6) != '\x01')) &&
         (fVar28 = (float)(uint)*(ushort *)((int)unaff_r4 + 0x156a) /
                   (float)(longlong)
                          (int)((uint)*(ushort *)(unaff_r4 + 0x55b) +
                               (uint)*(ushort *)((int)unaff_r4 + 0x156a)),
         fVar28 == 0.8 || fVar28 < 0.8 != NAN(fVar28))) {
        FUN_0c410ba0();
        uVar7 = 0x2c79985b;
      }
      else if ((int)((uint)(fVar31 < 0.1) << 0x1f) < 0) {
        city_list_create(2,0x2c75e665,0x2c7997d1,0x49);
        FUN_0c0653c0();
        if (fVar32 == 0.4 || fVar32 < 0.4 != NAN(fVar32)) {
          FUN_0c4109b0(puVar16,1,2,3);
          if ((int)((uint)(fVar32 < 0.2) << 0x1f) < 0) {
            FUN_0c0653c0();
            FUN_0c4109b0(puVar16,1,3,2);
          }
          uVar7 = 0x2c7997ff;
        }
        else {
          FUN_0c4109b0(puVar16,2,1,3);
          if ((int)((uint)(fVar29 < 0.5) << 0x1f) < 0) {
            iVar13 = FUN_0c0653c0();
            bVar12 = *(byte *)(unaff_r4 + 0x1d2);
            if ((bVar12 < 2) || (*(char *)(unaff_r4 + 0x1d3) != '\x02')) {
              sVar4 = 0;
            }
            else {
              *(undefined1 *)(unaff_r4 + 0x1d3) = 1;
              sVar4 = (short)((uint)(unaff_r4[0x1d5] - unaff_r4[0x1d4]) / 0x3c);
              if (*(char *)(unaff_r4 + 0x1d6) == '\x01') {
                unaff_r4[0x1d5] = unaff_r4[0x1d8];
                func_0x0c434b28(unaff_r4 + 0x1d6,unaff_r4 + 0x1d9,0x588);
                *(byte *)(unaff_r4 + 0x1d2) = bVar12 - 1;
              }
            }
            if (0 < (short)((short)(int)((((float)(longlong)(iVar13 % 5) + 0.5) / 50.0 +
                                         (0.5 - fVar29)) * fVar30) - sVar4)) {
              FUN_0c4109b0(puVar16,2,3);
            }
          }
          uVar7 = 0x2c7997ed;
        }
      }
      else if (fVar31 == 0.3 || fVar31 < 0.3 != NAN(fVar31)) {
        FUN_0c410ba0(fVar32,fVar29);
        uVar7 = 0x2c799849;
      }
      else {
        city_list_create(2,0x2c75e665,0x2c799811,0x49);
        iVar13 = FUN_0c0653c0();
        if ((int)((uint)(fVar32 < 0.25) << 0x1f) < 0) {
          iVar15 = FUN_0c0653c0();
          if ((short)(int)((((float)(longlong)(iVar15 % 5) + 0.5) / 50.0 + (0.25 - fVar32)) * fVar30
                          ) <
              (short)(int)((((float)(longlong)(iVar13 % 5) + 0.5) / 50.0 + (fVar31 - 0.3)) * fVar30)
             ) {
            FUN_0c4109b0(puVar16,3,1,2);
            uVar23 = 1;
            uVar14 = 2;
            uVar7 = 3;
          }
          else {
            FUN_0c4109b0(puVar16,3,1,2);
            uVar14 = 3;
            uVar23 = 2;
            uVar7 = 1;
          }
          FUN_0c4109b0(puVar16,uVar7,uVar14,uVar23);
          uVar7 = 0x2c799825;
        }
        else {
          FUN_0c4109b0(puVar16,3,2,1);
          if (fVar32 != 0.4 && fVar32 < 0.4 == NAN(fVar32)) {
            FUN_0c0653c0();
            FUN_0c4109b0(puVar16,2,3,1);
          }
          uVar7 = 0x2c799837;
        }
      }
      iVar13 = 0;
      city_list_create(2,0x2c75e665,uVar7,0x49);
      city_list_create(2,0x2c75e665,0x2c79986d,0x49);
      uVar27 = (uint)*(byte *)(unaff_r4 + 0x1d2);
      uVar18 = uVar27 - 2;
      puVar19 = unaff_r4 + (uVar27 - 4) * 3;
      while( true ) {
        if ((short)((short)uVar18 + -2) < 1) break;
        if ((((*(char *)(puVar19 + 0x1d3) != '\0') && (*(char *)(puVar19 + 0x1d6) != '\0')) &&
            ((uint)(puVar19[0x1de] - puVar19[0x1d4]) < 0x960)) &&
           ((*(char *)(puVar19 + 0x1d9) == *(char *)(puVar19 + 0x1d3) &&
            (*(char *)(puVar19 + 0x1dc) == *(char *)(puVar19 + 0x1d6))))) {
          puVar19[0x1d8] = puVar19[0x1de];
          iVar15 = (puVar19[0x1d5] + puVar19[0x1db]) - puVar19[0x1da];
          puVar19[0x1d5] = iVar15;
          puVar19[0x1d7] = iVar15;
          iVar25 = (int)(short)uVar18;
          iVar15 = (0x76 - (uVar18 & 0xffff) & 0xffff) * 0xc;
          if (0x76 < iVar25) {
            iVar15 = 0;
          }
          func_0x0c434b28(unaff_r4 + iVar25 * 3 + 0x1d3,unaff_r4 + iVar25 * 3 + 0x1d9,iVar15);
          iVar13 = (int)(char)((char)iVar13 + -2);
        }
        uVar18 = (uVar18 & 0xffff) - 1;
        puVar19 = puVar19 + -3;
      }
      cVar21 = '\0';
      uVar18 = uVar27 + iVar13 & 0xff;
      uVar1 = (ushort)(uVar18 - 2);
      cVar8 = (char)(uVar27 + iVar13);
      *(char *)(unaff_r4 + 0x1d2) = cVar8;
      pcVar17 = (char *)(unaff_r4 + (uVar18 - 2) * 3 + 0x1d3);
      puVar19 = unaff_r4 + (uVar18 - 1) * 3;
      do {
        iVar13 = (int)(short)uVar1;
        if ((iVar13 < 1) || (*pcVar17 == '\0')) {
          *(char *)(unaff_r4 + 0x1d2) = cVar8 + cVar21;
          city_list_create(2,0x2c75e665,0x2c799887,0x49);
          city_list_create(2,0x2c75e665,0x2c79989b,0x49);
          puVar6 = (undefined1 *)app_watchface_mass_data_handle(0x28);
          unaff_r4[0x1d1] = puVar6;
          if (puVar6 == (undefined1 *)0x0) {
            return;
          }
          uVar22 = 0;
          uVar18 = 0;
          uVar27 = 0;
          cVar8 = '\0';
          *puVar6 = 1;
          for (bVar12 = 0; bVar12 < *(byte *)(unaff_r4 + 0x1d2); bVar12 = bVar12 + 1) {
            iVar13 = *(int *)(in_stack_00000014 + 0x754) - *(int *)(in_stack_00000014 + 0x750);
            cVar21 = *(char *)(in_stack_00000014 + 0x74c);
            if (cVar21 == '\0') {
              cVar8 = cVar8 + '\x01';
              uVar27 = iVar13 / 0x3c + uVar27 & 0xffff;
            }
            else if (cVar21 != '\x01') {
              if (cVar21 == '\x02') {
                uVar18 = iVar13 / 0x3c + uVar18 & 0xffff;
              }
              else if (cVar21 == '\x03') {
                uVar22 = iVar13 / 0x3c + uVar22 & 0xffff;
              }
            }
            in_stack_00000014 = in_stack_00000014 + 0xc;
          }
          *(char *)(unaff_r4[0x1d1] + 0x20) = cVar8;
          uVar33 = FUN_0c486a24(unaff_r4[2],unaff_r4[3],1000,0);
          *(undefined8 *)(unaff_r4[0x1d1] + 8) = uVar33;
          uVar33 = FUN_0c486a24(unaff_r4[4],unaff_r4[5],1000,0);
          *(undefined8 *)(unaff_r4[0x1d1] + 0x10) = uVar33;
          iVar13 = unaff_r4[0x1d1];
          sVar4 = FUN_0c486a24(*(undefined4 *)(iVar13 + 0x10),*(undefined4 *)(iVar13 + 0x14),0x3c,0)
          ;
          sVar5 = FUN_0c486a24(*(undefined4 *)(iVar13 + 8),*(undefined4 *)(iVar13 + 0xc),0x3c,0);
          *(short *)(iVar13 + 2) = (sVar4 - sVar5) - (short)uVar27;
          *(short *)(unaff_r4[0x1d1] + 0x18) = (short)uVar27;
          *(short *)(unaff_r4[0x1d1] + 0x1e) = (short)uVar18;
          *(short *)(unaff_r4[0x1d1] + 0x1c) = (short)uVar22;
          iVar13 = unaff_r4[0x1d1];
          if (uVar22 != 0) {
            uVar22 = 1;
          }
          *(short *)(iVar13 + 0x1a) =
               *(short *)(iVar13 + 2) - (*(short *)(iVar13 + 0x1e) + *(short *)(iVar13 + 0x1c));
          *(undefined1 *)(unaff_r4[0x1d1] + 0x22) = 1;
          *(char *)(unaff_r4[0x1d1] + 0x21) = (char)uVar22;
          *(undefined4 *)(unaff_r4[0x1d1] + 0x24) = 0;
          return;
        }
        if ((uint)(*(int *)(pcVar17 + 8) - *(int *)(pcVar17 + 4)) < 300) {
          iVar25 = (int)(short)(uVar1 + 1);
          for (iVar15 = iVar25; iVar15 < (int)uVar18; iVar15 = (int)(short)((short)iVar15 + 1)) {
            if (*(char *)(unaff_r4 + iVar15 * 3 + 0x1d3) == *pcVar17) {
              if (iVar13 < iVar15) {
                iVar26 = (int)(short)((short)*(int *)(pcVar17 + 8) - (short)*(int *)(pcVar17 + 4));
                puVar16 = puVar19;
                for (; iVar15 != iVar25; iVar25 = (int)(short)((short)iVar25 + 1)) {
                  puVar16[0x1d4] = puVar16[0x1d4] - iVar26;
                  puVar16[0x1d5] = puVar16[0x1d5] - iVar26;
                  puVar16 = puVar16 + 3;
                }
                unaff_r4[iVar15 * 3 + 0x1d4] = unaff_r4[iVar15 * 3 + 0x1d4] - iVar26;
                if (pcVar17[-0xc] == pcVar17[0xc]) {
                  *(undefined4 *)(pcVar17 + -4) = *(undefined4 *)(pcVar17 + 0x14);
                  iVar15 = (0x76 - uVar1 & 0xffff) * 0xc;
                  if (0x76 < iVar13) {
                    iVar15 = 0;
                  }
                  pcVar17 = (char *)func_0x0c434b28(pcVar17,pcVar17 + 0x18,iVar15);
                  cVar21 = cVar21 + -2;
                }
                else {
                  iVar15 = (0x77 - uVar1 & 0xffff) * 0xc;
                  if (0x77 < iVar13) {
                    iVar15 = 0;
                  }
                  pcVar17 = (char *)func_0x0c434b28(pcVar17,pcVar17 + 0xc,iVar15);
                  cVar21 = cVar21 + -1;
                }
              }
              break;
            }
          }
        }
        uVar1 = uVar1 - 1;
        pcVar17 = pcVar17 + -0xc;
        puVar19 = puVar19 + -3;
      } while( true );
    }
    uVar7 = *puVar19;
    uVar14 = puVar19[1];
    *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar6 + -4);
    uVar7 = FUN_0c486a24(uVar7,uVar14,1000,0);
    *(undefined4 *)(puVar6 + 8) = uVar7;
    *puVar6 = 0;
    if (uVar18 == 0x77) break;
    *(undefined4 *)(puVar6 + 0x10) = uVar7;
    uVar7 = FUN_0c486a24(puVar19[2],puVar19[3],1000,0);
    uVar18 = uVar18 + 2;
    *(undefined4 *)(puVar6 + 0x14) = uVar7;
    puVar6[0xc] = 1;
    puVar6 = puVar6 + 0x18;
  } while (uVar18 != 0x78);
FUN_0c465fd0:
  city_list_create(2,0x2c75e665,0x2c799791);
  if (unaff_r4 != (undefined4 *)0x0) {
    puVar6 = (undefined1 *)app_watchface_mass_data_handle(0x28);
    uVar23 = unaff_r4[4];
    uVar24 = unaff_r4[5];
    uVar7 = unaff_r4[2];
    uVar14 = unaff_r4[3];
    unaff_r4[0x1d1] = puVar6;
    *puVar6 = 1;
    uVar33 = FUN_0c486a24(uVar7,uVar14,1000,0);
    *(undefined8 *)(puVar6 + 8) = uVar33;
    uVar33 = FUN_0c486a24(uVar23,uVar24,1000,0);
    *(undefined8 *)(puVar6 + 0x10) = uVar33;
    sVar4 = FUN_0c486a24(uVar23,uVar24,60000,0);
    sVar5 = FUN_0c486a24(uVar7,uVar14,60000,0);
    *(undefined4 *)(puVar6 + 0x18) = 0;
    *(undefined4 *)(puVar6 + 0x1c) = 0;
    *(short *)(puVar6 + 2) = sVar4 - sVar5;
    *(undefined4 *)(puVar6 + 0x20) = 0x1000000;
    *(undefined4 *)(unaff_r4[0x1d1] + 0x24) = 0;
  }
  return;
}


