// FUN_0c496cd0 @ 0xc496cd0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c495fd8) */
/* WARNING: Removing unreachable block (ram,0x0c495fe2) */
/* WARNING: Removing unreachable block (ram,0x0c495fe6) */
/* WARNING: Removing unreachable block (ram,0x0c495fec) */
/* WARNING: Removing unreachable block (ram,0x0c49602a) */

void FUN_0c496cd0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_r7;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r9;
  uint unaff_r10;
  uint uVar10;
  uint *puVar11;
  
  if (*(char *)(unaff_r4 + 0x160) == '\0') {
    return;
  }
  *(undefined4 *)(unaff_r4 + 0x170) = 0;
  *(undefined4 *)(unaff_r4 + 0x174) = 0;
  *(undefined4 *)(unaff_r4 + 0x17c) = 0;
  *(undefined4 *)(unaff_r4 + 0x180) = 0;
  *(undefined1 *)(unaff_r4 + 0x160) = 0;
  func_0x0c595ea0(*(undefined4 *)(unaff_r4 + 0xb4));
  if ((*(char *)(unaff_r4 + 0x119) != '\0') && (*(char *)(unaff_r4 + 0x121) != '\0')) {
    func_0x0c596148(*(undefined4 *)(unaff_r4 + 0xb0));
  }
  unaff_r7[7] = unaff_r7[7];
  unaff_r7[6] = unaff_r7[6];
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[4];
  unaff_r7[3] = unaff_r7[3];
  puVar11 = unaff_r7 + 2;
  *puVar11 = unaff_r7[2];
  if ((*(char *)(unaff_r4 + 0x11b) != '\0') &&
     (uVar3 = *(int *)(unaff_r4 + 0xc0) - *(int *)(unaff_r4 + 0xbc), 8 < uVar3)) {
    iVar1 = (int)uVar3 >> 2;
    if (iVar1 != 0) {
      if (-1 < iVar1 << 0x1f) {
        iVar1 = iVar1 + -1;
      }
      if (*(char *)(unaff_r4 + 0x120) == '\0') {
        iVar2 = func_0x0c595f78(*(undefined4 *)(unaff_r4 + 0xac));
        iVar1 = iVar2 - ((uint)(iVar1 * *(int *)(unaff_r4 + 0x150) - *(int *)(unaff_r4 + 0x140)) >>
                        1);
      }
      else {
        iVar2 = func_0x0c597318();
        iVar1 = iVar2 - ((uint)(iVar1 * *(int *)(unaff_r4 + 0x154) - *(int *)(unaff_r4 + 0x144)) >>
                        1);
      }
    }
    if (*(char *)(unaff_r4 + 0x120) == '\0') {
      iVar2 = ((*(int *)(unaff_r4 + 0x140) - *(int *)(unaff_r4 + 0x150)) / 2 -
              *(int *)(unaff_r4 + 0x148)) - iVar1;
      uVar3 = *puVar11;
      uVar4 = unaff_r7[3];
      uVar5 = unaff_r7[4];
      uVar6 = unaff_r7[5];
      uVar9 = unaff_r7[6];
      uVar10 = unaff_r7[7];
      iVar1 = 0;
    }
    else {
      iVar2 = 0;
      iVar1 = ((*(int *)(unaff_r4 + 0x144) - *(int *)(unaff_r4 + 0x154)) / 2 -
              *(int *)(unaff_r4 + 0x148)) - iVar1;
      uVar3 = *puVar11;
      uVar4 = unaff_r7[3];
      uVar5 = unaff_r7[4];
      uVar6 = unaff_r7[5];
      uVar9 = unaff_r7[6];
      uVar10 = unaff_r7[7];
    }
FUN_0c495f88:
    unaff_r7[7] = uVar10;
    unaff_r7[6] = unaff_r10;
    unaff_r7[5] = unaff_r9;
    unaff_r7[4] = uVar9;
    unaff_r7[3] = uVar6;
    unaff_r7[2] = uVar5;
    unaff_r7[1] = uVar4;
    *unaff_r7 = uVar3;
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        unaff_r7[7] = unaff_r7[7];
        unaff_r7[6] = unaff_r7[4];
        unaff_r7[5] = unaff_r7[3];
        unaff_r7[4] = unaff_r7[2];
        unaff_r7[3] = unaff_r7[1];
        unaff_r7[2] = *unaff_r7;
        iVar1 = FUN_0c495cfc();
        iVar2 = func_0x0c596478(*(undefined4 *)(unaff_r4 + 0x124));
        if ((iVar1 < iVar2) && (0 < iVar2)) {
          iVar8 = 0;
          do {
            while (uVar7 = func_0x0c597210(*(undefined4 *)(unaff_r4 + 0x124),iVar8), iVar1 != iVar8)
            {
              iVar8 = iVar8 + 1;
              func_0x0c595f40();
              if (iVar2 == iVar8) goto LAB_0c495dba;
            }
            iVar8 = iVar1 + 1;
            func_0x0c596678(uVar7,1);
          } while (iVar2 != iVar8);
        }
LAB_0c495dba:
        if (*(int *)(unaff_r4 + 0xe0) != iVar1) {
          FUN_0c495848(unaff_r4,iVar1);
          *(int *)(unaff_r4 + 0xe0) = iVar1;
        }
        if (*(char *)(unaff_r4 + 0x11b) != '\0') {
          return;
        }
        FUN_0c4407a4(unaff_r4,*(undefined4 *)(unaff_r4 + 0xac));
        if ((*(char *)(unaff_r4 + 0x120) == '\0') &&
           ((iVar1 = func_0x0c5960f0(*(undefined4 *)(unaff_r4 + 0xac)), iVar1 == 0 ||
            (iVar1 = func_0x0c596c40(*(undefined4 *)(unaff_r4 + 0xac)), iVar1 == 0)))) {
          (*(code *)0x1c029345)(*(undefined4 *)(unaff_r4 + 0xac),0x100);
          return;
        }
        (*(code *)0x1c029299)(*(undefined4 *)(unaff_r4 + 0xac),0x100);
        return;
      }
      uVar7 = *(undefined4 *)(unaff_r4 + 0xac);
    }
    else {
      uVar7 = *(undefined4 *)(unaff_r4 + 0xac);
      iVar8 = func_0x0c595f78(uVar7);
      FUN_0c495ea0(unaff_r4,iVar8,iVar2 + iVar8,0xc493d55);
      if (iVar1 == 0) {
        return;
      }
    }
    uVar3 = func_0x0c597318(uVar7);
    unaff_r7[7] = unaff_r7[7];
    unaff_r7[6] = unaff_r7[3];
    unaff_r7[5] = unaff_r7[1];
    unaff_r7[4] = *unaff_r7;
    uVar7 = *(undefined4 *)(unaff_r4 + 0xac);
    unaff_r7[-0x1c] = iVar1 + uVar3;
    unaff_r7[-0x1b] = uVar3;
    iVar1 = func_0x0c597818(uVar7,0);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
      FUN_0c495d7c(unaff_r4);
    }
    func_0x0c5966b0(*(undefined4 *)(unaff_r4 + 0xac),0xc493d55);
    func_0x0c5966b0(*(undefined4 *)(unaff_r4 + 0xac),0xc493cf9);
    func_0x0c5966b0(*(undefined4 *)(unaff_r4 + 0xac),0xc496149);
    func_0x0c5966b0(*(undefined4 *)(unaff_r4 + 0xac),0xc4961c1);
    func_0x0c595ea0(*(undefined4 *)(unaff_r4 + 0xb4));
    func_0x0c595d30(unaff_r7 + -0x1a);
    uVar3 = *(uint *)(unaff_r4 + 0x11c);
    unaff_r7[-0x1a] = *(uint *)(unaff_r4 + 0xac);
    if ((int)uVar3 < 1) {
      func_0x0c5972f0();
      iVar1 = func_0x0c596590();
      uVar3 = func_0x0c595b20(iVar1 << 2,0,unaff_r7[-0x1c] - unaff_r7[-0x1b]);
      if (399 < uVar3) {
        uVar3 = 400;
      }
      if (uVar3 < 200) {
        uVar3 = 200;
      }
    }
    unaff_r7[-0xd] = uVar3;
    unaff_r7[-0x10] = (uint)(float)(longlong)(int)unaff_r7[-0x1b];
    unaff_r7[-0xe] = (uint)(float)(longlong)(int)unaff_r7[-0x1c];
    unaff_r7[-0x12] = 0x1c05e5c1;
    unaff_r7[-0x16] = 0xc495e2d;
    unaff_r7[-0x19] = 0xc493cf9;
    unaff_r7[-0x13] = unaff_r4;
    unaff_r7[-0xf] = 0xcf000000;
    func_0x0c597680(unaff_r7 + -0x1a);
    return;
  }
  if (*(int *)(unaff_r4 + 0xc0) != *(int *)(unaff_r4 + 0xbc)) {
    uVar3 = FUN_0c495cfc();
    if ((int)uVar3 < 0) {
      uVar4 = *(int *)(unaff_r4 + 0xc0) - *(int *)(unaff_r4 + 0xbc) >> 2;
    }
    else {
      uVar4 = *(int *)(unaff_r4 + 0xc0) - *(int *)(unaff_r4 + 0xbc) >> 2;
      if (uVar3 < uVar4) {
        iVar8 = *(int *)(*(int *)(unaff_r4 + 0xbc) + uVar3 * 4);
        if (*(char *)(unaff_r4 + 0x120) == '\0') {
          iVar2 = func_0x0c595f78();
          iVar2 = (*(int *)(iVar8 + 0x58) - *(int *)(unaff_r4 + 0x148)) - iVar2;
          uVar3 = *puVar11;
          uVar4 = unaff_r7[3];
          uVar5 = unaff_r7[4];
          uVar6 = unaff_r7[5];
          uVar9 = unaff_r7[6];
          uVar10 = unaff_r7[7];
          iVar1 = 0;
        }
        else {
          iVar1 = func_0x0c597318(*(undefined4 *)(unaff_r4 + 0xac));
          iVar2 = 0;
          iVar1 = (*(int *)(iVar8 + 0x5c) - *(int *)(unaff_r4 + 0x148)) - iVar1;
          uVar3 = *puVar11;
          uVar4 = unaff_r7[3];
          uVar5 = unaff_r7[4];
          uVar6 = unaff_r7[5];
          uVar9 = unaff_r7[6];
          uVar10 = unaff_r7[7];
        }
        goto FUN_0c495f88;
      }
    }
    *unaff_r7 = uVar4;
    FUN_0c45f594(1,0x2cc1d5c4,0x2cc1d58c);
  }
  return;
}


