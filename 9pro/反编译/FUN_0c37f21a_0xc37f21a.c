//  @ 0xc37f21a  (thumb)

void FUN_0c37f21a(void)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  char cVar9;
  int iVar10;
  int unaff_r7;
  uint uVar11;
  int iVar12;
  bool bVar13;
  
  push_page_to_app_stack(unaff_r7 + 0x1c,unaff_r4 + 8,unaff_r7 + 0x10);
  for (uVar11 = 0; iVar5 = *(int *)(unaff_r4 + 0x2c),
      uVar11 < (uint)((*(int *)(unaff_r4 + 0x30) - iVar5 >> 3) * -0x55555555); uVar11 = uVar11 + 1)
  {
    iVar10 = iVar5 + uVar11 * 0x18;
    bVar1 = *(byte *)(iVar5 + uVar11 * 0x18);
    uVar7 = (uint)bVar1;
    bVar13 = -1 < (int)(uVar7 << 0x1f);
    if (bVar13) {
      iVar5 = iVar10 + 1;
      uVar7 = (uint)(bVar1 >> 1);
    }
    if (!bVar13) {
      uVar7 = *(uint *)(iVar10 + 4);
      iVar5 = *(int *)(iVar10 + 8);
    }
    *(int *)(unaff_r7 + 0x14) = iVar5;
    *(uint *)(unaff_r7 + 0x18) = uVar7;
    iVar5 = func_0x0c354ea6(unaff_r7 + 0x1c,unaff_r7 + 0x14);
    if (-1 < iVar5) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
        uVar7 = *(uint *)(unaff_r7 + 0x20);
        iVar5 = *(int *)(unaff_r7 + 0x24);
      }
      else {
        uVar7 = (uint)(*(byte *)(unaff_r7 + 0x1c) >> 1);
        iVar5 = unaff_r7 + 0x1d;
      }
      *(int *)(unaff_r7 + 0x14) = iVar5;
      *(uint *)(unaff_r7 + 0x18) = uVar7;
      iVar5 = func_0x0c354ea6(iVar10 + 0xc,unaff_r7 + 0x14);
      if (-1 < iVar5) goto LAB_0c37f346;
    }
  }
  func_0x0c0761d8(unaff_r7 + 0x1c);
  if (*(int *)(unaff_r4 + 0x44) != *(int *)(unaff_r4 + 0x48)) {
    func_0x0c421d60(unaff_r7 + 0x1c,unaff_r4 + 8,unaff_r7 + 0x10,unaff_r7 + 0x11);
    iVar10 = *(int *)(unaff_r4 + 0x44);
    *(int *)(unaff_r7 + 0xc) = (*(int *)(unaff_r4 + 0x48) - iVar10 >> 2) * -0x55555555;
    bVar1 = *(byte *)(unaff_r7 + 0x1c);
    iVar5 = *(int *)(unaff_r7 + 0x24);
    bVar13 = (bVar1 & 1) == 0;
    if (bVar13) {
      iVar5 = unaff_r7 + 0x1d;
    }
    uVar11 = *(uint *)(unaff_r7 + 0x20);
    if (bVar13) {
      uVar11 = (uint)(bVar1 >> 1);
    }
    iVar10 = iVar10 + 1;
    pcVar8 = (char *)(iVar5 + uVar11);
    for (iVar12 = 0; iVar12 != *(int *)(unaff_r7 + 0xc); iVar12 = iVar12 + 1) {
      if ((*(byte *)(iVar10 + -1) & 1) == 0) {
        iVar3 = iVar10;
        if (uVar11 == *(byte *)(iVar10 + -1) >> 1) goto LAB_0c37f370;
      }
      else if (*(uint *)(iVar10 + 3) == uVar11) {
        iVar3 = *(int *)(iVar10 + 7);
LAB_0c37f370:
        if ((bVar1 & 1) == 0) {
          pcVar4 = (char *)(iVar3 + -1);
          pcVar2 = (char *)(unaff_r7 + 0x1d);
          while( true ) {
            if (pcVar8 == pcVar2) goto LAB_0c37f346;
            pcVar4 = pcVar4 + 1;
            if (*pcVar2 != *pcVar4) break;
            pcVar2 = pcVar2 + 1;
          }
        }
        else {
          *(char **)(unaff_r7 + 4) = pcVar8;
          *(uint *)(unaff_r7 + 8) = uVar11;
          iVar3 = func_0x0c06ee02(iVar5);
          pcVar8 = *(char **)(unaff_r7 + 4);
          uVar11 = *(uint *)(unaff_r7 + 8);
          if (iVar3 == 0) goto LAB_0c37f346;
        }
      }
      iVar10 = iVar10 + 0xc;
    }
    func_0x0c0761d8(unaff_r7 + 0x1c);
  }
  iVar5 = update_lv_root_pos(unaff_r4 + 8,*(undefined1 *)(unaff_r7 + 0x10),
                             *(undefined4 *)(unaff_r4 + 0x50));
  if (iVar5 == 0) {
    cVar9 = '\0';
    goto LAB_0c37f142;
  }
LAB_0c37f23e:
  cVar9 = '\x01';
LAB_0c37f142:
  if (*(char *)(unaff_r4 + 0x58) == cVar9) {
    *unaff_r5 = 0xfffffc1f;
    uVar6 = 0;
  }
  else {
    *unaff_r5 = 0xfffffc1d;
    unaff_r5[2] = unaff_r5[2] + 1;
    uVar6 = *(undefined4 *)(unaff_r4 + 4);
  }
  unaff_r5[10] = uVar6;
  return;
LAB_0c37f346:
  func_0x0c0761d8(unaff_r7 + 0x1c);
  goto LAB_0c37f23e;
}


