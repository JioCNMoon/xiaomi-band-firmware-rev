// FUN_0c99e4b8 @ 0xc99e4b8  (thumb)

void FUN_0c99e4b8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  int unaff_r5;
  int iVar7;
  int *unaff_r7;
  int unaff_r8;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int unaff_r11;
  
  iVar1 = FUN_0c99b688();
  iVar5 = *(int *)(unaff_r5 + 0x52c);
  if (iVar5 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = unaff_r7[7] + *(int *)(iVar5 + 0x2c);
  }
  iVar3 = unaff_r7[4] - iVar11;
  iVar7 = unaff_r7[5] + iVar11;
  if (iVar1 == 0) {
    if (unaff_r8 < 0) {
      if (0 < iVar7) goto LAB_0c99e89a;
    }
    else if ((unaff_r8 != 0) && (0 < iVar3)) goto LAB_0c99e52e;
LAB_0c99e538:
    if (iVar5 == 0) {
      iVar1 = -unaff_r7[7];
    }
    else {
      iVar1 = *(int *)(iVar5 + 0x2c);
    }
    iVar5 = *(int *)(unaff_r5 + 0x20);
    iVar1 = unaff_r8 + iVar1;
    iVar11 = *(int *)(unaff_r5 + 0x28);
    iVar7 = *(int *)(unaff_r5 + 0x94);
    iVar3 = *(int *)(unaff_r5 + 0x98);
    unaff_r7[3] = unaff_r7[7] + iVar1;
    if (iVar3 < iVar7) {
LAB_0c99e884:
      iVar5 = 0;
    }
    else {
      unaff_r7[1] = iVar1;
      unaff_r7[2] = unaff_r11;
      uVar8 = 0x1fffffff;
      *unaff_r7 = unaff_r4;
      do {
        iVar1 = FUN_0c99b688();
        if (iVar1 != 0) {
          iVar6 = *(int *)(iVar1 + 0x28);
          iVar10 = *(int *)(iVar1 + 0x20);
          iVar3 = func_0x0ca00ad8(iVar1,0x1000);
          if ((iVar3 != 0) &&
             (uVar4 = (*(int *)(iVar1 + 0x20) + ((iVar6 - iVar10) + 1) / 2 + unaff_r7[3]) -
                      (*(int *)(unaff_r5 + 0x20) + ((iVar11 - iVar5) + 1) / 2),
             (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <
             (int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)))) {
            uVar8 = uVar4;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 <= *(int *)(unaff_r5 + 0x98));
      iVar1 = unaff_r7[1];
      unaff_r11 = unaff_r7[2];
      unaff_r4 = *unaff_r7;
      if (uVar8 == 0x1fffffff) goto LAB_0c99e884;
      iVar5 = -uVar8;
    }
    uVar4 = iVar5 + iVar1;
    *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
    uVar8 = unaff_r7[7] + uVar4;
    if ((int)(unaff_r7[5] + uVar8) < 0) {
      uVar4 = uVar4 - (unaff_r7[5] + uVar8);
    }
    if ((int)((uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f)) < 0xb) {
LAB_0c99e750:
      if ((int)uVar4 < 0) {
        if (unaff_r7[4] < 1) {
LAB_0c99e82e:
          if (((0 < unaff_r7[5]) && (unaff_r7[4] != 0)) && (0 < unaff_r11)) goto LAB_0c99e840;
        }
        else if ((unaff_r7[5] < 0) && (unaff_r11 < 0)) goto LAB_0c99e840;
LAB_0c99e766:
        iVar1 = unaff_r7[7];
      }
      else {
LAB_0c99e840:
        *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) & 0xfe;
        if (*(int *)(unaff_r5 + 0x530) < 1) goto LAB_0c99e766;
        iVar1 = unaff_r7[7];
        if (iVar1 < 1) {
          unaff_r7[0xd] = 0;
          unaff_r7[0xe] = 0;
          unaff_r7[0xf] = 0;
          FUN_0c9e0aac(unaff_r7 + 0xd);
          goto LAB_0c99e766;
        }
      }
      *(int *)(unaff_r5 + 0x530) = iVar1;
      goto LAB_0c99e6a6;
    }
    uVar9 = uVar4 & (int)uVar4 >> 0x1f;
    if (*(int *)(unaff_r5 + 0x52c) != 0) {
      iVar1 = uVar9 - *(int *)(*(int *)(unaff_r5 + 0x52c) + 0x2c);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar1 < 0xb) goto LAB_0c99e750;
    }
    if ((int)uVar8 < 0) {
      if (-1 < unaff_r11) {
        if ((int)uVar4 < 0) {
          if (0 < unaff_r7[4]) goto LAB_0c99e766;
          goto LAB_0c99e82e;
        }
        goto LAB_0c99e840;
      }
    }
    else if (unaff_r11 < 1) goto LAB_0c99e750;
    func_0x0ca00808();
    func_0x0ca00e68();
    func_0x0ca00e40(unaff_r7 + 0xd);
    unaff_r7[0x19] = 200;
    unaff_r7[0x12] = (int)&UNK_0ca58fed;
    unaff_r7[0xd] = unaff_r5;
    iVar1 = func_0x0ca007b8();
    unaff_r7[0x16] = -iVar1;
    unaff_r7[0x15] = 0x1c05a131;
    unaff_r7[0x17] = -0x80000000;
    unaff_r7[0x18] = uVar9;
    unaff_r7[0xe] = (int)&UNK_0ca5c6a5;
    func_0x0ca010e8();
    uVar2 = func_0x0ca00940(unaff_r7 + 0xd);
    *(undefined4 *)(unaff_r5 + 0x52c) = uVar2;
    uVar8 = *(byte *)(unaff_r4 + 0x18) & 1;
    if ((((*(byte *)(unaff_r4 + 0x18) & 1) == 0) && (0 < *(int *)(unaff_r5 + 0x530))) &&
       (unaff_r7[7] < 1)) {
      unaff_r7[0xd] = uVar8;
      unaff_r7[0xe] = uVar8;
      unaff_r7[0xf] = uVar8;
      FUN_0c9e0aac(unaff_r7 + 0xd);
    }
  }
  else {
    unaff_r7[2] = (*(int *)(unaff_r5 + 0x28) - *(int *)(unaff_r5 + 0x20)) + 1;
    unaff_r7[3] = iVar1;
    iVar1 = func_0x0ca009b8(iVar1);
    iVar1 = (iVar11 + *(int *)(unaff_r7[3] + 0x20) + iVar1 / 2) -
            (*(int *)(unaff_r5 + 0x20) + unaff_r7[2] / 2);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (unaff_r8 < 0) {
      if ((0 < iVar7) && (iVar7 < iVar1)) {
LAB_0c99e89a:
        if (iVar7 == -unaff_r8 || iVar7 + unaff_r8 < 0 != SBORROW4(iVar7,-unaff_r8)) {
          iVar1 = -unaff_r7[5] - unaff_r7[7];
          goto LAB_0c99e8b0;
        }
      }
LAB_0c99e534:
      iVar5 = *(int *)(unaff_r5 + 0x52c);
      goto LAB_0c99e538;
    }
    if (((unaff_r8 == 0) || (iVar3 < 1)) || (iVar1 <= iVar3)) goto LAB_0c99e534;
LAB_0c99e52e:
    if (unaff_r8 < iVar3) goto LAB_0c99e534;
    iVar1 = 0;
LAB_0c99e8b0:
    *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
    func_0x0ca00808();
    func_0x0ca00e68();
    func_0x0ca00e40(unaff_r7 + 0xd);
    unaff_r7[0x19] = 200;
    unaff_r7[0x12] = (int)&UNK_0ca58fed;
    unaff_r7[0xd] = unaff_r5;
    iVar5 = func_0x0ca007b8();
    unaff_r7[0x16] = -iVar5;
    unaff_r7[0x15] = 0x1c05a131;
    unaff_r7[0x17] = -0x80000000;
    unaff_r7[0x18] = iVar1;
    unaff_r7[0xe] = (int)&UNK_0ca5c6a5;
    func_0x0ca010e8();
    uVar2 = func_0x0ca00940(unaff_r7 + 0xd);
    *(undefined4 *)(unaff_r5 + 0x52c) = uVar2;
  }
  *(int *)(unaff_r5 + 0x530) = unaff_r7[7];
  iVar1 = unaff_r7[6];
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x5c) = 0;
LAB_0c99e6a6:
  if (((int)((uint)*(byte *)(unaff_r4 + 0x18) << 0x1f) < 0) &&
     (iVar1 = unaff_r7[6], *(int *)(iVar1 + 0x78) != 0)) {
    *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x50);
    *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x54);
  }
  return;
}


