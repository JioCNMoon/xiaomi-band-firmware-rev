// FUN_0c899188 @ 0xc899188  (thumb)

void FUN_0c899188(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  undefined4 uVar11;
  int unaff_r5;
  undefined4 uVar12;
  uint unaff_r6;
  undefined4 uVar13;
  int unaff_r7;
  undefined4 uVar14;
  bool bVar15;
  
  iVar3 = func_0x0c5971f8();
  if (*(int *)(iVar3 + 0x80) == 0) {
    uVar10 = 0x2ccbe4d8;
    FUN_0ca4ef40(3,0,0x2ccc1b7c);
LAB_0c89921a:
    uVar9 = func_0x0c596100(iVar3,0,0x27);
    *(uint *)(unaff_r7 + 0x18) = uVar9;
    if ((uVar9 & 0xff) == 1) {
LAB_0c89922e:
      uVar10 = 0x1008U >> (unaff_r6 & 0xff) & 1;
LAB_0c899238:
      bVar1 = *(byte *)(iVar3 + 0xad);
      if (uVar10 != 0) {
        if ((bVar1 & 0x40) != 0) {
          if (-1 < (int)((uint)*(byte *)(iVar3 + 0xae) << 0x1b)) {
            *(byte *)(iVar3 + 0xad) =
                 bVar1 & 0xbf | (byte)((((uint)*(byte *)(iVar3 + 0xae) << 0x1b) >> 0x1f) << 6);
          }
          *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
          uVar10 = (uint)*(byte *)(iVar3 + 0xad);
          if (((int)(uVar10 << 0x1a) < 0) || (iVar4 = FUN_0c390d64(0xc895fdd,iVar3), iVar4 != 1)) {
            FUN_0ca4ef40(6,0,0x2ccc2a1c,0x2ccbe4d8);
            if (-1 < (int)((uint)*(byte *)(iVar3 + 0xae) << 0x1d)) {
              FUN_0c895f38(iVar3,1);
            }
            FUN_0c88fc68(iVar3);
            iVar4 = *(int *)(iVar3 + 0x84);
            if ((((iVar4 != -1) && (*(int *)(iVar3 + 200) != 0)) && (*(int *)(iVar3 + 0x88) != 0))
               && ((iVar4 != *(int *)(iVar3 + 0xcc) &&
                   (iVar6 = *(int *)(*(int *)(iVar3 + 0x88) + iVar4 * 4), iVar6 != 0)))) {
              FUN_0c8ab63c(*(int *)(iVar3 + 200),*(undefined2 *)(iVar6 + 0x24));
              *(int *)(iVar3 + 0xcc) = iVar4;
            }
            FUN_0c890aac(iVar3);
            *(byte *)(iVar3 + 0xad) = *(byte *)(iVar3 + 0xad) | 8;
            func_0x0c596a48(iVar3,0xd,0);
            FUN_0c86ef00();
            uVar10 = *(byte *)(iVar3 + 0xad) & 0xfffffff7;
            *(char *)(iVar3 + 0xad) = (char)uVar10;
          }
        }
        goto LAB_0c8992f4;
      }
    }
    else {
      bVar1 = *(byte *)(iVar3 + 0xad);
    }
    if (((bVar1 & 0x40) != 0) && (uVar10 = (uint)*(byte *)(iVar3 + 0x96), uVar10 != 4)) {
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0xae) << 0x1b)) {
        *(byte *)(iVar3 + 0xad) =
             *(byte *)(iVar3 + 0xad) & 0xbf |
             (byte)((((uint)*(byte *)(iVar3 + 0xae) << 0x1b) >> 0x1f) << 6);
      }
      *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
      uVar10 = (uint)*(byte *)(iVar3 + 0xad);
      if (((int)(uVar10 << 0x1a) < 0) || (iVar4 = FUN_0c390d64(0xc893325,iVar3), iVar4 != 1)) {
        uVar10 = 0x2ccbe4d8;
        FUN_0ca4ef40(6,0,0x2ccc2a3c);
        FUN_0c893324(iVar3);
      }
    }
  }
  else {
    iVar4 = func_0x0c596de8();
    uVar5 = func_0x0c596fa0(iVar3);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
    iVar6 = func_0x0c596de8(*(undefined4 *)(iVar3 + 0x80));
    uVar5 = func_0x0c596fa0(*(undefined4 *)(iVar3 + 0x80));
    *(undefined4 *)(unaff_r7 + 0x10) = uVar5;
    iVar7 = func_0x0c596100(iVar3,0,0x15);
    *(int *)(unaff_r7 + 0x18) = iVar7;
    iVar8 = func_0x0c596100(iVar3,0,0x14);
    *(int *)(unaff_r7 + 0x18) = iVar8;
    uVar10 = *(uint *)(iVar3 + 0x1c);
    if (*(char *)(iVar3 + 0x94) == '\0') {
      uVar9 = iVar4 - iVar6 >> 1;
      uVar10 = *(int *)(*(int *)(iVar3 + 0x80) + 0x1c) - uVar10;
      if (iVar6 + uVar9 + iVar7 == uVar10) {
        uVar10 = func_0x0c596100(iVar3,0,0x27);
        *(uint *)(unaff_r7 + 0x18) = uVar10;
      }
      else {
        if (((iVar6 + iVar7) - uVar9) + uVar10 != 0) {
          if (uVar9 != uVar10) goto LAB_0c89921a;
          uVar9 = func_0x0c596100(iVar3,0,0x27);
          bVar15 = (uVar9 & 0xff) != 1;
          if (bVar15) {
            uVar10 = 1;
          }
          *(uint *)(unaff_r7 + 0x18) = uVar9;
          if (bVar15) goto LAB_0c899238;
          unaff_r6 = 3;
          goto LAB_0c89922e;
        }
        uVar10 = func_0x0c596100(iVar3,0,0x27);
        *(uint *)(unaff_r7 + 0x18) = uVar10;
      }
      if ((uVar10 & 0xff) == 1) {
LAB_0c8997ce:
        uVar10 = (uint)*(byte *)(iVar3 + 0xad);
        if ((int)(uVar10 << 0x19) < 0) {
          if (-1 < (int)((uint)*(byte *)(iVar3 + 0xae) << 0x1b)) {
            *(byte *)(iVar3 + 0xad) =
                 *(byte *)(iVar3 + 0xad) & 0xbf |
                 (byte)((((uint)*(byte *)(iVar3 + 0xae) << 0x1b) >> 0x1f) << 6);
          }
          *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
          uVar10 = (uint)*(byte *)(iVar3 + 0xad);
          if (((int)(uVar10 << 0x1a) < 0) || (iVar4 = FUN_0c390d64(0xc8966a1,iVar3), iVar4 != 1)) {
            uVar10 = 0x2ccbe4d8;
            FUN_0ca4ef40(6,0,0x2ccc29fc);
            FUN_0c8966a0(iVar3);
          }
        }
        goto LAB_0c8992f4;
      }
    }
    else {
      if (*(char *)(iVar3 + 0x94) != '\x01') goto LAB_0c89921a;
      iVar6 = *(int *)(*(int *)(iVar3 + 0x80) + 0x20) - *(int *)(iVar3 + 0x20);
      iVar4 = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x10) >> 1;
      iVar7 = (*(int *)(unaff_r7 + 0x10) + iVar8) - iVar4;
      if (iVar7 != iVar6) {
        if (iVar7 + iVar6 != 0) {
          if (iVar4 == iVar6) {
            unaff_r6 = 0xc;
          }
          uVar5 = func_0x0c596100(iVar3,0,0x27);
          *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
          uVar10 = 0x1008U >> (unaff_r6 & 0xff) & 1;
          goto LAB_0c899238;
        }
        uVar5 = func_0x0c596100(iVar3,0,0x27);
        *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
        goto LAB_0c8997ce;
      }
      uVar5 = func_0x0c596100(iVar3,0,0x27);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
    }
    uVar10 = (uint)*(byte *)(iVar3 + 0xad);
    if ((int)(uVar10 << 0x19) < 0) {
      if (-1 < (int)((uint)*(byte *)(iVar3 + 0xae) << 0x1b)) {
        *(byte *)(iVar3 + 0xad) =
             *(byte *)(iVar3 + 0xad) & 0xbf |
             (byte)((((uint)*(byte *)(iVar3 + 0xae) << 0x1b) >> 0x1f) << 6);
      }
      *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
      uVar10 = (uint)*(byte *)(iVar3 + 0xad) << 0x1a;
      if (((int)uVar10 < 0) || (iVar4 = FUN_0c390d64(0xc896335,iVar3), iVar4 != 1)) {
        uVar10 = 0x2ccbe4d8;
        FUN_0ca4ef40(6,0,0x2ccc29dc);
        FUN_0c896334(iVar3);
      }
    }
  }
LAB_0c8992f4:
  *(undefined4 *)(unaff_r7 + 0xbc) = *(undefined4 *)(unaff_r7 + 0xbc);
  *(undefined4 *)(unaff_r7 + 0xb8) = *(undefined4 *)(unaff_r7 + 0xb8);
  *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0xb4);
  *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xb0);
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xa8);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xa4);
  *(undefined4 *)(unaff_r7 + 0xa0) = *(undefined4 *)(unaff_r7 + 0xa0);
  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x9c);
  *(uint *)(unaff_r7 + 0x98) = uVar10;
  iVar4 = *(int *)(unaff_r5 + 0x80);
  iVar3 = func_0x0c596478();
  if (iVar3 == 0) {
    iVar6 = 0;
  }
  else {
    iVar7 = 0;
    iVar6 = 0;
    do {
      iVar8 = func_0x0c597210();
      iVar2 = func_0x0c596168(iVar8,0x2cdfad60);
      iVar7 = iVar7 + 1;
      if (iVar2 != 0) {
        if (iVar4 == iVar8) break;
        iVar6 = iVar6 + 1;
      }
    } while (iVar3 != iVar7);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0xad) << 0x19)) {
    FUN_0c890738();
  }
  if (*(char *)(unaff_r5 + 0x94) == '\0') {
    iVar3 = func_0x0c596de8();
    iVar7 = *(int *)(unaff_r5 + 0x84);
    iVar4 = func_0x0c595f78();
    iVar4 = iVar4 + iVar7 * iVar3;
  }
  else {
    if (*(char *)(unaff_r5 + 0x94) != '\x01') {
      return;
    }
    iVar3 = func_0x0c596fa0();
    iVar7 = *(int *)(unaff_r5 + 0x84);
    iVar4 = func_0x0c597318();
    iVar4 = iVar4 + iVar7 * iVar3;
  }
  uVar10 = iVar4 - iVar6 * iVar3;
  if ((int)((uint)*(byte *)(unaff_r5 + 0x95) << 0x1e) < 0) {
    if ((int)uVar10 < 0) {
      uVar10 = iVar3 * *(int *)(unaff_r5 + 0x90) + uVar10;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x9c);
      uVar11 = *(undefined4 *)(unaff_r7 + 0xa0);
      uVar12 = *(undefined4 *)(unaff_r7 + 0xa4);
      uVar13 = *(undefined4 *)(unaff_r7 + 0xa8);
      uVar14 = *(undefined4 *)(unaff_r7 + 0xbc);
      goto FUN_0c89e830;
    }
    uVar9 = iVar3 * (*(int *)(unaff_r5 + 0x90) + -1);
    if (uVar9 < uVar10) {
      uVar10 = uVar10 - (uVar9 + iVar3);
    }
  }
  uVar5 = *(undefined4 *)(unaff_r7 + 0x9c);
  uVar11 = *(undefined4 *)(unaff_r7 + 0xa0);
  uVar12 = *(undefined4 *)(unaff_r7 + 0xa4);
  uVar13 = *(undefined4 *)(unaff_r7 + 0xa8);
  uVar14 = *(undefined4 *)(unaff_r7 + 0xbc);
FUN_0c89e830:
  if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x58) << 0x1f)) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0xbc) = uVar14;
  *(undefined4 *)(unaff_r7 + 0xb8) = uVar13;
  *(undefined4 *)(unaff_r7 + 0xb4) = uVar12;
  *(undefined4 *)(unaff_r7 + 0xb0) = uVar11;
  *(undefined4 *)(unaff_r7 + 0xac) = uVar5;
  *(uint *)(unaff_r5 + 0x4c) = uVar10;
  if (*(char *)(unaff_r5 + 0x3c) == '\x02') {
    *(byte *)(unaff_r5 + 0x48) = *(byte *)(unaff_r5 + 0x48) | 1;
    func_0x0c5966b0();
    uVar10 = func_0x0c596100(unaff_r5,0x20000,0x4d);
    *(uint *)(unaff_r7 + 0x30) = uVar10;
    func_0x0c595d30(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 100) = 100;
    *(float *)(unaff_r7 + 0x58) = (float)(uVar10 & 0xff);
    *(int *)(unaff_r7 + 0x30) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x5c) = 0xcf000000;
    *(undefined4 *)(unaff_r7 + 0x60) = 0x437f0000;
    *(undefined **)(unaff_r7 + 0x34) = &UNK_0c89d7ad;
    *(undefined4 *)(unaff_r7 + 0x50) = 0x1c05e5c1;
    func_0x0c597680(unaff_r7 + 0x30);
    if (*(int *)(unaff_r5 + 0x44) != 0) {
      func_0x0c596470();
      func_0x0c596148(*(undefined4 *)(unaff_r5 + 0x44));
    }
  }
  (*(code *)0x1c02b969)(unaff_r5);
  return;
}


