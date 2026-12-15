// FUN_0c1a4668 @ 0xc1a4668  (thumb)

uint FUN_0c1a4668(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  byte *unaff_r4;
  int *unaff_r5;
  uint uVar10;
  undefined4 *unaff_r7;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar14;
  undefined8 uVar15;
  
  if (((*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14)) && (*unaff_r4 - 5 < 2)) ||
     (param_1 = FUN_0c1a139c(), param_1 != 0)) {
    return param_1;
  }
  uVar10 = unaff_r7[5];
  iVar11 = unaff_r7[7];
  uVar12 = unaff_r7[8];
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = iVar11;
  unaff_r7[7] = unaff_r7[6];
  unaff_r7[6] = uVar10;
  unaff_r7[5] = unaff_r7[4];
  unaff_r7[4] = unaff_r7[3];
  bVar1 = *unaff_r4;
  switch(bVar1) {
  case 9:
    uVar10 = (uint)unaff_r4[8];
    *unaff_r4 = 8;
    *(uint *)(unaff_r4 + 8) = uVar10;
LAB_0c1a2bb0:
    if (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14)) {
      return uVar10;
    }
    iVar2 = FUN_0c1b0afc();
    if (iVar2 <= (int)uVar10) {
      FUN_0c1a23a8();
      return *(uint *)(unaff_r4 + 8);
    }
    break;
  case 10:
    uVar14 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar14;
    *unaff_r4 = 0x11;
    FUN_0c1a26dc();
    bVar1 = *unaff_r4;
    goto joined_r0x0c1a2c46;
  case 0xb:
    iVar2 = **(int **)(unaff_r5[2] + 0x44);
    puVar7 = (undefined4 *)(iVar2 + *(int *)(unaff_r4 + 8) * 0x18);
    uVar10 = 0xc1a2c90;
    switch(*(byte *)(puVar7 + 2) & 0x3f) {
    case 0:
      *unaff_r4 = 1;
      break;
    case 1:
      *unaff_r4 = 3;
      break;
    case 3:
      *unaff_r4 = 6;
      uVar14 = puVar7[1];
      *(undefined4 *)(unaff_r4 + 8) = *puVar7;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar14;
      break;
    case 4:
    case 0x14:
      *unaff_r4 = 7;
      *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(iVar2 + *(int *)(unaff_r4 + 8) * 0x18);
      break;
    case 0x11:
      *unaff_r4 = 2;
      break;
    case 0x13:
      *unaff_r4 = 5;
      uVar14 = puVar7[1];
      *(undefined4 *)(unaff_r4 + 8) = *puVar7;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar14;
    }
    break;
  case 0xc:
    uVar10 = (uint)unaff_r4[10];
    iVar11 = (int)*(short *)(unaff_r4 + 8);
    if (iVar11 < (int)uVar10) {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)uVar10) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= iVar11) {
LAB_0c1a2d0a:
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
    }
    else {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= iVar11) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)uVar10) goto LAB_0c1a2d0a;
    }
    uVar14 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar14;
    *unaff_r4 = 0x11;
    break;
  case 0xd:
    uVar14 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar14;
    *unaff_r4 = 0x11;
    break;
  case 0xe:
    uVar10 = (uint)unaff_r4[10];
    iVar2 = FUN_0c1b0afc();
    if (iVar2 <= (int)uVar10) {
      *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
    }
    uVar14 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar14;
    *unaff_r4 = 0x11;
    break;
  case 0xf:
    uVar10 = (uint)unaff_r4[10];
    iVar2 = FUN_0c1b0afc();
    if (iVar2 <= (int)uVar10) {
      *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
    }
    uVar14 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar14;
    *unaff_r4 = 0x11;
    break;
  default:
    if (bVar1 == 8) {
      uVar10 = *(uint *)(unaff_r4 + 8);
      goto LAB_0c1a2bb0;
    }
    break;
  case 0x12:
  case 0x13:
    iVar2 = *(int *)(unaff_r4 + 8);
    if (bVar1 == 0x12) {
      *unaff_r4 = 8;
      uVar10 = (uint)(*(int *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) << 0x11) >> 0x18;
      *(uint *)(unaff_r4 + 8) = uVar10;
      goto LAB_0c1a2bb0;
    }
    *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) =
         *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) & 0xffffff | 0x2000000;
    *unaff_r4 = 0x11;
  }
  FUN_0c1a26dc();
  bVar1 = *unaff_r4;
joined_r0x0c1a2c46:
  if (bVar1 == 8) {
    uVar10 = *(uint *)(unaff_r4 + 8);
    iVar2 = FUN_0c1b0afc();
    uVar5 = (uint)*(byte *)(unaff_r5 + 0xd);
    if (iVar2 <= (int)uVar10) {
      uVar3 = uVar5 - 1;
      uVar5 = uVar3 & 0xff;
      *(char *)(unaff_r5 + 0xd) = (char)uVar3;
    }
  }
  else {
    uVar5 = (uint)*(byte *)(unaff_r5 + 0xd);
  }
  uVar5 = uVar5 + 1;
  if (uVar5 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c1a2bee:
    *(char *)(unaff_r5 + 0xd) = (char)uVar5;
    FUN_0c1a23a8();
    return *(uint *)(unaff_r4 + 8);
  }
  if (uVar5 < 0xff) {
    *(char *)(*unaff_r5 + 8) = (char)uVar5;
    uVar5 = *(byte *)(unaff_r5 + 0xd) + 1;
    goto LAB_0c1a2bee;
  }
  uVar14 = 0xc1a2e33;
  uVar15 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
  uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar2 = (int)uVar15;
  pcVar6 = (char *)unaff_r7[4];
  pcVar8 = (char *)unaff_r7[5];
  unaff_r7[3] = uVar14;
  unaff_r7[2] = unaff_r11;
  unaff_r7[1] = unaff_r10;
  *unaff_r7 = uVar12;
  unaff_r7[-1] = iVar11;
  unaff_r7[-2] = unaff_r7[7];
  unaff_r7[-3] = uVar10;
  unaff_r7[-4] = unaff_r5;
  unaff_r7[-5] = unaff_r7[6];
  if (*pcVar8 == '\x06') {
    uVar10 = 0;
    uVar12 = *(undefined4 *)(pcVar8 + 0xc);
    unaff_r7[-8] = *(undefined4 *)(pcVar8 + 8);
    unaff_r7[-7] = uVar12;
LAB_0c1a2f3c:
    if (*(int *)(pcVar8 + 0x10) != *(int *)(pcVar8 + 0x14)) goto LAB_0c1a2e54;
    uVar3 = unaff_r7[-8] + 0x7f;
    uVar9 = unaff_r7[-7] + (uint)(0xffffff80 < (uint)unaff_r7[-8]);
    if (uVar9 != 0 || uVar9 < (0xff < uVar3)) goto LAB_0c1a2e54;
    uVar12 = FUN_0c1a2b7c(iVar2,pcVar6,*(int *)(pcVar8 + 0x10),uVar9 - (0xff >= uVar3));
    unaff_r7[-9] = uVar12;
    uVar5 = uVar5 + 4 & 0xff;
  }
  else {
    if ((*pcVar8 == '\x05') &&
       (iVar11 = FUN_0c1b4240((int)*(undefined8 *)(pcVar8 + 8),unaff_r7 + -8,0), iVar11 != 0)) {
      uVar10 = 0x1000000;
      goto LAB_0c1a2f3c;
    }
    uVar10 = 0;
LAB_0c1a2e54:
    if (*pcVar6 == '\x06') {
      uVar12 = *(undefined4 *)(pcVar6 + 0xc);
      unaff_r7[-8] = *(undefined4 *)(pcVar6 + 8);
      unaff_r7[-7] = uVar12;
LAB_0c1a2f78:
      if (*(int *)(pcVar6 + 0x10) == *(int *)(pcVar6 + 0x14)) {
        uVar3 = unaff_r7[-8] + 0x7f;
        uVar9 = unaff_r7[-7] + (uint)(0xffffff80 < (uint)unaff_r7[-8]);
        if (uVar9 == 0 && (0xff < uVar3) <= uVar9) {
          uVar12 = FUN_0c1a2b7c(iVar2,pcVar8,*(int *)(pcVar6 + 0x10),uVar9 - (0xff >= uVar3));
          if (uVar5 == 0x3a) {
            uVar5 = 0x40;
          }
          else {
            uVar5 = 0x41;
          }
          unaff_r7[-9] = uVar12;
          goto LAB_0c1a2e76;
        }
      }
    }
    else if ((*pcVar6 == '\x05') &&
            (iVar11 = FUN_0c1b4240((int)*(undefined8 *)(pcVar6 + 8),unaff_r7 + -8,0), iVar11 != 0))
    {
      uVar10 = 0x1000000;
      goto LAB_0c1a2f78;
    }
    uVar12 = FUN_0c1a2b7c(iVar2,pcVar6);
    unaff_r7[-9] = uVar12;
    uVar3 = FUN_0c1a2b7c(iVar2,pcVar8);
  }
LAB_0c1a2e76:
  if (*pcVar6 == '\b') {
    iVar11 = *(int *)(pcVar6 + 8);
    if (*pcVar8 == '\b') goto LAB_0c1a2f2c;
    iVar13 = -1;
LAB_0c1a2f04:
    if (iVar11 <= iVar13) goto LAB_0c1a2e8a;
    iVar4 = FUN_0c1b0afc(iVar2);
    if (iVar4 <= iVar11) {
      *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
    }
    iVar11 = FUN_0c1b0afc(iVar2);
    if (iVar13 < iVar11) goto LAB_0c1a2eb2;
  }
  else {
    if (*pcVar8 == '\b') {
      iVar11 = -1;
LAB_0c1a2f2c:
      iVar13 = *(int *)(pcVar8 + 8);
      goto LAB_0c1a2f04;
    }
    iVar13 = -1;
    iVar11 = -1;
LAB_0c1a2e8a:
    iVar4 = FUN_0c1b0afc(iVar2);
    if (iVar4 <= iVar13) {
      *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
    }
    iVar13 = FUN_0c1b0afc(iVar2);
    if (iVar11 < iVar13) goto LAB_0c1a2eb2;
  }
  *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
LAB_0c1a2eb2:
  FUN_0c1a1be4(iVar2,uVar10 | uVar5 | uVar3 << 0x10 | unaff_r7[-9] << 7 | 0x8000);
  uVar10 = FUN_0c1a1be4(iVar2,0x7fffff38);
  *(uint *)(pcVar6 + 8) = uVar10;
  *pcVar6 = '\x10';
  return uVar10;
}


