// gpu_wait @ 0xc0c2e34  (thumb)

int gpu_wait(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined1 uVar13;
  byte bVar14;
  uint uVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  code *pcVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  uint *puVar26;
  uint uVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  uint uVar30;
  int unaff_r7;
  int iVar31;
  char in_NG;
  char in_OV;
  bool bVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
code_r0x0c0c2e34:
  iVar20 = (int)unaff_d8;
  if (in_NG != in_OV) {
    iVar3 = *(int *)(unaff_r7 + 0x38);
    *(undefined1 *)(iVar3 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
    *(char *)(iVar3 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
    *(char *)(iVar3 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
    *(char *)(iVar3 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
    *(undefined1 *)(iVar3 + -0xc) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
    *(char *)(iVar3 + -0xb) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
    *(char *)(iVar3 + -10) = (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
    *(char *)(iVar3 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
    *(undefined1 *)(iVar3 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
    *(char *)(iVar3 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
    *(char *)(iVar3 + -6) = (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
    *(char *)(iVar3 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
    *(undefined1 *)(iVar3 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
    *(char *)(iVar3 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
    *(char *)(iVar3 + -2) = (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
    *(char *)(iVar3 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
    iVar3 = FUN_0c0b61a8(iVar20,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
    *(int *)(unaff_r7 + 0x5c) = iVar3;
    if (iVar3 != 0) goto LAB_0c0c2eda;
    iVar3 = FUN_0c0b6cf8(iVar20,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
    *(int *)(unaff_r7 + 0x5c) = iVar3;
    if (iVar3 != 0) goto LAB_0c0c2eda;
    iVar21 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) + *(int *)(unaff_r7 + 0x3c);
    if (iVar21 != *(int *)(unaff_r7 + 0x1c)) {
      iVar31 = (int)((ulonglong)unaff_d8 >> 0x20);
      if ((iVar31 != 0) && (iVar3 != 0)) {
        *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar20 + 0x20);
        *(int *)(unaff_r7 + 0xa4) = iVar21;
        *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(int *)(unaff_r7 + 0xac) = iVar3;
        *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
        *(int *)(unaff_r7 + 200) = iVar31;
        *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0;
        iVar3 = func_0x0c0c8dd2(iVar31,1,0x18);
        *(int *)(unaff_r7 + 0xbc) = iVar3;
        if (iVar3 == 0) goto LAB_0c0c310c;
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined4 *)(iVar3 + 0x10) = 0xf;
        puVar5 = (undefined1 *)func_0x0c0c8dd2(iVar31,1,0x40);
        if (puVar5 == (undefined1 *)0x0) {
LAB_0c0c3100:
          *(undefined4 *)(iVar3 + 0x14) = 0;
          func_0x0c0ccd06(unaff_r7 + 0xa0);
          goto LAB_0c0c310c;
        }
        iVar21 = func_0x0c0c8dd2(iVar31,8,0x5a0);
        *(int *)(puVar5 + 0x24) = iVar21;
        if (iVar21 == 0) {
LAB_0c0c30f6:
          func_0x0c0c8930(iVar31,puVar5);
          goto LAB_0c0c3100;
        }
        iVar21 = func_0x0c0c8dd2(iVar31,1,0x8000);
        *(int *)(puVar5 + 0x28) = iVar21;
        if (iVar21 == 0) {
          func_0x0c0c8930(iVar31,*(undefined4 *)(puVar5 + 0x24));
          goto LAB_0c0c30f6;
        }
        *(undefined **)(puVar5 + 0x38) = &UNK_0c147f43;
        *(int *)(puVar5 + 0x2c) = iVar21 + 0x8000;
        *puVar5 = 0;
        func_0x0c0cccbc(puVar5,unaff_r7 + 0xa0,0);
        *(undefined1 **)(iVar3 + 0x14) = puVar5;
        puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
        if (puVar5 != (undefined1 *)0x0) {
          *(undefined4 *)(unaff_r7 + 0xb4) = 0;
          *(undefined4 *)(unaff_r7 + 0xa8) = 0;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0;
          iVar3 = *(int *)(puVar5 + 0xc);
          bVar32 = iVar3 != 0;
          if (bVar32) {
            iVar3 = 7;
          }
          uVar13 = (undefined1)iVar3;
          if (!bVar32) {
            uVar13 = 0;
          }
          *puVar5 = uVar13;
          func_0x0c0cccbc(*(undefined4 *)(puVar5 + 0x14),unaff_r7 + 0xa0,0);
          if ((*(int *)(unaff_r7 + 0xbc) != 0) && (*(int *)(unaff_r7 + 0xa0) != 0)) {
code_r0x0c0c318e:
            iVar3 = -5;
code_r0x0c0c3192:
            pbVar22 = *(byte **)(unaff_r7 + 0xbc);
            bVar14 = *pbVar22;
            *(uint *)(unaff_r7 + 0x18) = (uint)bVar14;
            switch((uint)bVar14) {
            case 0:
              goto code_r0x0c0c3206;
            case 1:
              goto code_r0x0c0c325e;
            case 2:
              goto code_r0x0c0c32ac;
            case 3:
              goto code_r0x0c0c32dc;
            case 4:
              goto code_r0x0c0c3312;
            case 5:
              goto code_r0x0c0c3348;
            case 6:
              *pbVar22 = 0xd;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
              pbVar22[4] = 0;
              pbVar22[5] = 0;
              pbVar22[6] = 0;
              pbVar22[7] = 0;
              break;
            case 7:
              puVar25 = *(undefined1 **)(pbVar22 + 0x14);
              pbVar22 = *(byte **)(unaff_r7 + 0xa0);
              puVar28 = *(undefined1 **)(puVar25 + 0x30);
              puVar5 = *(undefined1 **)(puVar25 + 0x34);
              if (puVar28 <= puVar5) {
                iVar21 = *(int *)(puVar25 + 0x2c);
              }
              else {
                iVar21 = (int)puVar28 - (int)puVar5;
              }
              *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
              if (puVar28 <= puVar5) {
                puVar28 = (undefined1 *)(iVar21 - (int)puVar5);
              }
              else {
                puVar28 = (undefined1 *)(iVar21 + -1);
              }
              uVar15 = *(uint *)(puVar25 + 0x1c);
              uVar10 = *(uint *)(puVar25 + 0x20);
code_r0x0c0c33dc:
              switch(*puVar25) {
              case 0:
                for (; uVar15 < 3; uVar15 = uVar15 + 8) {
                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                  iVar3 = 0;
                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                  uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                  pbVar22 = pbVar22 + 1;
                }
                uVar18 = (uVar10 << 0x1d) >> 0x1e;
                *(uint *)(puVar25 + 0x18) = uVar10 & 1;
                if (uVar18 != 2) {
                  if (uVar18 != 3) {
                    if (uVar18 == 1) {
                      puVar29 = (undefined1 *)
                                (**(code **)(unaff_r7 + 0xc0))
                                          (*(undefined4 *)(unaff_r7 + 200),1,0x1c);
                      if (puVar29 != (undefined1 *)0x0) {
                        *puVar29 = 0;
                        *(undefined2 *)(puVar29 + 0x10) = 0x509;
                        *(undefined4 *)(puVar29 + 0x14) = 0x2c6375fc;
                        *(undefined4 *)(puVar29 + 0x18) = 0x2c6374fc;
                      }
                      *(undefined1 **)(puVar25 + 4) = puVar29;
                      if (puVar29 == (undefined1 *)0x0) goto code_r0x0c0c346e;
                      uVar13 = 6;
                      uVar10 = uVar10 >> 3;
                      uVar15 = uVar15 - 3;
                    }
                    else {
                      uVar18 = uVar15 - 3 & 7;
                      uVar10 = (uVar10 >> 3) >> uVar18;
                      uVar15 = (uVar15 - 3) - uVar18;
                      uVar13 = 1;
                    }
                    goto code_r0x0c0c3444;
                  }
                  *puVar25 = 9;
                  uVar15 = uVar15 - 3;
                  *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
                  *(uint *)(puVar25 + 0x20) = uVar10 >> 3;
                  goto code_r0x0c0c34be;
                }
                uVar13 = 3;
                uVar10 = uVar10 >> 3;
                uVar15 = uVar15 - 3;
code_r0x0c0c3444:
                *puVar25 = uVar13;
                goto code_r0x0c0c33dc;
              case 1:
                for (; uVar15 < 0x20; uVar15 = uVar15 + 8) {
                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                  iVar3 = 0;
                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                  uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                  pbVar22 = pbVar22 + 1;
                }
                uVar18 = ~uVar10 >> 0x10;
                if ((uVar10 & 0xffff) == ~uVar10 >> 0x10) {
                  *(uint *)(puVar25 + 4) = uVar18;
                  if (uVar18 == 0) {
                    uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                    if (*(int *)(puVar25 + 0x18) == 0) {
                      uVar13 = 0;
                    }
                  }
                  else {
                    uVar13 = 2;
                  }
                  uVar15 = 0;
                  *puVar25 = uVar13;
                  uVar10 = uVar15;
                  goto code_r0x0c0c33dc;
                }
                *puVar25 = 9;
                uVar19 = 0x2c62624e;
                break;
              case 2:
                if (*(int *)(unaff_r7 + 0x48) == 0) {
                  *(uint *)(puVar25 + 0x1c) = uVar15;
                  *(uint *)(puVar25 + 0x20) = uVar10;
                  uVar19 = 0;
                  iVar21 = iVar3;
                  goto code_r0x0c0c354a;
                }
                puVar29 = puVar5;
                if (puVar28 == (undefined1 *)0x0) {
                  if (*(undefined1 **)(puVar25 + 0x2c) == puVar5) {
                    puVar28 = *(undefined1 **)(puVar25 + 0x30);
                    puVar29 = *(undefined1 **)(puVar25 + 0x28);
                    if (puVar28 != puVar29) {
                      if (puVar29 < puVar28) {
                        puVar28 = puVar28 + (-1 - (int)puVar29);
                      }
                      else {
                        puVar28 = puVar5 + -(int)puVar29;
                      }
                      puVar5 = puVar29;
                      if (puVar28 != (undefined1 *)0x0) goto code_r0x0c0c361a;
                    }
                  }
                  *(undefined1 **)(puVar25 + 0x34) = puVar5;
                  iVar21 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar3);
                  puVar5 = *(undefined1 **)(puVar25 + 0x30);
                  puVar29 = *(undefined1 **)(puVar25 + 0x34);
                  if (puVar29 < puVar5) {
                    puVar28 = puVar5 + (-1 - (int)puVar29);
                  }
                  else {
                    puVar28 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar29;
                  }
                  if ((puVar29 == *(undefined1 **)(puVar25 + 0x2c)) &&
                     (puVar11 = *(undefined1 **)(puVar25 + 0x28), puVar5 != puVar11)) {
                    if (puVar11 < puVar5) {
                      puVar28 = puVar5 + (-1 - (int)puVar11);
                      puVar29 = puVar11;
                    }
                    else {
                      puVar28 = puVar29 + -(int)puVar11;
                      puVar29 = puVar11;
                    }
                  }
                  if (puVar28 == (undefined1 *)0x0) {
                    *(uint *)(puVar25 + 0x1c) = uVar15;
                    *(uint *)(puVar25 + 0x20) = uVar10;
                    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                    iVar3 = *(int *)(unaff_r7 + 0xa0);
                    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
                    *(undefined1 **)(puVar25 + 0x34) = puVar29;
                    goto code_r0x0c0c35f8;
                  }
                }
code_r0x0c0c361a:
                puVar11 = *(undefined1 **)(puVar25 + 4);
                if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(puVar25 + 4)) {
                  puVar11 = *(undefined1 **)(unaff_r7 + 0x48);
                }
                if (puVar28 <= puVar11) {
                  puVar11 = puVar28;
                }
                func_0x0c4349f0(puVar29,pbVar22,puVar11);
                pbVar22 = pbVar22 + (int)puVar11;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar11;
                iVar3 = *(int *)(puVar25 + 4);
                puVar5 = puVar29 + (int)puVar11;
                puVar28 = puVar28 + -(int)puVar11;
                *(int *)(puVar25 + 4) = iVar3 - (int)puVar11;
                if (iVar3 - (int)puVar11 == 0) {
                  uVar13 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
                  if (*(int *)(puVar25 + 0x18) == 0) {
                    uVar13 = 0;
                  }
                  *puVar25 = uVar13;
                }
                goto code_r0x0c0c365c;
              case 3:
                for (; uVar15 < 0xe; uVar15 = uVar15 + 8) {
                  if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                  iVar3 = 0;
                  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                  uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                  pbVar22 = pbVar22 + 1;
                }
                *(uint *)(puVar25 + 4) = uVar10 & 0x3fff;
                if (((uVar10 & 0x1f) < 0x1e) &&
                   (uVar18 = ((uVar10 & 0x3fff) << 0x16) >> 0x1b, uVar18 < 0x1e)) {
                  iVar21 = (**(code **)(unaff_r7 + 0xc0))
                                     (*(undefined4 *)(unaff_r7 + 200),
                                      (uVar10 & 0x1f) + 0x102 + uVar18,4);
                  *(int *)(puVar25 + 0xc) = iVar21;
                  if (iVar21 != 0) {
                    *(undefined4 *)(puVar25 + 8) = 0;
                    uVar10 = uVar10 >> 0xe;
                    uVar15 = uVar15 - 0xe;
                    *puVar25 = 4;
                    goto code_r0x0c0c36c8;
                  }
                  goto code_r0x0c0c346e;
                }
                *puVar25 = 9;
                uVar19 = 0x2c62626b;
                break;
              case 4:
code_r0x0c0c36c8:
                while (uVar18 = *(uint *)(puVar25 + 8), uVar18 < (*(uint *)(puVar25 + 4) >> 10) + 4)
                {
                  for (; uVar15 < 3; uVar15 = uVar15 + 8) {
                    if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                    iVar3 = 0;
                    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                    uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                    pbVar22 = pbVar22 + 1;
                  }
                  iVar21 = *(int *)(uVar18 * 4 + 0x2c6372c8);
                  *(uint *)(puVar25 + 8) = uVar18 + 1;
                  *(uint *)(*(int *)(puVar25 + 0xc) + iVar21 * 4) = uVar10 & 7;
                  uVar10 = uVar10 >> 3;
                  uVar15 = uVar15 - 3;
                }
                while( true ) {
                  uVar18 = *(uint *)(puVar25 + 8);
                  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(puVar25 + 0xc);
                  if (0x12 < uVar18) break;
                  *(uint *)(puVar25 + 8) = uVar18 + 1;
                  *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar18 * 4 + 0x2c6372c8) * 4)
                       = 0;
                }
                *(undefined4 *)(puVar25 + 0x10) = 7;
                *(undefined1 **)(unaff_r7 + 0x10) = puVar25 + 0x14;
                *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar25 + 0x24);
                *(undefined4 *)(unaff_r7 + 0x70) = 0;
                uVar19 = *(undefined4 *)(unaff_r7 + 200);
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar19);
                iVar21 = (**(code **)(unaff_r7 + 0xc0))(uVar19,0x13,4);
                *(int *)(unaff_r7 + 0x28) = iVar21;
                if (iVar21 == 0) goto code_r0x0c0c3762;
                iVar21 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
                if (iVar21 == -3) {
                  *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
                }
                else if ((iVar21 == -5) || (*(int *)(puVar25 + 0x10) == 0)) {
                  iVar21 = -3;
                  *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
                }
                uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
                *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
                (**(code **)(unaff_r7 + 0xc4))(uVar19,uVar4);
                pcVar23 = *(code **)(unaff_r7 + 0x28);
                if (iVar21 == 0) {
                  *(undefined4 *)(puVar25 + 8) = 0;
                  *puVar25 = 5;
                  goto code_r0x0c0c380e;
                }
                if (iVar21 != -3) goto code_r0x0c0c3766;
                uVar4 = *(undefined4 *)(puVar25 + 0xc);
code_r0x0c0c37ea:
                (*pcVar23)(uVar19,uVar4);
                *puVar25 = 9;
                goto code_r0x0c0c3766;
              case 5:
code_r0x0c0c380e:
                while( true ) {
                  uVar18 = *(uint *)(puVar25 + 8);
                  uVar27 = *(uint *)(puVar25 + 4) & 0x1f;
                  *(uint *)(unaff_r7 + 0x10) = (*(uint *)(puVar25 + 4) << 0x16) >> 0x1b;
                  uVar30 = uVar27 + 0x102 + *(int *)(unaff_r7 + 0x10);
                  if (uVar30 <= uVar18) break;
                  uVar27 = *(uint *)(puVar25 + 0x10);
                  for (; uVar15 < uVar27; uVar15 = uVar15 + 8) {
                    if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                    iVar3 = 0;
                    uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                    pbVar22 = pbVar22 + 1;
                  }
                  iVar21 = *(int *)(puVar25 + 0x14) +
                           (uVar10 & *(uint *)(uVar27 * 4 + 0x2c63860c)) * 8;
                  uVar27 = *(uint *)(iVar21 + 4);
                  uVar6 = (uint)*(byte *)(iVar21 + 1);
                  if (uVar27 < 0x10) {
                    uVar10 = uVar10 >> uVar6;
                    uVar15 = uVar15 - uVar6;
                    *(uint *)(puVar25 + 8) = uVar18 + 1;
                    *(uint *)(*(int *)(puVar25 + 0xc) + uVar18 * 4) = uVar27;
                  }
                  else {
                    if (uVar27 == 0x12) {
                      uVar19 = 0xb;
                      uVar7 = 7;
                    }
                    else {
                      uVar19 = 3;
                      uVar7 = uVar27 - 0xe;
                    }
                    *(undefined4 *)(unaff_r7 + 0x14) = uVar19;
                    *(uint *)(unaff_r7 + 0x28) = uVar7 + uVar6;
                    for (; uVar15 < *(uint *)(unaff_r7 + 0x28); uVar15 = uVar15 + 8) {
                      if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c39aa;
                      bVar14 = *pbVar22;
                      iVar3 = 0;
                      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                      uVar10 = uVar10 | (uint)bVar14 << (uVar15 & 0xff);
                      pbVar22 = pbVar22 + 1;
                    }
                    uVar15 = uVar15 - *(uint *)(unaff_r7 + 0x28);
                    uVar6 = uVar10 >> uVar6;
                    uVar10 = uVar6 >> (uVar7 & 0xff);
                    uVar6 = (uVar6 & *(uint *)(uVar7 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14)
                            + uVar18;
                    if (uVar30 < uVar6) {
code_r0x0c0c3980:
                      (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
                      *puVar25 = 9;
                      uVar19 = 0x2c6262a8;
                      goto code_r0x0c0c351e;
                    }
                    if (uVar27 == 0x10) {
                      if (uVar18 == 0) goto code_r0x0c0c3980;
                      uVar19 = *(undefined4 *)(*(int *)(puVar25 + 0xc) + (uVar18 + 0x3fffffff) * 4);
                    }
                    else {
                      uVar19 = 0;
                    }
                    do {
                      *(undefined4 *)(*(int *)(puVar25 + 0xc) + uVar18 * 4) = uVar19;
                      uVar18 = uVar18 + 1;
                    } while (uVar6 != uVar18);
                    *(uint *)(puVar25 + 8) = uVar6;
                  }
                }
                *(uint *)(unaff_r7 + 0x14) = uVar27 + 0x101;
                *(undefined4 *)(puVar25 + 0x14) = 0;
                *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar25 + 0xc);
                *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(puVar25 + 0x24);
                *(undefined4 *)(unaff_r7 + 0x70) = 0;
                *(undefined4 *)(unaff_r7 + 0x60) = 9;
                *(undefined4 *)(unaff_r7 + 100) = 6;
                *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0xc0);
                uVar19 = *(undefined4 *)(unaff_r7 + 200);
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar19);
                iVar21 = (**(code **)(unaff_r7 + 4))(uVar19,0x120,4);
                *(int *)(unaff_r7 + 0x28) = iVar21;
                if (iVar21 == 0) {
code_r0x0c0c3762:
                  iVar21 = -4;
code_r0x0c0c3766:
                  *(uint *)(puVar25 + 0x1c) = uVar15;
                  *(uint *)(puVar25 + 0x20) = uVar10;
                  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                  iVar3 = *(int *)(unaff_r7 + 0xa0);
                  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
                  *(undefined1 **)(puVar25 + 0x34) = puVar5;
                }
                else {
                  iVar21 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),
                                           *(undefined4 *)(unaff_r7 + 0x14),0x101,0x2c637404);
                  if (iVar21 == 0) {
                    if (*(int *)(unaff_r7 + 0x60) == 0) {
code_r0x0c0c3a26:
                      uVar4 = 0x2c637022;
code_r0x0c0c3a28:
                      iVar21 = -3;
                      *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
                      goto code_r0x0c0c3a02;
                    }
                    iVar21 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) +
                                             *(int *)(unaff_r7 + 0x14) * 4,
                                             *(int *)(unaff_r7 + 0x10) + 1,0,0x2c63738c);
                    if (iVar21 != 0) {
                      if (iVar21 == -3) {
                        uVar4 = 0x2c637041;
                        goto code_r0x0c0c39fe;
                      }
                      if (iVar21 != -5) {
                        if (iVar21 == -4) goto code_r0x0c0c3a02;
                        goto code_r0x0c0c38f2;
                      }
                      uVar4 = 0x2c63705e;
                      goto code_r0x0c0c3a28;
                    }
                    if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x14) != 0x101)) {
code_r0x0c0c38f2:
                      uVar4 = 0x2c637077;
                      goto code_r0x0c0c3a28;
                    }
                    (**(code **)(unaff_r7 + 0xc4))(uVar19,*(undefined4 *)(unaff_r7 + 0x28));
                  }
                  else {
                    if (iVar21 == -3) {
                      uVar4 = 0x2c636fff;
code_r0x0c0c39fe:
                      *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
                    }
                    else if (iVar21 != -4) goto code_r0x0c0c3a26;
code_r0x0c0c3a02:
                    (**(code **)(unaff_r7 + 0xc4))(uVar19,*(undefined4 *)(unaff_r7 + 0x28));
                    if (iVar21 != 0) {
                      if (iVar21 == -3) {
                        uVar4 = *(undefined4 *)(puVar25 + 0xc);
                        pcVar23 = *(code **)(unaff_r7 + 0xc4);
                        goto code_r0x0c0c37ea;
                      }
                      goto code_r0x0c0c3766;
                    }
                  }
                  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
                  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
                  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
                  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
                  puVar28 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar19,1,0x1c);
                  if (puVar28 != (undefined1 *)0x0) {
                    uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
                    *puVar28 = (char)iVar21;
                    puVar28[0x10] = (char)uVar4;
                    puVar28[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
                    *(undefined4 *)(puVar28 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
                    *(undefined4 *)(puVar28 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
                    *(undefined1 **)(puVar25 + 4) = puVar28;
                    (**(code **)(unaff_r7 + 0xc4))(uVar19,*(undefined4 *)(puVar25 + 0xc));
                    *puVar25 = 6;
code_r0x0c0c3a9c:
                    *(uint *)(puVar25 + 0x1c) = uVar15;
                    *(uint *)(puVar25 + 0x20) = uVar10;
                    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                    iVar21 = *(int *)(unaff_r7 + 0xa0);
                    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
                    puVar28 = *(undefined1 **)(puVar25 + 0x30);
                    puVar29 = *(undefined1 **)(puVar25 + 4);
                    if (puVar28 <= puVar5) {
                      iVar21 = *(int *)(puVar25 + 0x2c);
                    }
                    else {
                      iVar21 = (int)puVar28 - (int)puVar5;
                    }
                    *(undefined1 **)(puVar25 + 0x34) = puVar5;
                    if (puVar28 <= puVar5) {
                      puVar28 = (undefined1 *)(iVar21 - (int)puVar5);
                    }
                    else {
                      puVar28 = (undefined1 *)(iVar21 + -1);
                    }
                    do {
                      switch(*puVar29) {
                      case 0:
                        *(uint *)(puVar29 + 0xc) = (uint)(byte)puVar29[0x10];
                        *(undefined4 *)(puVar29 + 8) = *(undefined4 *)(puVar29 + 0x14);
                        *puVar29 = 1;
                      case 1:
                        uVar18 = *(uint *)(puVar29 + 0xc);
                        for (; uVar15 < uVar18; uVar15 = uVar15 + 8) {
                          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                          iVar3 = 0;
                          uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                          pbVar22 = pbVar22 + 1;
                        }
                        uVar18 = uVar10 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                        iVar21 = *(int *)(puVar29 + 8) + uVar18 * 8;
                        uVar18 = (uint)*(byte *)(*(int *)(puVar29 + 8) + uVar18 * 8);
                        uVar10 = uVar10 >> (uint)*(byte *)(iVar21 + 1);
                        uVar15 = uVar15 - *(byte *)(iVar21 + 1);
                        if (uVar18 == 0) {
                          *(undefined4 *)(puVar29 + 8) = *(undefined4 *)(iVar21 + 4);
                          iVar21 = 6;
                        }
                        else if ((int)(uVar18 << 0x1b) < 0) {
                          *(uint *)(puVar29 + 8) = uVar18 & 0xf;
                          *(undefined4 *)(puVar29 + 4) = *(undefined4 *)(iVar21 + 4);
                          iVar21 = 2;
                        }
                        else {
                          if (-1 < (int)(uVar18 << 0x19)) {
                            *(uint *)(puVar29 + 0xc) = uVar18;
                            iVar21 = iVar21 + *(int *)(iVar21 + 4) * 8;
code_r0x0c0c3b72:
                            *(int *)(puVar29 + 8) = iVar21;
                            break;
                          }
                          if (-1 < (int)(uVar18 << 0x1a)) {
                            *puVar29 = 9;
                            uVar19 = 0x2c62634d;
code_r0x0c0c3b84:
                            *(undefined4 *)(unaff_r7 + 0xb8) = uVar19;
code_r0x0c0c3b88:
                            *(uint *)(puVar25 + 0x1c) = uVar15;
                            *(uint *)(puVar25 + 0x20) = uVar10;
                            *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                            iVar3 = *(int *)(unaff_r7 + 0xa0);
                            *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                            *(byte **)(unaff_r7 + 0xa8) =
                                 pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
                            iVar3 = -3;
                            *(undefined1 **)(puVar25 + 0x34) = puVar5;
                            goto code_r0x0c0c3d88;
                          }
                          iVar21 = 7;
                        }
code_r0x0c0c3b32:
                        *puVar29 = (char)iVar21;
                        break;
                      case 2:
                        uVar18 = *(uint *)(puVar29 + 8);
                        for (; uVar15 < uVar18; uVar15 = uVar15 + 8) {
                          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                          iVar3 = 0;
                          uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                          pbVar22 = pbVar22 + 1;
                        }
                        uVar15 = uVar15 - uVar18;
                        uVar27 = uVar10 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                        uVar10 = uVar10 >> (uVar18 & 0xff);
                        *(uint *)(puVar29 + 0xc) = (uint)(byte)puVar29[0x11];
                        *(undefined4 *)(puVar29 + 8) = *(undefined4 *)(puVar29 + 0x18);
                        *(uint *)(puVar29 + 4) = *(int *)(puVar29 + 4) + uVar27;
                        *puVar29 = 3;
                      case 3:
                        uVar18 = *(uint *)(puVar29 + 0xc);
                        for (; uVar15 < uVar18; uVar15 = uVar15 + 8) {
                          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                          iVar3 = 0;
                          uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                          pbVar22 = pbVar22 + 1;
                        }
                        uVar18 = uVar10 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                        iVar21 = *(int *)(puVar29 + 8) + uVar18 * 8;
                        uVar18 = (uint)*(byte *)(*(int *)(puVar29 + 8) + uVar18 * 8);
                        uVar10 = uVar10 >> (uint)*(byte *)(iVar21 + 1);
                        uVar15 = uVar15 - *(byte *)(iVar21 + 1);
                        if (-1 < (int)(uVar18 << 0x1b)) {
                          if (-1 < (int)(uVar18 << 0x19)) {
                            *(uint *)(puVar29 + 0xc) = uVar18;
                            iVar21 = iVar21 + *(int *)(iVar21 + 4) * 8;
                            goto code_r0x0c0c3b72;
                          }
                          *puVar29 = 9;
                          uVar19 = 0x2c626337;
                          goto code_r0x0c0c3b84;
                        }
                        *(uint *)(puVar29 + 8) = uVar18 & 0xf;
                        *(undefined4 *)(puVar29 + 0xc) = *(undefined4 *)(iVar21 + 4);
                        iVar21 = 4;
                        goto code_r0x0c0c3b32;
                      case 4:
                        uVar18 = *(uint *)(puVar29 + 8);
                        for (; uVar15 < uVar18; uVar15 = uVar15 + 8) {
                          if (*(int *)(unaff_r7 + 0x48) == 0) goto code_r0x0c0c3d62;
                          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                          iVar3 = 0;
                          uVar10 = uVar10 | (uint)*pbVar22 << (uVar15 & 0xff);
                          pbVar22 = pbVar22 + 1;
                        }
                        uVar15 = uVar15 - uVar18;
                        uVar27 = uVar10 & *(uint *)(uVar18 * 4 + 0x2c63860c);
                        uVar10 = uVar10 >> (uVar18 & 0xff);
                        *puVar29 = 5;
                        *(uint *)(puVar29 + 0xc) = *(int *)(puVar29 + 0xc) + uVar27;
                      case 5:
                        uVar18 = *(uint *)(puVar25 + 0x28);
                        *(int *)(unaff_r7 + 0x28) = (int)puVar5 - *(int *)(puVar29 + 0xc);
                        while (puVar11 = puVar5, *(uint *)(unaff_r7 + 0x28) < uVar18) {
                          *(uint *)(unaff_r7 + 0x28) =
                               *(int *)(unaff_r7 + 0x28) + (*(int *)(puVar25 + 0x2c) - uVar18);
                        }
                        while (iVar21 = *(int *)(puVar29 + 4), puVar5 = puVar11, iVar21 != 0) {
                          if (puVar28 == (undefined1 *)0x0) {
                            if (*(undefined1 **)(puVar25 + 0x2c) == puVar11) {
                              puVar28 = *(undefined1 **)(puVar25 + 0x30);
                              puVar5 = *(undefined1 **)(puVar25 + 0x28);
                              if (puVar28 != puVar5) {
                                if (puVar5 < puVar28) {
                                  puVar28 = puVar28 + (-1 - (int)puVar5);
                                }
                                else {
                                  puVar28 = puVar11 + -(int)puVar5;
                                }
                                puVar11 = puVar5;
                                if (puVar28 != (undefined1 *)0x0) goto code_r0x0c0c3da8;
                              }
                            }
                            *(undefined1 **)(puVar25 + 0x34) = puVar11;
                            iVar3 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar3);
                            puVar11 = *(undefined1 **)(puVar25 + 0x30);
                            puVar5 = *(undefined1 **)(puVar25 + 0x34);
                            if (puVar5 < puVar11) {
                              puVar28 = puVar11 + (-1 - (int)puVar5);
                            }
                            else {
                              puVar28 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar5;
                            }
                            if ((puVar5 == *(undefined1 **)(puVar25 + 0x2c)) &&
                               (puVar24 = *(undefined1 **)(puVar25 + 0x28), puVar11 != puVar24)) {
                              if (puVar24 < puVar11) {
                                puVar28 = puVar11 + (-1 - (int)puVar24);
                                puVar5 = puVar24;
                              }
                              else {
                                puVar28 = puVar5 + -(int)puVar24;
                                puVar5 = puVar24;
                              }
                            }
                            if (puVar28 == (undefined1 *)0x0) goto code_r0x0c0c3d22;
                          }
code_r0x0c0c3da8:
                          iVar3 = 0;
                          puVar24 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                          puVar28 = puVar28 + -1;
                          puVar11 = puVar5 + 1;
                          *puVar5 = **(undefined1 **)(unaff_r7 + 0x28);
                          if (puVar24 == *(undefined1 **)(puVar25 + 0x2c)) {
                            puVar24 = *(undefined1 **)(puVar25 + 0x28);
                          }
                          *(int *)(puVar29 + 4) = *(int *)(puVar29 + 4) + -1;
                          *(undefined1 **)(unaff_r7 + 0x28) = puVar24;
                        }
                        goto code_r0x0c0c3b32;
                      case 6:
                        if (puVar28 == (undefined1 *)0x0) {
                          puVar24 = *(undefined1 **)(puVar25 + 0x2c);
                          puVar11 = puVar5;
                          if (puVar5 == puVar24) {
                            puVar28 = *(undefined1 **)(puVar25 + 0x30);
                            puVar5 = *(undefined1 **)(puVar25 + 0x28);
                            puVar11 = puVar24;
                            if (puVar28 != puVar5) {
                              if (puVar5 < puVar28) {
                                puVar28 = puVar28 + (-1 - (int)puVar5);
                              }
                              else {
                                puVar28 = puVar24 + -(int)puVar5;
                              }
                              puVar11 = puVar5;
                              if (puVar28 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                            }
                          }
                          *(undefined1 **)(puVar25 + 0x34) = puVar11;
                          iVar3 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar3);
                          puVar11 = *(undefined1 **)(puVar25 + 0x30);
                          puVar5 = *(undefined1 **)(puVar25 + 0x34);
                          if (puVar5 < puVar11) {
                            puVar28 = puVar11 + (-1 - (int)puVar5);
                          }
                          else {
                            puVar28 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar5;
                          }
                          if ((puVar5 == *(undefined1 **)(puVar25 + 0x2c)) &&
                             (puVar24 = *(undefined1 **)(puVar25 + 0x28), puVar11 != puVar24)) {
                            if (puVar24 < puVar11) {
                              puVar28 = puVar11 + (-1 - (int)puVar24);
                              puVar5 = puVar24;
                            }
                            else {
                              puVar28 = puVar5 + -(int)puVar24;
                              puVar5 = puVar24;
                            }
                          }
                          if (puVar28 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
code_r0x0c0c3d22:
                          *(uint *)(puVar25 + 0x1c) = uVar15;
                          *(uint *)(puVar25 + 0x20) = uVar10;
                          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                          iVar21 = *(int *)(unaff_r7 + 0xa0);
                          *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                          *(byte **)(unaff_r7 + 0xa8) =
                               pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
                          *(undefined1 **)(puVar25 + 0x34) = puVar5;
                          goto code_r0x0c0c3d88;
                        }
code_r0x0c0c3e38:
                        iVar3 = 0;
                        *puVar5 = (char)*(undefined4 *)(puVar29 + 8);
                        puVar28 = puVar28 + -1;
                        *puVar29 = 0;
                        puVar5 = puVar5 + 1;
                        break;
                      case 7:
                        goto code_r0x0c0c3e54;
                      case 8:
                        goto code_r0x0c0c3ea4;
                      case 9:
                        goto code_r0x0c0c3b88;
                      default:
                        *(uint *)(puVar25 + 0x1c) = uVar15;
                        *(uint *)(puVar25 + 0x20) = uVar10;
                        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                        iVar3 = *(int *)(unaff_r7 + 0xa0);
                        *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                        *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
                        iVar3 = -2;
                        *(undefined1 **)(puVar25 + 0x34) = puVar5;
                        goto code_r0x0c0c3d88;
                      }
                    } while( true );
                  }
code_r0x0c0c346e:
                  *(uint *)(puVar25 + 0x1c) = uVar15;
                  *(uint *)(puVar25 + 0x20) = uVar10;
                  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                  iVar3 = *(int *)(unaff_r7 + 0xa0);
                  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
                  iVar21 = -4;
                  *(undefined1 **)(puVar25 + 0x34) = puVar5;
                }
                goto code_r0x0c0c35f8;
              case 6:
                goto code_r0x0c0c3a9c;
              case 7:
                goto code_r0x0c0c3f32;
              case 8:
                goto code_r0x0c0c3f78;
              case 9:
                goto code_r0x0c0c3522;
              default:
                *(uint *)(puVar25 + 0x1c) = uVar15;
                *(uint *)(puVar25 + 0x20) = uVar10;
                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                iVar3 = *(int *)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = pbVar22;
                *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
                iVar21 = -2;
                *(undefined1 **)(puVar25 + 0x34) = puVar5;
                goto code_r0x0c0c35f8;
              }
code_r0x0c0c351e:
              *(undefined4 *)(unaff_r7 + 0xb8) = uVar19;
code_r0x0c0c3522:
              *(uint *)(puVar25 + 0x20) = uVar10;
code_r0x0c0c34be:
              uVar19 = *(undefined4 *)(unaff_r7 + 0x48);
              *(uint *)(puVar25 + 0x1c) = uVar15;
              *(undefined4 *)(unaff_r7 + 0xa4) = uVar19;
              iVar3 = *(int *)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = pbVar22;
              *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
              iVar21 = -3;
              *(undefined1 **)(puVar25 + 0x34) = puVar5;
              goto code_r0x0c0c35f8;
            case 8:
              goto code_r0x0c0c4000;
            case 9:
              goto code_r0x0c0c4036;
            case 10:
              goto code_r0x0c0c4070;
            case 0xb:
              goto code_r0x0c0c40aa;
            case 0xc:
              goto code_r0x0c0c40ee;
            case 0xd:
              iVar3 = -3;
              goto LAB_0c0c31c4;
            default:
              break;
            }
          }
        }
        iVar3 = -2;
        goto LAB_0c0c31c4;
      }
LAB_0c0c310c:
      iVar3 = 6;
      goto LAB_0c0c31e8;
    }
    func_0x0c4349f0();
    goto LAB_0c0c305c;
  }
  uVar19 = *(undefined4 *)(unaff_r7 + 0x84);
  puVar16 = *(undefined4 **)(unaff_r7 + 0x34);
  *puVar16 = *(undefined4 *)(unaff_r7 + 0x3c);
  puVar16[1] = uVar19;
  puVar16[5] = 0;
  puVar16[6] = 0;
  puVar16[2] = 0;
  puVar16[8] = 0;
  puVar16[7] = *(undefined4 *)(iVar20 + 0x1c);
  puVar16[6] = &UNK_0c13e9a9;
  FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
               (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
  iVar20 = *(int *)(unaff_r7 + 0x44);
  *(undefined4 *)(iVar20 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
  *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar20 + 8) & 0xfffffbff;
  goto LAB_0c0c2eda;
code_r0x0c0c3e54:
  if (7 < uVar15) {
    uVar15 = uVar15 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar22 = pbVar22 + -1;
  }
  *(undefined1 **)(puVar25 + 0x34) = puVar5;
  iVar3 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar3);
  puVar5 = *(undefined1 **)(puVar25 + 0x34);
  if (puVar5 == *(undefined1 **)(puVar25 + 0x30)) {
    *puVar29 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar25 + 0x1c) = uVar15;
    *(uint *)(puVar25 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
    iVar3 = 1;
    *(undefined1 **)(puVar25 + 0x34) = puVar5;
  }
  else {
    *(uint *)(puVar25 + 0x1c) = uVar15;
    *(uint *)(puVar25 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar21 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
  }
code_r0x0c0c3d88:
  iVar21 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar3);
  if (iVar21 != 1) goto code_r0x0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar25 + 4));
  puVar28 = *(undefined1 **)(puVar25 + 0x30);
  puVar5 = *(undefined1 **)(puVar25 + 0x34);
  pbVar22 = *(byte **)(unaff_r7 + 0xa0);
  uVar15 = *(uint *)(puVar25 + 0x1c);
  uVar10 = *(uint *)(puVar25 + 0x20);
  bVar32 = puVar28 <= puVar5;
  if (bVar32) {
    puVar28 = *(undefined1 **)(puVar25 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar32) {
    iVar3 = -(int)puVar5;
  }
  else {
    iVar3 = -1 - (int)puVar5;
  }
  puVar28 = puVar28 + iVar3;
  if (*(int *)(puVar25 + 0x18) != 0) {
    iVar3 = 0;
    *puVar25 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar25 = 0;
code_r0x0c0c365c:
  iVar3 = 0;
  goto code_r0x0c0c33dc;
code_r0x0c0c3d62:
  *(uint *)(puVar25 + 0x1c) = uVar15;
  *(uint *)(puVar25 + 0x20) = uVar10;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar21 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar21);
  *(undefined1 **)(puVar25 + 0x34) = puVar5;
  goto code_r0x0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar25 + 0x34) = puVar5;
  iVar21 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar3);
  puVar5 = *(undefined1 **)(puVar25 + 0x34);
  if (puVar5 == *(undefined1 **)(puVar25 + 0x30)) {
    *puVar25 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar25 + 0x1c) = uVar15;
    *(uint *)(puVar25 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
    iVar21 = 1;
    *(undefined1 **)(puVar25 + 0x34) = puVar5;
  }
  else {
    *(uint *)(puVar25 + 0x1c) = uVar15;
    *(uint *)(puVar25 + 0x20) = uVar10;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22;
    *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  }
code_r0x0c0c35f8:
  iVar3 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar21);
  if (iVar3 != -3) {
    if (iVar3 == 0) {
      iVar3 = -5;
      goto LAB_0c0c31c4;
    }
    if (iVar3 != 1) goto LAB_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar22 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar22 + 0xc) != 0) {
      bVar14 = 0xc;
      goto code_r0x0c0c32a0;
    }
    iVar3 = -5;
    *pbVar22 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar3 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
    *(uint *)(puVar5 + 8) = (uint)*pbVar22 << 0x18;
    *puVar5 = 9;
code_r0x0c0c4036:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar3 = -5;
    *(uint *)(puVar5 + 8) = *(int *)(puVar5 + 8) + (uint)*pbVar22 * 0x10000;
    *puVar5 = 10;
code_r0x0c0c4070:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar22 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar22 + 1;
    puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
    iVar3 = -5;
    *(uint *)(puVar5 + 8) = *(int *)(puVar5 + 8) + (uint)*pbVar22 * 0x100;
    *puVar5 = 0xb;
code_r0x0c0c40aa:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    pbVar22 = *(byte **)(unaff_r7 + 0xbc);
    iVar3 = (uint)*pbVar17 + *(int *)(pbVar22 + 8);
    *(int *)(pbVar22 + 8) = iVar3;
    if (iVar3 != *(int *)(pbVar22 + 4)) {
      *pbVar22 = 0xd;
      uVar19 = 0x2c626369;
      goto code_r0x0c0c323a;
    }
    *pbVar22 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    iVar3 = func_0x0c0ccd06(unaff_r7 + 0xa0);
    goto code_r0x0c0c31cc;
  }
  puVar5 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar5 = 0xd;
  *(undefined4 *)(puVar5 + 4) = 0;
  goto code_r0x0c0c3192;
code_r0x0c0c39aa:
  *(uint *)(puVar25 + 0x1c) = uVar15;
  *(uint *)(puVar25 + 0x20) = uVar10;
  uVar19 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar21 = iVar3;
code_r0x0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar19;
  iVar3 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar22;
  *(byte **)(unaff_r7 + 0xa8) = pbVar22 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  *(undefined1 **)(puVar25 + 0x34) = puVar5;
  goto code_r0x0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  pbVar17 = *(byte **)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
  bVar14 = *pbVar17;
  *(uint *)(pbVar22 + 4) = (uint)bVar14;
  if ((bVar14 & 0xf) == 8) {
    if (*(uint *)(pbVar22 + 0x10) < (bVar14 >> 4) + 8) {
      *pbVar22 = 0xd;
      uVar19 = 0x2c6261fa;
    }
    else {
      iVar3 = -5;
      *pbVar22 = 1;
code_r0x0c0c325e:
      if (*(int *)(unaff_r7 + 0xa4) == 0) goto LAB_0c0c31c4;
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      uVar10 = (uint)*pbVar17;
      if ((uVar10 + *(int *)(pbVar22 + 4) * 0x100) * -0x42108421 < 0x8421085) {
        if ((int)(uVar10 << 0x1a) < 0) goto code_r0x0c0c32a4;
        bVar14 = 7;
code_r0x0c0c32a0:
        *pbVar22 = bVar14;
        goto code_r0x0c0c318e;
      }
      *pbVar22 = 0xd;
      uVar19 = 0x2c6261c8;
    }
  }
  else {
    *pbVar22 = 0xd;
    uVar19 = 0x2c6261df;
  }
code_r0x0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar19;
  pbVar22[4] = 5;
  pbVar22[5] = 0;
  pbVar22[6] = 0;
  pbVar22[7] = 0;
  goto code_r0x0c0c318e;
code_r0x0c0c32a4:
  iVar3 = -5;
  *pbVar22 = 2;
code_r0x0c0c32ac:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    iVar3 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar17 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
    *(uint *)(pbVar22 + 8) = (uint)*pbVar17 << 0x18;
    *pbVar22 = 3;
code_r0x0c0c32dc:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      iVar3 = -5;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar17 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
      *(uint *)(pbVar22 + 8) = *(int *)(pbVar22 + 8) + (uint)*pbVar17 * 0x10000;
      *pbVar22 = 4;
code_r0x0c0c3312:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        iVar3 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar17 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
        *(uint *)(pbVar22 + 8) = *(int *)(pbVar22 + 8) + (uint)*pbVar17 * 0x100;
        *pbVar22 = 5;
code_r0x0c0c3348:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          iVar3 = 2;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar17 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar17 + 1;
          iVar21 = (uint)*pbVar17 + *(int *)(pbVar22 + 8);
          *(int *)(pbVar22 + 8) = iVar21;
          *(int *)(unaff_r7 + 0xd0) = iVar21;
          *pbVar22 = 6;
        }
      }
    }
  }
LAB_0c0c31c4:
  func_0x0c0ccd06(unaff_r7 + 0xa0);
code_r0x0c0c31cc:
  if (iVar3 == -4) {
    iVar3 = 0x40;
  }
  else if (iVar3 == -5) {
    iVar3 = 10;
  }
  else {
    iVar3 = (uint)(iVar3 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar3;
  if (iVar3 == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c)) {
LAB_0c0c305c:
      FUN_0c0b6dca(iVar20);
      for (uVar10 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                    *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar10 & 3) != 0;
          uVar10 = uVar10 + 1) {
        *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar10) = 0;
      }
      *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
      *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
      goto LAB_0c0c2e2c;
    }
    *(undefined4 *)(unaff_r7 + 0x5c) = 8;
  }
  FUN_0c0b6dca(iVar20);
LAB_0c0c2eda:
  do {
    uVar19 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    FUN_0c0b66ba(uVar19,*(undefined4 *)(unaff_r7 + 0x24));
    FUN_0c0b66ba(uVar19,*(undefined4 *)(unaff_r7 + 0x30));
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      FUN_0c0b66ba(uVar19,*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
      FUN_0c0b66ba(uVar19,*(undefined4 *)(unaff_r7 + 0x34));
    }
    iVar20 = *(int *)(unaff_r7 + 0x5c);
    do {
      while( true ) {
        *(int *)(unaff_r7 + 0x58) = iVar20;
        if (iVar20 != 0) goto LAB_0c0c4232;
        iVar21 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
        uVar19 = *(undefined4 *)(iVar21 + 8);
        iVar3 = FUN_0c0b631c(iVar21,unaff_r7 + 0x58);
        iVar20 = *(int *)(unaff_r7 + 0x58);
        if (iVar20 != 0) goto LAB_0c0c4232;
        if (iVar3 == 0x774f4646) break;
        if (iVar3 != 0x774f4632) {
          if ((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
             (((iVar3 != 0x74727565 && (iVar3 != 0x74797031)) &&
              ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))))) {
            return 2;
          }
          iVar20 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar20 + 0x84) = 0x74746366;
          uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          if (iVar3 != 0x74746366) {
            iVar20 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar20 + 0x88) = 0x10000;
            *(undefined4 *)(iVar20 + 0x8c) = 1;
            puVar16 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar4,4,unaff_r7 + 0x58);
            iVar20 = *(int *)(unaff_r7 + 0x58);
            *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar16;
            if (iVar20 != 0) goto LAB_0c0c4232;
            *puVar16 = uVar19;
            goto LAB_0c0c42ea;
          }
          iVar20 = FUN_0c0b6de8(iVar21,0x2c638d2c,iVar20 + 0x84);
          *(int *)(unaff_r7 + 0x58) = iVar20;
          if (iVar20 != 0) goto LAB_0c0c4232;
          uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
          if (uVar10 == 0) {
            return 8;
          }
          if (*(uint *)(iVar21 + 4) >> 5 < uVar10) {
            return 10;
          }
          uVar19 = FUN_0c0b6396(uVar4,4,0);
          iVar3 = *(int *)(unaff_r7 + 0x44);
          iVar20 = *(int *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar3 + 0x90) = uVar19;
          if (iVar20 == 0) {
            iVar20 = FUN_0c0b6cf8(iVar21,*(int *)(iVar3 + 0x8c) << 2);
            *(int *)(unaff_r7 + 0x58) = iVar20;
            if (iVar20 == 0) {
              for (; iVar20 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar20 = iVar20 + 1) {
                iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                uVar19 = FUN_0c0b626c(iVar21);
                *(undefined4 *)(iVar3 + iVar20 * 4) = uVar19;
              }
              FUN_0c0b6dca(iVar21);
LAB_0c0c42ea:
              iVar20 = *(int *)(unaff_r7 + 0x58);
            }
          }
          goto LAB_0c0c4232;
        }
        iVar20 = FUN_0c0b61a8(iVar21,uVar19);
        *(int *)(unaff_r7 + 0x58) = iVar20;
        if (iVar20 != 0) goto LAB_0c0c4232;
        iVar20 = FUN_0c0c0eb8(iVar21,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                              unaff_r7 + 0x54);
      }
      iVar20 = FUN_0c0b61a8(iVar21,uVar19);
      *(int *)(unaff_r7 + 0x58) = iVar20;
      if (iVar20 != 0) goto LAB_0c0c4232;
      uVar19 = *(undefined4 *)(iVar21 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      unaff_d8 = CONCAT44(uVar19,iVar21);
      iVar20 = FUN_0c0b6de8(iVar21,0x2c638d78,unaff_r7 + 0x74);
      *(int *)(unaff_r7 + 0x5c) = iVar20;
    } while (iVar20 != 0);
    if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
        (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar21 + 4))) ||
       ((uVar10 = (uint)*(ushort *)(unaff_r7 + 0x80), uVar10 == 0 ||
        (*(uint *)(unaff_r7 + 0x7c) <= uVar10 * 0x14 + 0x2c)))) {
      return 8;
    }
    uVar10 = uVar10 * 0x10 + 0xc;
    if (*(uint *)(unaff_r7 + 0x84) <= uVar10) {
      return 8;
    }
    if ((*(uint *)(unaff_r7 + 0x84) & 3) != 0) {
      return 8;
    }
    if (*(int *)(unaff_r7 + 0x8c) == 0) {
      if (*(int *)(unaff_r7 + 0x90) != 0 || *(int *)(unaff_r7 + 0x94) != 0) {
        return 8;
      }
    }
    else if ((*(int *)(unaff_r7 + 0x90) != 0) && (*(int *)(unaff_r7 + 0x94) == 0)) {
      return 8;
    }
    if ((*(int *)(unaff_r7 + 0x98) == 0) && (*(int *)(unaff_r7 + 0x9c) != 0)) {
      return 8;
    }
    uVar4 = lv_chart_get_point_pos_by_id(uVar19,uVar10,unaff_r7 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
LAB_0c0c4126:
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      goto LAB_0c0c2eda;
    }
    uVar4 = lv_chart_get_point_pos_by_id(uVar19,0x28,unaff_r7 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      goto LAB_0c0c4126;
    }
    uVar1 = *(ushort *)(unaff_r7 + 0x80);
    iVar20 = 0;
    for (uVar10 = (uint)uVar1; uVar10 != 0; uVar10 = uVar10 >> 1) {
      iVar20 = iVar20 + 1;
    }
    puVar5 = *(undefined1 **)(unaff_r7 + 0x3c);
    uVar10 = iVar20 - 1;
    *puVar5 = *(undefined1 *)(unaff_r7 + 0x7b);
    iVar20 = 0x10 << (uVar10 & 0xff);
    puVar5[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
    iVar3 = (uint)uVar1 * 0x10 - iVar20;
    puVar5[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
    puVar5[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
    puVar5[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
    uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
    puVar5[7] = (char)iVar20;
    puVar5[5] = (char)uVar2;
    puVar5[8] = (char)(uVar10 >> 8);
    puVar5[6] = (char)((uint)iVar20 >> 8);
    puVar5[9] = (char)uVar10;
    puVar5[10] = (char)((uint)iVar3 >> 8);
    puVar5[0xb] = (char)iVar3;
    uVar4 = FUN_0c0b6396(uVar19,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
    *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      goto LAB_0c0c2eda;
    }
    uVar4 = FUN_0c0b6396(uVar19,4,0,*(undefined2 *)(unaff_r7 + 0x80));
    *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
    if (*(int *)(unaff_r7 + 0x5c) != 0) goto LAB_0c0c2eda;
    iVar20 = FUN_0c0b6cf8(iVar21,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
    *(int *)(unaff_r7 + 0x5c) = iVar20;
    if (iVar20 != 0) goto LAB_0c0c2eda;
    *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
    puVar26 = *(uint **)(unaff_r7 + 0x24);
    uVar10 = 0;
    for (iVar20 = 0; iVar20 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); iVar20 = iVar20 + 1) {
      uVar15 = FUN_0c0b626c(iVar21);
      *puVar26 = uVar15;
      uVar15 = FUN_0c0b626c(iVar21);
      puVar26[1] = uVar15;
      uVar15 = FUN_0c0b626c(iVar21);
      puVar26[2] = uVar15;
      uVar15 = FUN_0c0b626c(iVar21);
      puVar26[3] = uVar15;
      uVar15 = FUN_0c0b626c(iVar21);
      puVar26[4] = uVar15;
      uVar15 = *puVar26;
      if (uVar15 <= uVar10) {
        FUN_0c0b6dca(iVar21);
        goto LAB_0c0c2ed6;
      }
      *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar20 * 4) = puVar26;
      puVar26 = puVar26 + 6;
      uVar10 = uVar15;
    }
    FUN_0c0b6dca(iVar21);
    func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                    &UNK_0c13e751);
    uVar15 = (uint)*(ushort *)(unaff_r7 + 0x80);
    uVar30 = *(uint *)(unaff_r7 + 0x7c);
    uVar18 = *(uint *)(unaff_r7 + 0x84);
    uVar10 = uVar15 * 0x14 + 0x2c;
    uVar27 = uVar15 * 0x10 + 0xc;
    for (iVar20 = 0; iVar20 < (int)uVar15; iVar20 = iVar20 + 1) {
      iVar3 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar20 * 4);
      if ((((*(uint *)(iVar3 + 4) != uVar10) || (uVar6 = *(uint *)(iVar3 + 8), uVar30 < uVar6)) ||
          (uVar30 - uVar6 < uVar10)) ||
         (((uVar7 = *(uint *)(iVar3 + 0xc), uVar18 < uVar7 || (uVar18 - uVar7 < uVar27)) ||
          (uVar7 < uVar6)))) goto LAB_0c0c2ed6;
      *(uint *)(iVar3 + 0x14) = uVar27;
      uVar10 = uVar10 + (uVar6 + 3 & 0xfffffffc);
      uVar27 = uVar27 + (uVar7 + 3 & 0xfffffffc);
    }
    if ((((*(uint *)(unaff_r7 + 0x8c) != 0) &&
         ((uVar10 != *(uint *)(unaff_r7 + 0x8c) ||
          (uVar10 = *(int *)(unaff_r7 + 0x90) + uVar10, uVar30 < uVar10)))) ||
        ((uVar6 = *(uint *)(unaff_r7 + 0x98), uVar6 != 0 &&
         ((uVar6 != (uVar10 + 3 & 0xfffffffc) ||
          (uVar10 = uVar6 + *(int *)(unaff_r7 + 0x9c), uVar30 < uVar10)))))) ||
       ((uVar18 != uVar27 || (uVar30 != uVar10)))) {
LAB_0c0c2ed6:
      *(undefined4 *)(unaff_r7 + 0x5c) = 8;
      goto LAB_0c0c2eda;
    }
    iVar20 = FUN_0c0b6396(uVar19,1,uVar15 * 0x10 + 0xc);
    *(int *)(unaff_r7 + 0x3c) = iVar20;
    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
  } while (*(int *)(unaff_r7 + 0x5c) != 0);
  *(int *)(unaff_r7 + 0x38) = iVar20 + 0x1c;
LAB_0c0c2e2c:
  in_OV = SBORROW4(*(int *)(unaff_r7 + 0x20),(uint)*(ushort *)(unaff_r7 + 0x80));
  in_NG = (int)(*(int *)(unaff_r7 + 0x20) - (uint)*(ushort *)(unaff_r7 + 0x80)) < 0;
  goto code_r0x0c0c2e34;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar20;
  if (iVar20 != 0) {
    return iVar20;
  }
  uVar10 = *(uint *)(unaff_r7 + 0x4c);
  uVar15 = (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f) & 0xffff;
  if ((int)uVar10 < 0) {
    uVar15 = uVar15 - 1;
  }
  if ((int)uVar15 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar20 = FUN_0c0b61a8(iVar3,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar15 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar20;
    if (iVar20 != 0) {
      return iVar20;
    }
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar3)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar20;
    if (iVar20 != 0) {
      return iVar20;
    }
    uVar19 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar20 = *(int *)(unaff_r7 + 0x4c);
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    *(int *)(unaff_r7 + 0x38) = iVar20 >> 0x10;
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar3,unaff_r7 + 0xa0);
    if ((((iVar20 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar20 = FUN_0c0b631c(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar21 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar31 = FUN_0c0b61cc(iVar3,2);
      *(int *)(unaff_r7 + 0x74) = iVar31;
      if ((iVar31 != 0) ||
         (uVar10 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar4 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar15 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar31 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar20 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar10 == 0)) ||
           ((0x3ffe < uVar10 || ((iVar31 != (uVar10 + 1) * 4 && (iVar31 != (uVar10 + 1) * 4 + 2)))))
           ) || (0x7eff < uVar15)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar31 * uVar15 + uVar10 * 0x14 + iVar21)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar31 = 0;
      uVar10 = 0;
      iVar21 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar15 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar4 = 0;
    }
    else {
      iVar20 = uVar10 << 2;
      uVar4 = lv_chart_get_point_pos_by_id(uVar19,iVar20,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar4 = lv_chart_get_point_pos_by_id(uVar19,iVar20,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar21 = *(int *)(iVar3 + 8) + iVar21;
          *(int *)(unaff_r7 + 0x3c) = iVar21;
          iVar21 = iVar21 + -8;
          for (uVar18 = 0; uVar18 < uVar10; uVar18 = uVar18 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar21;
            uVar8 = FUN_0c0b61da(iVar3,iVar21,*(int *)(unaff_r7 + 0x48) + uVar18 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar21 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar21 = uVar10 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar10 = 0; uVar10 < uVar15; uVar10 = uVar10 + 1) {
            uVar8 = FUN_0c0b61da(iVar3,iVar21,uVar4,iVar20);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar8;
            iVar9 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar4,iVar20);
            if (iVar9 == 0) goto LAB_0c0c4482;
            iVar21 = iVar21 + iVar31;
          }
          if (uVar15 == uVar10) {
            uVar15 = uVar15 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar4 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar19,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar19,uVar4);
    iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar3,0);
    if (((iVar20 != 0) &&
        (iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar3,0), iVar20 != 0)) &&
       (iVar20 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar3,0), iVar20 == 0)) {
      uVar15 = 0;
    }
    iVar20 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar15 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar20) goto LAB_0c0c44dc;
      uVar15 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x44);
    piVar12 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar3 + 0xc) = uVar15 << 0x10;
    iVar3 = *(int *)(iVar3 + 0x8c);
    piVar12[1] = iVar20;
    iVar20 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar3 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar12 = iVar3;
  }
  else {
    if ((int)uVar10 < 0) {
      uVar15 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar20 = 6;
  }
  return iVar20;
}


