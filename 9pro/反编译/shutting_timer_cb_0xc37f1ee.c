// shutting_timer_cb @ 0xc37f1ee  (thumb)

void shutting_timer_cb(undefined4 param_1,uint param_2)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  int unaff_r4;
  undefined4 *unaff_r5;
  char cVar11;
  int iVar12;
  int unaff_r7;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  
  pbVar7 = *(byte **)(unaff_r4 + 0x20);
  pbVar8 = pbVar7;
  if (*(int *)(unaff_r4 + 0x54) != 0) goto LAB_0c37f1fa;
  bVar15 = pbVar7 == *(byte **)(unaff_r4 + 0x24);
  while (pbVar8 = pbVar7, !bVar15) {
LAB_0c37f1fa:
    if (pbVar8 == *(byte **)(unaff_r4 + 0x24)) {
      uVar16 = update_lv_root_pos(unaff_r4 + 8);
      param_2 = (uint)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 == 0) goto LAB_0c37f23e;
      break;
    }
    pbVar7 = pbVar8 + 1;
    bVar15 = param_2 == *pbVar8;
  }
  if (*(int *)(unaff_r4 + 0x2c) != *(int *)(unaff_r4 + 0x30)) {
    if (*(char *)(unaff_r4 + 0x5a) == '\0') {
      *(undefined1 *)(unaff_r7 + 0x1c) = 2;
      func_0x0c4349c0(unaff_r7 + 0x1d,param_2,1);
      *(undefined1 *)(unaff_r7 + 0x1e) = 0;
    }
    else {
      push_page_to_app_stack(unaff_r7 + 0x1c,unaff_r4 + 8,unaff_r7 + 0x10,unaff_r7 + 0x11);
    }
    for (uVar13 = 0; iVar5 = *(int *)(unaff_r4 + 0x2c),
        uVar13 < (uint)((*(int *)(unaff_r4 + 0x30) - iVar5 >> 3) * -0x55555555); uVar13 = uVar13 + 1
        ) {
      iVar12 = iVar5 + uVar13 * 0x18;
      bVar1 = *(byte *)(iVar5 + uVar13 * 0x18);
      uVar9 = (uint)bVar1;
      bVar15 = -1 < (int)(uVar9 << 0x1f);
      if (bVar15) {
        iVar5 = iVar12 + 1;
        uVar9 = (uint)(bVar1 >> 1);
      }
      if (!bVar15) {
        uVar9 = *(uint *)(iVar12 + 4);
        iVar5 = *(int *)(iVar12 + 8);
      }
      *(int *)(unaff_r7 + 0x14) = iVar5;
      *(uint *)(unaff_r7 + 0x18) = uVar9;
      iVar5 = func_0x0c354ea6(unaff_r7 + 0x1c,unaff_r7 + 0x14);
      if (-1 < iVar5) {
        if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
          uVar9 = *(uint *)(unaff_r7 + 0x20);
          iVar5 = *(int *)(unaff_r7 + 0x24);
        }
        else {
          uVar9 = (uint)(*(byte *)(unaff_r7 + 0x1c) >> 1);
          iVar5 = unaff_r7 + 0x1d;
        }
        *(int *)(unaff_r7 + 0x14) = iVar5;
        *(uint *)(unaff_r7 + 0x18) = uVar9;
        iVar5 = func_0x0c354ea6(iVar12 + 0xc,unaff_r7 + 0x14);
        if (-1 < iVar5) goto LAB_0c37f346;
      }
    }
    func_0x0c0761d8(unaff_r7 + 0x1c);
  }
  if (*(int *)(unaff_r4 + 0x44) != *(int *)(unaff_r4 + 0x48)) {
    func_0x0c421d60(unaff_r7 + 0x1c,unaff_r4 + 8,unaff_r7 + 0x10,unaff_r7 + 0x11);
    iVar12 = *(int *)(unaff_r4 + 0x44);
    *(int *)(unaff_r7 + 0xc) = (*(int *)(unaff_r4 + 0x48) - iVar12 >> 2) * -0x55555555;
    bVar1 = *(byte *)(unaff_r7 + 0x1c);
    iVar5 = *(int *)(unaff_r7 + 0x24);
    bVar15 = (bVar1 & 1) == 0;
    if (bVar15) {
      iVar5 = unaff_r7 + 0x1d;
    }
    uVar13 = *(uint *)(unaff_r7 + 0x20);
    if (bVar15) {
      uVar13 = (uint)(bVar1 >> 1);
    }
    iVar12 = iVar12 + 1;
    pcVar10 = (char *)(iVar5 + uVar13);
    for (iVar14 = 0; iVar14 != *(int *)(unaff_r7 + 0xc); iVar14 = iVar14 + 1) {
      if ((*(byte *)(iVar12 + -1) & 1) == 0) {
        iVar3 = iVar12;
        if (uVar13 == *(byte *)(iVar12 + -1) >> 1) goto LAB_0c37f370;
      }
      else if (*(uint *)(iVar12 + 3) == uVar13) {
        iVar3 = *(int *)(iVar12 + 7);
LAB_0c37f370:
        if ((bVar1 & 1) == 0) {
          pcVar4 = (char *)(iVar3 + -1);
          pcVar2 = (char *)(unaff_r7 + 0x1d);
          while( true ) {
            if (pcVar10 == pcVar2) goto LAB_0c37f346;
            pcVar4 = pcVar4 + 1;
            if (*pcVar2 != *pcVar4) break;
            pcVar2 = pcVar2 + 1;
          }
        }
        else {
          *(char **)(unaff_r7 + 4) = pcVar10;
          *(uint *)(unaff_r7 + 8) = uVar13;
          iVar3 = func_0x0c06ee02(iVar5);
          pcVar10 = *(char **)(unaff_r7 + 4);
          uVar13 = *(uint *)(unaff_r7 + 8);
          if (iVar3 == 0) goto LAB_0c37f346;
        }
      }
      iVar12 = iVar12 + 0xc;
    }
    func_0x0c0761d8(unaff_r7 + 0x1c);
  }
  iVar5 = update_lv_root_pos(unaff_r4 + 8,*(undefined1 *)(unaff_r7 + 0x10),
                             *(undefined4 *)(unaff_r4 + 0x50));
  if (iVar5 == 0) {
    cVar11 = '\0';
    goto LAB_0c37f142;
  }
LAB_0c37f23e:
  cVar11 = '\x01';
LAB_0c37f142:
  if (*(char *)(unaff_r4 + 0x58) == cVar11) {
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


