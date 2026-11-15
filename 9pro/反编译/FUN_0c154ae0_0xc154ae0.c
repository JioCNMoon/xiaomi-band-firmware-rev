//  @ 0xc154ae0  (thumb)

void FUN_0c154ae0(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 extraout_r1;
  undefined1 uVar3;
  int in_r3;
  undefined1 *puVar4;
  undefined1 *unaff_r4;
  undefined1 *puVar5;
  uint unaff_r5;
  undefined1 *puVar6;
  uint unaff_r6;
  int unaff_r7;
  uint uVar7;
  int iVar8;
  int unaff_r10;
  char *pcVar9;
  uint unaff_r11;
  bool bVar10;
  int iStack00000000;
  undefined1 *puStack00000004;
  
  while( true ) {
    iStack00000000 = in_r3;
    puStack00000004 = (undefined1 *)unaff_r10;
    func_0x0c44c210();
    func_0x0c066578(unaff_r7 + 0x18,0);
    iVar1 = func_0x0c4865a8();
    if (iVar1 == 0) {
      unaff_r11 = unaff_r6 + 1;
    }
    else {
      pcVar9 = (char *)(unaff_r10 + unaff_r6);
      unaff_r5 = unaff_r6;
      while ((1 < (int)unaff_r5 && (pcVar9 = pcVar9 + -1, *pcVar9 == '0'))) {
        unaff_r5 = unaff_r5 - 1;
      }
    }
    if (unaff_r5 <= unaff_r11) break;
    unaff_r6 = unaff_r5 + unaff_r11 >> 1;
    in_r3 = unaff_r7 + 0x98;
    unaff_r10 = unaff_r7 + 0x118;
  }
  puVar6 = (undefined1 *)(unaff_r7 + 0x118);
  iStack00000000 = unaff_r7 + 0x98;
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
        func_0x0c4349f0(iVar1,puVar6,unaff_r5);
        *(undefined1 *)(iVar1 + unaff_r5) = 0;
        return;
      }
    }
    else if (iVar1 < 0x16) {
      if ((int)unaff_r5 <= iVar1) {
        func_0x0c4349f0(puVar5,puVar6,unaff_r5);
        uVar7 = iVar1 - unaff_r5;
        puVar5 = puVar5 + unaff_r5;
        for (puVar6 = puVar5; (int)puVar6 - (int)puVar5 < (int)uVar7; puVar6 = puVar6 + 1) {
          *puVar6 = 0x30;
        }
        puVar5[uVar7 & ~((int)uVar7 >> 0x1f)] = 0;
        return;
      }
      func_0x0c4349f0(puVar5,puVar6,iVar1);
      puVar2 = puVar5 + iVar1;
      puVar5[iVar1] = 0x2e;
      iVar8 = unaff_r5 - iVar1;
      puVar5 = puVar2;
      puVar6 = puVar6 + iVar1;
      while ((int)puVar5 - (int)puVar2 < iVar8) {
        puVar5 = puVar5 + 1;
        *puVar5 = *puVar6;
        puVar6 = puVar6 + 1;
      }
      if (-1 < iVar8) {
        puVar2 = puVar2 + iVar8;
      }
      puVar2[1] = 0;
      return;
    }
  }
  puVar4 = puVar5 + 1;
  *puVar5 = *(undefined1 *)(unaff_r7 + 0x118);
  uVar3 = extraout_r1;
  if (1 < (int)unaff_r5) {
    puVar5[1] = 0x2e;
    do {
      puVar6 = puVar6 + 1;
      uVar3 = *puVar6;
      puVar4 = puVar4 + 1;
      *puVar4 = uVar3;
    } while (puVar5 + unaff_r5 != puVar4);
    puVar4 = puVar5 + unaff_r5 + 1;
  }
  *puVar4 = 0x65;
  bVar10 = -1 < iVar1 + -1;
  if (bVar10) {
    uVar3 = 0x2b;
  }
  else {
    puVar2 = puVar4 + 1;
  }
  if (bVar10) {
    puVar4[1] = uVar3;
    puVar2 = puVar4 + 2;
  }
  func_0x0c068300(puVar2,0x2c7af0ac);
  return;
}


