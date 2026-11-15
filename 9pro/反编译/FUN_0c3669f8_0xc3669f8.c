//  @ 0xc3669f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3669f8(void)

{
  short sVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  char cVar11;
  byte bVar12;
  uint uVar13;
  undefined4 *in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int iVar14;
  undefined4 unaff_s16;
  
  uVar7 = *in_r3;
  iVar9 = in_r3[1];
  iVar14 = in_r3[4];
  *(char *)(iVar14 + iVar9) = (char)in_r3[2];
  do {
    iVar9 = FUN_0c34f874(uVar7,iVar9);
    uVar7 = unaff_r5;
    if (iVar9 != 0) {
      func_0x0c0781a8(iVar14 + 0x18,0x2c661ff0,4);
      func_0x0c0781a8(iVar14 + 0x24);
      FUN_0c362f5e(iVar14 + 0xc,unaff_r5,iVar14 + 0x18,iVar14 + 0x24);
      func_0x0c0761d8(iVar14 + 0x24);
      func_0x0c0761d8(iVar14 + 0x18);
      *(undefined4 *)(unaff_r4 + 0x128) = 1;
      uVar6 = func_0x0c071170(0x50);
      *(undefined4 *)(unaff_r4 + 300) = uVar6;
      func_0x0c068350(uVar6,0xf,0x2c64bb12,0x2c654f15);
      if ((int)((uint)*(byte *)(iVar14 + 0xc) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar14 + 0x14);
      }
      else {
        iVar9 = iVar14 + 0xd;
      }
      func_0x0c068350(*(int *)(unaff_r4 + 300) + 0x10,0x3f,0x2c64bb12,iVar9);
      func_0x0c0761d8(iVar14 + 0xc);
    }
    while( true ) {
      func_0x0c0781a8(iVar14 + 0x18,0x2c6bd6fe,4);
      func_0x0c0781a8(iVar14 + 0x24);
      FUN_0c362f5e(iVar14 + 0xc,uVar7,iVar14 + 0x18,iVar14 + 0x24);
      if ((int)((uint)*(byte *)(iVar14 + 0xc) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar14 + 0x14);
      }
      else {
        iVar9 = iVar14 + 0xd;
      }
      func_0x0c0675c0(unaff_r4 + 0x80,iVar9,0x3f);
      func_0x0c0761d8(iVar14 + 0xc);
      func_0x0c0761d8(iVar14 + 0x24);
      func_0x0c0761d8(iVar14 + 0x18);
      func_0x0c0781a8(iVar14 + 0x18,0x2c70db9e,0xb);
      func_0x0c0781a8(iVar14 + 0x24);
      FUN_0c362f5e(iVar14 + 0xc,uVar7,iVar14 + 0x18,iVar14 + 0x24);
      if ((int)((uint)*(byte *)(iVar14 + 0xc) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar14 + 0x14);
      }
      else {
        iVar9 = iVar14 + 0xd;
      }
      func_0x0c0675c0(unaff_r4 + 0xc0,iVar9,0x3f);
      func_0x0c0761d8(iVar14 + 0xc);
      func_0x0c0761d8(iVar14 + 0x24);
      func_0x0c0761d8(iVar14 + 0x18);
      func_0x0c0781a8(iVar14 + 0x18,0x2c71270f,0xb);
      func_0x0c0781a8(iVar14 + 0x24);
      FUN_0c362f5e(iVar14 + 0xc,uVar7,iVar14 + 0x18,iVar14 + 0x24);
      func_0x0c0761d8(iVar14 + 0x24);
      func_0x0c0761d8(iVar14 + 0x18);
      bVar10 = *(byte *)(iVar14 + 0xc);
      if ((bVar10 & 1) == 0) {
        uVar13 = (uint)(bVar10 >> 1);
      }
      else {
        uVar13 = *(uint *)(iVar14 + 0x10);
      }
      if (uVar13 == 0x28) {
        *(undefined4 *)(unaff_r4 + 0x120) = 0x14;
        if ((bVar10 & 1) == 0) {
          iVar9 = iVar14 + 0xd;
        }
        else {
          iVar9 = *(int *)(iVar14 + 0x14);
        }
        iVar8 = 0;
        do {
          bVar10 = *(byte *)(iVar9 + iVar8);
          sVar1 = (short)iVar8;
          bVar12 = *(byte *)(iVar9 + 1 + iVar8);
          if (bVar10 - 0x61 < 0x1a) {
            bVar10 = bVar10 - 0x20;
          }
          if (bVar12 - 0x61 < 0x1a) {
            bVar12 = bVar12 - 0x20;
          }
          if (bVar10 < 0x3a) {
            cVar11 = bVar10 - 0x30;
          }
          else {
            cVar11 = bVar10 - 0x37;
          }
          if (bVar12 < 0x3a) {
            bVar12 = bVar12 - 0x30;
          }
          else {
            bVar12 = bVar12 - 0x37;
          }
          iVar8 = iVar8 + 2;
          *(byte *)(unaff_r4 + 0x10c + ((int)sVar1 >> 1)) = bVar12 | cVar11 << 4;
        } while (iVar8 != 0x28);
      }
      else {
        FUN_0c35e5e0(1,0x2c71271b,0x2c712660,0x547);
      }
      func_0x0c0781a8(iVar14 + 0x24,0x2c712759,0xb);
      uVar6 = func_0x0c425a84(uVar7,iVar14 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x104) = uVar6;
      func_0x0c0761d8(iVar14 + 0x24);
      func_0x0c0781a8(iVar14 + 0x24,0x2c6aa8c2,0xb);
      uVar6 = func_0x0c425a84(uVar7,iVar14 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x100) = uVar6;
      func_0x0c0761d8(iVar14 + 0x24);
      func_0x0c0781a8(iVar14 + 0x24,0x2c712765,0x12);
      uVar6 = func_0x0c425a84(uVar7,iVar14 + 0x24);
      *(undefined4 *)(unaff_r4 + 0x108) = uVar6;
      func_0x0c0761d8(iVar14 + 0x24);
      func_0x0c0781a8(iVar14 + 0x24,0x2c712778,10);
      uVar2 = func_0x0c425a54(uVar7,iVar14 + 0x24);
      *(undefined1 *)(unaff_r4 + 0x124) = uVar2;
      func_0x0c0761d8(iVar14 + 0x24);
      func_0x0c0781a8(iVar14 + 0x24,0x2c712783,0xb);
      uVar2 = func_0x0c425a54(uVar7,iVar14 + 0x24);
      *(undefined1 *)(unaff_r4 + 0x125) = uVar2;
      func_0x0c0761d8(iVar14 + 0x24);
      func_0x0c0781a8(iVar14 + 0x24,_FUN_0c36630c,10);
      uVar2 = func_0x0c425a54(uVar7,iVar14 + 0x24);
      *(undefined1 *)(unaff_r4 + 0x126) = uVar2;
      func_0x0c0761d8(iVar14 + 0x24);
      piVar5 = *(int **)(unaff_r6 + 0x58);
      if (piVar5 == *(int **)(unaff_r6 + 0x5c)) {
        uVar13 = (int)piVar5 - *(int *)(unaff_r6 + 0x54);
        iVar9 = (int)uVar13 >> 2;
        uVar4 = iVar9 + 1;
        if (0x3fffffff < uVar4) {
          uVar13 = func_0x0c064b80();
        }
        if (uVar13 < 0x7ffffff9) {
          uVar13 = iVar9 << 1;
          if ((uint)(iVar9 << 1) < uVar4) {
            uVar13 = uVar4;
          }
        }
        else {
          uVar13 = 0x3fffffff;
        }
        func_0x0c187df8(iVar14 + 0x24,uVar13);
        piVar5 = *(int **)(iVar14 + 0x2c);
        if (piVar5 != (int *)0x0) {
          *piVar5 = unaff_r4;
        }
        *(int **)(iVar14 + 0x2c) = piVar5 + 1;
        func_0x0c187582(unaff_r6 + 0x54,iVar14 + 0x24);
        func_0x0c18755e(iVar14 + 0x24);
      }
      else {
        if (piVar5 != (int *)0x0) {
          *piVar5 = unaff_r4;
        }
        *(int **)(unaff_r6 + 0x58) = piVar5 + 1;
      }
      func_0x0c0761d8(iVar14 + 0xc);
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
      uVar13 = textIndent(unaff_s16);
      if (uVar13 <= *(uint *)(iVar14 + 4)) {
        FUN_0c35d024(iVar14 + 0x50);
        func_0x0c469c70(iVar14 + 0x68);
        FUN_0c35d024(iVar14 + 0x38);
        FUN_0c35d024(iVar14 + 0x50);
        return;
      }
      uVar7 = FUN_0c34f4a0(unaff_s16,*(undefined4 *)(iVar14 + 4));
      unaff_r4 = func_0x0c071170(0x130);
      func_0x0c4349c0(unaff_r4,0,0x130);
      func_0x0c0781a8(iVar14 + 0x18,0x2c64c854,7);
      func_0x0c0781a8(iVar14 + 0x24);
      FUN_0c362f5e(iVar14 + 0xc,uVar7,iVar14 + 0x18,iVar14 + 0x24);
      if ((int)((uint)*(byte *)(iVar14 + 0xc) << 0x1f) < 0) {
        iVar9 = *(int *)(iVar14 + 0x14);
      }
      else {
        iVar9 = iVar14 + 0xd;
      }
      func_0x0c0675c0(unaff_r4,iVar9,0x7f);
      func_0x0c0761d8(iVar14 + 0xc);
      func_0x0c0761d8(iVar14 + 0x24);
      func_0x0c0761d8(iVar14 + 0x18);
      iVar9 = FUN_0c34f874(uVar7,0x2c712709);
      if (iVar9 == 0) break;
      uVar6 = transitionTimingFunction(uVar7,0x2c712709);
      iVar9 = textIndent();
      if (iVar9 != 0) {
        *(int *)(unaff_r4 + 0x128) = iVar9;
        uVar3 = func_0x0c071170(iVar9 * 0x50);
        *(undefined4 *)(unaff_r4 + 300) = uVar3;
        for (uVar13 = 0; uVar4 = textIndent(uVar6), uVar13 < uVar4; uVar13 = uVar13 + 1) {
          uVar3 = FUN_0c34f4a0(uVar6,uVar13);
          iVar8 = uVar13 * 0x50 + *(int *)(unaff_r4 + 300);
          iVar9 = FUN_0c34f874(uVar3,0x2c6a2ad1);
          if (iVar9 != 0) {
            func_0x0c0781a8(iVar14 + 0x18,0x2c6a2ad1,4);
            func_0x0c0781a8(iVar14 + 0x24);
            FUN_0c362f5e(iVar14 + 0xc,uVar3,iVar14 + 0x18,iVar14 + 0x24);
            if ((int)((uint)*(byte *)(iVar14 + 0xc) << 0x1f) < 0) {
              iVar9 = *(int *)(iVar14 + 0x14);
            }
            else {
              iVar9 = iVar14 + 0xd;
            }
            func_0x0c0675c0(iVar8,iVar9,0xf);
            func_0x0c0761d8(iVar14 + 0xc);
            func_0x0c0761d8(iVar14 + 0x24);
            func_0x0c0761d8(iVar14 + 0x18);
          }
          iVar9 = FUN_0c34f874(uVar3,0x2c6549c4);
          if (iVar9 != 0) {
            func_0x0c0781a8(iVar14 + 0x18,0x2c6549c4,5);
            func_0x0c0781a8(iVar14 + 0x24);
            FUN_0c362f5e(iVar14 + 0xc,uVar3,iVar14 + 0x18,iVar14 + 0x24);
            if ((int)((uint)*(byte *)(iVar14 + 0xc) << 0x1f) < 0) {
              iVar9 = *(int *)(iVar14 + 0x14);
            }
            else {
              iVar9 = iVar14 + 0xd;
            }
            func_0x0c0675c0(iVar8 + 0x10,iVar9,0x3f);
            func_0x0c0761d8(iVar14 + 0xc);
            func_0x0c0761d8(iVar14 + 0x24);
            func_0x0c0761d8(iVar14 + 0x18);
          }
        }
      }
    }
    iVar9 = 0x2c661ff0;
    unaff_r5 = uVar7;
  } while( true );
}


