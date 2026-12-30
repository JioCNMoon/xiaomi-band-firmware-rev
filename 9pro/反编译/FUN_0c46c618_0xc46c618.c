// FUN_0c46c618 @ 0xc46c618  (thumb)

void FUN_0c46c618(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  undefined1 uVar4;
  short sVar5;
  short sVar6;
  undefined1 *puVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  byte bVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 *unaff_r4;
  int unaff_r5;
  uint uVar18;
  char *pcVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  char cVar22;
  uint uVar23;
  uint uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int unaff_r9;
  int iVar27;
  int iVar28;
  char *pcVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  int in_stack_00000010;
  int in_stack_00000014;
  uint uStack00000018;
  int in_stack_0000001c;
  char *in_stack_00000020;
  int iStack00000028;
  uint in_stack_0000002c;
  uint in_stack_00000034;
  char in_stack_000005d0;
  char in_stack_000005dc;
  
  if (unaff_r9 != 0) {
    for (param_4 = param_4 & 0xffff; (int)param_4 <= param_3; param_4 = param_4 + 1 & 0xffff) {
      *(undefined1 *)((int)unaff_r4 + param_4 + 0x37) = 1;
    }
  }
  if (unaff_r5 < 0x439) {
    iStack00000028 = 4;
  }
  else {
    iStack00000028 = 8;
  }
  pcVar19 = (char *)(unaff_r4 + 0xe);
  uVar23 = 0;
  uStack00000018 = unaff_r5 - 1;
  pcVar29 = pcVar19;
  do {
    if ((int)uStack00000018 <= (int)uVar23) {
      uVar23 = 0;
      break;
    }
    cVar8 = *pcVar29;
    pcVar29 = pcVar29 + 1;
    uVar23 = uVar23 + 1;
  } while (*pcVar29 == cVar8);
  while (uVar18 = uVar23, (int)uVar18 <= unaff_r5) {
    pcVar29 = (char *)(uVar18 + 0x38 + (int)unaff_r4);
    uVar23 = uVar18;
    do {
      if ((int)uStack00000018 <= (int)uVar23) goto LAB_0c46c6b2;
      cVar8 = *pcVar29;
      pcVar29 = pcVar29 + 1;
      uVar23 = uVar23 + 1;
    } while (*pcVar29 == cVar8);
    if ((((unaff_r9 == 0) || (in_stack_00000010 < (int)uVar18)) || ((int)uVar23 < in_stack_0000001c)
        ) && ((int)(uVar23 - uVar18) <= iStack00000028)) {
      uVar24 = 0;
      in_stack_000005d0 = '\0';
      do {
        if ((uVar18 == uVar24) || ((int)uStack00000018 <= (int)(uVar23 + uVar24))) {
          iVar14 = uVar23 - uVar18;
          if ((int)uVar23 < (int)uVar18) {
            iVar14 = 0;
          }
          in_stack_0000002c = uVar24 & 0xff;
          func_0x0c4349c0(pcVar19 + uVar18,1,iVar14);
          uVar24 = in_stack_0000002c;
          goto LAB_0c46c76a;
        }
        uVar4 = FUN_0c40a444(pcVar19,uVar18 - uVar24);
        (&stack0x000005d0)[uVar24] = uVar4;
        uVar24 = uVar24 + 1;
      } while (uVar24 != 6);
      uVar24 = 6;
LAB_0c46c76a:
      uVar12 = FUN_0c40a444(&stack0x000005d0,0,uVar24);
      if ((uVar18 != 0) && ((int)uVar23 < (int)uStack00000018)) {
        if ((pcVar19[uVar18] == *pcVar29) && (uVar23 - uVar18 != 1)) {
          bVar3 = false;
          uVar24 = uVar18;
          while ((int)uVar24 < (int)uVar23) {
            pcVar29 = pcVar19 + uVar24;
            uVar24 = uVar24 + 1;
            if (*pcVar29 == '\x03') {
              bVar3 = true;
            }
          }
          iVar14 = uVar23 - uVar18;
          if ((int)uVar23 < (int)uVar18) {
            iVar14 = 0;
          }
          if (bVar3) {
            uVar12 = 3;
          }
          else {
            uVar12 = 1;
          }
        }
        else {
          iVar14 = uVar23 - uVar18;
          if ((int)uVar23 < (int)uVar18) {
            iVar14 = 0;
          }
        }
        func_0x0c4349c0(pcVar19 + uVar18,uVar12,iVar14);
      }
    }
  }
LAB_0c46c6b2:
  city_list_create(2,0x2c75e665,0x2c799764,0x49);
  func_0x0c4349c0(&stack0x00000030,0,0x5a0);
  uVar23 = unaff_r4[0xc];
  iVar27 = unaff_r4[0xd];
  in_stack_00000010 = FUN_0c486a24(uVar23,iVar27,1000,0);
  iVar14 = 0;
  iVar28 = 0;
  for (iVar16 = 0; iVar16 < unaff_r5; iVar16 = iVar16 + 1) {
    in_stack_00000020 = in_stack_00000020 + 1;
    if (*in_stack_00000020 != pcVar19[iVar14]) {
      if (iVar28 == 0x78) goto LAB_0c46c832;
      (&stack0x00000030)[iVar28 * 0xc] = pcVar19[iVar14];
      iVar11 = in_stack_00000010;
      if (iVar28 != 0) {
        iVar11 = (&stack0x0000002c)[iVar28 * 3];
      }
      (&stack0x00000034)[iVar28 * 3] = iVar11;
      *(int *)(&stack0x00000038 + iVar28 * 0xc) = (iVar16 - iVar14) * 0x1e + iVar11;
      iVar28 = iVar28 + 1;
      iVar14 = iVar16;
    }
  }
  if (iVar28 == 0x78) {
LAB_0c46c832:
    FUN_0c486a24(unaff_r5 * 30000 + uVar23,iVar27 + (uint)CARRY4(unaff_r5 * 30000,uVar23),1000,0);
    iVar27 = iVar28;
  }
  else {
    (&stack0x00000030)[iVar28 * 0xc] = pcVar19[iVar14];
    if (iVar28 != 0) {
      in_stack_00000010 = (&stack0x0000002c)[iVar28 * 3];
    }
    iVar27 = iVar28 + 1;
    (&stack0x00000034)[iVar28 * 3] = in_stack_00000010;
    *(int *)(&stack0x00000038 + iVar28 * 0xc) = (iVar16 - iVar14) * 0x1e + in_stack_00000010;
  }
  city_list_create(2,0x2c75e665,0x2c799779,0x49);
  func_0x0c4349c0(&stack0x000005d0,0,0x5a0);
  uVar23 = in_stack_00000034;
  puVar20 = (undefined4 *)*unaff_r4;
  if (puVar20 == (undefined4 *)0x0) {
    return;
  }
  uVar18 = 0;
LAB_0c46c880:
  uVar35 = FUN_0c486a24(*puVar20,puVar20[1],1000,0);
  uVar9 = (uint)((ulonglong)uVar35 >> 0x20);
  uVar24 = (uint)uVar35;
  uStack00000018 = uVar24;
  if (uVar9 == 0 && (uVar23 <= uVar24) <= uVar9) {
    uVar35 = FUN_0c486a24(puVar20[2],puVar20[3],1000,0);
    uVar10 = (uint)((ulonglong)uVar35 >> 0x20);
    if (uVar10 == 0 && (uVar23 <= (uint)uVar35) <= uVar10) {
      if (uVar18 != 0) {
        iVar14 = uVar18 * 0xc;
        *(undefined4 *)(&stack0x000005d4 + iVar14) = *(undefined4 *)(&stack0x000005cc + iVar14);
        uVar18 = uVar18 + 1;
        *(uint *)(&stack0x000005d8 + iVar14) = uStack00000018;
        (&stack0x000005d0)[iVar14] = 0;
        if (uVar18 == 0x78) goto FUN_0c465fd0;
      }
      iVar14 = uVar18 * 0xc;
      *(uint *)(&stack0x000005d4 + iVar14) = uStack00000018;
      *(uint *)(&stack0x000005d8 + iVar14) = (uint)uVar35;
      uVar18 = uVar18 + 1;
      (&stack0x000005d0)[iVar14] = 1;
      if (uVar18 == 0x78) goto FUN_0c465fd0;
      puVar20 = (undefined4 *)puVar20[4];
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c46c9be;
      goto LAB_0c46c880;
    }
    if (uVar18 != 0) goto LAB_0c46c8b6;
LAB_0c46c8d8:
    if (uVar9 != 0 || uVar9 < (uVar23 <= uVar24)) {
      if (-uVar9 < (uint)(uVar24 <= uVar23)) goto LAB_0c46c8fe;
      if (uVar18 == 0) goto FUN_0c465fd0;
      iVar14 = 0;
      puVar7 = &stack0x00000030;
      goto LAB_0c46ce54;
    }
    iVar14 = uVar18 * 0xc;
    *(uint *)(&stack0x000005d4 + iVar14) = uVar24;
    *(uint *)(&stack0x000005d8 + iVar14) = uVar23;
    uVar18 = uVar18 + 1;
    (&stack0x000005d0)[iVar14] = 1;
    if (uVar18 == 0x78) goto FUN_0c465fd0;
  }
  else {
    if (uVar18 != 0) {
LAB_0c46c8b6:
      iVar14 = uVar18 * 0xc;
      *(undefined4 *)(&stack0x000005d4 + iVar14) = *(undefined4 *)(&stack0x000005cc + iVar14);
      *(uint *)(&stack0x000005d8 + iVar14) = uVar24;
      uVar18 = uVar18 + 1;
      (&stack0x000005d0)[iVar14] = 0;
      if (uVar18 != 0x78) goto LAB_0c46c8d8;
      goto FUN_0c465fd0;
    }
    if ((uint)(uVar24 <= uVar23) <= -uVar9) goto FUN_0c465fd0;
  }
LAB_0c46c8fe:
  iVar14 = 0;
  iVar16 = iVar14;
LAB_0c46ce68:
  if (iVar27 <= iVar14) goto LAB_0c46ce6e;
  puVar7 = &stack0x00000030 + iVar14 * 0xc;
  uVar35 = FUN_0c486a24(puVar20[2],puVar20[3],1000,0);
  uVar23 = (uint)((ulonglong)uVar35 >> 0x20);
  if (uVar23 != 0 || uVar23 < (*(uint *)(&stack0x00000038 + iVar14 * 0xc) <= (uint)uVar35)) {
    iVar14 = iVar14 + 1;
    goto LAB_0c46ce68;
  }
  puVar17 = (undefined4 *)(&stack0x000005d0 + uVar18 * 0xc);
  for (; iVar16 <= iVar14; iVar16 = iVar16 + 1) {
    uVar18 = uVar18 + 1;
    uVar12 = (&stack0x00000034)[iVar16 * 3];
    uVar15 = *(undefined4 *)(&stack0x00000038 + iVar16 * 0xc);
    *puVar17 = *(undefined4 *)(&stack0x00000030 + iVar16 * 0xc);
    puVar17[1] = uVar12;
    puVar17[2] = uVar15;
    if (iVar14 == iVar16) {
      puVar17[2] = (uint)uVar35;
    }
    puVar17 = puVar17 + 3;
    if (uVar18 == 0x78) goto FUN_0c465fd0;
  }
  puVar20 = (undefined4 *)puVar20[4];
  if (puVar20 == (undefined4 *)0x0) goto LAB_0c46c9be;
  uVar12 = *puVar20;
  uVar15 = puVar20[1];
  iVar16 = uVar18 * 0xc;
  uVar18 = uVar18 + 1;
  *(undefined4 *)(&stack0x000005d4 + iVar16) = *(undefined4 *)(&stack0x000005cc + iVar16);
  uVar35 = FUN_0c486a24(uVar12,uVar15,1000,0);
  uVar24 = (uint)((ulonglong)uVar35 >> 0x20);
  uVar23 = (uint)uVar35;
  *(uint *)(&stack0x000005d8 + iVar16) = uVar23;
  (&stack0x000005d0)[iVar16] = 0;
  if (uVar18 == 0x78) goto FUN_0c465fd0;
  while (uVar24 != 0 || uVar24 < (*(uint *)(puVar7 + 8) <= uVar23)) {
    iVar14 = iVar14 + 1;
    puVar7 = puVar7 + 0xc;
    if (iVar14 == iVar27) goto LAB_0c46ce9e;
  }
  *(uint *)(puVar7 + 4) = uVar23;
  iVar16 = iVar14;
  if (iVar27 == iVar14) goto LAB_0c46ce9e;
  goto LAB_0c46ce68;
LAB_0c46ce6e:
  if (iVar27 <= iVar16) goto LAB_0c46ce9e;
  iVar14 = uVar18 * 0xc;
  uVar18 = uVar18 + 1;
  uVar12 = (&stack0x00000034)[iVar16 * 3];
  uVar15 = *(undefined4 *)(&stack0x00000038 + iVar16 * 0xc);
  *(undefined4 *)(&stack0x000005d0 + iVar14) = *(undefined4 *)(&stack0x00000030 + iVar16 * 0xc);
  *(undefined4 *)(&stack0x000005d4 + iVar14) = uVar12;
  *(undefined4 *)(&stack0x000005d8 + iVar14) = uVar15;
  if (uVar18 == 0x78) goto FUN_0c465fd0;
  iVar16 = iVar16 + 1;
  goto LAB_0c46ce6e;
  while( true ) {
    iVar14 = iVar14 + 1;
    puVar7 = puVar7 + 0xc;
    if (iVar14 == iVar27) break;
LAB_0c46ce54:
    if (uVar9 == 0 && (*(uint *)(puVar7 + 8) <= uVar24) <= uVar9) {
      *(uint *)(puVar7 + 4) = uVar24;
      iVar16 = iVar14;
      goto LAB_0c46ce68;
    }
  }
LAB_0c46ce9e:
  iVar14 = uVar18 * 0xc;
  uVar23 = *(uint *)(&stack0x000005cc + iVar14);
  uVar35 = FUN_0c486a24(puVar20[2],puVar20[3],1000,0);
  if ((uint)((uint)uVar35 <= uVar23) <= (uint)-(int)((ulonglong)uVar35 >> 0x20)) {
    *(uint *)(&stack0x000005d4 + iVar14) = uVar23;
    *(uint *)(&stack0x000005d8 + iVar14) = (uint)uVar35;
    uVar18 = uVar18 + 1;
    (&stack0x000005d0)[iVar14] = 1;
    if (uVar18 == 0x78) goto FUN_0c465fd0;
  }
  puVar7 = &stack0x000005d0 + uVar18 * 0xc;
  do {
    puVar20 = (undefined4 *)puVar20[4];
    if (puVar20 == (undefined4 *)0x0) {
LAB_0c46c9be:
      pcVar29 = &stack0x000005d0;
      if (2 < (int)uVar18) {
        city_list_create(2,0x2c75e665,0x2c7997a8,0x49);
        if ((in_stack_000005d0 == '\x01') && (in_stack_000005dc == '\x01')) {
          iVar14 = uVar18 * 0xc;
          uVar18 = uVar18 - 1;
          func_0x0c434b28(&stack0x000005dc,&stack0x000005e8,iVar14 + -0x18);
        }
        iVar14 = uVar18 * 0xc;
        if ((pcVar29[iVar14 + -0x18] == '\x01') && (pcVar29[iVar14 + -0xc] == '\x01')) {
          uVar18 = uVar18 - 1;
          *(undefined4 *)(&stack0x000005c0 + iVar14) = *(undefined4 *)(&stack0x000005cc + iVar14);
        }
      }
      city_list_create(2,0x2c75e665,0x2c7997bb,0x49);
      uVar23 = 0;
      sVar5 = 0;
      *(char *)(unaff_r4 + 0x1d2) = (char)uVar18;
      in_stack_00000010 = 0;
      uStack00000018 = 0;
      puVar20 = unaff_r4;
      while( true ) {
        sVar6 = (short)uStack00000018;
        if (uVar23 == uVar18) break;
        uVar24 = *(uint *)(pcVar29 + 4);
        cVar8 = *pcVar29;
        iVar14 = (*(uint *)(pcVar29 + 8) / 0x3c) * 0x3c;
        *(char *)(puVar20 + 0x1d3) = cVar8;
        puVar20[0x1d5] = iVar14;
        puVar20[0x1d4] = (uVar24 / 0x3c) * 0x3c;
        iVar14 = iVar14 + (uVar24 / 0x3c) * -0x3c;
        if (cVar8 == '\x01') {
          sVar5 = (short)(iVar14 / 0x3c) + sVar5;
        }
        else if (cVar8 == '\x02') {
          in_stack_00000010 = (int)(short)((short)in_stack_00000010 + (short)(iVar14 / 0x3c));
        }
        else if (cVar8 == '\x03') {
          uStack00000018 = (uint)(short)(sVar6 + (short)(iVar14 / 0x3c));
        }
        uVar23 = uVar23 + 1;
        pcVar29 = pcVar29 + 0xc;
        puVar20 = puVar20 + 3;
      }
      iVar14 = 0;
      iVar16 = (uVar18 & 0xff) - 2;
      puVar17 = unaff_r4 + 0x1d2;
      puVar20 = unaff_r4 + iVar16 * 3;
      for (sVar1 = (short)iVar16; iVar16 = (int)sVar1, 0 < iVar16; sVar1 = sVar1 + -1) {
        if (puVar20[0x1d5] == puVar20[0x1d4]) {
          iVar27 = (0x77U - iVar16 & 0xffff) * 0xc;
          if (0x77 < iVar16) {
            iVar27 = 0;
          }
          func_0x0c434b28(puVar20 + 0x1d3,puVar20 + 0x1d6,iVar27);
          iVar14 = (int)(char)((char)iVar14 + -1);
        }
        puVar20 = puVar20 + -3;
      }
      uVar23 = iVar14 + (uVar18 & 0xff);
      cVar22 = '\0';
      uVar18 = uVar23 & 0xff;
      iVar14 = uVar18 - 2;
      cVar8 = (char)uVar23;
      *(char *)(unaff_r4 + 0x1d2) = cVar8;
      puVar21 = unaff_r4 + iVar14 * 3;
      puVar20 = unaff_r4 + (uVar18 - 1) * 3 + 0x1d3;
      for (uVar2 = (ushort)iVar14; -1 < (short)uVar2; uVar2 = uVar2 - 1) {
        if (*(char *)(puVar21 + 0x1d3) == *(char *)(puVar21 + 0x1d6)) {
          puVar21[0x1d5] = puVar21[0x1d8];
          iVar14 = (0x76 - uVar2 & 0xffff) * 0xc;
          if (0x77 < (short)(uVar2 + 1)) {
            iVar14 = 0;
          }
          puVar20 = (undefined4 *)func_0x0c434b28(puVar20,puVar20 + 3,iVar14);
          cVar22 = cVar22 + -1;
        }
        puVar21 = puVar21 + -3;
        puVar20 = puVar20 + -3;
      }
      fVar32 = (float)(longlong)(int)(short)(sVar6 + (short)in_stack_00000010 + sVar5);
      fVar33 = (float)(longlong)(int)uStack00000018 / fVar32;
      fVar34 = (float)(longlong)in_stack_00000010 / fVar32;
      fVar31 = (1.0 - fVar33) - fVar34;
      *(char *)(unaff_r4 + 0x1d2) = cVar8 + cVar22;
      if (((fVar33 == 0.0 || fVar33 < 0.0 != NAN(fVar33)) && (*(char *)(unaff_r4 + 6) != '\x01')) &&
         (fVar30 = (float)(uint)*(ushort *)((int)unaff_r4 + 0x156a) /
                   (float)(longlong)
                          (int)((uint)*(ushort *)(unaff_r4 + 0x55b) +
                               (uint)*(ushort *)((int)unaff_r4 + 0x156a)),
         fVar30 == 0.8 || fVar30 < 0.8 != NAN(fVar30))) {
        FUN_0c410ba0();
        uVar12 = 0x2c79985b;
      }
      else if ((int)((uint)(fVar33 < 0.1) << 0x1f) < 0) {
        city_list_create(2,0x2c75e665,0x2c7997d1,0x49);
        FUN_0c0653c0();
        if (fVar34 == 0.4 || fVar34 < 0.4 != NAN(fVar34)) {
          FUN_0c4109b0(puVar17,1,2,3);
          if ((int)((uint)(fVar34 < 0.2) << 0x1f) < 0) {
            FUN_0c0653c0();
            FUN_0c4109b0(puVar17,1,3,2);
          }
          uVar12 = 0x2c7997ff;
        }
        else {
          FUN_0c4109b0(puVar17,2,1,3);
          if ((int)((uint)(fVar31 < 0.5) << 0x1f) < 0) {
            iVar14 = FUN_0c0653c0();
            bVar13 = *(byte *)(unaff_r4 + 0x1d2);
            if ((bVar13 < 2) || (*(char *)(unaff_r4 + 0x1d3) != '\x02')) {
              sVar5 = 0;
            }
            else {
              *(undefined1 *)(unaff_r4 + 0x1d3) = 1;
              sVar5 = (short)((uint)(unaff_r4[0x1d5] - unaff_r4[0x1d4]) / 0x3c);
              if (*(char *)(unaff_r4 + 0x1d6) == '\x01') {
                unaff_r4[0x1d5] = unaff_r4[0x1d8];
                func_0x0c434b28(unaff_r4 + 0x1d6,unaff_r4 + 0x1d9,0x588);
                *(byte *)(unaff_r4 + 0x1d2) = bVar13 - 1;
              }
            }
            if (0 < (short)((short)(int)((((float)(longlong)(iVar14 % 5) + 0.5) / 50.0 +
                                         (0.5 - fVar31)) * fVar32) - sVar5)) {
              FUN_0c4109b0(puVar17,2,3);
            }
          }
          uVar12 = 0x2c7997ed;
        }
      }
      else if (fVar33 == 0.3 || fVar33 < 0.3 != NAN(fVar33)) {
        FUN_0c410ba0(fVar34,fVar31);
        uVar12 = 0x2c799849;
      }
      else {
        city_list_create(2,0x2c75e665,0x2c799811,0x49);
        iVar14 = FUN_0c0653c0();
        if ((int)((uint)(fVar34 < 0.25) << 0x1f) < 0) {
          iVar16 = FUN_0c0653c0();
          if ((short)(int)((((float)(longlong)(iVar16 % 5) + 0.5) / 50.0 + (0.25 - fVar34)) * fVar32
                          ) <
              (short)(int)((((float)(longlong)(iVar14 % 5) + 0.5) / 50.0 + (fVar33 - 0.3)) * fVar32)
             ) {
            FUN_0c4109b0(puVar17,3,1,2);
            uVar25 = 1;
            uVar15 = 2;
            uVar12 = 3;
          }
          else {
            FUN_0c4109b0(puVar17,3,1,2);
            uVar15 = 3;
            uVar25 = 2;
            uVar12 = 1;
          }
          FUN_0c4109b0(puVar17,uVar12,uVar15,uVar25);
          uVar12 = 0x2c799825;
        }
        else {
          FUN_0c4109b0(puVar17,3,2,1);
          if (fVar34 != 0.4 && fVar34 < 0.4 == NAN(fVar34)) {
            FUN_0c0653c0();
            FUN_0c4109b0(puVar17,2,3,1);
          }
          uVar12 = 0x2c799837;
        }
      }
      iVar14 = 0;
      city_list_create(2,0x2c75e665,uVar12,0x49);
      city_list_create(2,0x2c75e665,0x2c79986d,0x49);
      uVar23 = (uint)*(byte *)(unaff_r4 + 0x1d2);
      uVar18 = uVar23 - 2;
      puVar20 = unaff_r4 + (uVar23 - 4) * 3;
      while( true ) {
        if ((short)((short)uVar18 + -2) < 1) break;
        if ((((*(char *)(puVar20 + 0x1d3) != '\0') && (*(char *)(puVar20 + 0x1d6) != '\0')) &&
            ((uint)(puVar20[0x1de] - puVar20[0x1d4]) < 0x960)) &&
           ((*(char *)(puVar20 + 0x1d9) == *(char *)(puVar20 + 0x1d3) &&
            (*(char *)(puVar20 + 0x1dc) == *(char *)(puVar20 + 0x1d6))))) {
          puVar20[0x1d8] = puVar20[0x1de];
          iVar16 = (puVar20[0x1d5] + puVar20[0x1db]) - puVar20[0x1da];
          puVar20[0x1d5] = iVar16;
          puVar20[0x1d7] = iVar16;
          iVar27 = (int)(short)uVar18;
          iVar16 = (0x76 - (uVar18 & 0xffff) & 0xffff) * 0xc;
          if (0x76 < iVar27) {
            iVar16 = 0;
          }
          func_0x0c434b28(unaff_r4 + iVar27 * 3 + 0x1d3,unaff_r4 + iVar27 * 3 + 0x1d9,iVar16);
          iVar14 = (int)(char)((char)iVar14 + -2);
        }
        uVar18 = (uVar18 & 0xffff) - 1;
        puVar20 = puVar20 + -3;
      }
      cVar22 = '\0';
      uVar18 = uVar23 + iVar14 & 0xff;
      uVar2 = (ushort)(uVar18 - 2);
      cVar8 = (char)(uVar23 + iVar14);
      *(char *)(unaff_r4 + 0x1d2) = cVar8;
      pcVar29 = (char *)(unaff_r4 + (uVar18 - 2) * 3 + 0x1d3);
      puVar20 = unaff_r4 + (uVar18 - 1) * 3;
      do {
        iVar14 = (int)(short)uVar2;
        if ((iVar14 < 1) || (*pcVar29 == '\0')) {
          *(char *)(unaff_r4 + 0x1d2) = cVar8 + cVar22;
          city_list_create(2,0x2c75e665,0x2c799887,0x49);
          city_list_create(2,0x2c75e665,0x2c79989b,0x49);
          puVar7 = (undefined1 *)app_watchface_mass_data_handle(0x28);
          unaff_r4[0x1d1] = puVar7;
          if (puVar7 == (undefined1 *)0x0) {
            return;
          }
          uVar24 = 0;
          uVar18 = 0;
          uVar23 = 0;
          cVar8 = '\0';
          *puVar7 = 1;
          for (bVar13 = 0; bVar13 < *(byte *)(unaff_r4 + 0x1d2); bVar13 = bVar13 + 1) {
            iVar14 = *(int *)(in_stack_00000014 + 0x754) - *(int *)(in_stack_00000014 + 0x750);
            cVar22 = *(char *)(in_stack_00000014 + 0x74c);
            if (cVar22 == '\0') {
              cVar8 = cVar8 + '\x01';
              uVar23 = iVar14 / 0x3c + uVar23 & 0xffff;
            }
            else if (cVar22 != '\x01') {
              if (cVar22 == '\x02') {
                uVar18 = iVar14 / 0x3c + uVar18 & 0xffff;
              }
              else if (cVar22 == '\x03') {
                uVar24 = iVar14 / 0x3c + uVar24 & 0xffff;
              }
            }
            in_stack_00000014 = in_stack_00000014 + 0xc;
          }
          *(char *)(unaff_r4[0x1d1] + 0x20) = cVar8;
          uVar35 = FUN_0c486a24(unaff_r4[2],unaff_r4[3],1000,0);
          *(undefined8 *)(unaff_r4[0x1d1] + 8) = uVar35;
          uVar35 = FUN_0c486a24(unaff_r4[4],unaff_r4[5],1000,0);
          *(undefined8 *)(unaff_r4[0x1d1] + 0x10) = uVar35;
          iVar14 = unaff_r4[0x1d1];
          sVar5 = FUN_0c486a24(*(undefined4 *)(iVar14 + 0x10),*(undefined4 *)(iVar14 + 0x14),0x3c,0)
          ;
          sVar6 = FUN_0c486a24(*(undefined4 *)(iVar14 + 8),*(undefined4 *)(iVar14 + 0xc),0x3c,0);
          *(short *)(iVar14 + 2) = (sVar5 - sVar6) - (short)uVar23;
          *(short *)(unaff_r4[0x1d1] + 0x18) = (short)uVar23;
          *(short *)(unaff_r4[0x1d1] + 0x1e) = (short)uVar18;
          *(short *)(unaff_r4[0x1d1] + 0x1c) = (short)uVar24;
          iVar14 = unaff_r4[0x1d1];
          if (uVar24 != 0) {
            uVar24 = 1;
          }
          *(short *)(iVar14 + 0x1a) =
               *(short *)(iVar14 + 2) - (*(short *)(iVar14 + 0x1e) + *(short *)(iVar14 + 0x1c));
          *(undefined1 *)(unaff_r4[0x1d1] + 0x22) = 1;
          *(char *)(unaff_r4[0x1d1] + 0x21) = (char)uVar24;
          *(undefined4 *)(unaff_r4[0x1d1] + 0x24) = 0;
          return;
        }
        if ((uint)(*(int *)(pcVar29 + 8) - *(int *)(pcVar29 + 4)) < 300) {
          iVar27 = (int)(short)(uVar2 + 1);
          for (iVar16 = iVar27; iVar16 < (int)uVar18; iVar16 = (int)(short)((short)iVar16 + 1)) {
            if (*(char *)(unaff_r4 + iVar16 * 3 + 0x1d3) == *pcVar29) {
              if (iVar14 < iVar16) {
                iVar28 = (int)(short)((short)*(int *)(pcVar29 + 8) - (short)*(int *)(pcVar29 + 4));
                puVar17 = puVar20;
                for (; iVar16 != iVar27; iVar27 = (int)(short)((short)iVar27 + 1)) {
                  puVar17[0x1d4] = puVar17[0x1d4] - iVar28;
                  puVar17[0x1d5] = puVar17[0x1d5] - iVar28;
                  puVar17 = puVar17 + 3;
                }
                unaff_r4[iVar16 * 3 + 0x1d4] = unaff_r4[iVar16 * 3 + 0x1d4] - iVar28;
                if (pcVar29[-0xc] == pcVar29[0xc]) {
                  *(undefined4 *)(pcVar29 + -4) = *(undefined4 *)(pcVar29 + 0x14);
                  iVar16 = (0x76 - uVar2 & 0xffff) * 0xc;
                  if (0x76 < iVar14) {
                    iVar16 = 0;
                  }
                  pcVar29 = (char *)func_0x0c434b28(pcVar29,pcVar29 + 0x18,iVar16);
                  cVar22 = cVar22 + -2;
                }
                else {
                  iVar16 = (0x77 - uVar2 & 0xffff) * 0xc;
                  if (0x77 < iVar14) {
                    iVar16 = 0;
                  }
                  pcVar29 = (char *)func_0x0c434b28(pcVar29,pcVar29 + 0xc,iVar16);
                  cVar22 = cVar22 + -1;
                }
              }
              break;
            }
          }
        }
        uVar2 = uVar2 - 1;
        pcVar29 = pcVar29 + -0xc;
        puVar20 = puVar20 + -3;
      } while( true );
    }
    uVar12 = *puVar20;
    uVar15 = puVar20[1];
    *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(puVar7 + -4);
    uVar12 = FUN_0c486a24(uVar12,uVar15,1000,0);
    *(undefined4 *)(puVar7 + 8) = uVar12;
    *puVar7 = 0;
    if (uVar18 == 0x77) break;
    *(undefined4 *)(puVar7 + 0x10) = uVar12;
    uVar12 = FUN_0c486a24(puVar20[2],puVar20[3],1000,0);
    uVar18 = uVar18 + 2;
    *(undefined4 *)(puVar7 + 0x14) = uVar12;
    puVar7[0xc] = 1;
    puVar7 = puVar7 + 0x18;
  } while (uVar18 != 0x78);
FUN_0c465fd0:
  city_list_create(2,0x2c75e665,0x2c799791);
  if (unaff_r4 != (undefined4 *)0x0) {
    puVar7 = (undefined1 *)app_watchface_mass_data_handle(0x28);
    uVar25 = unaff_r4[4];
    uVar26 = unaff_r4[5];
    uVar12 = unaff_r4[2];
    uVar15 = unaff_r4[3];
    unaff_r4[0x1d1] = puVar7;
    *puVar7 = 1;
    uVar35 = FUN_0c486a24(uVar12,uVar15,1000,0);
    *(undefined8 *)(puVar7 + 8) = uVar35;
    uVar35 = FUN_0c486a24(uVar25,uVar26,1000,0);
    *(undefined8 *)(puVar7 + 0x10) = uVar35;
    sVar5 = FUN_0c486a24(uVar25,uVar26,60000,0);
    sVar6 = FUN_0c486a24(uVar12,uVar15,60000,0);
    *(undefined4 *)(puVar7 + 0x18) = 0;
    *(undefined4 *)(puVar7 + 0x1c) = 0;
    *(short *)(puVar7 + 2) = sVar5 - sVar6;
    *(undefined4 *)(puVar7 + 0x20) = 0x1000000;
    *(undefined4 *)(unaff_r4[0x1d1] + 0x24) = 0;
  }
  return;
}


