// miwear_algo_service_2 @ 0xc7e9dae  (thumb)

void miwear_algo_service_2(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int unaff_r5;
  undefined4 uVar11;
  uint unaff_r6;
  uint uVar12;
  int unaff_r7;
  undefined4 uVar13;
  undefined4 uVar14;
  int unaff_r8;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint unaff_r10;
  undefined4 uVar18;
  uint unaff_r11;
  undefined4 *puVar19;
  
  iVar10 = unaff_r5 % 0x3c;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x3b;
  *(undefined4 *)(unaff_r7 + 0x30) = 0x3b;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(uint *)(unaff_r7 + 0x38) = unaff_r6;
  *(int *)(unaff_r7 + 0x3c) = iVar10;
  if ((int)unaff_r6 < 1) {
    FUN_0ca4ef40(6,0,0x2cca4fd0,0x2cc966e4);
    return;
  }
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  FUN_0c8a1664(*(undefined4 *)(unaff_r4 + 4),unaff_r5 * -0x77777777);
  iVar2 = FUN_0ca4803c();
  if (iVar2 == *(int *)(unaff_r7 + 8)) {
    *(undefined1 *)(unaff_r4 + 0x30) = 1;
    switch(*(undefined1 *)(unaff_r4 + 0x33)) {
    case 0:
      uVar5 = (unaff_r10 % 0xe10) / 0x3c;
      break;
    case 1:
      uVar5 = unaff_r10 % 0x3c;
      break;
    case 2:
      uVar5 = (unaff_r10 % 1000) / 100;
      break;
    case 3:
      uVar5 = (unaff_r10 % 1000) / 10;
      break;
    default:
      uVar5 = 0;
    }
    if (uVar5 < unaff_r6) {
      unaff_r6 = 1;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
      uVar5 = 0;
    }
    uVar8 = unaff_r6;
    FUN_0c8a1688(*(undefined4 *)(unaff_r4 + 8),0,uVar5);
    FUN_0c7e95ac(0,uVar5);
    uVar5 = iVar10 / (int)unaff_r6;
  }
  else if (iVar2 == *(int *)(unaff_r7 + 4)) {
    *(undefined1 *)(unaff_r4 + 0x30) = 1;
    switch(*(undefined1 *)(unaff_r4 + 0x33)) {
    case 0:
      uVar5 = (unaff_r11 % 0xe10) / 0x3c;
      break;
    case 1:
      uVar5 = unaff_r11 % 0x3c;
      break;
    case 2:
      uVar5 = (unaff_r11 % 1000) / 100;
      break;
    case 3:
      uVar5 = (unaff_r11 % 1000) / 10;
      break;
    default:
      uVar5 = 0;
    }
    uVar12 = *(uint *)(unaff_r7 + 0xc);
    if (*(uint *)(unaff_r7 + 0xc) - uVar5 < unaff_r6) {
      unaff_r6 = 1;
      *(uint *)(unaff_r7 + 0x30) = uVar5;
      *(uint *)(unaff_r7 + 0xc) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
      uVar12 = uVar5;
    }
    uVar8 = unaff_r6;
    FUN_0c8a1688(*(undefined4 *)(unaff_r4 + 8),uVar5,*(undefined4 *)(unaff_r7 + 0xc));
    FUN_0c7e95ac(uVar12,uVar5);
    uVar5 = (iVar10 - uVar5) / unaff_r6;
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
    uVar8 = unaff_r6;
    FUN_0c8a1688(*(undefined4 *)(unaff_r4 + 8),0,uVar16);
    FUN_0c7e95ac(uVar16,0);
    uVar5 = iVar10 / (int)unaff_r6;
  }
  if (unaff_r8 == 0) {
    return;
  }
  iVar10 = *(int *)(unaff_r4 + 8);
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
  *(uint *)(unaff_r7 + 0x58) = uVar8;
  if ((int)uVar5 < *(int *)(iVar10 + 0x564)) {
    if (*(char *)(iVar10 + 0x571) == '\x01') {
      uVar5 = uVar5 + *(int *)(iVar10 + 0x564) * 2;
    }
    FUN_0c889c18(iVar10,uVar5,*(undefined4 *)(iVar10 + 0x568));
    uVar5 = *(uint *)(unaff_r7 + 0x58);
    uVar9 = *puVar19;
    uVar13 = *(undefined4 *)(unaff_r7 + 0x60);
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 100);
    *(undefined4 *)(unaff_r7 + 0x60) = uVar18;
    *puVar19 = uVar17;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar15;
    *(undefined4 *)(unaff_r7 + 0x54) = uVar14;
    *(undefined4 *)(unaff_r7 + 0x50) = uVar13;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar16;
    *(undefined4 *)(unaff_r7 + 0x44) = uVar9;
    iVar2 = func_0x0c596100(iVar10,0,0x10,uVar5);
    *(int *)(unaff_r7 + 0x3c) = iVar2;
    iVar3 = func_0x0c596100(iVar10,0,0x11);
    *(int *)(unaff_r7 + 0x3c) = iVar3;
    iVar4 = func_0x0c596fa0(iVar10);
    uVar5 = (uint)*(ushort *)(iVar10 + 0xe0);
    iVar3 = (iVar4 - iVar2) - iVar3;
    if (uVar5 != 0) {
      iVar4 = 0;
      iVar2 = iVar3 / 2;
      do {
        iVar7 = *(int *)(iVar10 + 0xdc) + iVar4 * 0x18;
        uVar8 = *(byte *)(iVar7 + 0x14) & 1;
        if (((*(byte *)(iVar7 + 0x14) & 1) == 0) && (uVar12 = *(uint *)(iVar7 + 8), 0 < (int)uVar12)
           ) {
          uVar16 = *(undefined4 *)(iVar7 + 0xc);
          iVar7 = func_0x0c596100(uVar16,uVar8,9);
          uVar5 = (int)((iVar3 - uVar12) * 0x100) / (int)(uVar12 << 1);
          if (0xff < (int)uVar5) {
            uVar5 = 0x100;
          }
          iVar6 = iVar7 + ((int)uVar12 >> 1);
          *(int *)(unaff_r7 + 0x3c) = iVar7;
          uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
          if (iVar2 < iVar6) {
            if ((int)uVar12 < iVar6 - iVar2) {
              uVar5 = ((iVar3 - iVar7) * 0x100) / (int)uVar12;
              uVar12 = uVar8;
            }
            else {
              uVar5 = 0x100 - (int)((iVar6 - iVar2) * (0x100 - uVar5)) / (int)uVar12;
              uVar12 = uVar8;
            }
          }
          else if ((int)uVar12 < iVar2 - iVar6) {
            uVar5 = (int)((iVar7 + uVar12) * 0x100) / (int)uVar12;
          }
          else {
            uVar5 = 0x100 - (int)((iVar2 - iVar6) * (0x100 - uVar5)) / (int)uVar12;
          }
          if (0xff < (int)uVar5) {
            uVar5 = 0x100;
          }
          uVar8 = func_0x0c596100(uVar16,0,0x6c);
          uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
          *(uint *)(unaff_r7 + 0x3c) = uVar8;
          if (uVar8 != uVar5) {
            func_0x0c596340(uVar16,uVar5,0);
            func_0x0c596a80(uVar16,uVar5,0);
            func_0x0c5972b8(uVar16,0x20000032,0);
            func_0x0c596ef0(uVar16,uVar12,0);
          }
          uVar5 = (uint)*(ushort *)(iVar10 + 0xe0);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar5);
    }
    return;
  }
  return;
}


