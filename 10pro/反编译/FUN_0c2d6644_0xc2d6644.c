// FUN_0c2d6644 @ 0xc2d6644  (thumb)

int FUN_0c2d6644(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  code *pcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  uint uStack_228;
  int iStack_224;
  undefined1 auStack_220 [7];
  int iStack_219;
  uint uStack_215;
  uint uStack_211;
  uint uStack_20d;
  ushort uStack_209;
  undefined1 auStack_207 [487];
  
  uStack_228 = 0;
  iStack_224 = 0;
  iVar2 = (**(code **)(*(int *)param_1[6] + 0x18))((int *)param_1[6],&uStack_228);
  if (iVar2 != 0) {
    return iVar2;
  }
  param_1[0xc] = uStack_228;
  param_1[0xd] = iStack_224;
  if (iStack_224 < (int)(uint)(uStack_228 == 0)) {
    if ((((int *)param_1[6] == (int *)0x0) ||
        (pcVar13 = *(code **)(*(int *)param_1[6] + 0x28), pcVar13 == (code *)0x0)) ||
       (iVar2 = (*pcVar13)(), iVar2 < 0x20)) {
      iVar2 = 0x200;
    }
    else if (0xffff < iVar2) {
      iVar2 = 0x10000;
    }
    uVar10 = uRam200c9e3c;
    param_1[0x70] = iVar2;
    uVar12 = uVar10 - 0x200;
    uVar7 = uVar12;
    if (0xfe00 < uVar12) {
      uVar10 = 0x1000;
      uVar7 = uVar10;
    }
    param_1[0x6f] = uVar10;
    if (uVar12 < 0xfe01) {
      uVar7 = uVar10;
    }
    param_1[0x67] = **(undefined4 **)(*(int *)param_1[2] + 4);
    pcVar4 = (char *)**(undefined4 **)(*(int *)param_1[2] + 4);
    pcVar5 = pcVar4;
    if (*pcVar4 == '\0') {
      pcVar5 = (char *)0x0;
    }
    else {
      do {
        if (pcVar5[1] == '\0') {
          pcVar5 = pcVar5 + (1 - (int)pcVar4);
          goto LAB_0c2d68aa;
        }
        if (pcVar5[2] == '\0') {
          pcVar5 = pcVar5 + (2 - (int)pcVar4);
          goto LAB_0c2d68aa;
        }
        if (pcVar5[3] == '\0') {
          pcVar5 = pcVar5 + (3 - (int)pcVar4);
          goto LAB_0c2d68aa;
        }
        pcVar5 = pcVar5 + 4;
      } while (*pcVar5 != '\0');
      pcVar5 = pcVar5 + -(int)pcVar4;
    }
LAB_0c2d68aa:
    param_1[0x68] = pcVar5;
    param_1[8] = 0;
    param_1[9] = 0;
LAB_0c2d67b4:
    puVar3 = (undefined1 *)FUN_0c2d0994(*param_1,uVar7);
    param_1[0x71] = puVar3;
    if (puVar3 == (undefined1 *)0x0) {
      FUN_0c2d3228(param_1[1],0x2cb508ec);
      return -1;
    }
    iVar2 = param_1[0x6f];
    puVar8 = puVar3 + iVar2;
    if (puVar8 <= puVar3) {
      return 0;
    }
    *puVar3 = 0;
    if (puVar8 <= puVar3 + 1) {
      return 0;
    }
    puVar3[1] = 0;
    if (puVar8 <= puVar3 + 2) {
      return 0;
    }
    puVar3[2] = 0;
    if (puVar8 <= puVar3 + 3) {
      return 0;
    }
    puVar8 = puVar3 + (iVar2 - 1U & 0xfffffffc);
    puVar14 = puVar3 + (iVar2 - 3U & 0xfffffffc);
    puVar11 = puVar3 + (iVar2 - 2U & 0xfffffffc);
    puVar15 = puVar3 + (iVar2 - 4U & 0xfffffffc) + 4;
    do {
      puVar3[3] = 0;
      if (puVar3 == puVar8) {
        return 0;
      }
      puVar3[4] = 0;
      if (puVar3 == puVar11) {
        return 0;
      }
      puVar3[5] = 0;
      if (puVar3 == puVar14) {
        return 0;
      }
      puVar3[6] = 0;
      puVar3 = puVar3 + 4;
    } while (puVar3 != puVar15);
    return 0;
  }
  if (iStack_224 < (int)(uint)(uStack_228 < 0x200)) {
    FUN_0c2d3228(param_1[1],0x2cb5096c);
    return -0x18;
  }
  iVar2 = (**(code **)(*(int *)param_1[6] + 8))((int *)param_1[6],auStack_220,0x200,0,0,0);
  if (iVar2 != 0) {
    FUN_0c2d3228(param_1[1],0x2cb50988);
    return iVar2;
  }
  iVar2 = FUN_0c2d1460(0x2cb509b0,auStack_220,7);
  if ((iVar2 == 0) && (iStack_219 == 0x12277cdb)) {
    uVar12 = uStack_215 << 0x18 | (uStack_215 >> 8 & 0xff) << 0x10 |
             (uStack_215 >> 0x10 & 0xff) << 8 | uStack_215 >> 0x18;
    param_1[0x61] = ((uStack_215 << 0x18) >> 0x19) + 0x7bc;
    param_1[0x5f] = (uStack_215 << 0x13) >> 0x1b;
    uVar7 = uStack_20d << 0x18 | (uStack_20d >> 8 & 0xff) << 0x10 | (uStack_20d >> 0x10 & 0xff) << 8
            | uStack_20d >> 0x18;
    param_1[0x5c] = (uStack_215 >> 0x18 & 0x1f) << 1;
    uVar10 = uStack_211 << 0x18 | (uStack_211 >> 8 & 0xff) << 0x10 |
             (uStack_211 >> 0x10 & 0xff) << 8 | uStack_211 >> 0x18;
    param_1[0x60] = (uVar12 << 7) >> 0x1c;
    param_1[100] = 0;
    param_1[0x70] = uVar10;
    param_1[0x6f] = uVar7;
    param_1[0x5e] = (uVar12 << 0x10) >> 0x1b;
    param_1[0x5d] = (uVar12 << 0x15) >> 0x1a;
    if (((0x1ff < (int)uVar7) && ((uVar10 - 0x20 < 0xffe1 && ((int)uVar7 < 0x10001)))) &&
       ((uVar10 - 1 & uVar10) == 0)) {
      uVar7 = (uStack_209 & 0xff) << 8 | (uint)(uStack_209 >> 8);
      if (0x1e6 < uVar7) {
        uVar7 = 0x1e7;
      }
      iVar2 = FUN_0c2d0994(*param_1,uVar7);
      if (iVar2 != 0) {
        FUN_0c2d151c(auStack_207,iVar2,uVar7);
        iVar1 = iStack_224;
        uVar10 = uStack_228;
        param_1[0x67] = iVar2;
        param_1[0x68] = uVar7;
        uVar16 = FUN_0c67e758(uStack_228,iStack_224,param_1[0x6f],(int)param_1[0x6f] >> 0x1f);
        if (uVar16 == 0) {
          uVar16 = (ulonglong)((int)(uint)(uVar10 == 0) <= iVar1);
        }
        *(ulonglong *)(param_1 + 8) = uVar16;
        iVar2 = FUN_0c2d2850(iVar2,uVar7);
        if (iVar2 == 0) {
          FUN_0c2d6274(param_1[1],0x2cb509b8,param_1 + 0x67);
          return -0x11;
        }
        iVar2 = FUN_0c2d63a0(param_1,iVar2);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar7 = param_1[0x6f];
        goto LAB_0c2d67b4;
      }
      iVar2 = -1;
      uVar6 = param_1[1];
      uVar9 = 0x2cb50948;
      goto LAB_0c2d68d2;
    }
  }
  iVar2 = -0x18;
  uVar6 = param_1[1];
  uVar9 = 0x2cb5096c;
LAB_0c2d68d2:
  FUN_0c2d3228(uVar6,uVar9);
  return iVar2;
}


