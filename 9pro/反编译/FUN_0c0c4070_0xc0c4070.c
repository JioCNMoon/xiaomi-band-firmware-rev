//  @ 0xc0c4070  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0c4070(void)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined1 uVar12;
  byte bVar13;
  uint uVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  code *pcVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  uint *puVar26;
  uint uVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  uint uVar30;
  int unaff_r7;
  int unaff_r10;
  int iVar31;
  bool bVar32;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
code_r0x0c0c4070:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  pbVar16 = *(byte **)(unaff_r7 + 0xa0);
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
  puVar23 = *(undefined1 **)(unaff_r7 + 0xbc);
  unaff_r10 = -5;
  *(uint *)(puVar23 + 8) = *(int *)(puVar23 + 8) + (uint)*pbVar16 * 0x100;
  *puVar23 = 0xb;
code_r0x0c0c40aa:
  if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
  *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
  pbVar16 = *(byte **)(unaff_r7 + 0xa0);
  *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
  *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
  pbVar24 = *(byte **)(unaff_r7 + 0xbc);
  iVar17 = (uint)*pbVar16 + *(int *)(pbVar24 + 8);
  *(int *)(pbVar24 + 8) = iVar17;
  if (iVar17 == *(int *)(pbVar24 + 4)) {
    *pbVar24 = 0xc;
code_r0x0c0c40ee:
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0xb4);
    unaff_r10 = func_0x0c0ccd06(unaff_r7 + 0xa0);
    goto LAB_0c0c31cc;
  }
  *pbVar24 = 0xd;
  uVar18 = 0x2c626369;
LAB_0c0c323a:
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar18;
  pbVar24[4] = 5;
  pbVar24[5] = 0;
  pbVar24[6] = 0;
  pbVar24[7] = 0;
LAB_0c0c318e:
  unaff_r10 = -5;
LAB_0c0c3192:
  pbVar24 = *(byte **)(unaff_r7 + 0xbc);
  bVar13 = *pbVar24;
  *(uint *)(unaff_r7 + 0x18) = (uint)bVar13;
  switch((uint)bVar13) {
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
    *pbVar24 = 0xd;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fa3;
    pbVar24[4] = 0;
    pbVar24[5] = 0;
    pbVar24[6] = 0;
    pbVar24[7] = 0;
    goto LAB_0c0c3152;
  case 7:
    puVar25 = *(undefined1 **)(pbVar24 + 0x14);
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    puVar28 = *(undefined1 **)(puVar25 + 0x30);
    puVar23 = *(undefined1 **)(puVar25 + 0x34);
    if (puVar28 <= puVar23) {
      iVar17 = *(int *)(puVar25 + 0x2c);
    }
    else {
      iVar17 = (int)puVar28 - (int)puVar23;
    }
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
    if (puVar28 <= puVar23) {
      puVar28 = (undefined1 *)(iVar17 - (int)puVar23);
    }
    else {
      puVar28 = (undefined1 *)(iVar17 + -1);
    }
    uVar14 = *(uint *)(puVar25 + 0x1c);
    uVar9 = *(uint *)(puVar25 + 0x20);
LAB_0c0c33dc:
    switch(*puVar25) {
    case 0:
      for (; uVar14 < 3; uVar14 = uVar14 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
        pbVar16 = pbVar16 + 1;
      }
      uVar19 = (uVar9 << 0x1d) >> 0x1e;
      *(uint *)(puVar25 + 0x18) = uVar9 & 1;
      if (uVar19 != 2) {
        if (uVar19 != 3) {
          if (uVar19 == 1) {
            puVar29 = (undefined1 *)
                      (**(code **)(unaff_r7 + 0xc0))(*(undefined4 *)(unaff_r7 + 200),1,0x1c);
            if (puVar29 != (undefined1 *)0x0) {
              *puVar29 = 0;
              *(undefined2 *)(puVar29 + 0x10) = 0x509;
              *(undefined4 *)(puVar29 + 0x14) = 0x2c6375fc;
              *(undefined4 *)(puVar29 + 0x18) = 0x2c6374fc;
            }
            *(undefined1 **)(puVar25 + 4) = puVar29;
            if (puVar29 == (undefined1 *)0x0) goto LAB_0c0c346e;
            uVar12 = 6;
            uVar9 = uVar9 >> 3;
            uVar14 = uVar14 - 3;
          }
          else {
            uVar19 = uVar14 - 3 & 7;
            uVar9 = (uVar9 >> 3) >> uVar19;
            uVar14 = (uVar14 - 3) - uVar19;
            uVar12 = 1;
          }
          goto code_r0x0c0c3444;
        }
        *puVar25 = 9;
        uVar14 = uVar14 - 3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c62623b;
        *(uint *)(puVar25 + 0x20) = uVar9 >> 3;
        goto LAB_0c0c34be;
      }
      uVar12 = 3;
      uVar9 = uVar9 >> 3;
      uVar14 = uVar14 - 3;
code_r0x0c0c3444:
      *puVar25 = uVar12;
      goto LAB_0c0c33dc;
    case 1:
      for (; uVar14 < 0x20; uVar14 = uVar14 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
        pbVar16 = pbVar16 + 1;
      }
      uVar19 = ~uVar9 >> 0x10;
      if ((uVar9 & 0xffff) == ~uVar9 >> 0x10) {
        *(uint *)(puVar25 + 4) = uVar19;
        if (uVar19 == 0) {
          uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
          if (*(int *)(puVar25 + 0x18) == 0) {
            uVar12 = 0;
          }
        }
        else {
          uVar12 = 2;
        }
        uVar14 = 0;
        *puVar25 = uVar12;
        uVar9 = uVar14;
        goto LAB_0c0c33dc;
      }
      *puVar25 = 9;
      uVar18 = 0x2c62624e;
      break;
    case 2:
      if (*(int *)(unaff_r7 + 0x48) == 0) {
        *(uint *)(puVar25 + 0x1c) = uVar14;
        *(uint *)(puVar25 + 0x20) = uVar9;
        uVar18 = 0;
        iVar17 = unaff_r10;
        goto LAB_0c0c354a;
      }
      puVar29 = puVar23;
      if (puVar28 == (undefined1 *)0x0) {
        if (*(undefined1 **)(puVar25 + 0x2c) == puVar23) {
          puVar28 = *(undefined1 **)(puVar25 + 0x30);
          puVar29 = *(undefined1 **)(puVar25 + 0x28);
          if (puVar28 != puVar29) {
            if (puVar29 < puVar28) {
              puVar28 = puVar28 + (-1 - (int)puVar29);
            }
            else {
              puVar28 = puVar23 + -(int)puVar29;
            }
            puVar23 = puVar29;
            if (puVar28 != (undefined1 *)0x0) goto code_r0x0c0c361a;
          }
        }
        *(undefined1 **)(puVar25 + 0x34) = puVar23;
        iVar17 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,unaff_r10);
        puVar23 = *(undefined1 **)(puVar25 + 0x30);
        puVar29 = *(undefined1 **)(puVar25 + 0x34);
        if (puVar29 < puVar23) {
          puVar28 = puVar23 + (-1 - (int)puVar29);
        }
        else {
          puVar28 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar29;
        }
        if ((puVar29 == *(undefined1 **)(puVar25 + 0x2c)) &&
           (puVar10 = *(undefined1 **)(puVar25 + 0x28), puVar23 != puVar10)) {
          if (puVar10 < puVar23) {
            puVar28 = puVar23 + (-1 - (int)puVar10);
            puVar29 = puVar10;
          }
          else {
            puVar28 = puVar29 + -(int)puVar10;
            puVar29 = puVar10;
          }
        }
        if (puVar28 == (undefined1 *)0x0) {
          *(uint *)(puVar25 + 0x1c) = uVar14;
          *(uint *)(puVar25 + 0x20) = uVar9;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar3 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar16;
          *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
          *(undefined1 **)(puVar25 + 0x34) = puVar29;
          goto LAB_0c0c35f8;
        }
      }
code_r0x0c0c361a:
      puVar10 = *(undefined1 **)(puVar25 + 4);
      if (*(undefined1 **)(unaff_r7 + 0x48) <= *(undefined1 **)(puVar25 + 4)) {
        puVar10 = *(undefined1 **)(unaff_r7 + 0x48);
      }
      if (puVar28 <= puVar10) {
        puVar10 = puVar28;
      }
      func_0x0c4349f0(puVar29,pbVar16,puVar10);
      pbVar16 = pbVar16 + (int)puVar10;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) - (int)puVar10;
      iVar17 = *(int *)(puVar25 + 4);
      puVar23 = puVar29 + (int)puVar10;
      puVar28 = puVar28 + -(int)puVar10;
      *(int *)(puVar25 + 4) = iVar17 - (int)puVar10;
      if (iVar17 - (int)puVar10 == 0) {
        uVar12 = (undefined1)*(undefined4 *)(unaff_r7 + 0x18);
        if (*(int *)(puVar25 + 0x18) == 0) {
          uVar12 = 0;
        }
        *puVar25 = uVar12;
      }
      goto LAB_0c0c365c;
    case 3:
      for (; uVar14 < 0xe; uVar14 = uVar14 + 8) {
        if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
        unaff_r10 = 0;
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
        uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
        pbVar16 = pbVar16 + 1;
      }
      *(uint *)(puVar25 + 4) = uVar9 & 0x3fff;
      if (((uVar9 & 0x1f) < 0x1e) && (uVar19 = ((uVar9 & 0x3fff) << 0x16) >> 0x1b, uVar19 < 0x1e)) {
        iVar17 = (**(code **)(unaff_r7 + 0xc0))
                           (*(undefined4 *)(unaff_r7 + 200),(uVar9 & 0x1f) + 0x102 + uVar19,4);
        *(int *)(puVar25 + 0xc) = iVar17;
        if (iVar17 != 0) {
          *(undefined4 *)(puVar25 + 8) = 0;
          uVar9 = uVar9 >> 0xe;
          uVar14 = uVar14 - 0xe;
          *puVar25 = 4;
          goto code_r0x0c0c36c8;
        }
        goto LAB_0c0c346e;
      }
      *puVar25 = 9;
      uVar18 = 0x2c62626b;
      break;
    case 4:
code_r0x0c0c36c8:
      while (uVar19 = *(uint *)(puVar25 + 8), uVar19 < (*(uint *)(puVar25 + 4) >> 10) + 4) {
        for (; uVar14 < 3; uVar14 = uVar14 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
          unaff_r10 = 0;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
          pbVar16 = pbVar16 + 1;
        }
        iVar17 = *(int *)(uVar19 * 4 + 0x2c6372c8);
        *(uint *)(puVar25 + 8) = uVar19 + 1;
        *(uint *)(*(int *)(puVar25 + 0xc) + iVar17 * 4) = uVar9 & 7;
        uVar9 = uVar9 >> 3;
        uVar14 = uVar14 - 3;
      }
      while( true ) {
        uVar19 = *(uint *)(puVar25 + 8);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(puVar25 + 0xc);
        if (0x12 < uVar19) break;
        *(uint *)(puVar25 + 8) = uVar19 + 1;
        *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + *(int *)(uVar19 * 4 + 0x2c6372c8) * 4) = 0;
      }
      *(undefined4 *)(puVar25 + 0x10) = 7;
      *(undefined1 **)(unaff_r7 + 0x10) = puVar25 + 0x14;
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(puVar25 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      uVar18 = *(undefined4 *)(unaff_r7 + 200);
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar18);
      iVar17 = (**(code **)(unaff_r7 + 0xc0))(uVar18,0x13,4);
      *(int *)(unaff_r7 + 0x28) = iVar17;
      if (iVar17 == 0) goto LAB_0c0c3762;
      iVar17 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0x14),0x13);
      if (iVar17 == -3) {
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fb3;
      }
      else if ((iVar17 == -5) || (*(int *)(puVar25 + 0x10) == 0)) {
        iVar17 = -3;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x2c636fdb;
      }
      uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
      *(code **)(unaff_r7 + 0x28) = *(code **)(unaff_r7 + 0xc4);
      (**(code **)(unaff_r7 + 0xc4))(uVar18,uVar4);
      pcVar21 = *(code **)(unaff_r7 + 0x28);
      if (iVar17 == 0) {
        *(undefined4 *)(puVar25 + 8) = 0;
        *puVar25 = 5;
        goto LAB_0c0c380e;
      }
      if (iVar17 != -3) goto LAB_0c0c3766;
      uVar4 = *(undefined4 *)(puVar25 + 0xc);
LAB_0c0c37ea:
      (*pcVar21)(uVar18,uVar4);
      *puVar25 = 9;
      goto LAB_0c0c3766;
    case 5:
LAB_0c0c380e:
      while( true ) {
        uVar19 = *(uint *)(puVar25 + 8);
        uVar27 = *(uint *)(puVar25 + 4) & 0x1f;
        *(uint *)(unaff_r7 + 0x10) = (*(uint *)(puVar25 + 4) << 0x16) >> 0x1b;
        uVar30 = uVar27 + 0x102 + *(int *)(unaff_r7 + 0x10);
        if (uVar30 <= uVar19) break;
        uVar27 = *(uint *)(puVar25 + 0x10);
        for (; uVar14 < uVar27; uVar14 = uVar14 + 8) {
          if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
          unaff_r10 = 0;
          uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
          pbVar16 = pbVar16 + 1;
        }
        iVar17 = *(int *)(puVar25 + 0x14) + (uVar9 & *(uint *)(uVar27 * 4 + 0x2c63860c)) * 8;
        uVar27 = *(uint *)(iVar17 + 4);
        uVar5 = (uint)*(byte *)(iVar17 + 1);
        if (uVar27 < 0x10) {
          uVar9 = uVar9 >> uVar5;
          uVar14 = uVar14 - uVar5;
          *(uint *)(puVar25 + 8) = uVar19 + 1;
          *(uint *)(*(int *)(puVar25 + 0xc) + uVar19 * 4) = uVar27;
        }
        else {
          if (uVar27 == 0x12) {
            uVar18 = 0xb;
            uVar6 = 7;
          }
          else {
            uVar18 = 3;
            uVar6 = uVar27 - 0xe;
          }
          *(undefined4 *)(unaff_r7 + 0x14) = uVar18;
          *(uint *)(unaff_r7 + 0x28) = uVar6 + uVar5;
          for (; uVar14 < *(uint *)(unaff_r7 + 0x28); uVar14 = uVar14 + 8) {
            if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c39aa;
            bVar13 = *pbVar16;
            unaff_r10 = 0;
            *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
            uVar9 = uVar9 | (uint)bVar13 << (uVar14 & 0xff);
            pbVar16 = pbVar16 + 1;
          }
          uVar14 = uVar14 - *(uint *)(unaff_r7 + 0x28);
          uVar5 = uVar9 >> uVar5;
          uVar9 = uVar5 >> (uVar6 & 0xff);
          uVar5 = (uVar5 & *(uint *)(uVar6 * 4 + 0x2c63860c)) + *(int *)(unaff_r7 + 0x14) + uVar19;
          if (uVar30 < uVar5) {
LAB_0c0c3980:
            (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200));
            *puVar25 = 9;
            uVar18 = 0x2c6262a8;
            goto LAB_0c0c351e;
          }
          if (uVar27 == 0x10) {
            if (uVar19 == 0) goto LAB_0c0c3980;
            uVar18 = *(undefined4 *)(*(int *)(puVar25 + 0xc) + (uVar19 + 0x3fffffff) * 4);
          }
          else {
            uVar18 = 0;
          }
          do {
            *(undefined4 *)(*(int *)(puVar25 + 0xc) + uVar19 * 4) = uVar18;
            uVar19 = uVar19 + 1;
          } while (uVar5 != uVar19);
          *(uint *)(puVar25 + 8) = uVar5;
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
      uVar18 = *(undefined4 *)(unaff_r7 + 200);
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar18);
      iVar17 = (**(code **)(unaff_r7 + 4))(uVar18,0x120,4);
      *(int *)(unaff_r7 + 0x28) = iVar17;
      if (iVar17 == 0) {
LAB_0c0c3762:
        iVar17 = -4;
LAB_0c0c3766:
        *(uint *)(puVar25 + 0x1c) = uVar14;
        *(uint *)(puVar25 + 0x20) = uVar9;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar3 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar16;
        *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
        *(undefined1 **)(puVar25 + 0x34) = puVar23;
      }
      else {
        iVar17 = func_0x0c0cc8bc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x14),
                                 0x101,0x2c637404);
        if (iVar17 == 0) {
          if (*(int *)(unaff_r7 + 0x60) == 0) {
LAB_0c0c3a26:
            uVar4 = 0x2c637022;
LAB_0c0c3a28:
            iVar17 = -3;
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
            goto LAB_0c0c3a02;
          }
          iVar17 = func_0x0c0cc8bc(*(int *)(unaff_r7 + 0xc) + *(int *)(unaff_r7 + 0x14) * 4,
                                   *(int *)(unaff_r7 + 0x10) + 1,0,uRam0c0c39e8);
          if (iVar17 != 0) {
            if (iVar17 == -3) {
              uVar4 = 0x2c637041;
              goto LAB_0c0c39fe;
            }
            if (iVar17 != -5) {
              if (iVar17 == -4) goto LAB_0c0c3a02;
              goto LAB_0c0c38f2;
            }
            uVar4 = 0x2c63705e;
            goto LAB_0c0c3a28;
          }
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x14) != 0x101)) {
LAB_0c0c38f2:
            uVar4 = 0x2c637077;
            goto LAB_0c0c3a28;
          }
          (**(code **)(unaff_r7 + 0xc4))(uVar18,*(undefined4 *)(unaff_r7 + 0x28));
        }
        else {
          if (iVar17 == -3) {
            uVar4 = 0x2c636fff;
LAB_0c0c39fe:
            *(undefined4 *)(unaff_r7 + 0xb8) = uVar4;
          }
          else if (iVar17 != -4) goto LAB_0c0c3a26;
LAB_0c0c3a02:
          (**(code **)(unaff_r7 + 0xc4))(uVar18,*(undefined4 *)(unaff_r7 + 0x28));
          if (iVar17 != 0) {
            if (iVar17 == -3) {
              uVar4 = *(undefined4 *)(puVar25 + 0xc);
              pcVar21 = *(code **)(unaff_r7 + 0xc4);
              goto LAB_0c0c37ea;
            }
            goto LAB_0c0c3766;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x60);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x68);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x6c);
        puVar28 = (undefined1 *)(**(code **)(unaff_r7 + 4))(uVar18,1,0x1c);
        if (puVar28 != (undefined1 *)0x0) {
          uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
          *puVar28 = (char)iVar17;
          puVar28[0x10] = (char)uVar4;
          puVar28[0x11] = (char)*(undefined4 *)(unaff_r7 + 0x14);
          *(undefined4 *)(puVar28 + 0x14) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)(puVar28 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
          *(undefined1 **)(puVar25 + 4) = puVar28;
          (**(code **)(unaff_r7 + 0xc4))(uVar18,*(undefined4 *)(puVar25 + 0xc));
          *puVar25 = 6;
code_r0x0c0c3a9c:
          *(uint *)(puVar25 + 0x1c) = uVar14;
          *(uint *)(puVar25 + 0x20) = uVar9;
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
          iVar17 = *(int *)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar16;
          *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
          puVar28 = *(undefined1 **)(puVar25 + 0x30);
          puVar29 = *(undefined1 **)(puVar25 + 4);
          if (puVar28 <= puVar23) {
            iVar17 = *(int *)(puVar25 + 0x2c);
          }
          else {
            iVar17 = (int)puVar28 - (int)puVar23;
          }
          *(undefined1 **)(puVar25 + 0x34) = puVar23;
          if (puVar28 <= puVar23) {
            puVar28 = (undefined1 *)(iVar17 - (int)puVar23);
          }
          else {
            puVar28 = (undefined1 *)(iVar17 + -1);
          }
          do {
            switch(*puVar29) {
            case 0:
              *(uint *)(puVar29 + 0xc) = (uint)(byte)puVar29[0x10];
              *(undefined4 *)(puVar29 + 8) = *(undefined4 *)(puVar29 + 0x14);
              *puVar29 = 1;
            case 1:
              uVar19 = *(uint *)(puVar29 + 0xc);
              for (; uVar14 < uVar19; uVar14 = uVar14 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                unaff_r10 = 0;
                uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
                pbVar16 = pbVar16 + 1;
              }
              uVar19 = uVar9 & *(uint *)(uVar19 * 4 + 0x2c63860c);
              iVar17 = *(int *)(puVar29 + 8) + uVar19 * 8;
              uVar19 = (uint)*(byte *)(*(int *)(puVar29 + 8) + uVar19 * 8);
              uVar9 = uVar9 >> (uint)*(byte *)(iVar17 + 1);
              uVar14 = uVar14 - *(byte *)(iVar17 + 1);
              if (uVar19 == 0) {
                *(undefined4 *)(puVar29 + 8) = *(undefined4 *)(iVar17 + 4);
                iVar17 = 6;
              }
              else if ((int)(uVar19 << 0x1b) < 0) {
                *(uint *)(puVar29 + 8) = uVar19 & 0xf;
                *(undefined4 *)(puVar29 + 4) = *(undefined4 *)(iVar17 + 4);
                iVar17 = 2;
              }
              else {
                if (-1 < (int)(uVar19 << 0x19)) {
                  *(uint *)(puVar29 + 0xc) = uVar19;
                  iVar17 = iVar17 + *(int *)(iVar17 + 4) * 8;
code_r0x0c0c3b72:
                  *(int *)(puVar29 + 8) = iVar17;
                  break;
                }
                if (-1 < (int)(uVar19 << 0x1a)) {
                  *puVar29 = 9;
                  uVar18 = 0x2c62634d;
code_r0x0c0c3b84:
                  *(undefined4 *)(unaff_r7 + 0xb8) = uVar18;
code_r0x0c0c3b88:
                  *(uint *)(puVar25 + 0x1c) = uVar14;
                  *(uint *)(puVar25 + 0x20) = uVar9;
                  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                  iVar17 = *(int *)(unaff_r7 + 0xa0);
                  *(byte **)(unaff_r7 + 0xa0) = pbVar16;
                  *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
                  unaff_r10 = -3;
                  *(undefined1 **)(puVar25 + 0x34) = puVar23;
                  goto LAB_0c0c3d88;
                }
                iVar17 = 7;
              }
LAB_0c0c3b32:
              *puVar29 = (char)iVar17;
              break;
            case 2:
              uVar19 = *(uint *)(puVar29 + 8);
              for (; uVar14 < uVar19; uVar14 = uVar14 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                unaff_r10 = 0;
                uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
                pbVar16 = pbVar16 + 1;
              }
              uVar14 = uVar14 - uVar19;
              uVar27 = uVar9 & *(uint *)(uVar19 * 4 + 0x2c63860c);
              uVar9 = uVar9 >> (uVar19 & 0xff);
              *(uint *)(puVar29 + 0xc) = (uint)(byte)puVar29[0x11];
              *(undefined4 *)(puVar29 + 8) = *(undefined4 *)(puVar29 + 0x18);
              *(uint *)(puVar29 + 4) = *(int *)(puVar29 + 4) + uVar27;
              *puVar29 = 3;
            case 3:
              uVar19 = *(uint *)(puVar29 + 0xc);
              for (; uVar14 < uVar19; uVar14 = uVar14 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                unaff_r10 = 0;
                uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
                pbVar16 = pbVar16 + 1;
              }
              uVar19 = uVar9 & *(uint *)(uVar19 * 4 + 0x2c63860c);
              iVar17 = *(int *)(puVar29 + 8) + uVar19 * 8;
              uVar19 = (uint)*(byte *)(*(int *)(puVar29 + 8) + uVar19 * 8);
              uVar9 = uVar9 >> (uint)*(byte *)(iVar17 + 1);
              uVar14 = uVar14 - *(byte *)(iVar17 + 1);
              if (-1 < (int)(uVar19 << 0x1b)) {
                if (-1 < (int)(uVar19 << 0x19)) {
                  *(uint *)(puVar29 + 0xc) = uVar19;
                  iVar17 = iVar17 + *(int *)(iVar17 + 4) * 8;
                  goto code_r0x0c0c3b72;
                }
                *puVar29 = 9;
                uVar18 = 0x2c626337;
                goto code_r0x0c0c3b84;
              }
              *(uint *)(puVar29 + 8) = uVar19 & 0xf;
              *(undefined4 *)(puVar29 + 0xc) = *(undefined4 *)(iVar17 + 4);
              iVar17 = 4;
              goto LAB_0c0c3b32;
            case 4:
              uVar19 = *(uint *)(puVar29 + 8);
              for (; uVar14 < uVar19; uVar14 = uVar14 + 8) {
                if (*(int *)(unaff_r7 + 0x48) == 0) goto LAB_0c0c3d62;
                *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + -1;
                unaff_r10 = 0;
                uVar9 = uVar9 | (uint)*pbVar16 << (uVar14 & 0xff);
                pbVar16 = pbVar16 + 1;
              }
              uVar14 = uVar14 - uVar19;
              uVar27 = uVar9 & *(uint *)(_lv_gpu_decoder_info + uVar19 * 4);
              uVar9 = uVar9 >> (uVar19 & 0xff);
              *puVar29 = 5;
              *(uint *)(puVar29 + 0xc) = *(int *)(puVar29 + 0xc) + uVar27;
            case 5:
              uVar19 = *(uint *)(puVar25 + 0x28);
              *(int *)(unaff_r7 + 0x28) = (int)puVar23 - *(int *)(puVar29 + 0xc);
              while (puVar10 = puVar23, *(uint *)(unaff_r7 + 0x28) < uVar19) {
                *(uint *)(unaff_r7 + 0x28) =
                     *(int *)(unaff_r7 + 0x28) + (*(int *)(puVar25 + 0x2c) - uVar19);
              }
              while (iVar17 = *(int *)(puVar29 + 4), puVar23 = puVar10, iVar17 != 0) {
                if (puVar28 == (undefined1 *)0x0) {
                  if (*(undefined1 **)(puVar25 + 0x2c) == puVar10) {
                    puVar28 = *(undefined1 **)(puVar25 + 0x30);
                    puVar23 = *(undefined1 **)(puVar25 + 0x28);
                    if (puVar28 != puVar23) {
                      if (puVar23 < puVar28) {
                        puVar28 = puVar28 + (-1 - (int)puVar23);
                      }
                      else {
                        puVar28 = puVar10 + -(int)puVar23;
                      }
                      puVar10 = puVar23;
                      if (puVar28 != (undefined1 *)0x0) goto LAB_0c0c3da8;
                    }
                  }
                  *(undefined1 **)(puVar25 + 0x34) = puVar10;
                  unaff_r10 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,unaff_r10);
                  puVar10 = *(undefined1 **)(puVar25 + 0x30);
                  puVar23 = *(undefined1 **)(puVar25 + 0x34);
                  if (puVar23 < puVar10) {
                    puVar28 = puVar10 + (-1 - (int)puVar23);
                  }
                  else {
                    puVar28 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar23;
                  }
                  if ((puVar23 == *(undefined1 **)(puVar25 + 0x2c)) &&
                     (puVar22 = *(undefined1 **)(puVar25 + 0x28), puVar10 != puVar22)) {
                    if (puVar22 < puVar10) {
                      puVar28 = puVar10 + (-1 - (int)puVar22);
                      puVar23 = puVar22;
                    }
                    else {
                      puVar28 = puVar23 + -(int)puVar22;
                      puVar23 = puVar22;
                    }
                  }
                  if (puVar28 == (undefined1 *)0x0) goto LAB_0c0c3d22;
                }
LAB_0c0c3da8:
                unaff_r10 = 0;
                puVar22 = *(undefined1 **)(unaff_r7 + 0x28) + 1;
                puVar28 = puVar28 + -1;
                puVar10 = puVar23 + 1;
                *puVar23 = **(undefined1 **)(unaff_r7 + 0x28);
                if (puVar22 == *(undefined1 **)(puVar25 + 0x2c)) {
                  puVar22 = *(undefined1 **)(puVar25 + 0x28);
                }
                *(int *)(puVar29 + 4) = *(int *)(puVar29 + 4) + -1;
                *(undefined1 **)(unaff_r7 + 0x28) = puVar22;
              }
              goto LAB_0c0c3b32;
            case 6:
              if (puVar28 == (undefined1 *)0x0) {
                puVar22 = *(undefined1 **)(puVar25 + 0x2c);
                puVar10 = puVar23;
                if (puVar23 == puVar22) {
                  puVar28 = *(undefined1 **)(puVar25 + 0x30);
                  puVar23 = *(undefined1 **)(puVar25 + 0x28);
                  puVar10 = puVar22;
                  if (puVar28 != puVar23) {
                    if (puVar23 < puVar28) {
                      puVar28 = puVar28 + (-1 - (int)puVar23);
                    }
                    else {
                      puVar28 = puVar22 + -(int)puVar23;
                    }
                    puVar10 = puVar23;
                    if (puVar28 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
                  }
                }
                *(undefined1 **)(puVar25 + 0x34) = puVar10;
                unaff_r10 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,unaff_r10);
                puVar10 = *(undefined1 **)(puVar25 + 0x30);
                puVar23 = *(undefined1 **)(puVar25 + 0x34);
                puVar28 = *(undefined1 **)(puVar25 + 0x2c) + -(int)puVar23;
                if ((puVar23 == *(undefined1 **)(puVar25 + 0x2c)) &&
                   (puVar22 = *(undefined1 **)(puVar25 + 0x28), puVar10 != puVar22)) {
                  if (puVar22 < puVar10) {
                    puVar28 = puVar10 + (-1 - (int)puVar22);
                    puVar23 = puVar22;
                  }
                  else {
                    puVar28 = puVar23 + -(int)puVar22;
                    puVar23 = puVar22;
                  }
                }
                if (puVar28 != (undefined1 *)0x0) goto code_r0x0c0c3e38;
LAB_0c0c3d22:
                *(uint *)(puVar25 + 0x1c) = uVar14;
                *(uint *)(puVar25 + 0x20) = uVar9;
                *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
                iVar17 = *(int *)(unaff_r7 + 0xa0);
                *(byte **)(unaff_r7 + 0xa0) = pbVar16;
                *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
                *(undefined1 **)(puVar25 + 0x34) = puVar23;
                goto LAB_0c0c3d88;
              }
code_r0x0c0c3e38:
              unaff_r10 = 0;
              *puVar23 = (char)*(undefined4 *)(puVar29 + 8);
              puVar28 = puVar28 + -1;
              *puVar29 = 0;
              puVar23 = puVar23 + 1;
              break;
            case 7:
              goto code_r0x0c0c3e54;
            case 8:
              goto code_r0x0c0c3ea4;
            case 9:
              goto code_r0x0c0c3b88;
            default:
              *(uint *)(puVar25 + 0x1c) = uVar14;
              *(uint *)(puVar25 + 0x20) = uVar9;
              *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
              iVar17 = *(int *)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = pbVar16;
              *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
              unaff_r10 = -2;
              *(undefined1 **)(puVar25 + 0x34) = puVar23;
              goto LAB_0c0c3d88;
            }
          } while( true );
        }
LAB_0c0c346e:
        *(uint *)(puVar25 + 0x1c) = uVar14;
        *(uint *)(puVar25 + 0x20) = uVar9;
        *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
        iVar17 = *(int *)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar16;
        *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
        iVar17 = -4;
        *(undefined1 **)(puVar25 + 0x34) = puVar23;
      }
      goto LAB_0c0c35f8;
    case 6:
      goto code_r0x0c0c3a9c;
    case 7:
      goto code_r0x0c0c3f32;
    case 8:
      goto code_r0x0c0c3f78;
    case 9:
      goto code_r0x0c0c3522;
    default:
      *(uint *)(puVar25 + 0x1c) = uVar14;
      *(uint *)(puVar25 + 0x20) = uVar9;
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar17 = *(int *)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar16;
      *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
      iVar17 = -2;
      *(undefined1 **)(puVar25 + 0x34) = puVar23;
      goto LAB_0c0c35f8;
    }
LAB_0c0c351e:
    *(undefined4 *)(unaff_r7 + 0xb8) = uVar18;
code_r0x0c0c3522:
    *(uint *)(puVar25 + 0x20) = uVar9;
LAB_0c0c34be:
    uVar18 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(puVar25 + 0x1c) = uVar14;
    *(undefined4 *)(unaff_r7 + 0xa4) = uVar18;
    iVar17 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16;
    *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
    iVar17 = -3;
    *(undefined1 **)(puVar25 + 0x34) = puVar23;
    goto LAB_0c0c35f8;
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
    unaff_r10 = -3;
    goto FUN_0c0c31c4;
  default:
    goto LAB_0c0c3152;
  }
code_r0x0c0c3e54:
  if (7 < uVar14) {
    uVar14 = uVar14 - 8;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    pbVar16 = pbVar16 + -1;
  }
  *(undefined1 **)(puVar25 + 0x34) = puVar23;
  unaff_r10 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,unaff_r10);
  puVar23 = *(undefined1 **)(puVar25 + 0x34);
  if (puVar23 == *(undefined1 **)(puVar25 + 0x30)) {
    *puVar29 = 8;
code_r0x0c0c3ea4:
    *(uint *)(puVar25 + 0x1c) = uVar14;
    *(uint *)(puVar25 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar17 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16;
    *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
    unaff_r10 = 1;
    *(undefined1 **)(puVar25 + 0x34) = puVar23;
  }
  else {
    *(uint *)(puVar25 + 0x1c) = uVar14;
    *(uint *)(puVar25 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar17 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16;
    *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
  }
LAB_0c0c3d88:
  iVar17 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,unaff_r10);
  if (iVar17 != 1) goto LAB_0c0c35f8;
  (**(code **)(unaff_r7 + 0xc4))(*(undefined4 *)(unaff_r7 + 200),*(undefined4 *)(puVar25 + 4));
  puVar28 = *(undefined1 **)(puVar25 + 0x30);
  puVar23 = *(undefined1 **)(puVar25 + 0x34);
  pbVar16 = *(byte **)(unaff_r7 + 0xa0);
  uVar14 = *(uint *)(puVar25 + 0x1c);
  uVar9 = *(uint *)(puVar25 + 0x20);
  bVar32 = puVar28 <= puVar23;
  if (bVar32) {
    puVar28 = *(undefined1 **)(puVar25 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0xa4);
  if (bVar32) {
    iVar17 = -(int)puVar23;
  }
  else {
    iVar17 = -1 - (int)puVar23;
  }
  puVar28 = puVar28 + iVar17;
  if (*(int *)(puVar25 + 0x18) != 0) {
    unaff_r10 = 0;
    *puVar25 = 7;
    goto code_r0x0c0c3f32;
  }
  *puVar25 = 0;
LAB_0c0c365c:
  unaff_r10 = 0;
  goto LAB_0c0c33dc;
LAB_0c0c3d62:
  *(uint *)(puVar25 + 0x1c) = uVar14;
  *(uint *)(puVar25 + 0x20) = uVar9;
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
  iVar17 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar16;
  *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
  *(undefined1 **)(puVar25 + 0x34) = puVar23;
  goto LAB_0c0c3d88;
code_r0x0c0c3f32:
  *(undefined1 **)(puVar25 + 0x34) = puVar23;
  iVar17 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,unaff_r10);
  puVar23 = *(undefined1 **)(puVar25 + 0x34);
  if (puVar23 == *(undefined1 **)(puVar25 + 0x30)) {
    *puVar25 = 8;
code_r0x0c0c3f78:
    *(uint *)(puVar25 + 0x1c) = uVar14;
    *(uint *)(puVar25 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar17 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16;
    *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar17);
    iVar17 = 1;
    *(undefined1 **)(puVar25 + 0x34) = puVar23;
  }
  else {
    *(uint *)(puVar25 + 0x1c) = uVar14;
    *(uint *)(puVar25 + 0x20) = uVar9;
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x48);
    iVar3 = *(int *)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16;
    *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  }
LAB_0c0c35f8:
  unaff_r10 = func_0x0c0ccbf8(puVar25,unaff_r7 + 0xa0,iVar17);
  if (unaff_r10 != -3) {
    if (unaff_r10 == 0) {
      unaff_r10 = -5;
      goto FUN_0c0c31c4;
    }
    if (unaff_r10 != 1) goto FUN_0c0c31c4;
    func_0x0c0cccbc(*(undefined4 *)(*(int *)(unaff_r7 + 0xbc) + 0x14),unaff_r7 + 0xa0,
                    *(int *)(unaff_r7 + 0xbc) + 4);
    pbVar24 = *(byte **)(unaff_r7 + 0xbc);
    if (*(int *)(pbVar24 + 0xc) != 0) {
      bVar13 = 0xc;
      goto LAB_0c0c32a0;
    }
    unaff_r10 = -5;
    *pbVar24 = 8;
code_r0x0c0c4000:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    unaff_r10 = -5;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
    puVar23 = *(undefined1 **)(unaff_r7 + 0xbc);
    *(uint *)(puVar23 + 8) = (uint)*pbVar16 << 0x18;
    *puVar23 = 9;
code_r0x0c0c4036:
    if (*(int *)(unaff_r7 + 0xa4) == 0) goto FUN_0c0c31c4;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
    puVar23 = *(undefined1 **)(unaff_r7 + 0xbc);
    unaff_r10 = -5;
    *(uint *)(puVar23 + 8) = *(int *)(puVar23 + 8) + (uint)*pbVar16 * 0x10000;
    *puVar23 = 10;
    goto code_r0x0c0c4070;
  }
  puVar23 = *(undefined1 **)(unaff_r7 + 0xbc);
  *puVar23 = 0xd;
  *(undefined4 *)(puVar23 + 4) = 0;
  goto LAB_0c0c3192;
LAB_0c0c39aa:
  *(uint *)(puVar25 + 0x1c) = uVar14;
  *(uint *)(puVar25 + 0x20) = uVar9;
  uVar18 = *(undefined4 *)(unaff_r7 + 0x48);
  iVar17 = unaff_r10;
LAB_0c0c354a:
  *(undefined4 *)(unaff_r7 + 0xa4) = uVar18;
  iVar3 = *(int *)(unaff_r7 + 0xa0);
  *(byte **)(unaff_r7 + 0xa0) = pbVar16;
  *(byte **)(unaff_r7 + 0xa8) = pbVar16 + (*(int *)(unaff_r7 + 0xa8) - iVar3);
  *(undefined1 **)(puVar25 + 0x34) = puVar23;
  goto LAB_0c0c35f8;
code_r0x0c0c3206:
  if (*(int *)(unaff_r7 + 0xa4) != 0) {
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
    pbVar16 = *(byte **)(unaff_r7 + 0xa0);
    *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
    bVar13 = *pbVar16;
    *(uint *)(pbVar24 + 4) = (uint)bVar13;
    if ((bVar13 & 0xf) != 8) {
      *pbVar24 = 0xd;
      uVar18 = 0x2c6261df;
      goto LAB_0c0c323a;
    }
    if (*(uint *)(pbVar24 + 0x10) < (bVar13 >> 4) + 8) {
      *pbVar24 = 0xd;
      uVar18 = 0x2c6261fa;
      goto LAB_0c0c323a;
    }
    unaff_r10 = -5;
    *pbVar24 = 1;
code_r0x0c0c325e:
    if (*(int *)(unaff_r7 + 0xa4) != 0) {
      *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
      *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
      pbVar16 = *(byte **)(unaff_r7 + 0xa0);
      *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
      uVar9 = (uint)*pbVar16;
      if (0x8421084 < (uVar9 + *(int *)(pbVar24 + 4) * 0x100) * -0x42108421) goto code_r0x0c0c3292;
      if (-1 < (int)(uVar9 << 0x1a)) {
        bVar13 = 7;
LAB_0c0c32a0:
        *pbVar24 = bVar13;
        goto LAB_0c0c318e;
      }
      unaff_r10 = -5;
      *pbVar24 = 2;
code_r0x0c0c32ac:
      if (*(int *)(unaff_r7 + 0xa4) != 0) {
        *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
        unaff_r10 = -5;
        *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
        pbVar16 = *(byte **)(unaff_r7 + 0xa0);
        *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
        *(uint *)(pbVar24 + 8) = (uint)*pbVar16 << 0x18;
        *pbVar24 = 3;
code_r0x0c0c32dc:
        if (*(int *)(unaff_r7 + 0xa4) != 0) {
          *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
          unaff_r10 = -5;
          *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
          pbVar16 = *(byte **)(unaff_r7 + 0xa0);
          *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
          *(uint *)(pbVar24 + 8) = *(int *)(pbVar24 + 8) + (uint)*pbVar16 * 0x10000;
          *pbVar24 = 4;
code_r0x0c0c3312:
          if (*(int *)(unaff_r7 + 0xa4) != 0) {
            *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
            unaff_r10 = -5;
            *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
            pbVar16 = *(byte **)(unaff_r7 + 0xa0);
            *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
            *(uint *)(pbVar24 + 8) = *(int *)(pbVar24 + 8) + (uint)*pbVar16 * 0x100;
            *pbVar24 = 5;
code_r0x0c0c3348:
            if (*(int *)(unaff_r7 + 0xa4) != 0) {
              *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0xa4) + -1;
              unaff_r10 = 2;
              *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0xa8) + 1;
              pbVar16 = *(byte **)(unaff_r7 + 0xa0);
              *(byte **)(unaff_r7 + 0xa0) = pbVar16 + 1;
              iVar17 = (uint)*pbVar16 + *(int *)(pbVar24 + 8);
              *(int *)(pbVar24 + 8) = iVar17;
              *(int *)(unaff_r7 + 0xd0) = iVar17;
              *pbVar24 = 6;
            }
          }
        }
      }
    }
  }
FUN_0c0c31c4:
  func_0x0c0ccd06(unaff_r7 + 0xa0);
LAB_0c0c31cc:
  if (unaff_r10 == -4) {
    iVar17 = 0x40;
  }
  else if (unaff_r10 == -5) {
    iVar17 = 10;
  }
  else {
    iVar17 = (uint)(unaff_r10 == -3) << 3;
  }
LAB_0c0c31e8:
  *(int *)(unaff_r7 + 0x5c) = iVar17;
  if (iVar17 == 0) {
    if (*(int *)(*(int *)(unaff_r7 + 0x40) + 0xc) == *(int *)(unaff_r7 + 0x1c)) goto LAB_0c0c305c;
    *(undefined4 *)(unaff_r7 + 0x5c) = 8;
  }
  FUN_0c0b6dca((int)unaff_d8);
LAB_0c0c2eda:
  do {
    uVar18 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    FUN_0c0b66ba(uVar18,*(undefined4 *)(unaff_r7 + 0x24));
    FUN_0c0b66ba(uVar18,*(undefined4 *)(unaff_r7 + 0x30));
    if (*(int *)(unaff_r7 + 0x5c) != 0) {
      FUN_0c0b66ba(uVar18,*(undefined4 *)(unaff_r7 + 0x3c));
      FUN_0c0b619a(*(undefined4 *)(unaff_r7 + 0x34));
      FUN_0c0b66ba(uVar18,*(undefined4 *)(unaff_r7 + 0x34));
    }
    iVar17 = *(int *)(unaff_r7 + 0x5c);
    do {
      while( true ) {
        *(int *)(unaff_r7 + 0x58) = iVar17;
        if (iVar17 != 0) goto LAB_0c0c4232;
        iVar20 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
        uVar18 = *(undefined4 *)(iVar20 + 8);
        iVar3 = FUN_0c0b631c(iVar20,unaff_r7 + 0x58);
        iVar17 = *(int *)(unaff_r7 + 0x58);
        if (iVar17 != 0) goto LAB_0c0c4232;
        if (iVar3 == 0x774f4646) break;
        if (iVar3 != 0x774f4632) {
          if ((((iVar3 != 0x10000) && (iVar3 != 0x74746366)) && (iVar3 != 0x4f54544f)) &&
             (((iVar3 != 0x74727565 && (iVar3 != 0x74797031)) &&
              ((iVar3 != -0x5a949d9c && ((iVar3 != -0x5a938c8c && (iVar3 != 0x20000)))))))) {
            return 2;
          }
          iVar17 = *(int *)(unaff_r7 + 0x44);
          *(undefined4 *)(iVar17 + 0x84) = 0x74746366;
          uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
          if (iVar3 != 0x74746366) {
            iVar17 = *(int *)(unaff_r7 + 0x44);
            *(undefined4 *)(iVar17 + 0x88) = 0x10000;
            *(undefined4 *)(iVar17 + 0x8c) = 1;
            puVar15 = (undefined4 *)lv_chart_get_point_pos_by_id(uVar4,4,unaff_r7 + 0x58);
            iVar17 = *(int *)(unaff_r7 + 0x58);
            *(undefined4 **)(*(int *)(unaff_r7 + 0x44) + 0x90) = puVar15;
            if (iVar17 != 0) goto LAB_0c0c4232;
            *puVar15 = uVar18;
            goto LAB_0c0c42ea;
          }
          iVar17 = FUN_0c0b6de8(iVar20,0x2c638d2c,iVar17 + 0x84);
          *(int *)(unaff_r7 + 0x58) = iVar17;
          if (iVar17 != 0) goto LAB_0c0c4232;
          uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x8c);
          if (uVar9 == 0) {
            return 8;
          }
          if (*(uint *)(iVar20 + 4) >> 5 < uVar9) {
            return 10;
          }
          uVar18 = FUN_0c0b6396(uVar4,4,0);
          iVar3 = *(int *)(unaff_r7 + 0x44);
          iVar17 = *(int *)(unaff_r7 + 0x58);
          *(undefined4 *)(iVar3 + 0x90) = uVar18;
          if (iVar17 == 0) {
            iVar17 = FUN_0c0b6cf8(iVar20,*(int *)(iVar3 + 0x8c) << 2);
            *(int *)(unaff_r7 + 0x58) = iVar17;
            if (iVar17 == 0) {
              for (; iVar17 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c); iVar17 = iVar17 + 1) {
                iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x90);
                uVar18 = FUN_0c0b626c(iVar20);
                *(undefined4 *)(iVar3 + iVar17 * 4) = uVar18;
              }
              FUN_0c0b6dca(iVar20);
LAB_0c0c42ea:
              iVar17 = *(int *)(unaff_r7 + 0x58);
            }
          }
          goto LAB_0c0c4232;
        }
        iVar17 = FUN_0c0b61a8(iVar20,uVar18);
        *(int *)(unaff_r7 + 0x58) = iVar17;
        if (iVar17 != 0) goto LAB_0c0c4232;
        iVar17 = FUN_0c0c0eb8(iVar20,*(undefined4 *)(unaff_r7 + 0x44),unaff_r7 + 0x4c,
                              unaff_r7 + 0x54);
      }
      iVar17 = FUN_0c0b61a8(iVar20,uVar18);
      *(int *)(unaff_r7 + 0x58) = iVar17;
      if (iVar17 != 0) goto LAB_0c0c4232;
      uVar18 = *(undefined4 *)(iVar20 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      unaff_d8 = CONCAT44(uVar18,iVar20);
      iVar17 = FUN_0c0b6de8(iVar20,0x2c638d78,unaff_r7 + 0x74);
      *(int *)(unaff_r7 + 0x5c) = iVar17;
    } while (iVar17 != 0);
    if ((((*(int *)(unaff_r7 + 0x78) == 0x774f4646) || (*(int *)(unaff_r7 + 0x78) == 0x74746366)) ||
        (*(uint *)(unaff_r7 + 0x7c) != *(uint *)(iVar20 + 4))) ||
       ((uVar9 = (uint)*(ushort *)(unaff_r7 + 0x80), uVar9 == 0 ||
        (*(uint *)(unaff_r7 + 0x7c) <= uVar9 * 0x14 + 0x2c)))) {
      return 8;
    }
    uVar9 = uVar9 * 0x10 + 0xc;
    if (*(uint *)(unaff_r7 + 0x84) <= uVar9) {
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
    uVar4 = lv_chart_get_point_pos_by_id(uVar18,uVar9,unaff_r7 + 0x5c);
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
    if (*(int *)(unaff_r7 + 0x5c) == 0) {
      uVar4 = lv_chart_get_point_pos_by_id(uVar18,0x28,unaff_r7 + 0x5c);
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      if (*(int *)(unaff_r7 + 0x5c) == 0) {
        uVar1 = *(ushort *)(unaff_r7 + 0x80);
        iVar17 = 0;
        for (uVar9 = (uint)uVar1; uVar9 != 0; uVar9 = uVar9 >> 1) {
          iVar17 = iVar17 + 1;
        }
        puVar23 = *(undefined1 **)(unaff_r7 + 0x3c);
        uVar9 = iVar17 - 1;
        *puVar23 = *(undefined1 *)(unaff_r7 + 0x7b);
        iVar17 = 0x10 << (uVar9 & 0xff);
        puVar23[1] = (char)*(undefined2 *)(unaff_r7 + 0x7a);
        iVar3 = (uint)uVar1 * 0x10 - iVar17;
        puVar23[2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x78) >> 8);
        puVar23[3] = (char)*(undefined4 *)(unaff_r7 + 0x78);
        puVar23[4] = (char)((ushort)*(undefined2 *)(unaff_r7 + 0x80) >> 8);
        uVar2 = *(undefined2 *)(unaff_r7 + 0x80);
        puVar23[7] = (char)iVar17;
        puVar23[5] = (char)uVar2;
        puVar23[8] = (char)(uVar9 >> 8);
        puVar23[6] = (char)((uint)iVar17 >> 8);
        puVar23[9] = (char)uVar9;
        puVar23[10] = (char)((uint)iVar3 >> 8);
        puVar23[0xb] = (char)iVar3;
        uVar4 = FUN_0c0b6396(uVar18,0x18,0,*(undefined2 *)(unaff_r7 + 0x80));
        *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
        if (*(int *)(unaff_r7 + 0x5c) == 0) {
          uVar4 = FUN_0c0b6396(uVar18,4,0,*(undefined2 *)(unaff_r7 + 0x80));
          *(undefined4 *)(unaff_r7 + 0x30) = uVar4;
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            iVar17 = FUN_0c0b6cf8(iVar20,(uint)*(ushort *)(unaff_r7 + 0x80) * 0x14);
            *(int *)(unaff_r7 + 0x5c) = iVar17;
            if (iVar17 == 0) {
              *(uint **)(unaff_r7 + 0x40) = *(uint **)(unaff_r7 + 0x24);
              puVar26 = *(uint **)(unaff_r7 + 0x24);
              uVar9 = 0;
              for (iVar17 = 0; iVar17 < (int)(uint)*(ushort *)(unaff_r7 + 0x80); iVar17 = iVar17 + 1
                  ) {
                uVar14 = FUN_0c0b626c(iVar20);
                *puVar26 = uVar14;
                uVar14 = FUN_0c0b626c(iVar20);
                puVar26[1] = uVar14;
                uVar14 = FUN_0c0b626c(iVar20);
                puVar26[2] = uVar14;
                uVar14 = FUN_0c0b626c(iVar20);
                puVar26[3] = uVar14;
                uVar14 = FUN_0c0b626c(iVar20);
                puVar26[4] = uVar14;
                uVar14 = *puVar26;
                if (uVar14 <= uVar9) {
                  FUN_0c0b6dca(iVar20);
                  goto LAB_0c0c2ed6;
                }
                *(uint **)(*(int *)(unaff_r7 + 0x30) + iVar17 * 4) = puVar26;
                puVar26 = puVar26 + 6;
                uVar9 = uVar14;
              }
              FUN_0c0b6dca(iVar20);
              func_0x0c065434(*(undefined4 *)(unaff_r7 + 0x30),*(undefined2 *)(unaff_r7 + 0x80),4,
                              &UNK_0c13e751);
              uVar14 = (uint)*(ushort *)(unaff_r7 + 0x80);
              uVar30 = *(uint *)(unaff_r7 + 0x7c);
              uVar19 = *(uint *)(unaff_r7 + 0x84);
              uVar9 = uVar14 * 0x14 + 0x2c;
              uVar27 = uVar14 * 0x10 + 0xc;
              for (iVar17 = 0; iVar17 < (int)uVar14; iVar17 = iVar17 + 1) {
                iVar3 = *(int *)(*(int *)(unaff_r7 + 0x30) + iVar17 * 4);
                if ((((*(uint *)(iVar3 + 4) != uVar9) ||
                     (uVar5 = *(uint *)(iVar3 + 8), uVar30 < uVar5)) || (uVar30 - uVar5 < uVar9)) ||
                   (((uVar6 = *(uint *)(iVar3 + 0xc), uVar19 < uVar6 || (uVar19 - uVar6 < uVar27))
                    || (uVar6 < uVar5)))) goto LAB_0c0c2ed6;
                *(uint *)(iVar3 + 0x14) = uVar27;
                uVar9 = uVar9 + (uVar5 + 3 & 0xfffffffc);
                uVar27 = uVar27 + (uVar6 + 3 & 0xfffffffc);
              }
              if ((((*(uint *)(unaff_r7 + 0x8c) == 0) ||
                   ((uVar9 == *(uint *)(unaff_r7 + 0x8c) &&
                    (uVar9 = *(int *)(unaff_r7 + 0x90) + uVar9, uVar9 <= uVar30)))) &&
                  ((uVar5 = *(uint *)(unaff_r7 + 0x98), uVar5 == 0 ||
                   ((uVar5 == (uVar9 + 3 & 0xfffffffc) &&
                    (uVar9 = uVar5 + *(int *)(unaff_r7 + 0x9c), uVar9 <= uVar30)))))) &&
                 ((uVar19 == uVar27 && (uVar30 == uVar9)))) {
                iVar17 = FUN_0c0b6396(uVar18,1,uVar14 * 0x10 + 0xc);
                *(int *)(unaff_r7 + 0x3c) = iVar17;
                *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x5c);
                if (*(int *)(unaff_r7 + 0x5c) == 0) {
                  *(int *)(unaff_r7 + 0x38) = iVar17 + 0x1c;
                  while (iVar17 = (int)unaff_d8,
                        *(int *)(unaff_r7 + 0x20) < (int)(uint)*(ushort *)(unaff_r7 + 0x80)) {
                    iVar3 = *(int *)(unaff_r7 + 0x38);
                    *(undefined1 *)(iVar3 + -0x10) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 3);
                    *(char *)(iVar3 + -0xf) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 2);
                    *(char *)(iVar3 + -0xe) = (char)((uint)**(undefined4 **)(unaff_r7 + 0x40) >> 8);
                    *(char *)(iVar3 + -0xd) = (char)**(undefined4 **)(unaff_r7 + 0x40);
                    *(undefined1 *)(iVar3 + -0xc) =
                         *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x13);
                    *(char *)(iVar3 + -0xb) =
                         (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x12);
                    *(char *)(iVar3 + -10) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10) >> 8);
                    *(char *)(iVar3 + -9) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x10);
                    *(undefined1 *)(iVar3 + -8) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0x17);
                    *(char *)(iVar3 + -7) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0x16);
                    *(char *)(iVar3 + -6) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14) >> 8);
                    *(char *)(iVar3 + -5) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x14);
                    *(undefined1 *)(iVar3 + -4) = *(undefined1 *)(*(int *)(unaff_r7 + 0x40) + 0xf);
                    *(char *)(iVar3 + -3) = (char)*(undefined2 *)(*(int *)(unaff_r7 + 0x40) + 0xe);
                    *(char *)(iVar3 + -2) =
                         (char)((uint)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc) >> 8);
                    *(char *)(iVar3 + -1) = (char)*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                    iVar3 = FUN_0c0b61a8(iVar17,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 4));
                    *(int *)(unaff_r7 + 0x5c) = iVar3;
                    if (iVar3 != 0) goto LAB_0c0c2eda;
                    iVar3 = FUN_0c0b6cf8(iVar17,*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 8));
                    *(int *)(unaff_r7 + 0x5c) = iVar3;
                    if (iVar3 != 0) goto LAB_0c0c2eda;
                    iVar20 = *(int *)(*(int *)(unaff_r7 + 0x40) + 8);
                    *(undefined4 *)(unaff_r7 + 0x1c) =
                         *(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0xc);
                    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) + *(int *)(unaff_r7 + 0x3c);
                    if (iVar20 != *(int *)(unaff_r7 + 0x1c)) {
                      iVar31 = (int)((ulonglong)unaff_d8 >> 0x20);
                      if ((iVar31 != 0) && (iVar3 != 0)) {
                        *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(iVar17 + 0x20);
                        *(int *)(unaff_r7 + 0xa4) = iVar20;
                        *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x1c);
                        *(int *)(unaff_r7 + 0xac) = iVar3;
                        *(undefined **)(unaff_r7 + 0xc0) = &UNK_0c148dd3;
                        *(int *)(unaff_r7 + 200) = iVar31;
                        *(undefined **)(unaff_r7 + 0xc4) = &UNK_0c148931;
                        *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                        iVar17 = func_0x0c0c8dd2(iVar31,1,0x18);
                        *(int *)(unaff_r7 + 0xbc) = iVar17;
                        if (iVar17 != 0) {
                          *(undefined4 *)(iVar17 + 0x14) = 0;
                          *(undefined4 *)(iVar17 + 0xc) = 0;
                          *(undefined4 *)(iVar17 + 0x10) = 0xf;
                          puVar23 = (undefined1 *)func_0x0c0c8dd2(iVar31,1,0x40);
                          if (puVar23 != (undefined1 *)0x0) {
                            iVar3 = func_0x0c0c8dd2(iVar31,8,0x5a0);
                            *(int *)(puVar23 + 0x24) = iVar3;
                            if (iVar3 != 0) {
                              iVar3 = func_0x0c0c8dd2(iVar31,1,0x8000);
                              *(int *)(puVar23 + 0x28) = iVar3;
                              if (iVar3 != 0) {
                                *(undefined **)(puVar23 + 0x38) = &UNK_0c147f43;
                                *(int *)(puVar23 + 0x2c) = iVar3 + 0x8000;
                                *puVar23 = 0;
                                func_0x0c0cccbc(puVar23,unaff_r7 + 0xa0,0);
                                *(undefined1 **)(iVar17 + 0x14) = puVar23;
                                puVar23 = *(undefined1 **)(unaff_r7 + 0xbc);
                                if (puVar23 == (undefined1 *)0x0) goto LAB_0c0c3152;
                                *(undefined4 *)(unaff_r7 + 0xb4) = 0;
                                *(undefined4 *)(unaff_r7 + 0xa8) = 0;
                                *(undefined4 *)(unaff_r7 + 0xb8) = 0;
                                iVar17 = *(int *)(puVar23 + 0xc);
                                bVar32 = iVar17 != 0;
                                if (bVar32) {
                                  iVar17 = 7;
                                }
                                uVar12 = (undefined1)iVar17;
                                if (!bVar32) {
                                  uVar12 = 0;
                                }
                                *puVar23 = uVar12;
                                func_0x0c0cccbc(*(undefined4 *)(puVar23 + 0x14),unaff_r7 + 0xa0,0);
                                if ((*(int *)(unaff_r7 + 0xbc) == 0) ||
                                   (*(int *)(unaff_r7 + 0xa0) == 0)) goto LAB_0c0c3152;
                                goto LAB_0c0c318e;
                              }
                              func_0x0c0c8930(iVar31,*(undefined4 *)(puVar23 + 0x24));
                            }
                            func_0x0c0c8930(iVar31,puVar23);
                          }
                          *(undefined4 *)(iVar17 + 0x14) = 0;
                          func_0x0c0ccd06(unaff_r7 + 0xa0);
                        }
                      }
                      iVar17 = 6;
                      goto LAB_0c0c31e8;
                    }
                    func_0x0c4349f0();
LAB_0c0c305c:
                    FUN_0c0b6dca((int)unaff_d8);
                    for (uVar9 = *(int *)(*(int *)(unaff_r7 + 0x40) + 0x14) +
                                 *(int *)(*(int *)(unaff_r7 + 0x40) + 0xc); (uVar9 & 3) != 0;
                        uVar9 = uVar9 + 1) {
                      *(undefined1 *)(*(int *)(unaff_r7 + 0x3c) + uVar9) = 0;
                    }
                    *(int *)(unaff_r7 + 0x20) = *(int *)(unaff_r7 + 0x20) + 1;
                    *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0x38) + 0x10;
                    *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 0x18;
                  }
                  uVar18 = *(undefined4 *)(unaff_r7 + 0x84);
                  puVar15 = *(undefined4 **)(unaff_r7 + 0x34);
                  *puVar15 = *(undefined4 *)(unaff_r7 + 0x3c);
                  puVar15[1] = uVar18;
                  puVar15[5] = 0;
                  puVar15[6] = 0;
                  puVar15[2] = 0;
                  puVar15[8] = 0;
                  puVar15[7] = *(undefined4 *)(iVar17 + 0x1c);
                  puVar15[6] = &UNK_0c13e9a9;
                  FUN_0c0b6ac8(*(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 0x68),
                               (uint)(*(int *)(*(int *)(unaff_r7 + 0x44) + 8) << 0x15) >> 0x1f);
                  iVar17 = *(int *)(unaff_r7 + 0x44);
                  *(undefined4 *)(iVar17 + 0x68) = *(undefined4 *)(unaff_r7 + 0x34);
                  *(uint *)(*(int *)(unaff_r7 + 0x44) + 8) = *(uint *)(iVar17 + 8) & 0xfffffbff;
                }
              }
              else {
LAB_0c0c2ed6:
                *(undefined4 *)(unaff_r7 + 0x5c) = 8;
              }
            }
          }
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
        }
        goto LAB_0c0c2eda;
      }
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
  } while( true );
code_r0x0c0c3292:
  *pbVar24 = 0xd;
  uVar18 = 0x2c6261c8;
  goto LAB_0c0c323a;
LAB_0c0c3152:
  unaff_r10 = -2;
  goto FUN_0c0c31c4;
LAB_0c0c4232:
  *(int *)(unaff_r7 + 0x74) = iVar17;
  if (iVar17 != 0) {
    return iVar17;
  }
  uVar9 = *(uint *)(unaff_r7 + 0x4c);
  uVar14 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) & 0xffff;
  if ((int)uVar9 < 0) {
    uVar14 = uVar14 - 1;
  }
  if ((int)uVar14 < *(int *)(*(int *)(unaff_r7 + 0x44) + 0x8c)) {
LAB_0c0c425e:
    iVar3 = *(int *)(*(int *)(unaff_r7 + 0x44) + 0x68);
    iVar17 = FUN_0c0b61a8(iVar3,*(undefined4 *)
                                 (*(int *)(*(int *)(unaff_r7 + 0x44) + 0x90) + uVar14 * 4));
    *(int *)(unaff_r7 + 0x74) = iVar17;
    if (iVar17 != 0) {
      return iVar17;
    }
    iVar17 = (**(code **)(*(int *)(unaff_r7 + 0x2c) + 0x58))(*(undefined4 *)(unaff_r7 + 0x44),iVar3)
    ;
    *(int *)(unaff_r7 + 0x74) = iVar17;
    if (iVar17 != 0) {
      return iVar17;
    }
    uVar18 = *(undefined4 *)(*(int *)(unaff_r7 + 0x44) + 100);
    iVar17 = *(int *)(unaff_r7 + 0x4c);
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    *(int *)(unaff_r7 + 0x38) = iVar17 >> 0x10;
    iVar17 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x66766172,iVar3,unaff_r7 + 0xa0);
    if ((((iVar17 == 0) && (0x13 < *(uint *)(unaff_r7 + 0xa0))) &&
        (iVar17 = FUN_0c0b631c(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) &&
       (iVar20 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) == 0)) {
      iVar31 = FUN_0c0b61cc(iVar3,2);
      *(int *)(unaff_r7 + 0x74) = iVar31;
      if ((iVar31 != 0) ||
         (uVar9 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))
      goto LAB_0c0c42b4;
      uVar4 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x40) = uVar4;
      if ((*(int *)(unaff_r7 + 0x74) != 0) ||
         ((uVar14 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0 ||
          (iVar31 = FUN_0c0b62d2(iVar3,unaff_r7 + 0x74), *(int *)(unaff_r7 + 0x74) != 0))))
      goto LAB_0c0c42b4;
      if ((((((iVar17 != 0x10000) || (*(int *)(unaff_r7 + 0x40) != 0x14)) || (uVar9 == 0)) ||
           ((0x3ffe < uVar9 || ((iVar31 != (uVar9 + 1) * 4 && (iVar31 != (uVar9 + 1) * 4 + 2))))))
          || (0x7eff < uVar14)) ||
         (*(uint *)(unaff_r7 + 0xa0) < iVar31 * uVar14 + uVar9 * 0x14 + iVar20)) goto LAB_0c0c42c0;
      *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) =
           *(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) | 1;
    }
    else {
LAB_0c0c42b4:
      iVar31 = 0;
      uVar9 = 0;
      iVar20 = 0;
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
LAB_0c0c42c0:
      uVar14 = 0;
    }
    if ((*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x2e4) & 1) == 0) {
      *(undefined4 *)(unaff_r7 + 0x48) = 0;
      uVar4 = 0;
    }
    else {
      iVar17 = uVar9 << 2;
      uVar4 = lv_chart_get_point_pos_by_id(uVar18,iVar17,unaff_r7 + 0x74);
      *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
      if (*(int *)(unaff_r7 + 0x74) == 0) {
        uVar4 = lv_chart_get_point_pos_by_id(uVar18,iVar17,unaff_r7 + 0x74);
        if (*(int *)(unaff_r7 + 0x74) == 0) {
          iVar20 = *(int *)(iVar3 + 8) + iVar20;
          *(int *)(unaff_r7 + 0x3c) = iVar20;
          iVar20 = iVar20 + -8;
          for (uVar19 = 0; uVar19 < uVar9; uVar19 = uVar19 + 1) {
            *(int *)(unaff_r7 + 0x34) = iVar20;
            uVar7 = FUN_0c0b61da(iVar3,iVar20,*(int *)(unaff_r7 + 0x48) + uVar19 * 4,4);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar20 = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x40);
          }
          iVar20 = uVar9 * *(int *)(unaff_r7 + 0x40) + *(int *)(unaff_r7 + 0x3c) + -0xc;
          for (uVar9 = 0; uVar9 < uVar14; uVar9 = uVar9 + 1) {
            uVar7 = FUN_0c0b61da(iVar3,iVar20,uVar4,iVar17);
            *(undefined4 *)(unaff_r7 + 0x74) = uVar7;
            iVar8 = func_0x0c06674e(*(undefined4 *)(unaff_r7 + 0x48),uVar4,iVar17);
            if (iVar8 == 0) goto LAB_0c0c4482;
            iVar20 = iVar20 + iVar31;
          }
          if (uVar14 == uVar9) {
            uVar14 = uVar14 + 1 & 0xffff;
          }
        }
      }
      else {
        uVar4 = 0;
      }
    }
LAB_0c0c4482:
    FUN_0c0b66ba(uVar18,*(undefined4 *)(unaff_r7 + 0x48));
    FUN_0c0b66ba(uVar18,uVar4);
    iVar17 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                       (*(undefined4 *)(unaff_r7 + 0x44),0x676c7966,iVar3,0);
    if (((iVar17 != 0) &&
        (iVar17 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                            (*(undefined4 *)(unaff_r7 + 0x44),0x43464632,iVar3,0), iVar17 != 0)) &&
       (iVar17 = (**(code **)(*(int *)(unaff_r7 + 0x44) + 0x204))
                           (*(undefined4 *)(unaff_r7 + 0x44),0x43464620,iVar3,0), iVar17 == 0)) {
      uVar14 = 0;
    }
    iVar17 = *(int *)(unaff_r7 + 0x4c);
    if ((int)uVar14 < *(int *)(unaff_r7 + 0x38)) {
      if (-1 < iVar17) goto LAB_0c0c44dc;
      uVar14 = 0;
    }
    iVar3 = *(int *)(unaff_r7 + 0x44);
    piVar11 = *(int **)(unaff_r7 + 0x44);
    *(uint *)(iVar3 + 0xc) = uVar14 << 0x10;
    iVar3 = *(int *)(iVar3 + 0x8c);
    piVar11[1] = iVar17;
    iVar17 = *(int *)(unaff_r7 + 0x74);
    if (*(int *)(unaff_r7 + 0x54) != 0) {
      iVar3 = *(int *)(unaff_r7 + 0x54);
    }
    *piVar11 = iVar3;
  }
  else {
    if ((int)uVar9 < 0) {
      uVar14 = 0;
      goto LAB_0c0c425e;
    }
LAB_0c0c44dc:
    iVar17 = 6;
  }
                    /* WARNING: Read-only address (ram,0x0c0c39e4) is written */
                    /* WARNING: Read-only address (ram,0x0c0c39e8) is written */
  return iVar17;
}


