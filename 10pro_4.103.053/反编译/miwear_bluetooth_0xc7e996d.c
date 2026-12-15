// miwear_bluetooth @ 0xc7e996d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_bluetooth(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int unaff_r4;
  uint uVar9;
  undefined4 uVar10;
  int unaff_r5;
  undefined4 uVar11;
  uint unaff_r6;
  undefined4 uVar12;
  uint uVar13;
  int unaff_r7;
  undefined4 uVar14;
  int unaff_r8;
  undefined4 uVar15;
  undefined4 uVar16;
  uint unaff_r10;
  undefined4 uVar17;
  undefined4 uVar18;
  uint unaff_r11;
  undefined4 uVar19;
  undefined4 *puVar20;
  
  *(uint *)(unaff_r7 + 0xc) = unaff_r10;
  *(uint *)(unaff_r7 + 0x30) = unaff_r10;
  *(uint *)(unaff_r7 + 0x34) = unaff_r11;
  *(uint *)(unaff_r7 + 0x38) = unaff_r6;
  *(int *)(unaff_r7 + 0x3c) = unaff_r5;
  if ((int)unaff_r6 < 1) {
    func_0x0ca4ef40(6,0,_DAT_0c7e9c74,_DAT_0c7e9c58);
    return;
  }
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  func_0x0c8a1664(*(undefined4 *)(unaff_r4 + 4));
  iVar2 = func_0x0ca4803c();
  if (iVar2 == *(int *)(unaff_r7 + 8)) {
    *(undefined1 *)(unaff_r4 + 0x30) = 1;
    switch(*(undefined1 *)(unaff_r4 + 0x33)) {
    case 0:
      uVar6 = (uint)((ulonglong)uRam0c7e9c6c *
                     (ulonglong)
                     (unaff_r10 +
                     (uint)((ulonglong)uRam0c7e9c70 * (ulonglong)unaff_r10 >> 0x2b) * -0xe10) >>
                    0x25);
      break;
    case 1:
      uVar6 = unaff_r10 + (uint)((ulonglong)uRam0c7e9c6c * (ulonglong)unaff_r10 >> 0x25) * -0x3c;
      break;
    case 2:
      uVar6 = (uint)((ulonglong)uRam0c7e9c68 *
                     (ulonglong)
                     (unaff_r10 +
                     (uint)((ulonglong)uRam0c7e9c60 * (ulonglong)unaff_r10 >> 0x26) * -1000) >> 0x25
                    );
      break;
    case 3:
      uVar6 = (uint)((ulonglong)uRam0c7e9c78 *
                     (ulonglong)
                     (unaff_r10 +
                     (uint)((ulonglong)uRam0c7e9c60 * (ulonglong)unaff_r10 >> 0x26) * -1000) >> 0x23
                    );
      break;
    default:
      uVar6 = 0;
    }
    if (uVar6 - unaff_r11 < unaff_r6) {
      unaff_r6 = 1;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
    }
    func_0x0c8a1688(*(undefined4 *)(unaff_r4 + 8));
    func_0x0c7e95ac();
    uVar6 = (int)(unaff_r5 - unaff_r11) / (int)unaff_r6;
    uVar17 = extraout_r3_00;
  }
  else if (iVar2 == *(int *)(unaff_r7 + 4)) {
    *(undefined1 *)(unaff_r4 + 0x30) = 1;
    switch(*(undefined1 *)(unaff_r4 + 0x33)) {
    case 0:
      uVar6 = (uint)((ulonglong)uRam0c7e9dc4 *
                     (ulonglong)
                     (unaff_r11 +
                     (uint)((ulonglong)uRam0c7e9dc8 * (ulonglong)unaff_r11 >> 0x2b) * -0xe10) >>
                    0x25);
      break;
    case 1:
      uVar6 = unaff_r11 + (uint)((ulonglong)uRam0c7e9dc4 * (ulonglong)unaff_r11 >> 0x25) * -0x3c;
      break;
    case 2:
      uVar6 = (uint)((ulonglong)uRam0c7e9dc0 *
                     (ulonglong)
                     (unaff_r11 +
                     (uint)((ulonglong)uRam0c7e9db8 * (ulonglong)unaff_r11 >> 0x26) * -1000) >> 0x25
                    );
      break;
    case 3:
      uVar6 = (uint)((ulonglong)uRam0c7e9dbc *
                     (ulonglong)
                     (unaff_r11 +
                     (uint)((ulonglong)uRam0c7e9db8 * (ulonglong)unaff_r11 >> 0x26) * -1000) >> 0x23
                    );
      break;
    default:
      uVar6 = 0;
    }
    uVar9 = *(uint *)(unaff_r7 + 0xc);
    if (*(uint *)(unaff_r7 + 0xc) - uVar6 < unaff_r6) {
      unaff_r6 = 1;
      *(uint *)(unaff_r7 + 0x30) = uVar6;
      *(uint *)(unaff_r7 + 0xc) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
      uVar9 = uVar6;
    }
    func_0x0c8a1688(*(undefined4 *)(unaff_r4 + 8),uVar6,*(undefined4 *)(unaff_r7 + 0xc),unaff_r6);
    func_0x0c7e95ac(uVar9,uVar6);
    uVar6 = (unaff_r5 - uVar6) / unaff_r6;
    uVar17 = extraout_r3_01;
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
    uVar17 = *(undefined4 *)(unaff_r7 + 0xc);
    func_0x0c8a1688(*(undefined4 *)(unaff_r4 + 8));
    func_0x0c7e95ac(uVar17);
    uVar6 = (int)(unaff_r5 - unaff_r11) / (int)unaff_r6;
    uVar17 = extraout_r3;
  }
  if (unaff_r8 == 0) {
    return;
  }
  iVar2 = *(int *)(unaff_r4 + 8);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x48);
  uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
  uVar15 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x58);
  uVar18 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar19 = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x50);
  puVar20 = (undefined4 *)(unaff_r7 + 0x5c);
  *puVar20 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x58) = uVar17;
  if (*(int *)(iVar2 + 0x564) <= (int)uVar6) {
    return;
  }
  if (*(char *)(iVar2 + 0x571) == '\x01') {
    uVar6 = uVar6 + *(int *)(iVar2 + 0x564) * 2;
  }
  func_0x0c889c18(iVar2,uVar6,*(undefined4 *)(iVar2 + 0x568));
  uVar17 = *(undefined4 *)(unaff_r7 + 0x58);
  uVar10 = *puVar20;
  uVar14 = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 0x60) = uVar19;
  *puVar20 = uVar18;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar16;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar15;
  *(undefined4 *)(unaff_r7 + 0x50) = uVar14;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar12;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar11;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar10;
  iVar3 = func_0x0c596100(iVar2,0,0x10,uVar17);
  *(int *)(unaff_r7 + 0x3c) = iVar3;
  iVar4 = func_0x0c596100(iVar2,0,0x11);
  *(int *)(unaff_r7 + 0x3c) = iVar4;
  iVar5 = func_0x0c596fa0(iVar2);
  uVar6 = (uint)*(ushort *)(iVar2 + 0xe0);
  iVar4 = (iVar5 - iVar3) - iVar4;
  if (uVar6 != 0) {
    iVar5 = 0;
    iVar3 = iVar4 / 2;
    do {
      iVar8 = *(int *)(iVar2 + 0xdc) + iVar5 * 0x18;
      uVar9 = *(byte *)(iVar8 + 0x14) & 1;
      if (((*(byte *)(iVar8 + 0x14) & 1) == 0) && (uVar13 = *(uint *)(iVar8 + 8), 0 < (int)uVar13))
      {
        uVar17 = *(undefined4 *)(iVar8 + 0xc);
        iVar8 = func_0x0c596100(uVar17,uVar9,9);
        uVar6 = (int)((iVar4 - uVar13) * 0x100) / (int)(uVar13 << 1);
        if (0xff < (int)uVar6) {
          uVar6 = 0x100;
        }
        iVar7 = iVar8 + ((int)uVar13 >> 1);
        *(int *)(unaff_r7 + 0x3c) = iVar8;
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        if (iVar3 < iVar7) {
          if ((int)uVar13 < iVar7 - iVar3) {
            uVar6 = ((iVar4 - iVar8) * 0x100) / (int)uVar13;
            uVar13 = uVar9;
          }
          else {
            uVar6 = 0x100 - (int)((iVar7 - iVar3) * (0x100 - uVar6)) / (int)uVar13;
            uVar13 = uVar9;
          }
        }
        else if ((int)uVar13 < iVar3 - iVar7) {
          uVar6 = (int)((iVar8 + uVar13) * 0x100) / (int)uVar13;
        }
        else {
          uVar6 = 0x100 - (int)((iVar3 - iVar7) * (0x100 - uVar6)) / (int)uVar13;
        }
        if (0xff < (int)uVar6) {
          uVar6 = 0x100;
        }
        uVar9 = func_0x0c596100(uVar17,0,0x6c);
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        *(uint *)(unaff_r7 + 0x3c) = uVar9;
        if (uVar9 != uVar6) {
          func_0x0c596340(uVar17,uVar6,0);
          func_0x0c596a80(uVar17,uVar6,0);
          func_0x0c5972b8(uVar17,_DAT_0c8a0f34,0);
          func_0x0c596ef0(uVar17,uVar13,0);
        }
        uVar6 = (uint)*(ushort *)(iVar2 + 0xe0);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar6);
  }
  return;
}


