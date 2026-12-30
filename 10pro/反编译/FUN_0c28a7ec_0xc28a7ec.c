// FUN_0c28a7ec @ 0xc28a7ec  (thumb)

/* WARNING: Instruction at (ram,0x0c34a962) overlaps instruction at (ram,0x0c34a960)
    */

uint FUN_0c28a7ec(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined2 uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  ushort uVar17;
  undefined1 *unaff_r4;
  undefined1 *puVar18;
  int iVar19;
  uint uVar20;
  undefined8 *unaff_r7;
  char cVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  char *unaff_r10;
  uint uVar26;
  uint *puVar27;
  char in_ZR;
  bool bVar28;
  float extraout_s14;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar32;
  undefined8 unaff_d10;
  float fVar33;
  undefined8 unaff_d11;
  uint uVar34;
  undefined8 uVar35;
  
  do {
    if (in_ZR != '\0') {
      return 0xa0;
    }
    iVar19 = 0;
    puVar13 = (undefined4 *)0x2ccf9dec;
    uVar24 = *(undefined4 *)(unaff_r7 + 9);
    cVar21 = 'A';
    while (*unaff_r10 != cVar21) {
      iVar19 = iVar19 + 1;
      if (iVar19 == 0x4a) goto LAB_0c28a7dc;
      puVar13 = puVar13 + 1;
      cVar21 = *(char *)*puVar13;
    }
    puVar13 = (undefined4 *)(iVar19 * 4 + 0x2ccf9dec);
    cVar11 = cVar21;
    while( true ) {
      if (cVar21 != cVar11) break;
      iVar6 = FUN_0c130c48(*puVar13,unaff_r10,uVar24);
      if (iVar6 == 0) {
        if ((iVar19 == 0x11) || (iVar19 == 0x14)) goto LAB_0c28a618;
        break;
      }
      iVar19 = iVar19 + 1;
      if (iVar19 == 0x4a) break;
      cVar11 = *(char *)puVar13[1];
      puVar13 = puVar13 + 1;
    }
LAB_0c28a7dc:
    unaff_r10 = (char *)FUN_0c288c04(*(undefined4 *)(*(int *)((int)unaff_r7 + 0x2c) + 4),
                                     unaff_r7 + 9);
    in_ZR = unaff_r10 == (char *)0x0;
  } while( true );
LAB_0c28a664:
  while( true ) {
    puVar22 = puVar13 + 1;
    uVar35 = CONCAT44(iVar19,puVar22);
    if (uVar25 == uVar12) break;
LAB_0c28a618:
    pbVar5 = (byte *)FUN_0c288c04(*(undefined4 *)(*(int *)((int)unaff_r7 + 0x2c) + 4),
                                  (undefined4 *)((int)unaff_r7 + 0x34));
    if (pbVar5 == (byte *)0x0) {
      uVar24 = *(undefined4 *)(unaff_r7 + 5);
      FUN_0c2812cc(uVar24,*(undefined4 *)(unaff_r4 + 0x1c));
      *(undefined4 *)(unaff_r4 + 0x1c) = 0;
      *(undefined4 *)(unaff_r4 + 0x20) = 0;
      FUN_0c2812cc(uVar24,*(undefined4 *)(unaff_r4 + 0x24));
      *(undefined4 *)(unaff_r4 + 0x24) = 0;
      *(undefined4 *)(unaff_r4 + 0x28) = 0;
      *unaff_r4 = 0;
      return 0;
    }
    uVar20 = 0;
    iVar19 = *(int *)((int)unaff_r7 + 0x34);
    puVar13 = (undefined4 *)0x2ccf9dec;
    uVar25 = 0x41;
    while (*pbVar5 != uVar25) {
      uVar20 = uVar20 + 1;
      if (uVar20 == 0x4a) goto LAB_0c28a618;
      puVar13 = puVar13 + 1;
      uVar25 = (uint)*(byte *)*puVar13;
    }
    uVar12 = uVar25;
    puVar13 = (undefined4 *)(uVar20 * 4 + 0x2ccf9dec);
  }
  iVar6 = FUN_0c130c48(*puVar13,pbVar5);
  if (iVar6 == 0) {
    uVar20 = uVar20 & 0xff;
    uVar12 = 0xc28a684;
    iVar6 = 0;
    iVar14 = 0;
    fVar30 = 0.0;
    uVar24 = 0;
    puVar18 = unaff_r4;
    fVar29 = extraout_s14;
    switch(uVar20) {
    case 0:
    case 0xe:
      do {
        FUN_0c67ddfc(uVar24);
        FUN_0c67ddfc(*(undefined4 *)(iVar19 + 0xd4c));
        FUN_0c130d20(6,0x2cb6d754,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
        *(undefined2 *)puVar22 = 0;
        do {
          uVar12 = (uint)**(byte **)(unaff_r7 + 3);
          uVar20 = uVar20 + 1;
          puVar18 = (undefined1 *)((uint)(unaff_r4 + 6) & 0xffff);
          do {
            if ((uVar12 & 0x60) != 0) {
              bVar28 = (int)(uVar12 << 0x1b) < 0;
              if (bVar28) {
                puVar18 = puVar18 + 2;
              }
              uVar17 = (ushort)puVar18;
              if (!bVar28) {
                uVar17 = uVar17 + 1;
              }
              puVar18 = (undefined1 *)(uint)uVar17;
            }
            if ((uVar12 & 0xc) != 0) {
              uVar12 = (uint)(byte)puVar18[*(int *)(uVar25 + 0x1cc)];
              bVar28 = *(char *)(uVar25 + 0x1e0) != '\x10';
              if (bVar28) {
                uVar12 = (uint)CONCAT11(puVar18[*(int *)(uVar25 + 0x1cc) + 1],
                                        puVar18[*(int *)(uVar25 + 0x1cc)]);
              }
              uVar17 = (ushort)uVar12;
              if (!bVar28) {
                uVar17 = (ushort)(byte)puVar18[*(int *)(uVar25 + 0x1cc) + 1] | (ushort)(uVar12 << 8)
                ;
              }
              *(ushort *)(unaff_r7 + 5) = uVar17;
              puVar18 = (undefined1 *)((uint)(puVar18 + 2) & 0xffff);
            }
            uVar34 = (uint)((ulonglong)unaff_d11 >> 0x20);
            if (*(byte **)((int)unaff_r7 + 0x14) == pbVar5) goto code_r0x0c34a97a;
            iVar19 = *(int *)((int)unaff_r7 + 0x1c);
            if (iVar19 == 0x78) goto code_r0x0c34a97a;
            pbVar5 = pbVar5 + 1;
            if (uVar20 == 0x78) {
code_r0x0c34aafc:
              if (*(char *)(uVar25 + 0x1e1) == '\x01') {
                uVar24 = *(undefined4 *)((int)unaff_r7 + 0xc);
                FUN_0c349a7c(uVar25,0x1f,uVar24);
                *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
                bobby_jump(uVar25,0x1f,uVar24);
              }
              else {
                FUN_0c349a7c(uVar25,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
              }
              *(char *)(uVar25 + 0x1e1) = *(char *)(uVar25 + 0x1e1) + -1;
              puVar13 = *(undefined4 **)(*(int *)(uVar25 + 0x150) + 0xc);
              uVar12 = (**(code **)*puVar13)(puVar13,0);
              if (iVar19 != 0) {
                uVar12 = *(uint *)(uVar25 + 0x158);
                iVar6 = *(int *)(uVar25 + 0x15c);
                uVar15 = *(uint *)(uVar25 + 0x160);
                iVar14 = *(int *)(uVar25 + 0x164);
                *(uint *)(unaff_r7 + 3) = uVar15;
                if (uVar12 == 0 && iVar6 == 0) {
                  *(undefined4 *)((int)unaff_r7 + 0x1c) = *(undefined4 *)(uVar25 + 0x50);
                  FUN_0c130d20(6,0x2cb6d788);
                  iVar14 = *(int *)(uVar25 + 0x164);
                  *(undefined4 *)(unaff_r7 + 3) = *(undefined4 *)(uVar25 + 0x160);
                }
                else {
                  uVar24 = FUN_0c67e7f8(uVar15 - uVar12,(iVar14 - iVar6) - (uint)(uVar15 < uVar12),
                                        iVar19,0);
                  *(undefined4 *)((int)unaff_r7 + 0x1c) = uVar24;
                }
                iVar6 = *(int *)((int)unaff_r7 + 0x1c);
                *(int *)(unaff_r7 + 2) = iVar19 * 0x18;
                uVar8 = uRam201070dc;
                uVar15 = uRam201070d8;
                uVar23 = iVar6 * (iVar19 + -1);
                *(uint *)((int)unaff_r7 + 0x14) = uVar20;
                uVar12 = *(uint *)(unaff_r7 + 3);
                uVar20 = uVar25;
                while( true ) {
                  uVar10 = uVar12 - uVar23;
                  uVar12 = iVar14 - (uint)(uVar12 < uVar23);
                  uVar26 = uVar8 - uVar12;
                  bVar28 = uVar12 < uVar8;
                  *(uint *)(uVar20 + 0x214) = uVar34;
                  *(uint *)(uVar20 + 0x200) = uVar10;
                  *(uint *)(uVar20 + 0x204) = uVar12;
                  uVar8 = uVar12;
                  uVar12 = uVar15;
                  if (bVar28 || uVar26 < (uVar10 <= uVar15)) {
                    uVar12 = FUN_0c130d20(3,0x2cb6d7a4);
                    uVar10 = *(uint *)(uVar20 + 0x200);
                    uVar8 = *(uint *)(uVar20 + 0x204);
                  }
                  uVar15 = uVar10;
                  uRam201070d8 = uVar15;
                  uRam201070dc = uVar8;
                  if (uVar25 + iVar19 * 0x18 == uVar20 + 0x18) break;
                  uVar23 = uVar23 - iVar6;
                  uVar20 = uVar20 + 0x18;
                  uVar12 = *(uint *)(uVar25 + 0x160);
                  iVar14 = *(int *)(uVar25 + 0x164);
                }
                uVar20 = *(uint *)((int)unaff_r7 + 0x14);
                if (*(int *)(unaff_r7 + 1) != 0) {
                  uVar15 = *(uint *)(uVar25 + 0x50);
                  uVar12 = *(uint *)((int)unaff_r7 + 0x1c);
                  if (uVar15 < uVar12) {
                    uVar12 = uVar12 - uVar15;
                  }
                  else {
                    uVar12 = uVar15 - uVar12;
                  }
                  if (uVar15 >> 3 < uVar12) {
                    uVar12 = *(uint *)(uVar25 + 0x1880);
                    if ((uVar12 == 0 && *(int *)(uVar25 + 0x1884) == 0) ||
                       ((uint)(*(uint *)(uVar25 + 0x160) - uVar12 < 0xd693a401) <=
                        -((*(int *)(uVar25 + 0x164) - *(int *)(uVar25 + 0x1884)) -
                         (uint)(*(uint *)(uVar25 + 0x160) < uVar12)))) {
                      YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,1,0);
                      *(uint *)(uVar25 + 0x1880) = *(uint *)(uVar25 + 0x160);
                      *(undefined4 *)(uVar25 + 0x1884) = *(undefined4 *)(uVar25 + 0x164);
                    }
                  }
                  uVar12 = (**(code **)(uVar25 + 0x10))
                                     (*(undefined4 *)(uVar25 + 0x1c),uVar25 + 0x200,
                                      *(undefined4 *)(unaff_r7 + 2));
                }
              }
              uVar15 = *(uint *)(uVar25 + 0x160);
              iVar19 = *(int *)(uVar25 + 0x164);
              if (uVar20 != 0) {
                uVar12 = *(uint *)(uVar25 + 0x158);
                if (uVar12 == 0 && *(int *)(uVar25 + 0x15c) == 0) {
                  uVar8 = *(uint *)(uVar25 + 0xc0);
                  FUN_0c130d20(6,0x2cb6d7d0);
                  uVar15 = *(uint *)(uVar25 + 0x160);
                  iVar19 = *(int *)(uVar25 + 0x164);
                }
                else {
                  uVar8 = FUN_0c67e7f8(uVar15 - uVar12,
                                       (iVar19 - *(int *)(uVar25 + 0x15c)) - (uint)(uVar15 < uVar12)
                                       ,uVar20,0);
                }
                uVar23 = *(uint *)(uVar25 + 0x1d8);
                uVar26 = *(uint *)(uVar25 + 0x1dc);
                uVar12 = uVar8 * (uVar20 - 1);
                *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
                puVar16 = (uint *)(uVar25 + 0xd40);
                puVar27 = puVar16 + uVar20 * 6;
                *(uint *)(unaff_r7 + 3) = uVar20;
                do {
                  uVar20 = uVar15 - uVar12;
                  uVar10 = iVar19 - (uint)(uVar15 < uVar12);
                  puVar16[5] = uVar34;
                  *puVar16 = uVar20;
                  puVar16[1] = uVar10;
                  uVar12 = uVar12 - uVar8;
                  puVar16 = puVar16 + 6;
                  if ((uVar26 <= uVar10 && (uint)(uVar20 <= uVar23) <= uVar26 - uVar10) &&
                     (-((uVar10 - uVar26) - (uint)(uVar20 < uVar23)) <
                      (uint)(uVar20 - uVar23 < 90000))) {
                    *(uint *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1U & 0xff;
                  }
                } while (puVar16 != puVar27);
                uVar20 = *(uint *)(unaff_r7 + 3);
                if ((*(int *)(unaff_r7 + 1) != 0) && (*(uint *)((int)unaff_r7 + 0x1c) < uVar20)) {
                  uVar12 = *(uint *)(uVar25 + 0xc0);
                  if (uVar12 < uVar8) {
                    uVar8 = uVar8 - uVar12;
                  }
                  else {
                    uVar8 = uVar12 - uVar8;
                  }
                  if (uVar12 >> 3 < uVar8) {
                    uVar12 = *(uint *)(uVar25 + 0x1880);
                    if ((uVar12 == 0 && *(int *)(uVar25 + 0x1884) == 0) ||
                       ((uint)(uVar15 - uVar12 < 0xd693a401) <=
                        -((iVar19 - *(int *)(uVar25 + 0x1884)) - (uint)(uVar15 < uVar12)))) {
                      YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
                      *(uint *)(uVar25 + 0x1880) = *(uint *)(uVar25 + 0x160);
                      *(undefined4 *)(uVar25 + 0x1884) = *(undefined4 *)(uVar25 + 0x164);
                    }
                  }
                  uVar12 = (**(code **)(uVar25 + 0x80))
                                     (*(undefined4 *)(uVar25 + 0x8c),
                                      *(int *)((int)unaff_r7 + 0x1c) * 0x18 + uVar25 + 0xd40,
                                      (uVar20 - *(int *)((int)unaff_r7 + 0x1c)) * 0x18);
                  uVar15 = *(uint *)(uVar25 + 0x160);
                  iVar19 = *(int *)(uVar25 + 0x164);
                }
              }
              *(uint *)(uVar25 + 0x158) = uVar15;
              *(int *)(uVar25 + 0x15c) = iVar19;
              return uVar12;
            }
            iVar19 = *(int *)(uVar25 + 0x1cc);
            while( true ) {
              *(undefined1 **)(unaff_r7 + 3) = puVar18 + iVar19;
              uVar12 = (uint)(byte)puVar18[iVar19];
              unaff_r4 = (undefined1 *)((uint)(puVar18 + 1) & 0xffff);
              if (uVar12 != 0x80) break;
              if (((((unaff_r4[iVar19] == '\0') && (unaff_r4[iVar19 + 1] == '\0')) &&
                   ((unaff_r4[iVar19 + 2] == '\0' &&
                    (((unaff_r4[iVar19 + 3] == '\0' && (unaff_r4[iVar19 + 4] == '\0')) &&
                     (unaff_r4[iVar19 + 5] == '\0')))))) &&
                  ((unaff_r4[iVar19 + 6] == '\0' && (unaff_r4[iVar19 + 7] == '\0')))) &&
                 ((unaff_r4[iVar19 + 8] == '\0' &&
                  (((unaff_r4[iVar19 + 9] == '\0' && (unaff_r4[iVar19 + 10] == '\0')) &&
                   ((unaff_r4[iVar19 + 0xb] == '\0' &&
                    ((unaff_r4[iVar19 + 0xc] == '\0' && (unaff_r4[iVar19 + 0xd] == '\0')))))))))) {
                uVar17 = (ushort)*(undefined4 *)(unaff_r7 + 2);
                if (unaff_r4[iVar19 + 0xe] == '\0') {
                  uVar17 = uVar17 + 1;
                }
                *(uint *)(unaff_r7 + 2) = (uint)uVar17;
              }
              puVar18 = (undefined1 *)((uint)(puVar18 + 0x10) & 0xffff);
              if (*(byte **)((int)unaff_r7 + 0x14) == pbVar5) {
code_r0x0c34a97a:
                if (((*(int *)(unaff_r7 + 2) == 0) || (*(int *)((int)unaff_r7 + 0x1c) == 0x78)) ||
                   (uVar20 == 0x78)) {
                  iVar19 = *(int *)((int)unaff_r7 + 0x1c);
                  goto code_r0x0c34aafc;
                }
                puVar18 = *(undefined1 **)(uVar25 + 0x1cc);
                *puVar18 = 0xbf;
                unaff_d10 = 0xc53b8000;
                piVar7 = *(int **)(*(int *)(uVar25 + 0x150) + 0xc);
                unaff_d8 = CONCAT44(0x411ce80a,(int)unaff_d8);
                (**(code **)(*piVar7 + 4))(piVar7,*(undefined4 *)(*(int *)(uVar25 + 0x150) + 8),1);
                piVar7 = *(int **)(*(int *)(uVar25 + 0x150) + 0xc);
                (**(code **)(*piVar7 + 0x1c))
                          (piVar7,puVar18,puVar18,*(int *)(unaff_r7 + 2) * 0x10 + 2);
                pbVar5 = (byte *)0x0;
                puVar18 = (undefined1 *)0x1;
                piVar7 = *(int **)(*(int *)(uVar25 + 0x150) + 0xc);
                (**(code **)(*piVar7 + 4))(piVar7,*(undefined4 *)(*(int *)(uVar25 + 0x150) + 8),0);
                iVar6 = *(int *)(unaff_r7 + 2);
                iVar19 = *(int *)(uVar25 + 0x1cc);
                *(undefined4 *)(unaff_r7 + 2) = 0;
                *(uint *)((int)unaff_r7 + 0x14) = iVar6 - 1U & 0xffff;
              }
              else {
                pbVar5 = pbVar5 + 1;
              }
            }
            if ((int)(uVar12 << 0x18) < 0) {
              if (*(char *)(uVar25 + 0x1e1) == '\x01') {
                uVar24 = *(undefined4 *)((int)unaff_r7 + 0xc);
                FUN_0c349a7c(uVar25,0x1f,uVar24);
                *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
                bobby_jump(uVar25,0x1f,uVar24);
              }
              else {
                FUN_0c349a7c(uVar25,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
              }
              *(char *)(uVar25 + 0x1e1) = *(char *)(uVar25 + 0x1e1) + -1;
              puVar13 = *(undefined4 **)(*(int *)(uVar25 + 0x150) + 0xc);
              uVar20 = (**(code **)*puVar13)(puVar13,0);
              return uVar20;
            }
            if ((int)(uVar12 << 0x19) < 0) {
              uVar3 = *(undefined2 *)(unaff_r4 + iVar19 + 2);
              uVar4 = *(undefined2 *)(unaff_r4 + iVar19 + 4);
              if (*(char *)(uVar25 + 0x1e0) == '\x10') {
                uVar9 = CONCAT11(unaff_r4[iVar19],unaff_r4[iVar19 + 1]);
                uVar3 = CONCAT11(unaff_r4[iVar19 + 2],unaff_r4[iVar19 + 3]);
                uVar4 = CONCAT11(unaff_r4[iVar19 + 4],unaff_r4[iVar19 + 5]);
              }
              else {
                uVar9 = CONCAT11(unaff_r4[iVar19 + 1],unaff_r4[iVar19]);
              }
              *(undefined2 *)(unaff_r7 + 5) = uVar9;
              *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar3;
              *(undefined2 *)((int)unaff_r7 + 0x2c) = uVar4;
              FUN_0c349d7c(unaff_r7 + 5);
              sVar1 = *(short *)((int)unaff_r7 + 0x2c);
              sVar2 = *(short *)((int)unaff_r7 + 0x2a);
              fVar30 = (float)unaff_d9 / *(float *)(uVar25 + 0x5c);
              fVar31 = (float)((ulonglong)unaff_d8 >> 0x20);
              fVar29 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) * fVar31) / fVar30 +
                       *(float *)(uVar25 + 100);
              iVar6 = *(int *)((int)unaff_r7 + 0x1c);
              iVar14 = uVar25 + iVar6 * 0x18;
              *(float *)(iVar14 + 0x208) = fVar29;
              iVar19 = (int)fVar29;
              iVar6 = iVar6 << 1;
              fVar33 = ((float)(longlong)(int)sVar2 * fVar31) / fVar30 + *(float *)(uVar25 + 0x68);
              unaff_d10 = CONCAT44(fVar33,(int)unaff_d10);
              *(float *)(iVar14 + 0x20c) = fVar33;
              fVar30 = ((float)(longlong)(int)sVar1 * fVar31) / fVar30 + *(float *)(uVar25 + 0x6c);
              unaff_d11 = CONCAT44(uVar34,fVar30);
              if (iVar19 < 0) {
                iVar19 = -iVar19;
              }
              *(float *)(iVar14 + 0x210) = fVar30;
              if (iVar19 < 0xc9) {
                iVar19 = (int)fVar33;
                if (iVar19 < 0) {
                  iVar19 = -iVar19;
                }
                if (200 < iVar19) goto code_r0x0c34a7ee;
                iVar19 = (int)fVar30;
                if (iVar19 < 0) {
                  iVar19 = -iVar19;
                }
                if (200 < iVar19) goto code_r0x0c34a7ee;
                sRam201070e2 = sRam201070e2 + 1;
                if (sRam201070e2 == 3000) {
                  uVar35 = FUN_0c67ddfc(fVar29);
                  *unaff_r7 = uVar35;
                  FUN_0c67ddfc(fVar30);
                  FUN_0c67ddfc(fVar33);
                  FUN_0c130d20(6,0x2cb6d710,*(undefined4 *)unaff_r7,
                               *(undefined4 *)((int)unaff_r7 + 4));
                  sRam201070e2 = 0;
                }
                *(int *)((int)unaff_r7 + 0x1c) = *(int *)((int)unaff_r7 + 0x1c) + 1;
              }
              else {
code_r0x0c34a7ee:
                sRam201070e4 = sRam201070e4 + 1;
                uVar35 = FUN_0c67ddfc(fVar29);
FUN_0c34a814:
                FUN_0c67ddfc(fVar30);
                FUN_0c67ddfc((int)((ulonglong)unaff_d10 >> 0x20));
                FUN_0c130d20(3,0x2cb6d6bc,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
                fVar29 = 200.0;
                iVar14 = iVar6 + *(int *)((int)unaff_r7 + 0x1c);
FUN_0c34a83c:
                fVar30 = *(float *)(uVar25 + iVar14 * 8 + 0x208);
                if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
FUN_0c34a85a:
                }
                YUV_TILED_INPUT(0x393a6cff,0x2cb6c994,1,0);
              }
              uVar12 = (uint)**(byte **)(unaff_r7 + 3);
              unaff_r4 = (undefined1 *)((uint)(puVar18 + 7) & 0xffff);
            }
FUN_0c34a618:
            puVar18 = unaff_r4;
          } while (-1 < (int)(uVar12 << 0x1a));
          iVar19 = *(int *)(uVar25 + 0x1cc);
          uVar3 = *(undefined2 *)(unaff_r4 + iVar19 + 2);
          uVar4 = *(undefined2 *)(unaff_r4 + iVar19 + 4);
          if (*(char *)(uVar25 + 0x1e0) == '\x10') {
            uVar9 = CONCAT11(unaff_r4[iVar19],unaff_r4[iVar19 + 1]);
            uVar3 = CONCAT11(unaff_r4[iVar19 + 2],unaff_r4[iVar19 + 3]);
            uVar4 = CONCAT11(unaff_r4[iVar19 + 4],unaff_r4[iVar19 + 5]);
          }
          else {
            uVar9 = CONCAT11(unaff_r4[iVar19 + 1],unaff_r4[iVar19]);
          }
          *(undefined2 *)(unaff_r7 + 5) = uVar9;
          *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar3;
          *(undefined2 *)((int)unaff_r7 + 0x2c) = uVar4;
          FUN_0c349d7c(unaff_r7 + 5);
          sVar1 = *(short *)((int)unaff_r7 + 0x2c);
          sVar2 = *(short *)((int)unaff_r7 + 0x2a);
          fVar30 = (float)unaff_d9 / *(float *)(uVar25 + 0xcc);
          fVar33 = (float)unaff_d8;
          fVar31 = ((float)(longlong)(int)*(short *)(unaff_r7 + 5) / fVar30) / fVar33 +
                   *(float *)(uVar25 + 0xd4);
          iVar19 = uVar25 + uVar20 * 0x18;
          *(float *)(iVar19 + 0xd48) = fVar31;
          fVar29 = ((float)(longlong)(int)sVar2 / fVar30) / fVar33 + *(float *)(uVar25 + 0xd8);
          *(float *)(iVar19 + 0xd4c) = fVar29;
          fVar32 = (float)((ulonglong)unaff_d9 >> 0x20);
          fVar30 = ((float)(longlong)(int)sVar1 / fVar30) / fVar33 + *(float *)(uVar25 + 0xdc);
          *(float *)(iVar19 + 0xd50) = fVar30;
          iVar19 = uVar20 << 1;
          if (((((fVar31 != fVar32 && fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32))) ||
                (fVar33 = (float)unaff_d10, (int)((uint)(fVar31 < fVar33) << 0x1f) < 0)) ||
               (fVar29 != fVar32 && fVar29 < fVar32 == (NAN(fVar29) || NAN(fVar32)))) ||
              (((int)((uint)(fVar29 < fVar33) << 0x1f) < 0 ||
               (fVar30 != fVar32 && fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32)))))) ||
             ((int)((uint)(fVar30 < fVar33) << 0x1f) < 0)) {
FUN_0c34a75a:
            YUV_TILED_INPUT(0x393a6cff,0x2cb6c994);
          }
          puVar22 = (undefined4 *)0x201070e0;
          sRam201070e0 = sRam201070e0 + 1;
        } while (sRam201070e0 != 3000);
        iVar19 = uVar25 + (iVar19 + uVar20) * 8;
        uVar35 = FUN_0c67ddfc(*(undefined4 *)(iVar19 + 0xd48));
        uVar24 = *(undefined4 *)(iVar19 + 0xd50);
        *unaff_r7 = uVar35;
      } while( true );
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2e:
    case 0x2f:
    case 0x30:
      goto FUN_0c34a618;
    case 0x1a:
      goto FUN_0c34a85a;
    case 0x1e:
      goto FUN_0c34a83c;
    case 0x28:
      goto FUN_0c34a814;
    case 0x2d:
      goto FUN_0c34a75a;
    case 0x31:
      FUN_0c130d20(3,0x2cb6d688,*(undefined4 *)(unaff_r7 + 2));
      puVar13 = *(undefined4 **)(*(int *)(uVar25 + 0x150) + 0xc);
      (**(code **)*puVar13)(puVar13,0);
    case 0x14:
      upper_limb_training(uVar25);
      if (*(char *)(uVar25 + 0x1e1) == '\x01') {
        uVar24 = *(undefined4 *)((int)unaff_r7 + 0xc);
        FUN_0c349a7c(uVar25,0x1f,uVar24);
        *(byte *)(unaff_r7 + 6) = *(byte *)(unaff_r7 + 6) & 0xef;
        bobby_jump(uVar25,0x1f,uVar24);
      }
      else {
        FUN_0c349a7c(uVar25,0x1f,*(undefined4 *)((int)unaff_r7 + 0xc),1);
      }
      *(uint *)(uVar25 + 0x158) = *(uint *)(uVar25 + 0x160);
      *(undefined4 *)(uVar25 + 0x15c) = *(undefined4 *)(uVar25 + 0x164);
      *(char *)(uVar25 + 0x1e1) = *(char *)(uVar25 + 0x1e1) + -1;
      return *(uint *)(uVar25 + 0x160);
    }
    goto LAB_0c28a618;
  }
  uVar20 = uVar20 + 1;
  if (uVar20 == 0x4a) goto LAB_0c28a618;
  uVar12 = (uint)*(byte *)*puVar22;
  puVar13 = puVar22;
  goto LAB_0c28a664;
}


