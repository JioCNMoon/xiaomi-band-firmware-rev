// FUN_0c97a8ac @ 0xc97a8ac  (thumb)

void FUN_0c97a8ac(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  longlong lVar23;
  longlong lVar24;
  uint uStack_68;
  char acStack_5e [2];
  undefined2 uStack_5c;
  uint uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  char *pcStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  char *pcStack_38;
  undefined4 uStack_34;
  
  puVar14 = *(undefined4 **)(param_1 + 0x2c);
  iVar19 = *(int *)*puVar14;
  if (param_2 == 0) {
    acStack_5e[1] = 0xa2;
    pcStack_38 = (char *)&uStack_5c;
    uStack_58 = *(uint *)(puVar14[1] + 8);
    uStack_54 = *(undefined2 *)(puVar14[1] + 4);
    uStack_52 = 0x40;
    pcStack_50 = acStack_5e + 1;
    uStack_4c = 1;
    uStack_5c = 0;
    uStack_40 = *(undefined4 *)(puVar14[1] + 8);
    acStack_5e[0] = '\0';
    uStack_3c = *(undefined2 *)(puVar14[1] + 4);
    uStack_34 = 2;
    uStack_3a = 1;
    iVar19 = FUN_0c94b950(puVar14[1],&uStack_58);
    if (iVar19 < 0) {
      FUN_0c983d6c(0x2ce0f1b8,0x2cceed98);
    }
    iVar19 = *(int *)(param_1 + 0x2c);
    acStack_5e[1] = 0x23;
    uStack_58 = *(uint *)(*(int *)(iVar19 + 4) + 8);
    pcStack_38 = acStack_5e;
    uStack_54 = *(undefined2 *)(*(int *)(iVar19 + 4) + 4);
    uStack_52 = 0x40;
    pcStack_50 = acStack_5e + 1;
    uStack_4c = 1;
    uStack_40 = *(undefined4 *)(*(int *)(iVar19 + 4) + 8);
    uStack_3c = *(undefined2 *)(*(int *)(iVar19 + 4) + 4);
    uStack_34 = 1;
    uStack_3a = 1;
    iVar19 = FUN_0c94b950(*(undefined4 *)(iVar19 + 4),&uStack_58,2);
    if (iVar19 < 0) {
      FUN_0c983d6c(0x2ce0f1b8,0x2cceed98);
    }
    if ((((char)uStack_5c == -4) && (uStack_5c._1_1_ == '\x01')) && (acStack_5e[0] == '\x10')) {
      return;
    }
    FUN_0c983d6c(0x2ce0f1b8,0x2cceeda8,(char)uStack_5c,uStack_5c._1_1_,acStack_5e[0]);
    FUN_0c97a2b8(param_1);
    FUN_0c97a1b8(param_1,0,1);
    FUN_0c97a084(param_1,0,1);
    return;
  }
  uVar15 = *(int *)(param_1 + 0xdc) + 1;
  *(uint *)(param_1 + 0xdc) = uVar15;
  if (uVar15 < 3) {
    return;
  }
  *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
  iVar2 = iRam2011dab0;
  iVar4 = *(int *)(iRam2011dab0 + 0x188);
  if (iVar4 == 0) {
    iVar11 = *(int *)(iRam2011dab0 + 0x18c);
    *(int *)(iRam2011dab0 + 0x188) = param_2;
    iVar18 = 0;
    iVar9 = 0;
    iVar4 = param_2;
    if (iVar11 == 0) goto LAB_0c97aa50;
LAB_0c97a908:
    iVar8 = iVar11 - param_2;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    iVar18 = iVar9;
    if (iVar9 < iVar8) {
      iVar18 = iVar8;
    }
  }
  else {
    iVar18 = iVar4 - param_2;
    iVar11 = *(int *)(iRam2011dab0 + 0x18c);
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    iVar9 = iVar18;
    if (iVar11 != 0) goto LAB_0c97a908;
LAB_0c97aa50:
    *(int *)(iVar2 + 0x18c) = iVar4;
    iVar11 = iVar4;
  }
  if (*(int *)(iVar2 + 0x168) == 0) {
    *(int *)(iVar2 + 0x168) = param_2;
  }
  iVar9 = param_2;
  if (*(uint *)(param_1 + 0xdc) < 6) {
    iVar8 = *(int *)(iVar2 + 400);
    iVar11 = *(int *)(iVar2 + 0x198);
    *(int *)(iVar2 + 0x188) = param_2;
    *(int *)(iVar2 + 0x18c) = iVar4;
    iVar17 = *(int *)(iVar2 + 0x194);
    *(uint *)(iVar2 + 0x198) = param_4;
    *(uint *)(iVar2 + 400) = param_3;
    iVar4 = *(int *)(iVar2 + 0x19c);
    *(int *)(iVar2 + 0x194) = iVar8;
    *(int *)(iVar2 + 0x19c) = iVar11;
    if (iVar18 < 0x1389) goto LAB_0c97ae6a;
LAB_0c97aaae:
    *(undefined4 *)(param_1 + 0xd8) = 1;
    *(undefined4 *)(iVar2 + 0x178) = 0;
    *(undefined4 *)(iVar2 + 0x17c) = 0;
    uVar15 = param_4;
    uStack_68 = param_3;
  }
  else {
    if (5000 < iVar18) {
      if (param_2 < iVar4) {
        if ((param_2 < iVar11) && (iVar9 = iVar11, iVar4 <= iVar11)) {
          iVar9 = iVar4;
        }
      }
      else if (((iVar11 < param_2) && (param_2 != iVar4)) && (iVar9 = iVar11, iVar11 < iVar4)) {
        iVar9 = iVar4;
      }
      uVar12 = *(undefined4 *)(iVar2 + 400);
      *(int *)(iVar2 + 0x188) = param_2;
      *(int *)(iVar2 + 0x18c) = iVar4;
      *(uint *)(iVar2 + 400) = param_3;
      *(undefined4 *)(iVar2 + 0x194) = uVar12;
      *(undefined4 *)(iVar2 + 0x19c) = *(undefined4 *)(iVar2 + 0x198);
      *(uint *)(iVar2 + 0x198) = param_4;
      goto LAB_0c97aaae;
    }
    iVar8 = *(int *)(iVar2 + 400);
    iVar11 = *(int *)(iVar2 + 0x198);
    *(int *)(iVar2 + 0x188) = param_2;
    *(int *)(iVar2 + 0x18c) = iVar4;
    iVar17 = *(int *)(iVar2 + 0x194);
    *(uint *)(iVar2 + 0x198) = param_4;
    *(uint *)(iVar2 + 400) = param_3;
    iVar4 = *(int *)(iVar2 + 0x19c);
    *(int *)(iVar2 + 0x194) = iVar8;
    *(int *)(iVar2 + 0x19c) = iVar11;
LAB_0c97ae6a:
    iVar11 = iVar11 - param_4;
    iVar4 = iVar4 - param_4;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar11 < iVar4) {
      iVar11 = iVar4;
    }
    if (5000 < iVar11) goto LAB_0c97aaae;
    iVar8 = iVar8 - param_3;
    iVar17 = iVar17 - param_3;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    if (iVar8 < iVar17) {
      iVar8 = iVar17;
    }
    if ((5000 < iVar8) || (*(char *)(param_1 + 0xe2) == '\x01')) goto LAB_0c97aaae;
    uStack_68 = *(int *)(iVar2 + 0x178) + param_3;
    uVar15 = *(int *)(iVar2 + 0x17c) + param_4;
  }
  iVar18 = *(int *)(iVar2 + 0x168);
  iVar4 = iVar9 - iVar18;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if ((iVar4 < *(int *)(iVar2 + 0x170)) &&
     (*(short *)(param_1 + 0x1a6) == *(short *)(param_1 + 0x458))) {
    iVar4 = *(int *)(iVar2 + 0x15c) - iRam2011da80;
    *(int *)(iVar2 + 0x150) = iVar4;
    if ((iVar4 + 0x3b < 0 == SCARRY4(iVar4,0x3b)) && (10 < *(uint *)(param_1 + 0xd8))) {
      bVar10 = *(byte *)(*(int *)(param_1 + 0x460) + 3);
      iVar9 = (int)(iVar18 * (bVar10 - 1) + iVar9 + (uint)(bVar10 >> 1)) / (int)(uint)bVar10;
    }
  }
  *(int *)(iVar2 + 0x15c) = iVar9;
  bVar10 = *(byte *)(*(int *)(param_1 + 0x460) + 5);
  uVar16 = *(uint *)(param_1 + 0xd8);
  *(uint *)(iVar2 + 0x17c) = uVar15;
  if (uVar16 <= bVar10) {
    *(uint *)(iVar2 + 0x164) = uVar15 / *(uint *)(param_1 + 0xd8);
  }
  iVar4 = *(int *)(param_1 + 0x460);
  uVar21 = *(uint *)(param_1 + 0xd8);
  uVar16 = (uint)*(byte *)(iVar4 + 5);
  if (uVar21 == uVar16 * (uVar21 / uVar16)) {
    *(undefined4 *)(iVar2 + 0x17c) = 0;
    *(int *)(iVar2 + 0x164) = (int)uVar15 / (int)uVar16;
    uVar21 = *(uint *)(param_1 + 0xd8);
    iVar4 = *(int *)(param_1 + 0x460);
  }
  bVar10 = *(byte *)(iVar4 + 4);
  *(uint *)(iVar2 + 0x178) = uStack_68;
  if (uVar21 <= bVar10) {
    *(uint *)(iVar2 + 0x160) = uStack_68 / *(uint *)(param_1 + 0xd8);
  }
  uVar15 = (uint)*(byte *)(*(int *)(param_1 + 0x460) + 4);
  if (*(uint *)(param_1 + 0xd8) == uVar15 * (*(uint *)(param_1 + 0xd8) / uVar15)) {
    *(undefined4 *)(iVar2 + 0x178) = 0;
    *(int *)(iVar2 + 0x160) = (int)uStack_68 / (int)uVar15;
  }
  iVar4 = iRam2011da80;
  sVar1 = *(short *)(param_1 + 0x1a6);
  if (*(short *)(param_1 + 0x458) == sVar1) {
    iVar11 = iVar9 - iRam2011da80;
    *(int *)(iVar2 + 0x168) = iVar9;
    *(int *)(iVar2 + 0x150) = iVar11;
    if (*(int *)(iVar2 + 0x180) == 100) {
      if ((iVar11 + 9999U < 0x27d7) && (10 < *(uint *)(param_1 + 0xd8))) goto LAB_0c97b10a;
    }
    else if ((iVar11 < *(int *)(iVar2 + 0x180)) &&
            ((((-10000 < iVar11 && (10 < *(uint *)(param_1 + 0xd8))) &&
              ((iVar9 - iVar18) + 9999U < 19999)) &&
             ((*(int *)(iVar2 + 0x16c) - (iVar18 - iVar4)) + 9999U < 19999)))) {
LAB_0c97b10a:
      *(int *)(iVar2 + 0x180) = iVar11;
    }
    *(int *)(iVar2 + 0x16c) = iVar18 - iVar4;
  }
  else if (*(short *)(param_1 + 0x45a) == sVar1) {
    if ((*(char *)(param_1 + 0xe2) == '\x01') && (*(char *)(param_1 + 0x452) == '\x01')) {
      iVar18 = *(int *)(**(int **)(param_1 + 0x2c) + 0x44);
      iVar4 = (iRam2011daa4 * 0x41) / 100 + (iRam2011da80 * 0x1e) / 100;
      if (iVar18 == 0) {
        iVar18 = 200;
      }
      if (iRam2011da8c <= iRam2011daa4 + 0x77) {
        iVar4 = iRam2011da8c * 3 + iVar4;
        if (iVar4 < 0) {
          iVar4 = iVar4 + 3;
        }
        iVar4 = (iVar4 >> 2) + 0xf;
      }
      iVar11 = (iVar18 * (iVar9 - iVar4)) / 100;
      *(int *)(iVar2 + 0x150) = iVar11;
    }
    else {
      iVar11 = (iVar9 - iRam2011da8c) + 200;
      *(int *)(iVar2 + 0x150) = iVar11;
    }
  }
  else {
    iVar11 = iRam2011da98;
    if (*(short *)(param_1 + 0x45c) != sVar1) {
      iVar11 = iRam2011daa4;
    }
    iVar11 = iVar9 - iVar11;
    *(int *)(iVar2 + 0x150) = iVar11;
  }
  iVar8 = iRam2011daac;
  iVar9 = iRam2011daa0;
  iVar18 = iRam2011da94;
  iVar4 = iRam2011da88;
  uVar15 = (uint)*(ushort *)(param_1 + 0x1ae);
  if (*(ushort *)(param_1 + 0x458) == uVar15) {
    *(int *)(iVar2 + 0x154) = *(int *)(iVar2 + 0x160) - iRam2011da84;
    *(int *)(iVar2 + 0x158) = *(int *)(iVar2 + 0x164) - iVar4;
    uVar15 = (uint)*(ushort *)(param_1 + 0x1ae);
  }
  else if (*(ushort *)(param_1 + 0x45a) == uVar15) {
    *(int *)(iVar2 + 0x154) = *(int *)(iVar2 + 0x160) - iRam2011da90;
    *(int *)(iVar2 + 0x158) = *(int *)(iVar2 + 0x164) - iVar18;
    uVar15 = (uint)*(ushort *)(param_1 + 0x1ae);
  }
  else if (*(ushort *)(param_1 + 0x45c) == uVar15) {
    *(int *)(iVar2 + 0x154) = *(int *)(iVar2 + 0x160) - iRam2011da9c;
    *(int *)(iVar2 + 0x158) = *(int *)(iVar2 + 0x164) - iVar9;
    uVar15 = (uint)*(ushort *)(param_1 + 0x1ae);
  }
  else if (*(ushort *)(param_1 + 0x45e) == uVar15) {
    *(int *)(iVar2 + 0x154) = *(int *)(iVar2 + 0x160) - iRam2011daa8;
    *(int *)(iVar2 + 0x158) = *(int *)(iVar2 + 0x164) - iVar8;
    uVar15 = (uint)*(ushort *)(param_1 + 0x1ae);
  }
  uVar16 = iVar11 * (uint)*(ushort *)(param_1 + 0x1a6);
  *(uint *)(param_1 + 0xe4) = uVar16;
  iVar4 = (int)uVar16 >> 0x1f;
  *(uint *)(param_1 + 0xf0) = uVar15 * *(int *)(iVar2 + 0x154);
  lRam2011da78._0_4_ = uVar16;
  lRam2011da78._4_4_ = iVar4;
  *(uint *)(param_1 + 0xf4) = uVar15 * *(int *)(iVar2 + 0x158);
  if ((int)uVar16 < *(int *)(param_1 + 0x174)) {
    if (*(int *)(param_1 + 0x180) < (int)uVar16) {
      uVar16 = uVar16 - *(int *)(param_1 + 0x180);
      iVar4 = (int)uVar16 >> 0x1f;
      lRam2011da78._0_4_ = uVar16;
      lRam2011da78._4_4_ = iVar4;
    }
    else {
      uVar16 = 0;
      iVar4 = 0;
      lRam2011da78._0_4_ = 0;
      lRam2011da78._4_4_ = 0;
    }
  }
  lVar24 = CONCAT44(iVar4,uVar16);
  *(undefined4 *)(iVar19 + 0x30) = **(undefined4 **)**(undefined4 **)(param_1 + 0x2c);
  iVar2 = lRam2011da70._4_4_;
  uVar21 = (uint)lRam2011da70;
  uVar15 = uVar16 - (uint)lRam2011da70;
  iVar18 = (iVar4 - lRam2011da70._4_4_) - (uint)(uVar16 < (uint)lRam2011da70);
  if (iVar18 < 0) {
    bVar22 = uVar15 != 0;
    uVar15 = -uVar15;
    iVar18 = -iVar18 - (uint)bVar22;
  }
  iVar11 = *(int *)(param_1 + 0x460);
  uVar5 = *(uint *)(iVar11 + 8);
  iVar9 = (int)uVar5 >> 0x1f;
  if (((int)((iVar18 - iVar9) - (uint)(uVar15 < uVar5)) < 0 ==
       (SBORROW4(iVar18,iVar9) != SBORROW4(iVar18 - iVar9,(uint)(uVar15 < uVar5)))) ||
     (*(uint *)(param_1 + 0xd8) < 2)) {
LAB_0c97ac6a:
    bVar22 = false;
    lRam2011da78 = CONCAT44(lRam2011da78._4_4_,(uint)lRam2011da78);
  }
  else {
    iVar8 = *(int *)(iVar11 + 0xc);
    iVar9 = (iVar8 << 1) >> 0x1f;
    bVar22 = uVar15 < (uint)(iVar8 << 1);
    if ((int)((iVar18 - iVar9) - (uint)bVar22) < 0 ==
        (SBORROW4(iVar18,iVar9) != SBORROW4(iVar18 - iVar9,(uint)bVar22))) goto LAB_0c97ac6a;
    iVar18 = *(int *)(param_1 + 0x188) - *(int *)(param_1 + 0x18c);
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    if (iVar18 + iVar8 * -4 < 0 == SBORROW4(iVar18,iVar8 * 4)) goto LAB_0c97ac6a;
    bVar10 = *(byte *)(iVar11 + 3);
    uVar5 = bVar10 - 1;
    uVar20 = (uint)((ulonglong)uVar5 * (ulonglong)(uint)lRam2011da70);
    uVar15 = uVar20 + uVar16;
    lVar24 = FUN_0ca9dcb8(uVar15 + (bVar10 >> 1),
                          (uint)lRam2011da70 * ((int)uVar5 >> 0x1f) + uVar5 * lRam2011da70._4_4_ +
                          (int)((ulonglong)uVar5 * (ulonglong)(uint)lRam2011da70 >> 0x20) +
                          iVar4 + (uint)CARRY4(uVar20,uVar16) +
                          (uint)CARRY4(uVar15,(uint)(bVar10 >> 1)),(uint)bVar10,0);
    bVar22 = true;
    lRam2011da78 = lVar24;
  }
  iVar4 = (int)((ulonglong)lVar24 >> 0x20);
  uVar15 = (uint)lVar24;
  if (((int)((iVar4 - iVar2) - (uint)(uVar15 < uVar21)) < 0 !=
       (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)(uVar15 < uVar21)))) &&
     ((int)((iVar2 - iRam2011da6c) - (uint)(uVar21 < uRam2011da68)) < 0 !=
      (SBORROW4(iVar2,iRam2011da6c) != SBORROW4(iVar2 - iRam2011da6c,(uint)(uVar21 < uRam2011da68)))
     )) {
    bVar22 = true;
  }
  lRam2011da60 = lVar24;
  if (*(char *)(param_1 + 0x452) == '\0') {
    FUN_0c979d98(param_1,*(undefined4 *)(param_1 + 0xf0));
  }
  else {
    FUN_0c979d98(param_1,*(undefined4 *)(param_1 + 0xf4));
  }
  iVar18 = *(int *)(param_1 + 0x460);
  if (((*(char *)(iVar18 + 1) == '\0') || (bVar22)) || (*(uint *)(param_1 + 0xd8) < 4)) {
    iVar11 = *(int *)(iVar19 + 0x30);
    iVar9 = (int)((uint)*(ushort *)(param_1 + 0x45a) << 0x10) >> 0x1f;
    iVar19 = *(int *)(iVar19 + 0x28);
    bVar22 = uVar15 < (uint)*(ushort *)(param_1 + 0x45a) << 0x10;
    if ((int)((iVar4 - iVar9) - (uint)bVar22) < 0 ==
        (SBORROW4(iVar4,iVar9) != SBORROW4(iVar4 - iVar9,(uint)bVar22))) {
      lVar23 = FUN_0ca9dcb8(uVar15,iVar4,iVar11,iVar11 >> 0x1f);
      lVar23 = lVar23 * iVar19;
      uVar16 = (uint)lVar23;
      iVar9 = (int)((ulonglong)lVar23 >> 0x20);
      iVar19 = iVar9 * 3 + (uint)CARRY4(uVar16,uVar16) + (uint)CARRY4(uVar16 * 2,uVar16);
      uRam2011da50 = CONCAT44(iVar9 + iVar19 + (iVar19 * 0x20 | uVar16 * 3 >> 0x1b) +
                                               (uint)CARRY4(uVar16 * 3,uVar16 * 0x60) +
                                      (uint)CARRY4(uVar16 * 99,uVar16),uVar16 * 100);
    }
    else {
      lVar23 = lVar24 * iVar19;
      uVar16 = (uint)lVar23;
      iVar9 = (int)((ulonglong)lVar23 >> 0x20);
      iVar19 = iVar9 * 3 + (uint)CARRY4(uVar16,uVar16) + (uint)CARRY4(uVar16 * 2,uVar16);
      uRam2011da50 = FUN_0ca9dcb8(uVar16 * 100,
                                  iVar9 + iVar19 + (iVar19 * 0x20 | uVar16 * 3 >> 0x1b) +
                                                   (uint)CARRY4(uVar16 * 3,uVar16 * 0x60) +
                                          (uint)CARRY4(uVar16 * 99,uVar16),iVar11,iVar11 >> 0x1f);
    }
  }
  uRam2011da68 = uVar21;
  iRam2011da6c = iVar2;
  uRam2011da58 = uRam2011da50;
  lRam2011da70 = lVar24;
  fVar6 = (float)FUN_0ca9dc3c();
  *(float *)(param_1 + 0x43c) = fVar6 / 1000.0;
  *(undefined4 *)(param_1 + 0x444) = 1;
  *(float *)(param_1 + 0x440) = fVar6 / 1000.0;
  if (*(char *)(param_1 + 0xe2) == '\x01') {
    if (*(char *)(param_1 + 0x452) == '\0') goto LAB_0c97aed0;
    if (iVar4 < (int)(uint)(uVar15 < 60000)) {
      uVar13 = 0;
    }
    else {
      uVar16 = (uint)*(ushort *)(param_1 + 0x45a) * 60000;
      iVar19 = (int)uVar16 >> 0x1f;
      uVar13 = 1;
      if ((int)((iVar4 - iVar19) - (uint)(uVar15 < uVar16)) < 0 ==
          (SBORROW4(iVar4,iVar19) != SBORROW4(iVar4 - iVar19,(uint)(uVar15 < uVar16)))) {
        uVar16 = (uint)*(ushort *)(param_1 + 0x45c) * 60000;
        iVar19 = (int)uVar16 >> 0x1f;
        if ((int)((iVar4 - iVar19) - (uint)(uVar15 < uVar16)) < 0 ==
            (SBORROW4(iVar4,iVar19) != SBORROW4(iVar4 - iVar19,(uint)(uVar15 < uVar16)))) {
          uVar13 = 3;
        }
        else {
          uVar13 = 2;
        }
      }
    }
    *(undefined1 *)(param_1 + 0xd4) = uVar13;
    *(undefined1 *)(param_1 + 0xd5) = 0;
    iVar19 = FUN_0c979e30(param_1,0x20,&uStack_58);
    if (iVar19 < 0) {
      FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4);
    }
    else {
      uVar15 = uStack_58 & 0xfb;
      uStack_58 = CONCAT31(uStack_58._1_3_,(char)uVar15);
      FUN_0c97a014(param_1,0x20,uVar15);
    }
    FUN_0c97a1b8(param_1,*(undefined1 *)(param_1 + 0xd4),1);
    FUN_0c97a084(param_1,*(undefined1 *)(param_1 + 0xd5),1);
    iVar19 = FUN_0c979e30(param_1,0x20,&uStack_58);
  }
  else {
    if (*(char *)(param_1 + 0x452) != '\0') {
      param_3 = param_4;
    }
LAB_0c97aed0:
    uVar21 = (uint)*(byte *)(param_1 + 0xd4);
    uVar15 = (uint)*(byte *)(param_1 + 0xd5);
    uVar16 = uVar21;
    if (param_2 < 0xc351) {
      if (0xdab < param_2) {
        if ((int)param_3 < 0xc351) goto joined_r0x0c97b422;
LAB_0c97b3b6:
        piVar7 = *(int **)(param_1 + 0x2c);
LAB_0c97b2ea:
        if ((int)uVar15 < *(int *)(*piVar7 + 0x1c) + -1) {
          uVar5 = uVar15 + 1 & 0xff;
          goto LAB_0c97af24;
        }
        if (uVar16 == uVar21) goto LAB_0c97b090;
LAB_0c97b2fa:
        uVar20 = 0;
        goto LAB_0c97af2e;
      }
      if (uVar21 == 0) {
        if ((int)param_3 < 0xc351) {
          if ((0xdab < (int)param_3) || (uVar15 == 0)) goto LAB_0c97b090;
          uVar5 = uVar15 - 1 & 0xff;
          if ((*(char *)(iVar18 + 2) == '\0') || (0x6d5 < (int)param_3)) goto LAB_0c97b316;
          goto LAB_0c97b1fa;
        }
        if (*(int *)(**(int **)(param_1 + 0x2c) + 0x1c) + -1 <= (int)uVar15) goto LAB_0c97b090;
        uVar5 = uVar15 + 1 & 0xff;
LAB_0c97b316:
        uVar20 = 1;
        bVar22 = false;
        uVar16 = uVar21;
        goto LAB_0c97b026;
      }
      cVar3 = *(char *)(iVar18 + 2);
      uVar16 = uVar21 - 1 & 0xff;
      if ((cVar3 == '\0') || (0x6d5 < param_2)) {
LAB_0c97b364:
        if ((int)param_3 < 0xc351) {
          if (0xdab < (int)param_3) goto LAB_0c97b2fa;
          if (uVar15 == 0) goto LAB_0c97b208;
          goto LAB_0c97af0e;
        }
        goto LAB_0c97b3b6;
      }
      if (uVar16 != 0) {
        uVar16 = uVar21 - 2 & 0xff;
        goto LAB_0c97b364;
      }
      uVar20 = 0;
      if (50000 < (int)param_3) {
        if ((int)uVar15 < *(int *)(**(int **)(param_1 + 0x2c) + 0x1c) + -1) {
          uVar20 = 1;
          uVar15 = uVar15 + 1 & 0xff;
          goto LAB_0c97af2e;
        }
        goto LAB_0c97af36;
      }
      if (((int)param_3 < 0xdac) && (uVar20 = uVar15, uVar15 != 0)) {
        uVar5 = uVar15 - 1 & 0xff;
        if ((int)param_3 < 0x6d6) {
          if (uVar5 == 0) {
            uVar16 = 0;
            goto LAB_0c97b208;
          }
          uVar20 = 1;
          uVar15 = uVar15 - 2 & 0xff;
          goto LAB_0c97af2e;
        }
        uVar15 = uVar5;
        uVar20 = 1;
      }
LAB_0c97b01c:
      bVar22 = true;
      *(undefined4 *)(param_1 + 0x444) = 0;
      uVar5 = uVar15;
    }
    else {
      piVar7 = *(int **)(param_1 + 0x2c);
      if ((int)uVar21 < *(int *)(*piVar7 + 0x18) + -1) {
        uVar16 = uVar21 + 1 & 0xff;
        if (50000 < (int)param_3) goto LAB_0c97b2ea;
        if (0xdab < (int)param_3) goto LAB_0c97b2fa;
        if (uVar15 != 0) {
          cVar3 = *(char *)(iVar18 + 2);
          goto LAB_0c97af0e;
        }
LAB_0c97b208:
        uVar20 = uVar15;
        if (uVar15 != 0) {
          uVar20 = 1;
        }
        uVar15 = 0;
LAB_0c97af2e:
        if (param_2 < 0xdac) {
LAB_0c97af36:
          if (uVar16 < uVar21) goto LAB_0c97b01c;
        }
        bVar22 = true;
        uVar5 = uVar15;
      }
      else {
        if (50000 < (int)param_3) goto LAB_0c97b2ea;
joined_r0x0c97b422:
        if ((0xdab < (int)param_3) || (uVar15 == 0)) goto LAB_0c97b090;
        cVar3 = *(char *)(iVar18 + 2);
LAB_0c97af0e:
        uVar5 = uVar15 - 1 & 0xff;
        if ((cVar3 == '\0') || (0x6d5 < (int)param_3)) {
LAB_0c97af24:
          uVar15 = uVar5;
          uVar5 = uVar15;
          if (uVar16 == uVar21) goto LAB_0c97b316;
          uVar20 = 1;
          goto LAB_0c97af2e;
        }
LAB_0c97b1fa:
        if (uVar5 != 0) {
          uVar5 = uVar15 - 2 & 0xff;
          goto LAB_0c97af24;
        }
        if (uVar21 != uVar16) goto LAB_0c97b208;
        uVar20 = 1;
        uVar5 = 0;
        bVar22 = false;
      }
    }
LAB_0c97b026:
    iVar19 = FUN_0c979e30(param_1,0x20,&uStack_58);
    if (iVar19 < 0) {
      FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4);
    }
    else {
      bVar10 = (byte)uStack_58 & 0xfb;
      uStack_58 = uStack_58 & 0xfffffffb;
      FUN_0c97a014(param_1,0x20,bVar10);
    }
    if (bVar22) {
      FUN_0c97a1b8(param_1,uVar16,0);
    }
    if (uVar20 != 0) {
      FUN_0c97a084(param_1,uVar5,0);
    }
    *(undefined1 *)(param_1 + 0xe0) = 1;
    *(undefined4 *)(param_1 + 0xdc) = 2;
    iVar19 = FUN_0c979e30(param_1,0x20,&uStack_58);
  }
  if (iVar19 < 0) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4);
  }
  else {
    uStack_58 = uStack_58 | 4;
    FUN_0c97a014(param_1,0x20);
  }
LAB_0c97b090:
  *(undefined1 *)(param_1 + 0xe2) = 0;
  return;
}


