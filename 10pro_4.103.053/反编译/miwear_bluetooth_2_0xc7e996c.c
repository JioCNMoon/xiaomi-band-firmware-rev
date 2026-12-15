// miwear_bluetooth_2 @ 0xc7e996c  (thumb)

void miwear_bluetooth_2(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int unaff_r4;
  undefined4 uVar10;
  int unaff_r5;
  uint unaff_r6;
  undefined4 uVar11;
  uint uVar12;
  int unaff_r7;
  undefined4 uVar13;
  int unaff_r8;
  undefined4 uVar14;
  undefined4 uVar15;
  uint unaff_r10;
  undefined4 uVar16;
  undefined4 uVar17;
  uint unaff_r11;
  undefined4 uVar18;
  undefined4 *puVar19;
  
  *(uint *)(unaff_r7 + 0xc) = unaff_r10;
  *(uint *)(unaff_r7 + 0x30) = unaff_r10;
  *(uint *)(unaff_r7 + 0x34) = unaff_r11;
  *(uint *)(unaff_r7 + 0x38) = unaff_r6;
  *(int *)(unaff_r7 + 0x3c) = unaff_r5;
  if ((int)unaff_r6 < 1) {
    FUN_0ca4ef40(6,0,0x2cca4fd0,0x2cc966e4);
    return;
  }
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  FUN_0c8a1664(*(undefined4 *)(unaff_r4 + 4));
  iVar2 = FUN_0ca4803c();
  if (iVar2 == *(int *)(unaff_r7 + 8)) {
    *(undefined1 *)(unaff_r4 + 0x30) = 1;
    switch(*(undefined1 *)(unaff_r4 + 0x33)) {
    case 0:
      uVar9 = (unaff_r10 % 0xe10) / 0x3c;
      break;
    case 1:
      uVar9 = unaff_r10 % 0x3c;
      break;
    case 2:
      uVar9 = (unaff_r10 % 1000) / 100;
      break;
    case 3:
      uVar9 = (unaff_r10 % 1000) / 10;
      break;
    default:
      uVar9 = 0;
    }
    if (uVar9 - unaff_r11 < unaff_r6) {
      unaff_r6 = 1;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
    }
    uVar9 = unaff_r6;
    FUN_0c8a1688(*(undefined4 *)(unaff_r4 + 8));
    FUN_0c7e95ac();
    uVar6 = (int)(unaff_r5 - unaff_r11) / (int)unaff_r6;
  }
  else if (iVar2 == *(int *)(unaff_r7 + 4)) {
    *(undefined1 *)(unaff_r4 + 0x30) = 1;
    switch(*(undefined1 *)(unaff_r4 + 0x33)) {
    case 0:
      uVar6 = (unaff_r11 % 0xe10) / 0x3c;
      break;
    case 1:
      uVar6 = unaff_r11 % 0x3c;
      break;
    case 2:
      uVar6 = (unaff_r11 % 1000) / 100;
      break;
    case 3:
      uVar6 = (unaff_r11 % 1000) / 10;
      break;
    default:
      uVar6 = 0;
    }
    uVar12 = *(uint *)(unaff_r7 + 0xc);
    if (*(uint *)(unaff_r7 + 0xc) - uVar6 < unaff_r6) {
      unaff_r6 = 1;
      *(uint *)(unaff_r7 + 0x30) = uVar6;
      *(uint *)(unaff_r7 + 0xc) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
      uVar12 = uVar6;
    }
    uVar9 = unaff_r6;
    FUN_0c8a1688(*(undefined4 *)(unaff_r4 + 8),uVar6,*(undefined4 *)(unaff_r7 + 0xc));
    FUN_0c7e95ac(uVar12,uVar6);
    uVar6 = (unaff_r5 - uVar6) / unaff_r6;
  }
  else {
    if (unaff_r8 == 0) {
      cVar1 = *(char *)(unaff_r4 + 0x30);
      *(undefined1 *)(unaff_r4 + 0x30) = 0;
      if (cVar1 == '\0') {
        return;
      }
    }
    else {
      *(undefined1 *)(unaff_r4 + 0x30) = 0;
    }
    uVar16 = *(undefined4 *)(unaff_r7 + 0xc);
    uVar9 = unaff_r6;
    FUN_0c8a1688(*(undefined4 *)(unaff_r4 + 8));
    FUN_0c7e95ac(uVar16);
    uVar6 = (int)(unaff_r5 - unaff_r11) / (int)unaff_r6;
  }
  if (unaff_r8 == 0) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 8);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x48);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x4c);
  uVar14 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar15 = *(undefined4 *)(unaff_r7 + 0x58);
  uVar17 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar18 = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x50);
  puVar19 = (undefined4 *)(unaff_r7 + 0x5c);
  *puVar19 = *(undefined4 *)(unaff_r7 + 0x44);
  *(uint *)(unaff_r7 + 0x58) = uVar9;
  if ((int)uVar6 < *(int *)(iVar2 + 0x564)) {
    if (*(char *)(iVar2 + 0x571) == '\x01') {
      uVar6 = uVar6 + *(int *)(iVar2 + 0x564) * 2;
    }
    FUN_0c889c18(iVar2,uVar6,*(undefined4 *)(iVar2 + 0x568));
    uVar9 = *(uint *)(unaff_r7 + 0x58);
    uVar10 = *puVar19;
    uVar13 = *(undefined4 *)(unaff_r7 + 0x60);
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 100);
    *(undefined4 *)(unaff_r7 + 0x60) = uVar18;
    *puVar19 = uVar17;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar15;
    *(undefined4 *)(unaff_r7 + 0x54) = uVar14;
    *(undefined4 *)(unaff_r7 + 0x50) = uVar13;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
    iVar3 = func_0x0c596100(iVar2,0,0x10,uVar9);
    *(int *)(unaff_r7 + 0x3c) = iVar3;
    iVar4 = func_0x0c596100(iVar2,0,0x11);
    *(int *)(unaff_r7 + 0x3c) = iVar4;
    iVar5 = func_0x0c596fa0(iVar2);
    uVar9 = (uint)*(ushort *)(iVar2 + 0xe0);
    iVar4 = (iVar5 - iVar3) - iVar4;
    if (uVar9 != 0) {
      iVar5 = 0;
      iVar3 = iVar4 / 2;
      do {
        iVar8 = *(int *)(iVar2 + 0xdc) + iVar5 * 0x18;
        uVar6 = *(byte *)(iVar8 + 0x14) & 1;
        if (((*(byte *)(iVar8 + 0x14) & 1) == 0) && (uVar12 = *(uint *)(iVar8 + 8), 0 < (int)uVar12)
           ) {
          uVar16 = *(undefined4 *)(iVar8 + 0xc);
          iVar8 = func_0x0c596100(uVar16,uVar6,9);
          uVar9 = (int)((iVar4 - uVar12) * 0x100) / (int)(uVar12 << 1);
          if (0xff < (int)uVar9) {
            uVar9 = 0x100;
          }
          iVar7 = iVar8 + ((int)uVar12 >> 1);
          *(int *)(unaff_r7 + 0x3c) = iVar8;
          uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
          if (iVar3 < iVar7) {
            if ((int)uVar12 < iVar7 - iVar3) {
              uVar9 = ((iVar4 - iVar8) * 0x100) / (int)uVar12;
              uVar12 = uVar6;
            }
            else {
              uVar9 = 0x100 - (int)((iVar7 - iVar3) * (0x100 - uVar9)) / (int)uVar12;
              uVar12 = uVar6;
            }
          }
          else if ((int)uVar12 < iVar3 - iVar7) {
            uVar9 = (int)((iVar8 + uVar12) * 0x100) / (int)uVar12;
          }
          else {
            uVar9 = 0x100 - (int)((iVar3 - iVar7) * (0x100 - uVar9)) / (int)uVar12;
          }
          if (0xff < (int)uVar9) {
            uVar9 = 0x100;
          }
          uVar6 = func_0x0c596100(uVar16,0,0x6c);
          uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
          *(uint *)(unaff_r7 + 0x3c) = uVar6;
          if (uVar6 != uVar9) {
            func_0x0c596340(uVar16,uVar9,0);
            func_0x0c596a80(uVar16,uVar9,0);
            func_0x0c5972b8(uVar16,0x20000032,0);
            func_0x0c596ef0(uVar16,uVar12,0);
          }
          uVar9 = (uint)*(ushort *)(iVar2 + 0xe0);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar9);
    }
    return;
  }
  return;
}


