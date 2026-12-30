// FUN_0c46c924 @ 0xc46c924  (thumb)

void FUN_0c46c924(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  char *pcVar13;
  undefined4 *unaff_r4;
  uint uVar14;
  int unaff_r5;
  undefined4 *puVar15;
  int unaff_r6;
  undefined4 *puVar16;
  char cVar17;
  int unaff_r7;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint unaff_r8;
  undefined4 uVar21;
  int unaff_r9;
  int unaff_r10;
  int iVar22;
  int unaff_r11;
  int in_r12;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  int in_stack_00000010;
  int in_stack_00000014;
  int iStack00000018;
  char *in_stack_00000020;
  uint in_stack_00000034;
  char in_stack_000005d0;
  char in_stack_000005dc;
  
  while( true ) {
    *(int *)(in_r12 + 8) = param_1 * param_3 + param_2;
    iVar22 = unaff_r10 + 1;
    iVar11 = param_4;
    do {
      iVar11 = iVar11 + 1;
      if (unaff_r5 <= iVar11) {
        if (iVar22 == 0x78) {
          *(undefined1 *)(unaff_r7 + 0x594) = 1;
          goto LAB_0c46c832;
        }
        iVar24 = iVar22 * 0xc;
        (&stack0x00000030)[iVar24] = *(undefined1 *)(unaff_r6 + param_4);
        if (iVar22 != 0) {
          in_stack_00000010 = *(int *)(&stack0x0000002c + iVar24);
        }
        iVar23 = unaff_r10 + 2;
        (&stack0x00000034)[iVar22 * 3] = in_stack_00000010;
        *(int *)(&stack0x00000038 + iVar24) = (iVar11 - param_4) * 0x1e + in_stack_00000010;
        goto LAB_0c46c84a;
      }
      in_stack_00000020 = in_stack_00000020 + 1;
    } while (*in_stack_00000020 == *(char *)(unaff_r6 + param_4));
    if (iVar22 == 0x78) break;
    iVar24 = unaff_r11 * iVar22;
    in_r12 = unaff_r7 + iVar24;
    *(char *)(unaff_r7 + iVar24) = *(char *)(unaff_r6 + param_4);
    param_2 = in_stack_00000010;
    if (iVar22 != 0) {
      param_2 = *(int *)(&stack0x0000002c + iVar24);
    }
    param_1 = 0x1e;
    param_3 = iVar11 - param_4;
    *(int *)(in_r12 + 4) = param_2;
    param_4 = iVar11;
    unaff_r10 = iVar22;
  }
  *(undefined1 *)(unaff_r7 + 0x594) = 1;
LAB_0c46c832:
  uVar5 = FUN_0c486a24(unaff_r5 * 30000 + unaff_r8,
                       unaff_r9 + (uint)CARRY4(unaff_r5 * 30000,unaff_r8),1000,0);
  *(undefined4 *)(unaff_r7 + 0x59c) = uVar5;
  iVar23 = iVar22;
LAB_0c46c84a:
  city_list_create(2,0x2c75e665,0x2c799779,0x49);
  func_0x0c4349c0(&stack0x000005d0,0,0x5a0);
  uVar19 = in_stack_00000034;
  puVar15 = (undefined4 *)*unaff_r4;
  if (puVar15 == (undefined4 *)0x0) {
    return;
  }
  uVar14 = 0;
LAB_0c46c880:
  uVar30 = FUN_0c486a24(*puVar15,puVar15[1],1000,0);
  uVar7 = (uint)((ulonglong)uVar30 >> 0x20);
  uVar18 = (uint)uVar30;
  if (uVar7 == 0 && (uVar19 <= uVar18) <= uVar7) {
    uVar30 = FUN_0c486a24(puVar15[2],puVar15[3],1000,0);
    uVar8 = (uint)((ulonglong)uVar30 >> 0x20);
    if (uVar8 == 0 && (uVar19 <= (uint)uVar30) <= uVar8) {
      if (uVar14 != 0) {
        iVar11 = uVar14 * 0xc;
        *(undefined4 *)(&stack0x000005d4 + iVar11) = *(undefined4 *)(&stack0x000005cc + iVar11);
        uVar14 = uVar14 + 1;
        *(uint *)(&stack0x000005d8 + iVar11) = uVar18;
        (&stack0x000005d0)[iVar11] = 0;
        if (uVar14 == 0x78) goto FUN_0c465fd0;
      }
      iVar11 = uVar14 * 0xc;
      *(uint *)(&stack0x000005d4 + iVar11) = uVar18;
      *(uint *)(&stack0x000005d8 + iVar11) = (uint)uVar30;
      uVar14 = uVar14 + 1;
      (&stack0x000005d0)[iVar11] = 1;
      if (uVar14 == 0x78) goto FUN_0c465fd0;
      puVar15 = (undefined4 *)puVar15[4];
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c46c9be;
      goto LAB_0c46c880;
    }
    if (uVar14 != 0) goto LAB_0c46c8b6;
LAB_0c46c8d8:
    if (uVar7 == 0 && (uVar19 <= uVar18) <= uVar7) {
      iVar11 = uVar14 * 0xc;
      *(uint *)(&stack0x000005d4 + iVar11) = uVar18;
      *(uint *)(&stack0x000005d8 + iVar11) = uVar19;
      uVar14 = uVar14 + 1;
      (&stack0x000005d0)[iVar11] = 1;
      if (uVar14 != 0x78) goto LAB_0c46c8fe;
      goto FUN_0c465fd0;
    }
    if ((uint)(uVar18 <= uVar19) <= -uVar7) {
      if (uVar14 == 0) goto FUN_0c465fd0;
      iVar11 = 0;
      puVar4 = &stack0x00000030;
      goto LAB_0c46ce54;
    }
  }
  else {
    if (uVar14 != 0) {
LAB_0c46c8b6:
      iVar11 = uVar14 * 0xc;
      *(undefined4 *)(&stack0x000005d4 + iVar11) = *(undefined4 *)(&stack0x000005cc + iVar11);
      *(uint *)(&stack0x000005d8 + iVar11) = uVar18;
      uVar14 = uVar14 + 1;
      (&stack0x000005d0)[iVar11] = 0;
      if (uVar14 != 0x78) goto LAB_0c46c8d8;
      goto FUN_0c465fd0;
    }
    if ((uint)(uVar18 <= uVar19) <= -uVar7) goto FUN_0c465fd0;
  }
LAB_0c46c8fe:
  iVar11 = 0;
  iVar22 = iVar11;
LAB_0c46ce68:
  if (iVar23 <= iVar11) goto LAB_0c46ce6e;
  puVar4 = &stack0x00000030 + iVar11 * 0xc;
  uVar30 = FUN_0c486a24(puVar15[2],puVar15[3],1000,0);
  uVar19 = (uint)((ulonglong)uVar30 >> 0x20);
  if (uVar19 != 0 || uVar19 < (*(uint *)(&stack0x00000038 + iVar11 * 0xc) <= (uint)uVar30)) {
    iVar11 = iVar11 + 1;
    goto LAB_0c46ce68;
  }
  puVar12 = (undefined4 *)(&stack0x000005d0 + uVar14 * 0xc);
  for (; iVar22 <= iVar11; iVar22 = iVar22 + 1) {
    uVar14 = uVar14 + 1;
    uVar5 = (&stack0x00000034)[iVar22 * 3];
    uVar10 = *(undefined4 *)(&stack0x00000038 + iVar22 * 0xc);
    *puVar12 = *(undefined4 *)(&stack0x00000030 + iVar22 * 0xc);
    puVar12[1] = uVar5;
    puVar12[2] = uVar10;
    if (iVar11 == iVar22) {
      puVar12[2] = (uint)uVar30;
    }
    puVar12 = puVar12 + 3;
    if (uVar14 == 0x78) goto FUN_0c465fd0;
  }
  puVar15 = (undefined4 *)puVar15[4];
  if (puVar15 == (undefined4 *)0x0) goto LAB_0c46c9be;
  uVar5 = *puVar15;
  uVar10 = puVar15[1];
  iVar22 = uVar14 * 0xc;
  uVar14 = uVar14 + 1;
  *(undefined4 *)(&stack0x000005d4 + iVar22) = *(undefined4 *)(&stack0x000005cc + iVar22);
  uVar30 = FUN_0c486a24(uVar5,uVar10,1000,0);
  uVar18 = (uint)((ulonglong)uVar30 >> 0x20);
  uVar19 = (uint)uVar30;
  *(uint *)(&stack0x000005d8 + iVar22) = uVar19;
  (&stack0x000005d0)[iVar22] = 0;
  if (uVar14 == 0x78) goto FUN_0c465fd0;
  while (uVar18 != 0 || uVar18 < (*(uint *)(puVar4 + 8) <= uVar19)) {
    iVar11 = iVar11 + 1;
    puVar4 = puVar4 + 0xc;
    if (iVar11 == iVar23) goto LAB_0c46ce9e;
  }
  *(uint *)(puVar4 + 4) = uVar19;
  iVar22 = iVar11;
  if (iVar23 == iVar11) goto LAB_0c46ce9e;
  goto LAB_0c46ce68;
LAB_0c46ce6e:
  if (iVar23 <= iVar22) goto LAB_0c46ce9e;
  iVar11 = uVar14 * 0xc;
  uVar14 = uVar14 + 1;
  uVar5 = (&stack0x00000034)[iVar22 * 3];
  uVar10 = *(undefined4 *)(&stack0x00000038 + iVar22 * 0xc);
  *(undefined4 *)(&stack0x000005d0 + iVar11) = *(undefined4 *)(&stack0x00000030 + iVar22 * 0xc);
  *(undefined4 *)(&stack0x000005d4 + iVar11) = uVar5;
  *(undefined4 *)(&stack0x000005d8 + iVar11) = uVar10;
  if (uVar14 == 0x78) goto FUN_0c465fd0;
  iVar22 = iVar22 + 1;
  goto LAB_0c46ce6e;
  while( true ) {
    iVar11 = iVar11 + 1;
    puVar4 = puVar4 + 0xc;
    if (iVar11 == iVar23) break;
LAB_0c46ce54:
    if (uVar7 == 0 && (*(uint *)(puVar4 + 8) <= uVar18) <= uVar7) {
      *(uint *)(puVar4 + 4) = uVar18;
      iVar22 = iVar11;
      goto LAB_0c46ce68;
    }
  }
LAB_0c46ce9e:
  iVar11 = uVar14 * 0xc;
  uVar19 = *(uint *)(&stack0x000005cc + iVar11);
  uVar30 = FUN_0c486a24(puVar15[2],puVar15[3],1000,0);
  if ((uint)((uint)uVar30 <= uVar19) <= (uint)-(int)((ulonglong)uVar30 >> 0x20)) {
    *(uint *)(&stack0x000005d4 + iVar11) = uVar19;
    *(uint *)(&stack0x000005d8 + iVar11) = (uint)uVar30;
    uVar14 = uVar14 + 1;
    (&stack0x000005d0)[iVar11] = 1;
    if (uVar14 == 0x78) goto FUN_0c465fd0;
  }
  puVar4 = &stack0x000005d0 + uVar14 * 0xc;
  do {
    puVar15 = (undefined4 *)puVar15[4];
    if (puVar15 == (undefined4 *)0x0) {
LAB_0c46c9be:
      pcVar13 = &stack0x000005d0;
      if (2 < (int)uVar14) {
        city_list_create(2,0x2c75e665,0x2c7997a8,0x49);
        if ((in_stack_000005d0 == '\x01') && (in_stack_000005dc == '\x01')) {
          iVar11 = uVar14 * 0xc;
          uVar14 = uVar14 - 1;
          func_0x0c434b28(&stack0x000005dc,&stack0x000005e8,iVar11 + -0x18);
        }
        iVar11 = uVar14 * 0xc;
        if ((pcVar13[iVar11 + -0x18] == '\x01') && (pcVar13[iVar11 + -0xc] == '\x01')) {
          uVar14 = uVar14 - 1;
          *(undefined4 *)(&stack0x000005c0 + iVar11) = *(undefined4 *)(&stack0x000005cc + iVar11);
        }
      }
      city_list_create(2,0x2c75e665,0x2c7997bb,0x49);
      uVar19 = 0;
      sVar2 = 0;
      *(char *)(unaff_r4 + 0x1d2) = (char)uVar14;
      in_stack_00000010 = 0;
      iStack00000018 = 0;
      puVar15 = unaff_r4;
      while( true ) {
        if (uVar19 == uVar14) break;
        uVar18 = *(uint *)(pcVar13 + 4);
        cVar6 = *pcVar13;
        iVar11 = (*(uint *)(pcVar13 + 8) / 0x3c) * 0x3c;
        *(char *)(puVar15 + 0x1d3) = cVar6;
        puVar15[0x1d5] = iVar11;
        puVar15[0x1d4] = (uVar18 / 0x3c) * 0x3c;
        iVar11 = iVar11 + (uVar18 / 0x3c) * -0x3c;
        if (cVar6 == '\x01') {
          sVar2 = (short)(iVar11 / 0x3c) + sVar2;
        }
        else if (cVar6 == '\x02') {
          in_stack_00000010 = (int)(short)((short)in_stack_00000010 + (short)(iVar11 / 0x3c));
        }
        else if (cVar6 == '\x03') {
          iStack00000018 = (int)(short)((short)iStack00000018 + (short)(iVar11 / 0x3c));
        }
        uVar19 = uVar19 + 1;
        pcVar13 = pcVar13 + 0xc;
        puVar15 = puVar15 + 3;
      }
      iVar11 = 0;
      iVar22 = (uVar14 & 0xff) - 2;
      puVar12 = unaff_r4 + 0x1d2;
      puVar15 = unaff_r4 + iVar22 * 3;
      for (sVar3 = (short)iVar22; iVar22 = (int)sVar3, 0 < iVar22; sVar3 = sVar3 + -1) {
        if (puVar15[0x1d5] == puVar15[0x1d4]) {
          iVar24 = (0x77U - iVar22 & 0xffff) * 0xc;
          if (0x77 < iVar22) {
            iVar24 = 0;
          }
          func_0x0c434b28(puVar15 + 0x1d3,puVar15 + 0x1d6,iVar24);
          iVar11 = (int)(char)((char)iVar11 + -1);
        }
        puVar15 = puVar15 + -3;
      }
      uVar19 = iVar11 + (uVar14 & 0xff);
      cVar17 = '\0';
      uVar14 = uVar19 & 0xff;
      iVar11 = uVar14 - 2;
      cVar6 = (char)uVar19;
      *(char *)(unaff_r4 + 0x1d2) = cVar6;
      puVar16 = unaff_r4 + iVar11 * 3;
      puVar15 = unaff_r4 + (uVar14 - 1) * 3 + 0x1d3;
      for (uVar1 = (ushort)iVar11; -1 < (short)uVar1; uVar1 = uVar1 - 1) {
        if (*(char *)(puVar16 + 0x1d3) == *(char *)(puVar16 + 0x1d6)) {
          puVar16[0x1d5] = puVar16[0x1d8];
          iVar11 = (0x76 - uVar1 & 0xffff) * 0xc;
          if (0x77 < (short)(uVar1 + 1)) {
            iVar11 = 0;
          }
          puVar15 = (undefined4 *)func_0x0c434b28(puVar15,puVar15 + 3,iVar11);
          cVar17 = cVar17 + -1;
        }
        puVar16 = puVar16 + -3;
        puVar15 = puVar15 + -3;
      }
      fVar27 = (float)(longlong)
                      (int)(short)((short)iStack00000018 + (short)in_stack_00000010 + sVar2);
      fVar28 = (float)(longlong)iStack00000018 / fVar27;
      fVar29 = (float)(longlong)in_stack_00000010 / fVar27;
      fVar26 = (1.0 - fVar28) - fVar29;
      *(char *)(unaff_r4 + 0x1d2) = cVar6 + cVar17;
      if (((fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) && (*(char *)(unaff_r4 + 6) != '\x01')) &&
         (fVar25 = (float)(uint)*(ushort *)((int)unaff_r4 + 0x156a) /
                   (float)(longlong)
                          (int)((uint)*(ushort *)(unaff_r4 + 0x55b) +
                               (uint)*(ushort *)((int)unaff_r4 + 0x156a)),
         fVar25 == 0.8 || fVar25 < 0.8 != NAN(fVar25))) {
        FUN_0c410ba0();
        uVar5 = 0x2c79985b;
      }
      else if ((int)((uint)(fVar28 < 0.1) << 0x1f) < 0) {
        city_list_create(2,0x2c75e665,0x2c7997d1,0x49);
        FUN_0c0653c0();
        if (fVar29 == 0.4 || fVar29 < 0.4 != NAN(fVar29)) {
          FUN_0c4109b0(puVar12,1,2,3);
          if ((int)((uint)(fVar29 < 0.2) << 0x1f) < 0) {
            FUN_0c0653c0();
            FUN_0c4109b0(puVar12,1,3,2);
          }
          uVar5 = 0x2c7997ff;
        }
        else {
          FUN_0c4109b0(puVar12,2,1,3);
          if ((int)((uint)(fVar26 < 0.5) << 0x1f) < 0) {
            iVar11 = FUN_0c0653c0();
            bVar9 = *(byte *)(unaff_r4 + 0x1d2);
            if ((bVar9 < 2) || (*(char *)(unaff_r4 + 0x1d3) != '\x02')) {
              sVar2 = 0;
            }
            else {
              *(undefined1 *)(unaff_r4 + 0x1d3) = 1;
              sVar2 = (short)((uint)(unaff_r4[0x1d5] - unaff_r4[0x1d4]) / 0x3c);
              if (*(char *)(unaff_r4 + 0x1d6) == '\x01') {
                unaff_r4[0x1d5] = unaff_r4[0x1d8];
                func_0x0c434b28(unaff_r4 + 0x1d6,unaff_r4 + 0x1d9,0x588);
                *(byte *)(unaff_r4 + 0x1d2) = bVar9 - 1;
              }
            }
            if (0 < (short)((short)(int)((((float)(longlong)(iVar11 % 5) + 0.5) / 50.0 +
                                         (0.5 - fVar26)) * fVar27) - sVar2)) {
              FUN_0c4109b0(puVar12,2,3);
            }
          }
          uVar5 = 0x2c7997ed;
        }
      }
      else if (fVar28 == 0.3 || fVar28 < 0.3 != NAN(fVar28)) {
        FUN_0c410ba0(fVar29,fVar26);
        uVar5 = 0x2c799849;
      }
      else {
        city_list_create(2,0x2c75e665,0x2c799811,0x49);
        iVar11 = FUN_0c0653c0();
        if ((int)((uint)(fVar29 < 0.25) << 0x1f) < 0) {
          iVar22 = FUN_0c0653c0();
          if ((short)(int)((((float)(longlong)(iVar22 % 5) + 0.5) / 50.0 + (0.25 - fVar29)) * fVar27
                          ) <
              (short)(int)((((float)(longlong)(iVar11 % 5) + 0.5) / 50.0 + (fVar28 - 0.3)) * fVar27)
             ) {
            FUN_0c4109b0(puVar12,3,1,2);
            uVar20 = 1;
            uVar10 = 2;
            uVar5 = 3;
          }
          else {
            FUN_0c4109b0(puVar12,3,1,2);
            uVar10 = 3;
            uVar20 = 2;
            uVar5 = 1;
          }
          FUN_0c4109b0(puVar12,uVar5,uVar10,uVar20);
          uVar5 = 0x2c799825;
        }
        else {
          FUN_0c4109b0(puVar12,3,2,1);
          if (fVar29 != 0.4 && fVar29 < 0.4 == NAN(fVar29)) {
            FUN_0c0653c0();
            FUN_0c4109b0(puVar12,2,3,1);
          }
          uVar5 = 0x2c799837;
        }
      }
      iVar11 = 0;
      city_list_create(2,0x2c75e665,uVar5,0x49);
      city_list_create(2,0x2c75e665,0x2c79986d,0x49);
      uVar19 = (uint)*(byte *)(unaff_r4 + 0x1d2);
      uVar14 = uVar19 - 2;
      puVar15 = unaff_r4 + (uVar19 - 4) * 3;
      while( true ) {
        if ((short)((short)uVar14 + -2) < 1) break;
        if ((((*(char *)(puVar15 + 0x1d3) != '\0') && (*(char *)(puVar15 + 0x1d6) != '\0')) &&
            ((uint)(puVar15[0x1de] - puVar15[0x1d4]) < 0x960)) &&
           ((*(char *)(puVar15 + 0x1d9) == *(char *)(puVar15 + 0x1d3) &&
            (*(char *)(puVar15 + 0x1dc) == *(char *)(puVar15 + 0x1d6))))) {
          puVar15[0x1d8] = puVar15[0x1de];
          iVar22 = (puVar15[0x1d5] + puVar15[0x1db]) - puVar15[0x1da];
          puVar15[0x1d5] = iVar22;
          puVar15[0x1d7] = iVar22;
          iVar24 = (int)(short)uVar14;
          iVar22 = (0x76 - (uVar14 & 0xffff) & 0xffff) * 0xc;
          if (0x76 < iVar24) {
            iVar22 = 0;
          }
          func_0x0c434b28(unaff_r4 + iVar24 * 3 + 0x1d3,unaff_r4 + iVar24 * 3 + 0x1d9,iVar22);
          iVar11 = (int)(char)((char)iVar11 + -2);
        }
        uVar14 = (uVar14 & 0xffff) - 1;
        puVar15 = puVar15 + -3;
      }
      cVar17 = '\0';
      uVar14 = uVar19 + iVar11 & 0xff;
      uVar1 = (ushort)(uVar14 - 2);
      cVar6 = (char)(uVar19 + iVar11);
      *(char *)(unaff_r4 + 0x1d2) = cVar6;
      pcVar13 = (char *)(unaff_r4 + (uVar14 - 2) * 3 + 0x1d3);
      puVar15 = unaff_r4 + (uVar14 - 1) * 3;
      do {
        iVar11 = (int)(short)uVar1;
        if ((iVar11 < 1) || (*pcVar13 == '\0')) {
          *(char *)(unaff_r4 + 0x1d2) = cVar6 + cVar17;
          city_list_create(2,0x2c75e665,0x2c799887,0x49);
          city_list_create(2,0x2c75e665,0x2c79989b,0x49);
          puVar4 = (undefined1 *)app_watchface_mass_data_handle(0x28);
          unaff_r4[0x1d1] = puVar4;
          if (puVar4 == (undefined1 *)0x0) {
            return;
          }
          uVar18 = 0;
          uVar14 = 0;
          uVar19 = 0;
          cVar6 = '\0';
          *puVar4 = 1;
          for (bVar9 = 0; bVar9 < *(byte *)(unaff_r4 + 0x1d2); bVar9 = bVar9 + 1) {
            iVar11 = *(int *)(in_stack_00000014 + 0x754) - *(int *)(in_stack_00000014 + 0x750);
            cVar17 = *(char *)(in_stack_00000014 + 0x74c);
            if (cVar17 == '\0') {
              cVar6 = cVar6 + '\x01';
              uVar19 = iVar11 / 0x3c + uVar19 & 0xffff;
            }
            else if (cVar17 != '\x01') {
              if (cVar17 == '\x02') {
                uVar14 = iVar11 / 0x3c + uVar14 & 0xffff;
              }
              else if (cVar17 == '\x03') {
                uVar18 = iVar11 / 0x3c + uVar18 & 0xffff;
              }
            }
            in_stack_00000014 = in_stack_00000014 + 0xc;
          }
          *(char *)(unaff_r4[0x1d1] + 0x20) = cVar6;
          uVar30 = FUN_0c486a24(unaff_r4[2],unaff_r4[3],1000,0);
          *(undefined8 *)(unaff_r4[0x1d1] + 8) = uVar30;
          uVar30 = FUN_0c486a24(unaff_r4[4],unaff_r4[5],1000,0);
          *(undefined8 *)(unaff_r4[0x1d1] + 0x10) = uVar30;
          iVar11 = unaff_r4[0x1d1];
          sVar2 = FUN_0c486a24(*(undefined4 *)(iVar11 + 0x10),*(undefined4 *)(iVar11 + 0x14),0x3c,0)
          ;
          sVar3 = FUN_0c486a24(*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),0x3c,0);
          *(short *)(iVar11 + 2) = (sVar2 - sVar3) - (short)uVar19;
          *(short *)(unaff_r4[0x1d1] + 0x18) = (short)uVar19;
          *(short *)(unaff_r4[0x1d1] + 0x1e) = (short)uVar14;
          *(short *)(unaff_r4[0x1d1] + 0x1c) = (short)uVar18;
          iVar11 = unaff_r4[0x1d1];
          if (uVar18 != 0) {
            uVar18 = 1;
          }
          *(short *)(iVar11 + 0x1a) =
               *(short *)(iVar11 + 2) - (*(short *)(iVar11 + 0x1e) + *(short *)(iVar11 + 0x1c));
          *(undefined1 *)(unaff_r4[0x1d1] + 0x22) = 1;
          *(char *)(unaff_r4[0x1d1] + 0x21) = (char)uVar18;
          *(undefined4 *)(unaff_r4[0x1d1] + 0x24) = 0;
          return;
        }
        if ((uint)(*(int *)(pcVar13 + 8) - *(int *)(pcVar13 + 4)) < 300) {
          iVar24 = (int)(short)(uVar1 + 1);
          for (iVar22 = iVar24; iVar22 < (int)uVar14; iVar22 = (int)(short)((short)iVar22 + 1)) {
            if (*(char *)(unaff_r4 + iVar22 * 3 + 0x1d3) == *pcVar13) {
              if (iVar11 < iVar22) {
                iVar23 = (int)(short)((short)*(int *)(pcVar13 + 8) - (short)*(int *)(pcVar13 + 4));
                puVar12 = puVar15;
                for (; iVar22 != iVar24; iVar24 = (int)(short)((short)iVar24 + 1)) {
                  puVar12[0x1d4] = puVar12[0x1d4] - iVar23;
                  puVar12[0x1d5] = puVar12[0x1d5] - iVar23;
                  puVar12 = puVar12 + 3;
                }
                unaff_r4[iVar22 * 3 + 0x1d4] = unaff_r4[iVar22 * 3 + 0x1d4] - iVar23;
                if (pcVar13[-0xc] == pcVar13[0xc]) {
                  *(undefined4 *)(pcVar13 + -4) = *(undefined4 *)(pcVar13 + 0x14);
                  iVar22 = (0x76 - uVar1 & 0xffff) * 0xc;
                  if (0x76 < iVar11) {
                    iVar22 = 0;
                  }
                  pcVar13 = (char *)func_0x0c434b28(pcVar13,pcVar13 + 0x18,iVar22);
                  cVar17 = cVar17 + -2;
                }
                else {
                  iVar22 = (0x77 - uVar1 & 0xffff) * 0xc;
                  if (0x77 < iVar11) {
                    iVar22 = 0;
                  }
                  pcVar13 = (char *)func_0x0c434b28(pcVar13,pcVar13 + 0xc,iVar22);
                  cVar17 = cVar17 + -1;
                }
              }
              break;
            }
          }
        }
        uVar1 = uVar1 - 1;
        pcVar13 = pcVar13 + -0xc;
        puVar15 = puVar15 + -3;
      } while( true );
    }
    uVar5 = *puVar15;
    uVar10 = puVar15[1];
    *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar4 + -4);
    uVar5 = FUN_0c486a24(uVar5,uVar10,1000,0);
    *(undefined4 *)(puVar4 + 8) = uVar5;
    *puVar4 = 0;
    if (uVar14 == 0x77) break;
    *(undefined4 *)(puVar4 + 0x10) = uVar5;
    uVar5 = FUN_0c486a24(puVar15[2],puVar15[3],1000,0);
    uVar14 = uVar14 + 2;
    *(undefined4 *)(puVar4 + 0x14) = uVar5;
    puVar4[0xc] = 1;
    puVar4 = puVar4 + 0x18;
  } while (uVar14 != 0x78);
FUN_0c465fd0:
  city_list_create(2,0x2c75e665,0x2c799791);
  if (unaff_r4 != (undefined4 *)0x0) {
    puVar4 = (undefined1 *)app_watchface_mass_data_handle(0x28);
    uVar20 = unaff_r4[4];
    uVar21 = unaff_r4[5];
    uVar5 = unaff_r4[2];
    uVar10 = unaff_r4[3];
    unaff_r4[0x1d1] = puVar4;
    *puVar4 = 1;
    uVar30 = FUN_0c486a24(uVar5,uVar10,1000,0);
    *(undefined8 *)(puVar4 + 8) = uVar30;
    uVar30 = FUN_0c486a24(uVar20,uVar21,1000,0);
    *(undefined8 *)(puVar4 + 0x10) = uVar30;
    sVar2 = FUN_0c486a24(uVar20,uVar21,60000,0);
    sVar3 = FUN_0c486a24(uVar5,uVar10,60000,0);
    *(undefined4 *)(puVar4 + 0x18) = 0;
    *(undefined4 *)(puVar4 + 0x1c) = 0;
    *(short *)(puVar4 + 2) = sVar2 - sVar3;
    *(undefined4 *)(puVar4 + 0x20) = 0x1000000;
    *(undefined4 *)(unaff_r4[0x1d1] + 0x24) = 0;
  }
  return;
}


