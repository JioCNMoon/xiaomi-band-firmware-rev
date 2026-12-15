// miwear_activity_service_2 @ 0xc7e9db2  (thumb)

void miwear_activity_service_2(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  uint uVar9;
  undefined4 uVar10;
  int unaff_r5;
  undefined4 uVar11;
  int unaff_r6;
  uint uVar12;
  int unaff_r7;
  undefined4 uVar13;
  undefined4 uVar14;
  int unaff_r8;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint unaff_r10;
  undefined4 uVar19;
  uint unaff_r11;
  undefined4 *puVar20;
  
  uVar6 = unaff_r6 / 0x3c;
  iVar3 = (unaff_r5 % 0xe10) / 0x3c;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x3b;
  *(undefined4 *)(unaff_r7 + 0x30) = 0x3b;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(uint *)(unaff_r7 + 0x38) = uVar6;
  *(int *)(unaff_r7 + 0x3c) = iVar3;
  if ((int)uVar6 < 1) {
    FUN_0ca4ef40(6,0,0x2cca4fd0,0x2cc966e4);
    return;
  }
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  FUN_0c8a1664(*(undefined4 *)(unaff_r4 + 4),unaff_r6 >> 0x1f,(unaff_r5 % 0xe10) * -0x77777777);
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
    if (uVar9 < uVar6) {
      uVar6 = 1;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
      uVar9 = 0;
    }
    uVar12 = uVar6;
    FUN_0c8a1688(*(undefined4 *)(unaff_r4 + 8),0,uVar9);
    FUN_0c7e95ac(0,uVar9);
    uVar6 = iVar3 / (int)uVar6;
  }
  else if (iVar2 == *(int *)(unaff_r7 + 4)) {
    *(undefined1 *)(unaff_r4 + 0x30) = 1;
    switch(*(undefined1 *)(unaff_r4 + 0x33)) {
    case 0:
      uVar9 = (unaff_r11 % 0xe10) / 0x3c;
      break;
    case 1:
      uVar9 = unaff_r11 % 0x3c;
      break;
    case 2:
      uVar9 = (unaff_r11 % 1000) / 100;
      break;
    case 3:
      uVar9 = (unaff_r11 % 1000) / 10;
      break;
    default:
      uVar9 = 0;
    }
    uVar18 = *(uint *)(unaff_r7 + 0xc);
    if (*(uint *)(unaff_r7 + 0xc) - uVar9 < uVar6) {
      uVar6 = 1;
      *(uint *)(unaff_r7 + 0x30) = uVar9;
      *(uint *)(unaff_r7 + 0xc) = uVar9;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
      uVar18 = uVar9;
    }
    uVar12 = uVar6;
    FUN_0c8a1688(*(undefined4 *)(unaff_r4 + 8),uVar9,*(undefined4 *)(unaff_r7 + 0xc));
    FUN_0c7e95ac(uVar18,uVar9);
    uVar6 = (iVar3 - uVar9) / uVar6;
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
    uVar12 = uVar6;
    FUN_0c8a1688(*(undefined4 *)(unaff_r4 + 8),0,uVar16);
    FUN_0c7e95ac(uVar16,0);
    uVar6 = iVar3 / (int)uVar6;
  }
  if (unaff_r8 == 0) {
    return;
  }
  iVar3 = *(int *)(unaff_r4 + 8);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x48);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x4c);
  uVar14 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar15 = *(undefined4 *)(unaff_r7 + 0x58);
  uVar17 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar19 = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x50);
  puVar20 = (undefined4 *)(unaff_r7 + 0x5c);
  *puVar20 = *(undefined4 *)(unaff_r7 + 0x44);
  *(uint *)(unaff_r7 + 0x58) = uVar12;
  if ((int)uVar6 < *(int *)(iVar3 + 0x564)) {
    if (*(char *)(iVar3 + 0x571) == '\x01') {
      uVar6 = uVar6 + *(int *)(iVar3 + 0x564) * 2;
    }
    FUN_0c889c18(iVar3,uVar6,*(undefined4 *)(iVar3 + 0x568));
    uVar6 = *(uint *)(unaff_r7 + 0x58);
    uVar10 = *puVar20;
    uVar13 = *(undefined4 *)(unaff_r7 + 0x60);
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 100);
    *(undefined4 *)(unaff_r7 + 0x60) = uVar19;
    *puVar20 = uVar17;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar15;
    *(undefined4 *)(unaff_r7 + 0x54) = uVar14;
    *(undefined4 *)(unaff_r7 + 0x50) = uVar13;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
    iVar2 = func_0x0c596100(iVar3,0,0x10,uVar6);
    *(int *)(unaff_r7 + 0x3c) = iVar2;
    iVar4 = func_0x0c596100(iVar3,0,0x11);
    *(int *)(unaff_r7 + 0x3c) = iVar4;
    iVar5 = func_0x0c596fa0(iVar3);
    uVar6 = (uint)*(ushort *)(iVar3 + 0xe0);
    iVar4 = (iVar5 - iVar2) - iVar4;
    if (uVar6 != 0) {
      iVar5 = 0;
      iVar2 = iVar4 / 2;
      do {
        iVar8 = *(int *)(iVar3 + 0xdc) + iVar5 * 0x18;
        uVar9 = *(byte *)(iVar8 + 0x14) & 1;
        if (((*(byte *)(iVar8 + 0x14) & 1) == 0) && (uVar12 = *(uint *)(iVar8 + 8), 0 < (int)uVar12)
           ) {
          uVar16 = *(undefined4 *)(iVar8 + 0xc);
          iVar8 = func_0x0c596100(uVar16,uVar9,9);
          uVar6 = (int)((iVar4 - uVar12) * 0x100) / (int)(uVar12 << 1);
          if (0xff < (int)uVar6) {
            uVar6 = 0x100;
          }
          iVar7 = iVar8 + ((int)uVar12 >> 1);
          *(int *)(unaff_r7 + 0x3c) = iVar8;
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
          if (iVar2 < iVar7) {
            if ((int)uVar12 < iVar7 - iVar2) {
              uVar6 = ((iVar4 - iVar8) * 0x100) / (int)uVar12;
              uVar12 = uVar9;
            }
            else {
              uVar6 = 0x100 - (int)((iVar7 - iVar2) * (0x100 - uVar6)) / (int)uVar12;
              uVar12 = uVar9;
            }
          }
          else if ((int)uVar12 < iVar2 - iVar7) {
            uVar6 = (int)((iVar8 + uVar12) * 0x100) / (int)uVar12;
          }
          else {
            uVar6 = 0x100 - (int)((iVar2 - iVar7) * (0x100 - uVar6)) / (int)uVar12;
          }
          if (0xff < (int)uVar6) {
            uVar6 = 0x100;
          }
          uVar9 = func_0x0c596100(uVar16,0,0x6c);
          uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
          *(uint *)(unaff_r7 + 0x3c) = uVar9;
          if (uVar9 != uVar6) {
            func_0x0c596340(uVar16,uVar6,0);
            func_0x0c596a80(uVar16,uVar6,0);
            func_0x0c5972b8(uVar16,0x20000032,0);
            func_0x0c596ef0(uVar16,uVar12,0);
          }
          uVar6 = (uint)*(ushort *)(iVar3 + 0xe0);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar6);
    }
    return;
  }
  return;
}


