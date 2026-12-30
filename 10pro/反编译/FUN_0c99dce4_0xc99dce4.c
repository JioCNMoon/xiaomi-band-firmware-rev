// FUN_0c99dce4 @ 0xc99dce4  (thumb)

void FUN_0c99dce4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  uint unaff_r5;
  int iVar8;
  int *unaff_r7;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  iVar1 = func_0x0ca00358(0x2cdba28c);
  if (iVar1 != 1) {
    return;
  }
  iVar1 = func_0x0ca01068();
  iVar2 = func_0x0ca013c8();
  if (iVar1 == 0xc) {
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0xb9) << 0x1c)) {
      iVar1 = func_0x0ca00f78();
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 8);
        iVar9 = *(int *)(iVar2 + 0xac);
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
        iVar9 = *(int *)(iVar2 + 0xac);
        *(int *)(iVar2 + 0xb0) = *(int *)(iVar1 + 0x24) - iVar9;
      }
      *(int *)(iVar2 + 0xa0) =
           *(int *)(iVar2 + 0xa0) + (*(int *)(iVar2 + 0xa8) - *(int *)(iVar1 + 0x20));
      *(int *)(iVar2 + 0xa4) = *(int *)(iVar2 + 0xa4) + (iVar9 - *(int *)(iVar1 + 0x24));
      if (((*(int *)(iVar2 + 0x9c) != 0) && ((int)((uint)*(byte *)(iVar2 + 0xb9) << 0x1e) < 0)) &&
         (-1 < (int)((uint)*(byte *)(iVar2 + 0xb9) << 0x1d))) {
        FUN_0c99a0a8(iVar2);
      }
      iVar1 = func_0x0ca012c8(iVar2);
      if ((iVar1 < 0) && (*(code **)(iVar2 + 0x78) != (code *)0x0)) {
        (**(code **)(iVar2 + 0x78))(iVar2,*(undefined4 *)(iVar2 + 0x5c));
      }
      if (((*(int *)(iVar2 + 0x94) == 0) && (iVar1 = func_0x0ca00ff8(iVar2), iVar1 < 0)) &&
         (*(code **)(iVar2 + 0x74) != (code *)0x0)) {
        (**(code **)(iVar2 + 0x74))(iVar2,*(undefined4 *)(iVar2 + 0x5c));
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x24);
      *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(*(int *)(iVar2 + 8) + 0x20);
      *(undefined4 *)(iVar2 + 0xac) = uVar3;
    }
    if (*(char *)(iVar2 + 0x3c) == '\x01') {
      return;
    }
    uVar3 = FUN_0c99c984(iVar2);
    FUN_0c9a733c(iVar2,uVar3);
    return;
  }
  if (iVar1 == 0xb) {
    *(uint *)(iVar2 + 0xb0) = unaff_r5;
    *(byte *)(iVar2 + 0xb9) = *(byte *)(iVar2 + 0xb9) & 0xf7 | (byte)((unaff_r5 & 1) << 3);
    return;
  }
  if (iVar1 != 0x3f) {
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x524) << 0x1e)) {
      return;
    }
    if (iVar1 == 0x3e) {
      iVar1 = func_0x0ca013c8();
      *(byte *)(iVar1 + 0x524) = *(byte *)(iVar1 + 0x524) | 4;
      uVar3 = FUN_0c99c544();
      *(undefined4 *)(iVar1 + 0x528) = uVar3;
      uVar3 = func_0x0ca007b8(iVar1);
      *(undefined4 *)(iVar1 + 0x530) = uVar3;
      *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
      return;
    }
    if (iVar1 == 0x40) {
      *(byte *)(iVar2 + 0x524) = *(byte *)(iVar2 + 0x524) & 0xfb | (byte)((unaff_r5 & 1) << 2);
      return;
    }
    if (iVar1 != 0x43) {
      return;
    }
    *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
    return;
  }
  iVar1 = func_0x0ca00da0();
  iVar2 = *(int *)(unaff_r4 + 0x10);
  unaff_r7[6] = iVar2;
  if (iVar2 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(iVar1 + 0x524) << 0x1e)) {
    uVar5 = *(uint *)(iVar2 + 0x54);
    if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < 0x65) {
      return;
    }
    if ((int)uVar5 < 0) {
      uVar3 = 0xffffff9c;
    }
    else {
      uVar3 = 100;
    }
    *(undefined4 *)(iVar2 + 0x54) = uVar3;
    return;
  }
  iVar2 = func_0x0ca012c8();
  unaff_r7[5] = iVar2;
  iVar2 = func_0x0ca00ff8(iVar1);
  unaff_r7[4] = iVar2;
  uVar5 = *(uint *)(unaff_r7[6] + 0x5c);
  uVar13 = *(uint *)(unaff_r7[6] + 0x54);
  iVar2 = func_0x0ca007b8(iVar1);
  unaff_r7[7] = iVar2;
  if (((int)(uVar5 ^ uVar13) < 0) || (uVar13 * uVar5 == 0)) {
    uVar5 = 0;
    *(undefined4 *)(unaff_r7[6] + 0x5c) = 0;
  }
  if (((unaff_r7[4] < 1) && (0 < (int)uVar13)) || ((unaff_r7[5] < 1 && ((int)uVar13 < 0)))) {
    func_0x0ca00e68(iVar1,&UNK_0ca5c6a5);
    return;
  }
  iVar2 = FUN_0c99b5c0(iVar1,*(undefined4 *)(iVar1 + 0x528));
  iVar9 = uVar5 + uVar13;
  if (iVar9 < 0) {
    iVar2 = iVar2 + 1;
  }
  else {
    iVar2 = iVar2 + -1;
  }
  iVar2 = FUN_0c99b688(iVar1,iVar2);
  iVar6 = *(int *)(iVar1 + 0x52c);
  if (iVar6 == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = unaff_r7[7] + *(int *)(iVar6 + 0x2c);
  }
  iVar4 = unaff_r7[4] - iVar12;
  iVar8 = unaff_r7[5] + iVar12;
  if (iVar2 != 0) {
    unaff_r7[2] = (*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x20)) + 1;
    unaff_r7[3] = iVar2;
    iVar2 = func_0x0ca009b8(iVar2);
    iVar2 = (iVar12 + *(int *)(unaff_r7[3] + 0x20) + iVar2 / 2) -
            (*(int *)(iVar1 + 0x20) + unaff_r7[2] / 2);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (iVar9 < 0) {
      if ((0 < iVar8) && (iVar8 < iVar2)) {
LAB_0c99e89a:
        if (iVar8 == -iVar9 || iVar8 + iVar9 < 0 != SBORROW4(iVar8,-iVar9)) {
          iVar2 = -unaff_r7[5] - unaff_r7[7];
          goto LAB_0c99e8b0;
        }
      }
LAB_0c99e534:
      iVar6 = *(int *)(iVar1 + 0x52c);
      goto LAB_0c99e538;
    }
    if (((iVar9 == 0) || (iVar4 < 1)) || (iVar2 <= iVar4)) goto LAB_0c99e534;
LAB_0c99e52e:
    if (iVar9 < iVar4) goto LAB_0c99e534;
    iVar2 = 0;
LAB_0c99e8b0:
    *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
    func_0x0ca00808(iVar1);
    func_0x0ca00e68(iVar1,&UNK_0ca5c6a5);
    func_0x0ca00e40(unaff_r7 + 0xd);
    unaff_r7[0x19] = 200;
    unaff_r7[0x12] = (int)&UNK_0ca58fed;
    unaff_r7[0xd] = iVar1;
    iVar9 = func_0x0ca007b8(iVar1);
    unaff_r7[0x16] = -iVar9;
    unaff_r7[0x15] = 0x1c05a131;
    unaff_r7[0x17] = -0x80000000;
    unaff_r7[0x18] = iVar2;
    unaff_r7[0xe] = (int)&UNK_0ca5c6a5;
    func_0x0ca010e8(iVar1,9,unaff_r7 + 0xd);
    uVar3 = func_0x0ca00940(unaff_r7 + 0xd);
    *(undefined4 *)(iVar1 + 0x52c) = uVar3;
LAB_0c99e698:
    *(int *)(iVar1 + 0x530) = unaff_r7[7];
    iVar1 = unaff_r7[6];
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    goto LAB_0c99e6a6;
  }
  if (iVar9 < 0) {
    if (0 < iVar8) goto LAB_0c99e89a;
  }
  else if ((iVar9 != 0) && (0 < iVar4)) goto LAB_0c99e52e;
LAB_0c99e538:
  if (iVar6 == 0) {
    iVar2 = -unaff_r7[7];
  }
  else {
    iVar2 = *(int *)(iVar6 + 0x2c);
  }
  iVar6 = *(int *)(iVar1 + 0x20);
  iVar9 = iVar9 + iVar2;
  iVar2 = *(int *)(iVar1 + 0x28);
  iVar4 = *(int *)(iVar1 + 0x94);
  iVar12 = *(int *)(iVar1 + 0x98);
  unaff_r7[3] = unaff_r7[7] + iVar9;
  if (iVar12 < iVar4) {
LAB_0c99e884:
    iVar2 = 0;
  }
  else {
    unaff_r7[1] = iVar9;
    unaff_r7[2] = uVar13;
    uVar5 = 0x1fffffff;
    *unaff_r7 = unaff_r4;
    do {
      iVar9 = FUN_0c99b688(iVar1,iVar4);
      if (iVar9 != 0) {
        iVar8 = *(int *)(iVar9 + 0x28);
        iVar11 = *(int *)(iVar9 + 0x20);
        iVar12 = func_0x0ca00ad8(iVar9,0x1000);
        if ((iVar12 != 0) &&
           (uVar13 = (*(int *)(iVar9 + 0x20) + ((iVar8 - iVar11) + 1) / 2 + unaff_r7[3]) -
                     (*(int *)(iVar1 + 0x20) + ((iVar2 - iVar6) + 1) / 2),
           (int)((uVar13 ^ (int)uVar13 >> 0x1f) - ((int)uVar13 >> 0x1f)) <
           (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)))) {
          uVar5 = uVar13;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)(iVar1 + 0x98));
    iVar9 = unaff_r7[1];
    uVar13 = unaff_r7[2];
    unaff_r4 = *unaff_r7;
    if (uVar5 == 0x1fffffff) goto LAB_0c99e884;
    iVar2 = -uVar5;
  }
  uVar7 = iVar2 + iVar9;
  *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
  uVar5 = unaff_r7[7] + uVar7;
  if ((int)(unaff_r7[5] + uVar5) < 0) {
    uVar7 = uVar7 - (unaff_r7[5] + uVar5);
  }
  if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < 0xb) {
LAB_0c99e750:
    if (-1 < (int)uVar7) goto LAB_0c99e840;
    if (unaff_r7[4] < 1) {
LAB_0c99e82e:
      if (((0 < unaff_r7[5]) && (unaff_r7[4] != 0)) && (0 < (int)uVar13)) goto LAB_0c99e840;
    }
    else if ((unaff_r7[5] < 0) && ((int)uVar13 < 0)) goto LAB_0c99e840;
LAB_0c99e766:
    iVar2 = unaff_r7[7];
  }
  else {
    uVar10 = uVar7 & (int)uVar7 >> 0x1f;
    if (*(int *)(iVar1 + 0x52c) != 0) {
      iVar2 = uVar10 - *(int *)(*(int *)(iVar1 + 0x52c) + 0x2c);
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < 0xb) goto LAB_0c99e750;
    }
    if (-1 < (int)uVar5) {
      if (0 < (int)uVar13) goto LAB_0c99e628;
      goto LAB_0c99e750;
    }
    if ((int)uVar13 < 0) {
LAB_0c99e628:
      func_0x0ca00808(iVar1);
      func_0x0ca00e68(iVar1,&UNK_0ca5c6a5);
      func_0x0ca00e40(unaff_r7 + 0xd);
      unaff_r7[0x19] = 200;
      unaff_r7[0x12] = (int)&UNK_0ca58fed;
      unaff_r7[0xd] = iVar1;
      iVar2 = func_0x0ca007b8(iVar1);
      unaff_r7[0x16] = -iVar2;
      unaff_r7[0x15] = 0x1c05a131;
      unaff_r7[0x17] = -0x80000000;
      unaff_r7[0x18] = uVar10;
      unaff_r7[0xe] = (int)&UNK_0ca5c6a5;
      func_0x0ca010e8(iVar1,9,unaff_r7 + 0xd);
      uVar3 = func_0x0ca00940(unaff_r7 + 0xd);
      *(undefined4 *)(iVar1 + 0x52c) = uVar3;
      uVar5 = *(byte *)(unaff_r4 + 0x18) & 1;
      if ((((*(byte *)(unaff_r4 + 0x18) & 1) == 0) && (0 < *(int *)(iVar1 + 0x530))) &&
         (unaff_r7[7] < 1)) {
        unaff_r7[0xd] = uVar5;
        unaff_r7[0xe] = uVar5;
        unaff_r7[0xf] = uVar5;
        FUN_0c9e0aac(unaff_r7 + 0xd);
      }
      goto LAB_0c99e698;
    }
    if ((int)uVar7 < 0) {
      if (0 < unaff_r7[4]) goto LAB_0c99e766;
      goto LAB_0c99e82e;
    }
LAB_0c99e840:
    *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) & 0xfe;
    if (*(int *)(iVar1 + 0x530) < 1) goto LAB_0c99e766;
    iVar2 = unaff_r7[7];
    if (iVar2 < 1) {
      unaff_r7[0xd] = 0;
      unaff_r7[0xe] = 0;
      unaff_r7[0xf] = 0;
      FUN_0c9e0aac(unaff_r7 + 0xd);
      goto LAB_0c99e766;
    }
  }
  *(int *)(iVar1 + 0x530) = iVar2;
LAB_0c99e6a6:
  if (((int)((uint)*(byte *)(unaff_r4 + 0x18) << 0x1f) < 0) &&
     (iVar1 = unaff_r7[6], *(int *)(iVar1 + 0x78) != 0)) {
    *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x50);
    *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x54);
  }
  return;
}


