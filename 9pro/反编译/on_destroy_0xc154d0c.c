// on_destroy @ 0xc154d0c  (thumb)

void on_destroy(void)

{
  undefined1 *puVar1;
  undefined1 extraout_r1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *unaff_r4;
  undefined1 *puVar5;
  int unaff_r6;
  int unaff_r7;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  func_0x0c06674e();
  puVar5 = (undefined1 *)(unaff_r7 + 0x118);
  puVar1 = (undefined1 *)func_0x0c44c210();
  iVar6 = *(int *)(unaff_r7 + 0x14);
  puVar4 = unaff_r4;
  if (*(int *)(unaff_r7 + 0x98) != 0) {
    puVar4 = unaff_r4 + 1;
    *unaff_r4 = 0x2d;
  }
  if (-1 < *(int *)(unaff_r7 + 0x1c8) << 0x1d) {
    if (iVar6 < 1) {
      if (iVar6 + 5U < 6) {
        *puVar4 = 0x30;
        puVar4[1] = 0x2e;
        for (puVar1 = puVar4 + 2; puVar1 != puVar4 + (2 - iVar6); puVar1 = puVar1 + 1) {
          *puVar1 = 0x30;
        }
        iVar6 = (int)(puVar4 + 2) - iVar6;
        func_0x0c4349f0(iVar6,puVar5);
        *(undefined1 *)(iVar6 + unaff_r6) = 0;
        return;
      }
    }
    else if (iVar6 <= unaff_r6) {
      if (unaff_r6 <= iVar6) {
        func_0x0c4349f0(puVar4,puVar5);
        uVar7 = iVar6 - unaff_r6;
        puVar4 = puVar4 + unaff_r6;
        for (puVar5 = puVar4; (int)puVar5 - (int)puVar4 < (int)uVar7; puVar5 = puVar5 + 1) {
          *puVar5 = 0x30;
        }
        puVar4[uVar7 & ~((int)uVar7 >> 0x1f)] = 0;
        return;
      }
      func_0x0c4349f0(puVar4,puVar5,iVar6);
      puVar1 = puVar4 + iVar6;
      puVar4[iVar6] = 0x2e;
      iVar8 = unaff_r6 - iVar6;
      puVar4 = puVar1;
      puVar5 = puVar5 + iVar6;
      while ((int)puVar4 - (int)puVar1 < iVar8) {
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar5;
        puVar5 = puVar5 + 1;
      }
      if (-1 < iVar8) {
        puVar1 = puVar1 + iVar8;
      }
      puVar1[1] = 0;
      return;
    }
  }
  puVar3 = puVar4 + 1;
  *puVar4 = *(undefined1 *)(unaff_r7 + 0x118);
  uVar2 = extraout_r1;
  if (1 < unaff_r6) {
    puVar4[1] = 0x2e;
    do {
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
      puVar3 = puVar3 + 1;
      *puVar3 = uVar2;
    } while (puVar4 + unaff_r6 != puVar3);
    puVar3 = puVar4 + unaff_r6 + 1;
  }
  *puVar3 = 0x65;
  bVar9 = -1 < iVar6 + -1;
  if (bVar9) {
    uVar2 = 0x2b;
  }
  else {
    puVar1 = puVar3 + 1;
  }
  if (bVar9) {
    puVar3[1] = uVar2;
    puVar1 = puVar3 + 2;
  }
  func_0x0c068300(puVar1,0x2c7af0ac);
  return;
}


