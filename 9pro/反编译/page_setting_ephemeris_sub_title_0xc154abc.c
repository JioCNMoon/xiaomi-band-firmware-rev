// page_setting_ephemeris_sub_title @ 0xc154abc  (thumb)

void page_setting_ephemeris_sub_title(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 extraout_r1;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *unaff_r4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  uint unaff_r6;
  uint uVar8;
  int unaff_r7;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  char in_ZR;
  bool bVar12;
  int *piStack00000000;
  undefined1 *puStack00000004;
  undefined4 uStack00000008;
  int iStack0000000c;
  
  if (in_ZR == '\0') {
    unaff_r6 = 0x11;
    uVar11 = 1;
    do {
      iStack0000000c = unaff_r7 + 0x18;
      uStack00000008 = 0;
      uVar8 = unaff_r6 + uVar11 >> 1;
      piStack00000000 = (int *)(unaff_r7 + 0x98);
      puStack00000004 = (undefined1 *)(unaff_r7 + 0x118);
      func_0x0c44c210();
      func_0x0c066578(unaff_r7 + 0x18,0);
      iVar1 = func_0x0c4865a8();
      if (iVar1 == 0) {
        uVar11 = uVar8 + 1;
      }
      else {
        pcVar10 = (char *)(unaff_r7 + 0x118 + uVar8);
        unaff_r6 = uVar8;
        while ((1 < (int)unaff_r6 && (pcVar10 = pcVar10 + -1, *pcVar10 == '0'))) {
          unaff_r6 = unaff_r6 - 1;
        }
      }
    } while (uVar11 < unaff_r6);
    uStack00000008 = 0;
    uVar11 = 0x15;
  }
  else {
    iVar1 = unaff_r7 + 0x98;
    iVar9 = unaff_r7 + 0x18;
    piVar7 = (int *)(unaff_r7 + 0xc);
    uStack00000008 = 0;
    *(uint *)(unaff_r7 + 4) = unaff_r6 + 1;
    piStack00000000 = piVar7;
    puStack00000004 = (undefined1 *)iVar1;
    iStack0000000c = iVar9;
    func_0x0c44c210();
    uVar11 = unaff_r6;
    if (*(char *)(iVar1 + unaff_r6) == '5') {
      uStack00000008 = 0x800000;
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 4);
      piStack00000000 = piVar7;
      puStack00000004 = (undefined1 *)iVar1;
      iStack0000000c = iVar9;
      func_0x0c44c210();
      uStack00000008 = 0x400000;
      piStack00000000 = (int *)(unaff_r7 + 0x14);
      puStack00000004 = (undefined1 *)(unaff_r7 + 0x118);
      iStack0000000c = iVar9;
      func_0x0c44c210();
      iVar1 = func_0x0c06674e(iVar1,unaff_r7 + 0x118,*(undefined4 *)(unaff_r7 + 4));
      if ((iVar1 == 0) && (*(int *)(unaff_r7 + 8) == *(int *)(unaff_r7 + 0x10))) {
        if (*piVar7 == 0) {
          uStack00000008 = 0x400000;
        }
        else {
          uStack00000008 = 0x800000;
        }
        goto LAB_0c154b28;
      }
    }
    uStack00000008 = 0;
  }
LAB_0c154b28:
  iStack0000000c = unaff_r7 + 0x18;
  puVar6 = (undefined1 *)(unaff_r7 + 0x118);
  piStack00000000 = (int *)(unaff_r7 + 0x98);
  puStack00000004 = puVar6;
  puVar2 = (undefined1 *)func_0x0c44c210();
  iVar1 = *(int *)(unaff_r7 + 0x14);
  puVar5 = unaff_r4;
  if (*(int *)(unaff_r7 + 0x98) != 0) {
    puVar5 = unaff_r4 + 1;
    *unaff_r4 = 0x2d;
  }
  if (-1 < *(int *)(unaff_r7 + 0x1c8) << 0x1d) {
    if (iVar1 < 1) {
      if (iVar1 + 5U < 6) {
        *puVar5 = 0x30;
        puVar5[1] = 0x2e;
        for (puVar2 = puVar5 + 2; puVar2 != puVar5 + (2 - iVar1); puVar2 = puVar2 + 1) {
          *puVar2 = 0x30;
        }
        iVar1 = (int)(puVar5 + 2) - iVar1;
        func_0x0c4349f0(iVar1,puVar6,unaff_r6);
        *(undefined1 *)(iVar1 + unaff_r6) = 0;
        return;
      }
    }
    else if (iVar1 <= (int)uVar11) {
      if ((int)unaff_r6 <= iVar1) {
        func_0x0c4349f0(puVar5,puVar6,unaff_r6);
        uVar11 = iVar1 - unaff_r6;
        puVar5 = puVar5 + unaff_r6;
        for (puVar6 = puVar5; (int)puVar6 - (int)puVar5 < (int)uVar11; puVar6 = puVar6 + 1) {
          *puVar6 = 0x30;
        }
        puVar5[uVar11 & ~((int)uVar11 >> 0x1f)] = 0;
        return;
      }
      func_0x0c4349f0(puVar5,puVar6,iVar1);
      puVar2 = puVar5 + iVar1;
      puVar5[iVar1] = 0x2e;
      iVar9 = unaff_r6 - iVar1;
      puVar5 = puVar2;
      puVar6 = puVar6 + iVar1;
      while ((int)puVar5 - (int)puVar2 < iVar9) {
        puVar5 = puVar5 + 1;
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
      }
      if (-1 < iVar9) {
        puVar2 = puVar2 + iVar9;
      }
      puVar2[1] = 0;
      return;
    }
  }
  puVar4 = puVar5 + 1;
  *puVar5 = *(undefined1 *)(unaff_r7 + 0x118);
  uVar3 = extraout_r1;
  if (1 < (int)unaff_r6) {
    puVar5[1] = 0x2e;
    do {
      puVar6 = puVar6 + 1;
      uVar3 = *puVar6;
      puVar4 = puVar4 + 1;
      *puVar4 = uVar3;
    } while (puVar5 + unaff_r6 != puVar4);
    puVar4 = puVar5 + unaff_r6 + 1;
  }
  *puVar4 = 0x65;
  bVar12 = -1 < iVar1 + -1;
  if (bVar12) {
    uVar3 = 0x2b;
  }
  else {
    puVar2 = puVar4 + 1;
  }
  if (bVar12) {
    puVar4[1] = uVar3;
    puVar2 = puVar4 + 2;
  }
  func_0x0c068300(puVar2,0x2c7af0ac);
  return;
}


