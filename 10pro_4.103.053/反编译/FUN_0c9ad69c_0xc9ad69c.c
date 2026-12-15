// FUN_0c9ad69c @ 0xc9ad69c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9ad4f0) */

void FUN_0c9ad69c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  bVar8 = bRam2011f415;
  uStack_28 = param_4;
  if (bRam2011f415 != 0) {
    uVar9 = (uint)uRam2011f3d6;
    iVar5 = 0x2011f3b0;
    uVar11 = 0;
    bVar6 = 0;
    uVar4 = 0;
    cVar7 = '\0';
    do {
      while (uVar3 = uVar4, *(char *)(iVar5 + 0xd4) != '\0') {
LAB_0c9ad6e0:
        bVar6 = bVar6 + 1;
        iVar5 = iVar5 + 5;
        uVar4 = uVar3;
        if (bVar8 == bVar6) goto code_r0x0c9ad418;
      }
      uVar2 = (ushort)*(byte *)(iVar5 + 0xd1) +
              *(short *)((uint)*(byte *)(iVar5 + 0xd0) * 4 + 0x2011f46c);
      uVar3 = (uint)uVar2;
      iVar10 = (uVar3 - uVar4) + uVar11;
      if (cVar7 == '\0') {
        cVar7 = '\x01';
        uVar11 = uVar3 + (uVar9 & 0x3f) * -4 & 0xff;
        uVar1 = *(undefined1 *)(param_1 + uVar11);
        *(undefined1 *)(iVar5 + 0xd4) = 1;
        *(undefined1 *)(iVar5 + 0xd2) = uVar1;
        goto LAB_0c9ad6e0;
      }
      if (uVar3 <= uVar4) {
        iVar5 = FUN_0c9abc74(uVar2 >> 2);
joined_r0x0c9ad756:
        if (iVar5 != 0) {
          FUN_0c9ad418(3);
        }
        if (bVar6 != bRam2011f415) {
          return;
        }
        break;
      }
      if (0xf < iVar10) {
        iVar5 = FUN_0c9abc74(uVar2 >> 2 & 0xfffc);
        goto joined_r0x0c9ad756;
      }
      bVar6 = bVar6 + 1;
      *(undefined1 *)(iVar5 + 0xd2) = *(undefined1 *)(param_1 + iVar10);
      *(undefined1 *)(iVar5 + 0xd4) = 1;
      iVar5 = iVar5 + 5;
      cVar7 = cVar7 + '\x01';
    } while (bVar8 != bVar6);
  }
code_r0x0c9ad418:
  FUN_0c9ac0c4();
  bVar8 = uStack_3a._1_1_;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (cRam2011f40b != '\x03') {
    if (cRam2011f40b == -3) {
      uStack_3a = sRam2011f460;
    }
    else {
      uStack_3b = 2;
      if (cRam2011f40b == '\x01') {
        uStack_3a = CONCAT11(uStack_3a._1_1_,bRam2011f415);
      }
      else {
        uStack_3a = (ushort)uStack_3a._1_1_ << 8;
        if (bRam2011f414 != 0) {
          uStack_3a = CONCAT11(bVar8,*(char *)((uint)bRam2011f414 * 4 + 0x2011f518) * bRam2011f414);
        }
      }
    }
    uStack_3c = 0;
    FUN_0c9abe00();
    (*pcRam2011f574)(0x44,&uStack_3c);
    return;
  }
  uStack_38 = 0x200;
  if (bRam2011f3c3 == 6) {
    bVar8 = 0x15;
    bVar6 = 0x14;
  }
  else if (bRam2011f3c3 == 0) {
    bVar8 = 0x15;
    bVar6 = 0x14;
  }
  else {
    bVar8 = 5;
    bVar6 = 4;
  }
  if ((bRam2011f3c4 & 0xf) != 0xf) {
    bVar8 = bVar6;
  }
  iVar5 = FUN_0c9b07a0(uRam2011f3b5,0);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 10) != '\0')) {
    if (uRam2011f458 == 0) {
      bVar8 = bVar8 | 0x80;
    }
    else {
      bVar8 = bVar8 | 0x81;
    }
  }
  uStack_30 = (uint)uRam2011f458;
  uStack_2c._1_3_ = (undefined3)((uint)uStack_2c >> 8);
  uStack_2c._0_1_ = bVar8 | 2;
  uVar4 = uStack_30;
  if (bRam2011f3c4 == 0) {
    uVar9 = (uint)bRam2011f415 + (bRam2011f3c3 + 2) * 8;
    uVar4 = (uint)bRam2011f414;
    if (((((uVar4 != 0) && (uVar9 = uVar9 + bRam2011f518, uVar4 != 1)) &&
         (uVar9 = uVar9 + bRam2011f51c, uVar4 != 2)) &&
        ((uVar9 = uVar9 + bRam2011f520, uVar4 != 3 &&
         (uVar9 = bRam2011f524 + uVar9 & 0xffff, uVar4 != 4)))) &&
       ((uVar9 = bRam2011f528 + uVar9 & 0xffff, uVar4 != 5 &&
        (uVar9 = bRam2011f52c + uVar9 & 0xffff, uVar4 != 6)))) {
      uVar11 = 6;
      do {
        iVar5 = uVar11 * 4;
        uVar11 = uVar11 + 1;
        uVar9 = *(byte *)(iVar5 + 0x2011f518) + uVar9 & 0xffff;
      } while ((uVar11 & 0xff) < uVar4);
    }
    uRam2011f45a = 0;
    uVar4 = (uint)uRam2011f456;
    if ((uVar9 - 0x40 < 0xbc1) && ((cRam2011f3c1 == -0x1f || (cRam2011f3c1 == '\0')))) {
      if (uVar4 < uVar9) {
        do {
          uVar11 = (uVar4 << 0x11) >> 0x18;
          bVar8 = (byte)((uVar4 << 0x11) >> 0x18);
          bRam2011f40f = bVar8;
          if (bRam2011f40d != uVar11) {
            FUN_0c9abe38();
            bRam2011f40d = bRam2011f40f;
          }
          uVar3 = (uVar4 << 0x19) >> 0x1c;
          bVar6 = *(byte *)((uVar4 & 7) + 0x2ce1235c);
          if ((bVar6 & *(byte *)(uVar3 + 0x2011f416)) == 0) {
            bRam2011f40f = bVar8;
            if (bRam2011f40e != uVar11) {
              FUN_0c9ac0c4();
              bRam2011f40e = bRam2011f40f;
            }
            if ((bVar6 & *(byte *)(uVar3 + 0x2011f426)) != 0) break;
            uRam2011f45a = uRam2011f45a + 1;
          }
          uVar4 = uVar4 + 1 & 0xffff;
        } while (uVar4 != uVar9);
        uVar4 = (uint)uRam2011f45a;
        if ((0xfe < uVar4) && ((uint)uRam2011f456 - (uint)uRam2011f454 == 1)) {
          if (uVar4 == 0xff) {
            iVar5 = 1;
          }
          else {
            iVar5 = 2;
          }
          uVar9 = uVar4 - iVar5;
          uVar4 = uVar9 & 0xffff;
          uRam2011f45a = (ushort)uVar9;
        }
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0x2e;
      uRam2011f45a = 0x2e;
    }
    if (uVar4 < uStack_30) {
      uStack_2c._0_1_ = (byte)uStack_2c | 1;
      uStack_34 = uStack_30;
      goto LAB_0c9ad4f8;
    }
  }
  uStack_34 = uVar4;
  if (((byte)uStack_2c & 1) == 0) {
    uStack_2c._0_1_ = (byte)uStack_2c | 0x60;
  }
LAB_0c9ad4f8:
  FUN_0c9abe00();
  (*pcRam2011f574)(0x43,&uStack_38);
  return;
}


