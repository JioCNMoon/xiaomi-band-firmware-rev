// ResultType_ERROR_NETWORK @ 0xc1edce0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ResultType_ERROR_NETWORK(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  int in_r3;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int unaff_r4;
  int iVar13;
  int unaff_r5;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *unaff_r7;
  undefined4 *puVar18;
  int unaff_r11;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  
  (**(code **)(in_r3 + 4))(unaff_r7 + 0x4c,1);
  iVar4 = (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1);
  iVar13 = unaff_r4;
  for (iVar7 = unaff_r7[7]; iVar7 < unaff_r7[0x6a]; iVar7 = iVar7 + 1) {
    iVar19 = 0;
    iVar12 = *(int *)(unaff_r7[4] + 4);
    iVar15 = iVar13 / iVar12;
    unaff_r7[4] = unaff_r7[4] + 4;
    unaff_r7[5] = iVar12;
    unaff_r7[3] = iVar12 + -1;
    unaff_r7[2] = iVar12 + -1 >> 1;
    for (iVar12 = unaff_r7[7]; iVar12 < unaff_r7[5]; iVar12 = iVar12 + 1) {
      iVar16 = unaff_r7[2];
      iVar17 = unaff_r7[3];
      for (iVar21 = iVar19; iVar21 < unaff_r4; iVar21 = iVar21 + iVar13) {
        for (iVar20 = unaff_r7[7]; iVar20 < iVar15; iVar20 = iVar20 + 1) {
          *(char *)(*(int *)(iVar4 + iVar7 * 4) + iVar20 + iVar21) =
               (char)((iVar12 * 0xff + iVar16) / iVar17);
        }
      }
      iVar19 = iVar19 + iVar15;
    }
    iVar13 = iVar15;
  }
  *(int *)(unaff_r5 + 0x10) = iVar4;
  *(int *)(unaff_r5 + 0x14) = unaff_r4;
  FUN_0c0de7f4(unaff_r7 + 0x4c);
  if ((char)unaff_r7[0x62] == '\x02') {
    FUN_0c0de8b8(unaff_r7 + 0x4c);
  }
  *(int *)(unaff_r7[9] + 0x74) = unaff_r7[0xbf];
  if (unaff_r7[0x67] != 0 || unaff_r7[0x66] != 0) {
    puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x2c);
    unaff_r7[0xbf] = (int)puVar1;
    *puVar1 = &UNK_0c15e5bd;
    puVar1[3] = &UNK_0c155bc7;
    puVar1[8] = 0;
    puVar1[10] = 0;
    if (unaff_r7[0x6a] != 3) {
      puVar9 = (undefined4 *)unaff_r7[0x4c];
      puVar9[5] = 0x2f;
      (*(code *)*puVar9)(unaff_r7 + 0x4c);
    }
    uVar2 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x80);
    iVar13 = 0;
    puVar1[6] = uVar2;
    do {
      iVar4 = puVar1[6];
      uVar2 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1,0x1000);
      *(undefined4 *)(iVar4 + iVar13) = uVar2;
      iVar13 = iVar13 + 4;
    } while (iVar13 != 0x80);
    puVar1[7] = 1;
    if (unaff_r7[0x67] == 0) {
      puVar1[4] = 0;
    }
    else {
      iVar13 = unaff_r7[100];
      if (iVar13 < 8) {
        puVar9 = (undefined4 *)unaff_r7[0x4c];
        puVar9[5] = 0x38;
        puVar9[6] = 8;
        (*(code *)*puVar9)(unaff_r7 + 0x4c);
      }
      if (0x100 < iVar13) {
        puVar9 = (undefined4 *)unaff_r7[0x4c];
        puVar9[5] = 0x39;
        puVar9[6] = 0x100;
        (*(code *)*puVar9)(unaff_r7 + 0x4c);
      }
      uVar2 = (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1,iVar13,3);
      puVar1[4] = uVar2;
      puVar1[5] = iVar13;
    }
    if ((char)unaff_r7[0x62] != '\0') {
      *(undefined1 *)(unaff_r7 + 0x62) = 2;
      uVar2 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1,unaff_r7[0x68] * 6 + 0xc);
      puVar1[8] = uVar2;
      FUN_0c0de54a(unaff_r7 + 0x4c);
    }
    *(int *)(unaff_r7[9] + 0x78) = unaff_r7[0xbf];
  }
  if (unaff_r7[0x5d] != 0) goto LAB_0c1ed930;
  if (*(int *)(unaff_r7[9] + 0x70) != 0) {
    puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x30);
    unaff_r7[0xbd] = (int)puVar1;
    *puVar1 = &UNK_0c15f0a1;
    puVar1[2] = 0;
    puVar1[10] = unaff_r7[0x6a] * unaff_r7[0x68];
    if (unaff_r7[0x9a] == 2) {
      puVar1[1] = &UNK_0c16090b;
      puVar1[3] = &UNK_0c15f72f;
      if (*(char *)((int)unaff_r7 + 0x159) == '\x10') {
        if ((char)unaff_r7[0x62] == '\0') {
          puVar8 = &UNK_0c16035d;
        }
        else {
          puVar8 = &UNK_0c160535;
        }
        puVar1[3] = puVar8;
      }
      uVar2 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1);
    }
    else {
      puVar1[1] = &UNK_0c15f0b3;
      puVar1[3] = &UNK_0c15f0db;
      if (*(char *)((int)unaff_r7 + 0x159) == '\x10') {
        if ((char)unaff_r7[0x62] == '\0') {
          puVar8 = &UNK_0c160095;
        }
        else {
          puVar8 = &UNK_0c1601d5;
        }
        puVar1[3] = puVar8;
      }
      uVar2 = 0;
    }
    puVar9 = (undefined4 *)unaff_r7[0x4d];
    puVar1[8] = uVar2;
    iVar4 = unaff_r7[0xbd];
    uVar2 = (*(code *)*puVar9)(unaff_r7 + 0x4c,1,0x400);
    puVar1 = (undefined4 *)unaff_r7[0x4d];
    *(undefined4 *)(iVar4 + 0x10) = uVar2;
    uVar2 = (*(code *)*puVar1)(unaff_r7 + 0x4c,1,0x400);
    puVar1 = (undefined4 *)unaff_r7[0x4d];
    *(undefined4 *)(iVar4 + 0x14) = uVar2;
    uVar2 = (*(code *)*puVar1)(unaff_r7 + 0x4c,1,0x400);
    puVar1 = (undefined4 *)unaff_r7[0x4d];
    *(undefined4 *)(iVar4 + 0x18) = uVar2;
    uVar2 = (*(code *)*puVar1)(unaff_r7 + 0x4c,1,0x400);
    *(undefined4 *)(iVar4 + 0x1c) = uVar2;
    iVar13 = 0;
    do {
      *(int *)(*(int *)(iVar4 + 0x10) + iVar13 * 4) = iVar13 * 0x166e9 + -0xb2f480 >> 0x10;
      *(int *)(*(int *)(iVar4 + 0x14) + iVar13 * 4) = iVar13 * 0x1c5a2 + -0xe25100 >> 0x10;
      *(int *)(*(int *)(iVar4 + 0x18) + iVar13 * 4) = iVar13 * -0xb6d2 + 0x5b6900;
      *(int *)(*(int *)(iVar4 + 0x1c) + iVar13 * 4) = iVar13 * -0x581a + 0x2c8d00;
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0x100);
    goto LAB_0c1ed8c6;
  }
  puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x1c);
  unaff_r7[0xbe] = (int)puVar1;
  *puVar1 = &UNK_0c159ad1;
  uVar3 = (uint)*(byte *)(unaff_r7 + 0x56);
  if (uVar3 < 4) {
    if (uVar3 < 2) {
      if (uVar3 != 1) goto LAB_0c1ede7e;
      bVar22 = unaff_r7[0x55] == 1;
    }
    else {
      bVar22 = unaff_r7[0x55] == 3;
    }
LAB_0c1edede:
    if (!bVar22) {
LAB_0c1ede86:
      puVar9 = (undefined4 *)unaff_r7[0x4c];
      puVar9[5] = 10;
      (*(code *)*puVar9)(unaff_r7 + 0x4c);
    }
  }
  else {
    if (uVar3 - 4 < 2) {
      bVar22 = unaff_r7[0x55] == 4;
      goto LAB_0c1edede;
    }
LAB_0c1ede7e:
    if (unaff_r7[0x55] < 1) goto LAB_0c1ede86;
  }
  uVar3 = (uint)*(byte *)((int)unaff_r7 + 0x159);
  uVar10 = (uint)*(byte *)(unaff_r7 + 0x56);
  switch(uVar3) {
  case 1:
    unaff_r7[0x6a] = 1;
    if ((uVar10 & 0xfd) == 1) {
      puVar1[1] = &UNK_0c15d40b;
      iVar4 = unaff_r7[0x55];
      for (iVar13 = 1; iVar13 < iVar4; iVar13 = iVar13 + 1) {
        *(undefined4 *)(iVar13 * 0x54 + unaff_r7[0x82] + 0x30) = 0;
      }
    }
    else {
      if (uVar10 != 2) goto LAB_0c1ee0ec;
      puVar1[1] = &UNK_0c158cf9;
      iVar13 = unaff_r7[0xbe];
      iVar4 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xc00);
      *(int *)(iVar13 + 0x18) = iVar4;
      iVar13 = 0;
      piVar5 = (int *)(iVar4 + -4);
      do {
        piVar5[1] = iVar13 * 0x4c8b;
        piVar5[0x101] = iVar13 * 0x9646;
        iVar4 = iVar13 * 0x1d2f;
        iVar13 = iVar13 + 1;
        piVar5[0x201] = iVar4 + 0x8000;
        piVar5 = piVar5 + 1;
      } while (iVar13 != 0x100);
    }
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    iVar13 = *(int *)(uVar3 * 4 + 0x2c63f218);
    unaff_r7[0x6a] = iVar13;
    if (uVar10 == 3) {
      puVar8 = &UNK_0c15893d;
      goto code_r0x0c1ee05c;
    }
    if (uVar10 == 1) {
      puVar8 = &UNK_0c158e51;
    }
    else {
      if (uVar10 != 2) goto LAB_0c1ee0ec;
      if ((((*(int *)(uVar3 * 4 + 0x2c63f25c) == 0) && (*(int *)(uVar3 * 4 + 0x2c63f1d4) == 1)) &&
          (*(int *)(uVar3 * 4 + 0x2c63f190) == 2)) && (iVar13 == 3)) goto LAB_0c1ee096;
      puVar8 = &UNK_0c158fd5;
    }
LAB_0c1ee06e:
    puVar1[1] = puVar8;
    break;
  default:
    if (uVar3 == uVar10) {
      unaff_r7[0x6a] = unaff_r7[0x55];
LAB_0c1ee096:
      puVar8 = &UNK_0c158d63;
      goto LAB_0c1ee06e;
    }
    goto LAB_0c1ee0ec;
  case 4:
    unaff_r7[0x6a] = 4;
    if (uVar10 == 5) {
      puVar8 = &UNK_0c1591f5;
      goto code_r0x0c1ee05c;
    }
    if (uVar10 == 4) goto LAB_0c1ee096;
LAB_0c1ee0ec:
    puVar1 = (undefined4 *)unaff_r7[0x4c];
    puVar1[5] = 0x1b;
    (*(code *)*puVar1)(unaff_r7 + 0x4c);
    break;
  case 0x10:
    unaff_r7[0x6a] = 3;
    if ((char)unaff_r7[0x62] == '\0') {
      if (uVar10 != 3) {
        if (uVar10 == 1) {
          puVar8 = &UNK_0c159915;
        }
        else {
          if (uVar10 != 2) goto LAB_0c1ee0ec;
          puVar8 = &UNK_0c1596a9;
        }
        goto LAB_0c1ee06e;
      }
      puVar8 = &UNK_0c1592b7;
    }
    else {
      if (uVar10 != 3) {
        if (uVar10 == 1) {
          puVar8 = &UNK_0c1599d1;
        }
        else {
          if (uVar10 != 2) goto LAB_0c1ee0ec;
          puVar8 = &UNK_0c159799;
        }
        goto LAB_0c1ee06e;
      }
      puVar8 = &UNK_0c159481;
    }
code_r0x0c1ee05c:
    puVar1[1] = puVar8;
    FUN_0c0de738(unaff_r7 + 0x4c);
  }
  if (unaff_r7[0x61] == 0) {
    iVar13 = unaff_r7[0x6a];
  }
  else {
    iVar13 = 1;
  }
  unaff_r7[0x6b] = iVar13;
  if (*(int *)(unaff_r7[0xb5] + 100) == 0) {
    puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xa0);
    unaff_r7[0xbd] = (int)puVar1;
    *puVar1 = &UNK_0c159e7f;
    puVar1[1] = &UNK_0c159e93;
    puVar1[2] = 0;
  }
  else {
    puVar1 = (undefined4 *)unaff_r7[0xbd];
  }
  if (unaff_r7[0x97] != 0) {
    puVar9 = (undefined4 *)unaff_r7[0x4c];
    puVar9[5] = 0x19;
    (*(code *)*puVar9)(unaff_r7 + 0x4c);
  }
  uVar3 = unaff_r7[0x5f];
  if (uVar3 != 0) {
    uVar3 = (uint)(1 < unaff_r7[0x9b]);
  }
  puVar18 = puVar1 + 3;
  unaff_r7[8] = unaff_r7[0x82];
  unaff_r7[1] = (int)puVar1;
  for (puVar9 = puVar1; (int)puVar9 - unaff_r7[1] < unaff_r7[0x55];
      puVar9 = (undefined4 *)((int)puVar9 + 1)) {
    iVar19 = unaff_r7[0x99];
    iVar4 = unaff_r7[0x9a];
    iVar12 = unaff_r7[8];
    iVar13 = unaff_r7[0x9b];
    iVar21 = *(int *)(iVar12 + 0x24);
    iVar15 = *(int *)(iVar12 + 8);
    iVar7 = (*(int *)(iVar12 + 0xc) * iVar21) / iVar13;
    puVar18[0x16] = iVar7;
    if (*(int *)(iVar12 + 0x30) == 0) {
      puVar8 = &UNK_0c159f65;
LAB_0c1edfd8:
      puVar18[10] = puVar8;
    }
    else {
      iVar13 = (iVar21 * iVar15) / iVar13;
      if ((iVar13 == iVar19) && (iVar7 == iVar4)) {
        puVar8 = &UNK_0c159f5d;
        goto LAB_0c1edfd8;
      }
      if (iVar19 == iVar13 * 2) {
        if (iVar7 == iVar4) {
          if ((uVar3 == 0) || (*(uint *)(unaff_r7[8] + 0x28) < 3)) {
            puVar8 = &UNK_0c159f6f;
          }
          else {
            puVar8 = &UNK_0c159fa5;
          }
        }
        else {
          if (iVar13 == iVar19) goto LAB_0c1ee7a0;
          if (iVar4 != iVar7 * 2) goto LAB_0c1ee178;
          if ((uVar3 != 0) && (2 < *(uint *)(unaff_r7[8] + 0x28))) {
            puVar8 = &UNK_0c15a0c5;
            goto LAB_0c1ee7b0;
          }
LAB_0c1ee796:
          puVar8 = &UNK_0c15d4a3;
        }
        puVar18[10] = puVar8;
      }
      else {
        if (iVar13 == iVar19) {
LAB_0c1ee7a0:
          if (iVar4 == iVar7 * 2) {
            if (uVar3 != 0) {
              puVar8 = &UNK_0c15a053;
LAB_0c1ee7b0:
              puVar18[10] = puVar8;
              puVar1[2] = 1;
              goto LAB_0c1ee7b6;
            }
            if (iVar19 == iVar13 * 2) goto LAB_0c1ee796;
          }
        }
LAB_0c1ee178:
        if ((iVar19 == iVar13 * (iVar19 / iVar13)) && (iVar4 == iVar7 * (iVar4 / iVar7))) {
          puVar18[10] = &UNK_0c15d42d;
          *(char *)(puVar9 + 0x23) = (char)(iVar19 / iVar13);
          *(char *)((int)puVar9 + 0x96) = (char)(iVar4 / iVar7);
        }
        else {
          puVar11 = (undefined4 *)unaff_r7[0x4c];
          puVar11[5] = 0x26;
          (*(code *)*puVar11)(unaff_r7 + 0x4c);
        }
      }
LAB_0c1ee7b6:
      if (*(int *)(unaff_r7[0xb5] + 100) == 0) {
        iVar13 = unaff_r7[0x99];
        uVar2 = (**(code **)(unaff_r7[0x4d] + 8))
                          (unaff_r7 + 0x4c,1,iVar13 * ((iVar13 + -1 + unaff_r7[0x68]) / iVar13),
                           unaff_r7[0x9a]);
        *puVar18 = uVar2;
      }
    }
    puVar18 = puVar18 + 1;
    unaff_r7[8] = unaff_r7[8] + 0x54;
  }
LAB_0c1ed8c6:
  iVar13 = unaff_r7[0x67];
  puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x1c);
  unaff_r7[0xb8] = (int)puVar1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &UNK_0c159ad9;
  if (unaff_r7[0x61] != 0) {
    iVar4 = unaff_r7[0x4d];
    puVar1[4] = unaff_r7[0x9a];
    if (iVar13 == 0) {
      uVar2 = (**(code **)(iVar4 + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6a] * unaff_r7[0x68]);
      puVar1[3] = uVar2;
    }
    else {
      uVar2 = (**(code **)(iVar4 + 0x10))(unaff_r7 + 0x4c,1,0,unaff_r7[0x6a] * unaff_r7[0x68]);
      puVar1[2] = uVar2;
    }
  }
LAB_0c1ed930:
  puVar9 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x54);
  unaff_r7[0xbc] = (int)puVar9;
  puVar1 = puVar9 + 10;
  *puVar9 = &UNK_0c15ee91;
  iVar4 = unaff_r7[0x82];
  for (iVar13 = unaff_r11; iVar13 < unaff_r7[0x55]; iVar13 = iVar13 + 1) {
    uVar2 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x100);
    *(undefined4 *)(iVar4 + 0x50) = uVar2;
    func_0x0c4349c0(uVar2,0,0x100);
    puVar1 = puVar1 + 1;
    *puVar1 = 0xffffffff;
    iVar4 = iVar4 + 0x54;
  }
  if (unaff_r7[0x84] == 0) {
    if (unaff_r7[0x83] == 0) {
      if (unaff_r7[0x50] == 0) {
        piVar5 = unaff_r7 + 0x66;
        piVar14 = unaff_r7 + 0x62;
      }
      else {
        piVar5 = unaff_r7 + 0x7d;
        piVar14 = unaff_r7 + 0x79;
      }
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar14,0x2c68949e,0x2c689838);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar5,_FUN_0c1ee590,0x2c68978a);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar14 + 1,0x2c68948d,0x2c68982c);
      FUN_0c0dea80(unaff_r7 + 0x4c,piVar5 + 1,0x2c68946b,0x2c6896e8);
      puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xe8);
      unaff_r7[0xbb] = (int)puVar1;
      *puVar1 = &UNK_0c15aa65;
      puVar1[1] = &UNK_0c15b36d;
      puVar1[0xe] = 0;
      puVar1[10] = 0;
      puVar1[0xf] = 0;
      puVar1[0xb] = 0;
      puVar1[0x10] = 0;
      puVar1[0xc] = 0;
      puVar1[0x11] = 0;
      puVar1[0xd] = 0;
    }
    else {
      puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x40);
      unaff_r7[0xbb] = (int)puVar1;
      *puVar1 = &UNK_0c15a879;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[0xe] = 0;
      puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar1;
      for (iVar13 = 0; iVar13 < unaff_r7[0x55]; iVar13 = iVar13 + 1) {
        puVar18 = puVar1 + 0x40;
        puVar9 = puVar1;
        do {
          puVar1 = puVar9 + 1;
          *puVar9 = 0xffffffff;
          puVar9 = puVar1;
        } while (puVar1 != puVar18);
      }
    }
  }
  else {
    puVar9 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0xc0);
    unaff_r7[0xbb] = (int)puVar9;
    *puVar9 = &UNK_0c15dc2d;
    puVar1 = puVar9 + 0xe;
    do {
      puVar18 = puVar1 + 1;
      *puVar18 = 0;
      puVar1[0x11] = 0;
      puVar1 = puVar18;
    } while (puVar18 != puVar9 + 0x1e);
    *(undefined1 *)(puVar9 + 0x2f) = 0x71;
    if (unaff_r7[0x83] != 0) {
      puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 9);
      unaff_r7[0x74] = (int)puVar1;
      for (iVar13 = unaff_r11; iVar13 < unaff_r7[0x55]; iVar13 = iVar13 + 1) {
        puVar18 = puVar1 + 0x40;
        puVar9 = puVar1;
        do {
          puVar1 = puVar9 + 1;
          *puVar9 = 0xffffffff;
          puVar9 = puVar1;
        } while (puVar1 != puVar18);
      }
    }
  }
  iVar4 = *(int *)(unaff_r7[0xb9] + 0x10);
  iVar13 = unaff_r7[0x5c];
  puVar1 = (undefined4 *)(**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x78);
  unaff_r7[0xb7] = (int)puVar1;
  *puVar1 = &UNK_0c14eab7;
  puVar1[2] = &UNK_0c154e9d;
  puVar1[0x1d] = 0;
  if (iVar4 == 0 && iVar13 == 0) {
    iVar13 = (**(code **)(unaff_r7[0x4d] + 4))(unaff_r7 + 0x4c,1,0x500);
    piVar5 = puVar1 + 7;
    do {
      piVar5 = piVar5 + 1;
      *piVar5 = iVar13;
      iVar13 = iVar13 + 0x80;
    } while (piVar5 != puVar1 + 0x11);
    puVar9 = (undefined4 *)0x0;
    puVar8 = &UNK_0c154fdd;
    puVar6 = &UNK_0c15debd;
  }
  else {
    iVar13 = unaff_r7[0x82];
    puVar9 = puVar1 + 0x12;
    for (; unaff_r11 < unaff_r7[0x55]; unaff_r11 = unaff_r11 + 1) {
      iVar4 = *(int *)(iVar13 + 8);
      uVar2 = (**(code **)(unaff_r7[0x4d] + 0x14))
                        (unaff_r7 + 0x4c,1,1,
                         iVar4 * ((iVar4 + -1 + *(int *)(iVar13 + 0x1c)) / iVar4));
      puVar9 = puVar9 + 1;
      *puVar9 = uVar2;
      iVar13 = iVar13 + 0x54;
    }
    puVar8 = &UNK_0c15bc05;
    puVar6 = &UNK_0c154d59;
    puVar9 = puVar1 + 0x13;
  }
  puVar1[3] = puVar6;
  puVar1[4] = puVar9;
  puVar1[1] = puVar8;
  uVar2 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,0x80);
  iVar13 = unaff_r7[0x5d];
  puVar9 = (undefined4 *)unaff_r7[0x4d];
  puVar1[0x12] = uVar2;
  if (iVar13 == 0) {
    puVar1 = (undefined4 *)(*(code *)*puVar9)(unaff_r7 + 0x4c,1,0x50);
    unaff_r7[0xb6] = (int)puVar1;
    *puVar1 = &UNK_0c15a241;
    if (*(int *)(unaff_r7[0xbd] + 8) == 0) {
      iVar13 = unaff_r7[0x9b];
    }
    else {
      if (unaff_r7[0x9b] < 2) {
        puVar9 = (undefined4 *)unaff_r7[0x4c];
        puVar9[5] = 0x2f;
        (*(code *)*puVar9)(unaff_r7 + 0x4c);
      }
      iVar12 = unaff_r7[0xb6];
      iVar7 = unaff_r7[0x9b];
      iVar13 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,unaff_r7[0x55] << 3);
      iVar4 = unaff_r7[0x55];
      *(int *)(iVar12 + 0x38) = iVar13;
      *(int *)(iVar12 + 0x3c) = iVar13 + iVar4 * 4;
      iVar4 = unaff_r7[0x82];
      *unaff_r7 = iVar7 + 4;
      iVar13 = 0;
      while( true ) {
        if (unaff_r7[0x55] <= iVar13) break;
        piVar5 = (int *)(iVar4 + 0x24);
        piVar14 = (int *)(iVar4 + 0xc);
        iVar4 = iVar4 + 0x54;
        iVar15 = (*piVar5 * *piVar14) / unaff_r7[0x9b];
        iVar19 = iVar15 * *unaff_r7;
        iVar7 = (**(code **)unaff_r7[0x4d])(unaff_r7 + 0x4c,1,iVar19 * 8);
        iVar7 = iVar7 + iVar15 * 4;
        *(int *)(*(int *)(iVar12 + 0x38) + iVar13 * 4) = iVar7;
        *(int *)(*(int *)(iVar12 + 0x3c) + iVar13 * 4) = iVar7 + iVar19 * 4;
        iVar13 = iVar13 + 1;
      }
      iVar13 = unaff_r7[0x9b] + 2;
    }
    iVar7 = unaff_r7[0x82];
    puVar1 = puVar1 + 1;
    for (iVar4 = 0; iVar4 < unaff_r7[0x55]; iVar4 = iVar4 + 1) {
      uVar2 = (**(code **)(unaff_r7[0x4d] + 8))
                        (unaff_r7 + 0x4c,1,*(int *)(iVar7 + 0x24) * *(int *)(iVar7 + 0x1c),
                         iVar13 * ((*(int *)(iVar7 + 0x24) * *(int *)(iVar7 + 0xc)) / unaff_r7[0x9b]
                                  ));
      puVar1 = puVar1 + 1;
      *puVar1 = uVar2;
      iVar7 = iVar7 + 0x54;
    }
  }
  (**(code **)(unaff_r7[0x4d] + 0x18))(unaff_r7 + 0x4c);
  (**(code **)(unaff_r7[0xb9] + 8))(unaff_r7 + 0x4c);
  *(undefined4 *)(unaff_r7[0xb5] + 0xc) = 0;
  *(int *)(unaff_r7[0xb5] + 0x10) = unaff_r7[0xa3] + -1;
  *(undefined4 *)(unaff_r7[0xb5] + 0x68) = 0;
  if (unaff_r7[0x4e] == 0) {
LAB_0c1eda82:
    if (unaff_r7[0x5c] != 0) goto LAB_0c1ee4e6;
LAB_0c1eda8c:
    unaff_r7[0x51] = 0xcb;
    if (unaff_r7[0x51] == 0xcb) {
      if (*(int *)(unaff_r7[0xb9] + 0x10) != 0) {
        while( true ) {
          if ((undefined4 *)unaff_r7[0x4e] != (undefined4 *)0x0) {
            (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
          }
          uVar3 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
          if (uVar3 == 0) goto LAB_0c1edb08;
          if (uVar3 == 2) break;
          iVar13 = unaff_r7[0x4e];
          if ((iVar13 != 0) && ((uVar3 & 0xfffffffd) == 1)) {
            iVar4 = *(int *)(iVar13 + 4) + 1;
            *(int *)(iVar13 + 4) = iVar4;
            iVar13 = *(int *)(unaff_r7[0x4e] + 8);
            if (iVar13 <= iVar4) {
              *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x9c] + iVar13;
            }
          }
        }
      }
      unaff_r7[0x72] = unaff_r7[0x70];
LAB_0c1ee5c0:
      if (unaff_r7[0x51] != 0xcc) {
        (**(code **)unaff_r7[0xb5])(unaff_r7 + 0x4c);
        unaff_r7[0x6f] = 0;
        unaff_r7[0x51] = 0xcc;
      }
    }
    else if (unaff_r7[0x51] != 0xcc) {
      puVar1 = (undefined4 *)unaff_r7[0x4c];
      puVar1[5] = 0x14;
      puVar1[6] = unaff_r7[0x51];
      (*(code *)*puVar1)(unaff_r7 + 0x4c);
      goto LAB_0c1ee5c0;
    }
    while (*(int *)(unaff_r7[0xb5] + 8) != 0) {
      while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        iVar13 = unaff_r7[0x6f];
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,0,unaff_r7 + 0x6f,0);
        if (iVar13 == unaff_r7[0x6f]) goto LAB_0c1edb08;
      }
      (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
      (**(code **)unaff_r7[0xb5])(unaff_r7 + 0x4c);
      unaff_r7[0x6f] = 0;
    }
    if (unaff_r7[0x5d] == 0) {
      iVar13 = 0xcd;
    }
    else {
      iVar13 = 0xce;
    }
  }
  else {
    if (unaff_r7[0x5c] == 0) {
      if (*(int *)(unaff_r7[0xb9] + 0x10) != 0) {
        iVar13 = unaff_r7[0x55];
        if (unaff_r7[0x83] != 0) {
          iVar13 = iVar13 * 3 + 2;
        }
        *(undefined4 *)(unaff_r7[0x4e] + 4) = 0;
        *(int *)(unaff_r7[0x4e] + 8) = iVar13 * unaff_r7[0x9c];
        iVar13 = unaff_r7[0x4e];
        *(undefined4 *)(iVar13 + 0xc) = 0;
        if (unaff_r7[0x67] == 0) {
          uVar2 = 2;
        }
        else {
          uVar2 = 3;
        }
        *(undefined4 *)(iVar13 + 0x10) = uVar2;
        *(int *)(unaff_r7[9] + 0x6c) = *(int *)(unaff_r7[9] + 0x6c) + 1;
        goto LAB_0c1eda82;
      }
      goto LAB_0c1eda8c;
    }
LAB_0c1ee4e6:
    iVar13 = 0xcf;
  }
  unaff_r7[0x51] = iVar13;
LAB_0c1edb08:
  puVar1 = (undefined4 *)
           (**(code **)(unaff_r7[0x4d] + 8))(unaff_r7 + 0x4c,1,unaff_r7[0x6b] * unaff_r7[0x68]);
  iVar13 = unaff_r7[0x68];
  iVar4 = FUN_0c1e8a3e(1,(int)(short)unaff_r7[0x69] * (int)(short)iVar13 * 4);
  if (iVar4 != 0) {
    iVar7 = iVar4;
    while ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      if (unaff_r7[0x51] != 0xcd) {
        puVar9 = (undefined4 *)unaff_r7[0x4c];
        puVar9[5] = 0x14;
        puVar9[6] = unaff_r7[0x51];
        (*(code *)*puVar9)(unaff_r7 + 0x4c);
      }
      if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
        if (unaff_r7[0x4e] != 0) {
          *(int *)(unaff_r7[0x4e] + 4) = unaff_r7[0x6f];
          *(int *)(unaff_r7[0x4e] + 8) = unaff_r7[0x69];
          (**(code **)unaff_r7[0x4e])(unaff_r7 + 0x4c);
        }
        unaff_r7[0xc] = 0;
        (**(code **)(unaff_r7[0xb6] + 4))(unaff_r7 + 0x4c,puVar1,unaff_r7 + 0xc,1);
        unaff_r7[0x6f] = unaff_r7[0x6f] + unaff_r7[0xc];
      }
      else {
        iVar12 = unaff_r7[0x4c];
        *(undefined4 *)(iVar12 + 0x14) = 0x7b;
        (**(code **)(iVar12 + 4))(unaff_r7 + 0x4c,0xffffffff);
      }
      watch_breath(iVar7,*puVar1,unaff_r7[0x68] << 2);
      iVar7 = iVar7 + (short)iVar13 * 4;
    }
  }
  iVar13 = unaff_r7[0x51];
  if (iVar13 - 0xcdU < 2) {
    if (unaff_r7[0x5c] != 0) {
LAB_0c1ee756:
      puVar1 = (undefined4 *)unaff_r7[0x4c];
      puVar1[5] = 0x14;
      puVar1[6] = unaff_r7[0x51];
      (*(code *)*puVar1)(unaff_r7 + 0x4c);
      goto LAB_0c1edb78;
    }
    if ((uint)unaff_r7[0x6f] < (uint)unaff_r7[0x69]) {
      puVar1 = (undefined4 *)unaff_r7[0x4c];
      puVar1[5] = 0x43;
      (*(code *)*puVar1)(unaff_r7 + 0x4c);
    }
    (**(code **)(unaff_r7[0xb5] + 4))(unaff_r7 + 0x4c);
  }
  else if (iVar13 != 0xcf) {
    if (iVar13 == 0xd2) goto LAB_0c1edb78;
    goto LAB_0c1ee756;
  }
  unaff_r7[0x51] = 0xd2;
LAB_0c1edb78:
  do {
    if (((undefined4 *)unaff_r7[0xb9])[5] != 0) {
      (**(code **)(unaff_r7[0x52] + 0x18))(unaff_r7 + 0x4c);
      FUN_0c0dea2c(unaff_r7 + 0x4c);
      break;
    }
    iVar13 = (**(code **)unaff_r7[0xb9])(unaff_r7 + 0x4c);
  } while (iVar13 != 0);
  FUN_0c0dea52(unaff_r7 + 0x4c);
  FUN_0c1e8abc(unaff_r7[6]);
  return iVar4;
}


