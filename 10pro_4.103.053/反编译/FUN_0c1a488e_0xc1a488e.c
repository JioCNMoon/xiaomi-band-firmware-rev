// FUN_0c1a488e @ 0xc1a488e  (thumb)

uint FUN_0c1a488e(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *unaff_r4;
  int *unaff_r5;
  uint *unaff_r7;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint unaff_r10;
  int iVar13;
  uint unaff_r11;
  uint uVar14;
  undefined8 uVar15;
  
  uVar5 = FUN_0c1b4240();
  if (((uVar5 != 0) && (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14))) &&
     (uVar10 = unaff_r7[1] + (uint)(0xffffff80 < *unaff_r7),
     uVar10 == 0 && (0xff < *unaff_r7 + 0x7f) <= uVar10)) {
    return uVar5;
  }
  uVar5 = unaff_r7[5];
  uVar10 = unaff_r7[7];
  uVar11 = unaff_r7[8];
  unaff_r7[9] = unaff_r7[9];
  unaff_r7[8] = uVar10;
  unaff_r7[7] = unaff_r7[6];
  unaff_r7[6] = uVar5;
  unaff_r7[5] = unaff_r7[4];
  unaff_r7[4] = unaff_r7[3];
  cVar1 = *unaff_r4;
  switch(cVar1) {
  case '\t':
    uVar5 = (uint)(byte)unaff_r4[8];
    *unaff_r4 = '\b';
    *(uint *)(unaff_r4 + 8) = uVar5;
LAB_0c1a2bb0:
    if (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14)) {
      return uVar5;
    }
    iVar2 = FUN_0c1b0afc();
    if (iVar2 <= (int)uVar5) {
      FUN_0c1a23a8();
      return *(uint *)(unaff_r4 + 8);
    }
    break;
  case '\n':
    uVar3 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar3;
    *unaff_r4 = '\x11';
    FUN_0c1a26dc();
    cVar1 = *unaff_r4;
    goto joined_r0x0c1a2c46;
  case '\v':
    iVar2 = **(int **)(unaff_r5[2] + 0x44);
    puVar8 = (undefined4 *)(iVar2 + *(int *)(unaff_r4 + 8) * 0x18);
    uVar5 = 0xc1a2c90;
    switch(*(byte *)(puVar8 + 2) & 0x3f) {
    case 0:
      *unaff_r4 = '\x01';
      break;
    case 1:
      *unaff_r4 = '\x03';
      break;
    case 3:
      *unaff_r4 = '\x06';
      uVar3 = puVar8[1];
      *(undefined4 *)(unaff_r4 + 8) = *puVar8;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
      break;
    case 4:
    case 0x14:
      *unaff_r4 = '\a';
      *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(iVar2 + *(int *)(unaff_r4 + 8) * 0x18);
      break;
    case 0x11:
      *unaff_r4 = '\x02';
      break;
    case 0x13:
      *unaff_r4 = '\x05';
      uVar3 = puVar8[1];
      *(undefined4 *)(unaff_r4 + 8) = *puVar8;
      *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
    }
    break;
  case '\f':
    uVar5 = (uint)(byte)unaff_r4[10];
    uVar10 = (uint)*(short *)(unaff_r4 + 8);
    if ((int)uVar10 < (int)uVar5) {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)uVar5) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)uVar10) {
LAB_0c1a2d0a:
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
    }
    else {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)uVar10) {
        *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)uVar5) goto LAB_0c1a2d0a;
    }
    uVar3 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar3;
    *unaff_r4 = '\x11';
    break;
  case '\r':
    uVar3 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar3;
    *unaff_r4 = '\x11';
    break;
  case '\x0e':
    uVar5 = (uint)(byte)unaff_r4[10];
    iVar2 = FUN_0c1b0afc();
    if (iVar2 <= (int)uVar5) {
      *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar3;
    *unaff_r4 = '\x11';
    break;
  case '\x0f':
    uVar5 = (uint)(byte)unaff_r4[10];
    iVar2 = FUN_0c1b0afc();
    if (iVar2 <= (int)uVar5) {
      *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4();
    *(undefined4 *)(unaff_r4 + 8) = uVar3;
    *unaff_r4 = '\x11';
    break;
  default:
    if (cVar1 == '\b') {
      uVar5 = *(uint *)(unaff_r4 + 8);
      goto LAB_0c1a2bb0;
    }
    break;
  case '\x12':
  case '\x13':
    iVar2 = *(int *)(unaff_r4 + 8);
    if (cVar1 == '\x12') {
      *unaff_r4 = '\b';
      uVar5 = (uint)(*(int *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) << 0x11) >> 0x18;
      *(uint *)(unaff_r4 + 8) = uVar5;
      goto LAB_0c1a2bb0;
    }
    *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) =
         *(uint *)(*(int *)(*unaff_r5 + 0x34) + iVar2 * 4) & 0xffffff | 0x2000000;
    *unaff_r4 = '\x11';
  }
  FUN_0c1a26dc();
  cVar1 = *unaff_r4;
joined_r0x0c1a2c46:
  if (cVar1 == '\b') {
    uVar5 = *(uint *)(unaff_r4 + 8);
    iVar2 = FUN_0c1b0afc();
    uVar6 = (uint)*(byte *)(unaff_r5 + 0xd);
    if (iVar2 <= (int)uVar5) {
      uVar14 = uVar6 - 1;
      uVar6 = uVar14 & 0xff;
      *(char *)(unaff_r5 + 0xd) = (char)uVar14;
    }
  }
  else {
    uVar6 = (uint)*(byte *)(unaff_r5 + 0xd);
  }
  uVar6 = uVar6 + 1;
  if (uVar6 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c1a2bee:
    *(char *)(unaff_r5 + 0xd) = (char)uVar6;
    FUN_0c1a23a8();
    return *(uint *)(unaff_r4 + 8);
  }
  if (uVar6 < 0xff) {
    *(char *)(*unaff_r5 + 8) = (char)uVar6;
    uVar6 = *(byte *)(unaff_r5 + 0xd) + 1;
    goto LAB_0c1a2bee;
  }
  uVar14 = 0xc1a2e33;
  uVar15 = FUN_0c1ac7e8(unaff_r5[2],0x2cbbcf9c);
  uVar6 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar2 = (int)uVar15;
  pcVar7 = (char *)unaff_r7[4];
  pcVar9 = (char *)unaff_r7[5];
  unaff_r7[3] = uVar14;
  unaff_r7[2] = unaff_r11;
  unaff_r7[1] = unaff_r10;
  *unaff_r7 = uVar11;
  unaff_r7[-1] = uVar10;
  unaff_r7[-2] = unaff_r7[7];
  unaff_r7[-3] = uVar5;
  unaff_r7[-4] = (uint)unaff_r5;
  unaff_r7[-5] = unaff_r7[6];
  if (*pcVar9 == '\x06') {
    uVar5 = 0;
    uVar10 = *(uint *)(pcVar9 + 0xc);
    unaff_r7[-8] = *(uint *)(pcVar9 + 8);
    unaff_r7[-7] = uVar10;
LAB_0c1a2f3c:
    if (*(int *)(pcVar9 + 0x10) != *(int *)(pcVar9 + 0x14)) goto LAB_0c1a2e54;
    uVar10 = unaff_r7[-8] + 0x7f;
    uVar11 = unaff_r7[-7] + (uint)(0xffffff80 < unaff_r7[-8]);
    if (uVar11 != 0 || uVar11 < (0xff < uVar10)) goto LAB_0c1a2e54;
    uVar11 = FUN_0c1a2b7c(iVar2,pcVar7,*(int *)(pcVar9 + 0x10),uVar11 - (0xff >= uVar10));
    unaff_r7[-9] = uVar11;
    uVar6 = uVar6 + 4 & 0xff;
  }
  else {
    if ((*pcVar9 == '\x05') &&
       (iVar13 = FUN_0c1b4240((int)*(undefined8 *)(pcVar9 + 8),unaff_r7 + -8,0), iVar13 != 0)) {
      uVar5 = 0x1000000;
      goto LAB_0c1a2f3c;
    }
    uVar5 = 0;
LAB_0c1a2e54:
    if (*pcVar7 == '\x06') {
      uVar10 = *(uint *)(pcVar7 + 0xc);
      unaff_r7[-8] = *(uint *)(pcVar7 + 8);
      unaff_r7[-7] = uVar10;
LAB_0c1a2f78:
      if (*(int *)(pcVar7 + 0x10) == *(int *)(pcVar7 + 0x14)) {
        uVar10 = unaff_r7[-8] + 0x7f;
        uVar11 = unaff_r7[-7] + (uint)(0xffffff80 < unaff_r7[-8]);
        if (uVar11 == 0 && (0xff < uVar10) <= uVar11) {
          uVar11 = FUN_0c1a2b7c(iVar2,pcVar9,*(int *)(pcVar7 + 0x10),uVar11 - (0xff >= uVar10));
          if (uVar6 == 0x3a) {
            uVar6 = 0x40;
          }
          else {
            uVar6 = 0x41;
          }
          unaff_r7[-9] = uVar11;
          goto LAB_0c1a2e76;
        }
      }
    }
    else if ((*pcVar7 == '\x05') &&
            (iVar13 = FUN_0c1b4240((int)*(undefined8 *)(pcVar7 + 8),unaff_r7 + -8,0), iVar13 != 0))
    {
      uVar5 = 0x1000000;
      goto LAB_0c1a2f78;
    }
    uVar10 = FUN_0c1a2b7c(iVar2,pcVar7);
    unaff_r7[-9] = uVar10;
    uVar10 = FUN_0c1a2b7c(iVar2,pcVar9);
  }
LAB_0c1a2e76:
  if (*pcVar7 == '\b') {
    iVar13 = *(int *)(pcVar7 + 8);
    if (*pcVar9 == '\b') goto LAB_0c1a2f2c;
    iVar12 = -1;
LAB_0c1a2f04:
    if (iVar13 <= iVar12) goto LAB_0c1a2e8a;
    iVar4 = FUN_0c1b0afc(iVar2);
    if (iVar4 <= iVar13) {
      *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
    }
    iVar13 = FUN_0c1b0afc(iVar2);
    if (iVar12 < iVar13) goto LAB_0c1a2eb2;
  }
  else {
    if (*pcVar9 == '\b') {
      iVar13 = -1;
LAB_0c1a2f2c:
      iVar12 = *(int *)(pcVar9 + 8);
      goto LAB_0c1a2f04;
    }
    iVar12 = -1;
    iVar13 = -1;
LAB_0c1a2e8a:
    iVar4 = FUN_0c1b0afc(iVar2);
    if (iVar4 <= iVar12) {
      *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
    }
    iVar12 = FUN_0c1b0afc(iVar2);
    if (iVar13 < iVar12) goto LAB_0c1a2eb2;
  }
  *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
LAB_0c1a2eb2:
  FUN_0c1a1be4(iVar2,uVar5 | uVar6 | uVar10 << 0x10 | unaff_r7[-9] << 7 | 0x8000);
  uVar5 = FUN_0c1a1be4(iVar2,0x7fffff38);
  *(uint *)(pcVar7 + 8) = uVar5;
  *pcVar7 = '\x10';
  return uVar5;
}


