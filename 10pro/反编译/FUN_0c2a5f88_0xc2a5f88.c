// FUN_0c2a5f88 @ 0xc2a5f88  (thumb)

int FUN_0c2a5f88(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  longlong lVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  int unaff_r4;
  undefined4 uVar16;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar17;
  undefined4 unaff_r10;
  int unaff_r11;
  int iVar18;
  int iVar19;
  bool bVar20;
  
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  *(char *)(unaff_r8 + 0x266) = (char)param_3;
  if (*(int *)(iVar15 + 0x40) == 0x28) {
    *(undefined4 *)(unaff_r7 + 0x10) = param_3;
    *(undefined4 *)(unaff_r7 + 4) = 1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 4) = 1;
    param_2 = param_2 + -0x20000;
    if (param_2 != 0) {
      param_2 = 1;
    }
    *(int *)(unaff_r7 + 0x10) = param_2;
  }
  iVar15 = FUN_0c2a02cc();
  if (iVar15 != 0) {
    return iVar15;
  }
  uVar6 = (uint)*(byte *)(unaff_r8 + 0x264);
  if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x40) == 0x28) {
    if ((uint)*(byte *)(unaff_r8 + 0x265) == *(uint *)(unaff_r7 + 4)) {
      if (*(uint *)(unaff_r7 + 8) != (uint)*(byte *)(unaff_r8 + 0x26a)) goto LAB_0c2a5f2e;
      goto LAB_0c2a54f4;
    }
    uVar14 = *(uint *)(unaff_r7 + 8);
    *(char *)(unaff_r8 + 0x265) = (char)*(uint *)(unaff_r7 + 4);
    if (uVar14 == *(byte *)(unaff_r8 + 0x26a)) {
      if (uVar6 == *(uint *)(unaff_r7 + 0x10)) goto LAB_0c2a5500;
      goto LAB_0c2a54fa;
    }
LAB_0c2a5f2e:
    *(char *)(unaff_r8 + 0x26a) = (char)*(undefined4 *)(unaff_r7 + 8);
    if (uVar6 != *(uint *)(unaff_r7 + 0x10)) goto LAB_0c2a54fa;
LAB_0c2a5500:
    iVar15 = FUN_0c2a0500();
    if (iVar15 != 0) {
      return iVar15;
    }
  }
  else {
LAB_0c2a54f4:
    if (uVar6 != *(uint *)(unaff_r7 + 0x10)) {
LAB_0c2a54fa:
      *(char *)(unaff_r8 + 0x264) = (char)*(undefined4 *)(unaff_r7 + 0x10);
      goto LAB_0c2a5500;
    }
  }
  uVar6 = unaff_r6 | (*(byte *)(unaff_r8 + 0x154) & 1) << 1;
  if ((int)((uint)*(byte *)(unaff_r8 + 0x154) << 0x1e) < 0) {
    func_0x0c4c8db0(unaff_r8 + 0x120,0x2ccfc628,0x44);
  }
  *(byte *)(unaff_r8 + 0x235) = (byte)uVar6 >> 7;
  *(int *)(unaff_r7 + 0x108) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x10c) = *(undefined4 *)(unaff_r8 + 0x18c);
  uVar16 = **(undefined4 **)(unaff_r11 + 0x9c);
  FUN_0c27dc44(uVar16);
  *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r11 + 0x48) = 0x6f75746c;
  *(undefined4 *)(unaff_r11 + 0x7c) = 0;
  *(undefined4 *)(unaff_r11 + 0x80) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = uVar16;
  *(uint *)(unaff_r7 + 0x7c) = uVar6;
  *(int *)(unaff_r7 + 0x70) = unaff_r4;
  *(int *)(unaff_r7 + 0x74) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x138) = 0;
  *(undefined4 *)(unaff_r7 + 0x13c) = 0;
  *(undefined4 *)(unaff_r7 + 0x6c) = unaff_r10;
  iVar5 = FUN_0c2a1928();
  iVar15 = iVar5;
  if (iVar5 != 0) goto LAB_0c2a57b0;
  iVar15 = *(int *)(unaff_r7 + 0x78);
  if (*(int *)(unaff_r11 + 0x48) == 0x636f6d70) {
    *(undefined4 *)(unaff_r11 + 0x80) = *(undefined4 *)(iVar15 + 0x30);
    *(undefined4 *)(unaff_r11 + 0x84) = *(undefined4 *)(iVar15 + 0x34);
  }
  else {
    uVar16 = *(undefined4 *)(iVar15 + 0x18);
    uVar7 = *(undefined4 *)(iVar15 + 0x1c);
    uVar9 = *(undefined4 *)(iVar15 + 0x20);
    *(undefined4 *)(unaff_r11 + 0x6c) = *(undefined4 *)(iVar15 + 0x14);
    *(undefined4 *)(unaff_r11 + 0x70) = uVar16;
    *(undefined4 *)(unaff_r11 + 0x74) = uVar7;
    *(undefined4 *)(unaff_r11 + 0x78) = uVar9;
    iVar19 = *(int *)(unaff_r7 + 0xb0);
    *(uint *)(unaff_r11 + 0x7c) = *(uint *)(iVar15 + 0x24) & 0xfffffdff;
    if (iVar19 != 0) {
      FUN_0c27fbc0((undefined4 *)(unaff_r11 + 0x6c),-iVar19,0);
    }
  }
  if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c2a55fc;
  if (*(char *)(*(int *)(unaff_r7 + 0x108) + 0x155) == '\0') {
LAB_0c2a55f0:
    *(uint *)(unaff_r11 + 0x7c) = *(uint *)(unaff_r11 + 0x7c) | 8;
  }
  else {
    switch(*(undefined4 *)(*(int *)(unaff_r7 + 0x108) + 0x158)) {
    case 0:
      *(uint *)(unaff_r11 + 0x7c) = *(uint *)(unaff_r11 + 0x7c) | 0x20;
      break;
    case 1:
      break;
    default:
      goto LAB_0c2a55f0;
    case 4:
      *(uint *)(unaff_r11 + 0x7c) = *(uint *)(unaff_r11 + 0x7c) | 0x30;
      break;
    case 5:
      *(uint *)(unaff_r11 + 0x7c) = *(uint *)(unaff_r11 + 0x7c) | 0x10;
    }
  }
LAB_0c2a55fc:
  iVar19 = *(int *)(unaff_r7 + 0x6c);
  iVar15 = *(int *)(unaff_r7 + 0x7c);
  iVar17 = *(int *)(unaff_r7 + 0x70);
  bVar20 = -1 < iVar15 << 0x1f;
  if (bVar20) {
    iVar15 = *(int *)(iVar17 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar19 + 0x60);
  iVar8 = *(int *)(unaff_r7 + 0x74);
  if (bVar20) {
    unaff_r9 = *(int *)(iVar15 + 8);
  }
  *(int *)(unaff_r7 + 0x1c) = iVar8;
  if (!bVar20) {
    unaff_r9 = 0x10000;
  }
  puVar10 = (undefined4 *)(unaff_r7 + 0x34);
  if (*(int *)(iVar8 + 0x48) == 0x636f6d70) {
    *(undefined4 **)(unaff_r7 + 0x10) = puVar10;
    *puVar10 = *(undefined4 *)(unaff_r7 + 0x90);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x94);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x98);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x9c);
  }
  else {
    *(undefined4 **)(unaff_r7 + 0x10) = puVar10;
    FUN_0c27fb44(iVar8 + 0x6c,puVar10);
  }
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar15 + 0x38) = *(undefined4 *)(unaff_r7 + 0xa8);
  piVar11 = *(int **)(unaff_r7 + 0x10);
  iVar18 = *piVar11;
  *(int *)(iVar15 + 0x20) = iVar18;
  iVar8 = piVar11[3];
  *(int *)(iVar15 + 0x24) = iVar8;
  *(int *)(iVar15 + 0x28) = *(int *)(unaff_r7 + 0xb8) - *(int *)(unaff_r7 + 0xb0);
  if ((((*(int *)(*(int *)(unaff_r7 + 0x18) + 0x40) != 0x28) || (*(int *)(unaff_r7 + 0x108) == 0))
      || (*(char *)(*(int *)(unaff_r7 + 0x108) + 0x267) == '\0')) &&
     ((*(uint *)(unaff_r7 + 0x7c) & 0x200002) == 0 && *(int *)(iVar19 + 0x1e8) == 0)) {
    iVar15 = *(int *)(iVar19 + 0x300);
    uVar4 = **(ushort **)(iVar17 + 0x2c);
    if (iVar15 != 0) {
      iVar15 = iVar15 + 8;
    }
    iVar17 = *(int *)(iVar19 + 0x308);
    if (iVar17 != 0) {
      iVar12 = *(int *)(iVar19 + 0x310);
      *(int *)(unaff_r7 + 0x18) = iVar12;
      *(int *)(unaff_r7 + 0x14) = iVar15;
      pbVar13 = (byte *)(iVar12 + -1);
      do {
        pbVar1 = pbVar13 + 1;
        if (*pbVar1 == uVar4) {
          uVar14 = *(uint *)(iVar19 + 0x30c);
          uVar6 = *(int *)(unaff_r7 + 0x24) + 2;
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
          if ((uVar6 < uVar14) &&
             (iVar15 = ((int)pbVar13 - *(int *)(unaff_r7 + 0x18)) * uVar14 + uVar14 + uVar6,
             *(int *)(unaff_r7 + 0x14) + iVar15 != 0)) {
            *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x28) =
                 (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + iVar15) << 6;
          }
          goto LAB_0c2a56d8;
        }
        pbVar13 = pbVar1;
      } while (pbVar1 != (byte *)(iVar17 + -1 + iVar12));
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
    }
  }
LAB_0c2a56d8:
  iVar15 = *(int *)(unaff_r7 + 0x10);
  iVar17 = *(int *)(unaff_r7 + 0x1c);
  *(int *)(iVar17 + 0x18) = *(int *)(iVar15 + 8) - iVar18;
  iVar15 = iVar8 - *(int *)(iVar15 + 4);
  *(int *)(iVar17 + 0x1c) = iVar15;
  if ((*(char *)(iVar19 + 0x124) == '\0') || (*(short *)(iVar19 + 0x14a) == 0)) {
    sVar3 = FUN_0c27d8e4(iVar15,unaff_r9);
    iVar15 = 0xffff;
    uVar6 = (uint)*(ushort *)(iVar19 + 0x174);
    bVar20 = uVar6 != 0xffff;
    if (bVar20) {
      iVar15 = (int)*(short *)(iVar19 + 0x1ba);
    }
    if (bVar20) {
      uVar6 = (uint)*(short *)(iVar19 + 0x1bc);
    }
    if (!bVar20) {
      iVar15 = (int)*(short *)(iVar19 + 0xdc);
    }
    if (!bVar20) {
      uVar6 = (uint)*(short *)(iVar19 + 0xde);
    }
    uVar6 = iVar15 - uVar6;
    uVar14 = (int)(uVar6 - (int)sVar3) / 2;
  }
  else {
    sVar3 = FUN_0c27d8e4(*(int *)(unaff_r7 + 0x124) - iVar8,unaff_r9);
    uVar14 = (uint)sVar3;
    if (*(int *)(unaff_r7 + 300) < *(int *)(unaff_r7 + 0x124)) {
      *(uint *)(unaff_r7 + 0x18) = uVar14;
      uVar4 = FUN_0c27d8e4(*(int *)(unaff_r7 + 0x124) - *(int *)(unaff_r7 + 300),unaff_r9);
      uVar14 = *(uint *)(unaff_r7 + 0x18);
      uVar6 = (uint)uVar4;
    }
    else {
      uVar6 = 0;
    }
  }
  piVar11 = *(int **)(*(int *)(iVar19 + 0x80) + 0x34);
  if ((piVar11 != (int *)0x0) && (*(int *)(*piVar11 + 8) != 0)) {
    *(uint *)(unaff_r7 + 0x48) = uVar14;
    *(uint *)(unaff_r7 + 0x4c) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    iVar15 = (**(code **)(*piVar11 + 8))
                       (piVar11[1],*(undefined4 *)(unaff_r7 + 0x24),1,unaff_r7 + 0x44);
    if (iVar15 != 0) goto LAB_0c2a57b0;
    uVar14 = *(uint *)(unaff_r7 + 0x48);
    uVar6 = *(uint *)(unaff_r7 + 0x4c);
  }
  *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x3c) = uVar6;
  if (-1 < *(int *)(unaff_r7 + 0x7c) << 0x1f) {
    lVar2 = (longlong)unaff_r9 * (longlong)(int)uVar14 +
            (ulonglong)((int)((longlong)unaff_r9 * (longlong)(int)uVar14 >> 0x3f) + 0x8000);
    uVar14 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
    lVar2 = (longlong)unaff_r9 * (longlong)(int)uVar6 +
            (ulonglong)((int)((longlong)unaff_r9 * (longlong)(int)uVar6 >> 0x3f) + 0x8000);
    uVar6 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
  }
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  *(uint *)(iVar15 + 0x30) = uVar14;
  *(uint *)(iVar15 + 0x34) = uVar6;
  *(int *)(iVar15 + 0x2c) = *(int *)(iVar15 + 0x20) - *(int *)(iVar15 + 0x28) / 2;
  iVar15 = iVar5;
LAB_0c2a57b0:
  if ((*(int *)(unaff_r7 + 0x20) == 0) && (*(ushort *)(*(int *)(unaff_r4 + 0x2c) + 2) < 0x18)) {
    *(uint *)(unaff_r11 + 0x7c) = *(uint *)(unaff_r11 + 0x7c) | 0x100;
  }
  FUN_0c281388(unaff_r7 + 0x138,0,*(undefined4 *)(*(int *)(unaff_r7 + 0x6c) + 100));
  return iVar15;
}


