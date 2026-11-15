// apply_brightness_smoothly @ 0xc37f286  (thumb)

void apply_brightness_smoothly(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  char cVar9;
  int unaff_r6;
  int iVar10;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int iVar11;
  int unaff_r10;
  char in_NG;
  bool bVar12;
  
  while( true ) {
    if (in_NG != '\0') {
      param_4 = *(uint *)(unaff_r10 + 4);
      param_3 = *(int *)(unaff_r10 + 8);
    }
    *(int *)(unaff_r7 + 0x14) = param_3;
    *(uint *)(unaff_r7 + 0x18) = param_4;
    iVar2 = func_0x0c354ea6(param_1,param_2);
    if (-1 < iVar2) {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x20);
        iVar2 = *(int *)(unaff_r7 + 0x24);
      }
      else {
        uVar6 = (uint)(*(byte *)(unaff_r7 + 0x1c) >> 1);
        iVar2 = unaff_r7 + 0x1d;
      }
      *(int *)(unaff_r7 + 0x14) = iVar2;
      *(uint *)(unaff_r7 + 0x18) = uVar6;
      iVar2 = func_0x0c354ea6(unaff_r10 + 0xc,unaff_r7 + 0x14);
      if (-1 < iVar2) goto LAB_0c37f346;
    }
    unaff_r9 = unaff_r9 + 1;
    param_3 = *(int *)(unaff_r4 + 0x2c);
    if ((uint)(unaff_r6 * (*(int *)(unaff_r4 + 0x30) - param_3 >> 3)) <= unaff_r9) break;
    unaff_r10 = param_3 + unaff_r8 * unaff_r9;
    bVar1 = *(byte *)(param_3 + unaff_r8 * unaff_r9);
    param_4 = (uint)bVar1;
    param_1 = unaff_r7 + 0x1c;
    in_NG = (int)(param_4 << 0x1f) < 0;
    if (!(bool)in_NG) {
      param_3 = unaff_r10 + 1;
      param_4 = (uint)(bVar1 >> 1);
    }
    param_2 = unaff_r7 + 0x14;
  }
  func_0x0c0761d8(unaff_r7 + 0x1c);
  if (*(int *)(unaff_r4 + 0x44) != *(int *)(unaff_r4 + 0x48)) {
    func_0x0c421d60(unaff_r7 + 0x1c,unaff_r4 + 8,unaff_r7 + 0x10,unaff_r7 + 0x11);
    iVar10 = *(int *)(unaff_r4 + 0x44);
    *(int *)(unaff_r7 + 0xc) = (*(int *)(unaff_r4 + 0x48) - iVar10 >> 2) * -0x55555555;
    bVar1 = *(byte *)(unaff_r7 + 0x1c);
    iVar2 = *(int *)(unaff_r7 + 0x24);
    bVar12 = (bVar1 & 1) == 0;
    if (bVar12) {
      iVar2 = unaff_r7 + 0x1d;
    }
    uVar6 = *(uint *)(unaff_r7 + 0x20);
    if (bVar12) {
      uVar6 = (uint)(bVar1 >> 1);
    }
    iVar10 = iVar10 + 1;
    pcVar8 = (char *)(iVar2 + uVar6);
    for (iVar11 = 0; iVar11 != *(int *)(unaff_r7 + 0xc); iVar11 = iVar11 + 1) {
      if ((*(byte *)(iVar10 + -1) & 1) == 0) {
        iVar4 = iVar10;
        if (uVar6 == *(byte *)(iVar10 + -1) >> 1) goto LAB_0c37f370;
      }
      else if (*(uint *)(iVar10 + 3) == uVar6) {
        iVar4 = *(int *)(iVar10 + 7);
LAB_0c37f370:
        if ((bVar1 & 1) == 0) {
          pcVar5 = (char *)(iVar4 + -1);
          pcVar3 = (char *)(unaff_r7 + 0x1d);
          while( true ) {
            if (pcVar8 == pcVar3) goto LAB_0c37f346;
            pcVar5 = pcVar5 + 1;
            if (*pcVar3 != *pcVar5) break;
            pcVar3 = pcVar3 + 1;
          }
        }
        else {
          *(char **)(unaff_r7 + 4) = pcVar8;
          *(uint *)(unaff_r7 + 8) = uVar6;
          iVar4 = func_0x0c06ee02(iVar2);
          pcVar8 = *(char **)(unaff_r7 + 4);
          uVar6 = *(uint *)(unaff_r7 + 8);
          if (iVar4 == 0) goto LAB_0c37f346;
        }
      }
      iVar10 = iVar10 + 0xc;
    }
    func_0x0c0761d8(unaff_r7 + 0x1c);
  }
  iVar2 = update_lv_root_pos(unaff_r4 + 8,*(undefined1 *)(unaff_r7 + 0x10),
                             *(undefined4 *)(unaff_r4 + 0x50));
  if (iVar2 == 0) {
    cVar9 = '\0';
    goto LAB_0c37f142;
  }
LAB_0c37f23e:
  cVar9 = '\x01';
LAB_0c37f142:
  if (*(char *)(unaff_r4 + 0x58) == cVar9) {
    *unaff_r5 = 0xfffffc1f;
    uVar7 = 0;
  }
  else {
    *unaff_r5 = 0xfffffc1d;
    unaff_r5[2] = unaff_r5[2] + 1;
    uVar7 = *(undefined4 *)(unaff_r4 + 4);
  }
  unaff_r5[10] = uVar7;
  return;
LAB_0c37f346:
  func_0x0c0761d8(unaff_r7 + 0x1c);
  goto LAB_0c37f23e;
}


