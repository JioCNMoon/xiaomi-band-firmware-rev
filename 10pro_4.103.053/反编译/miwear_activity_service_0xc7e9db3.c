// miwear_activity_service @ 0xc7e9db3  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_activity_service(void)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  int unaff_r4;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_r5;
  uint uVar12;
  undefined4 uVar13;
  int unaff_r6;
  uint uVar14;
  int unaff_r7;
  undefined4 uVar15;
  undefined4 uVar16;
  int unaff_r8;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint unaff_r10;
  undefined4 uVar20;
  uint unaff_r11;
  undefined4 *puVar21;
  
  iVar7 = unaff_r5 +
          (((int)((ulonglong)((longlong)(int)_DAT_0c7e9c70 * (longlong)unaff_r5) >> 0x20) + unaff_r5
           >> 0xb) - (unaff_r5 >> 0x1f)) * -0xe10;
  uVar12 = ((int)((ulonglong)((longlong)(int)_DAT_0c7e9c6c * (longlong)unaff_r6) >> 0x20) + unaff_r6
           >> 5) - (unaff_r6 >> 0x1f);
  lVar2 = (longlong)(int)_DAT_0c7e9c6c;
  iVar10 = ((int)((ulonglong)(lVar2 * iVar7) >> 0x20) + iVar7 >> 5) - (iVar7 >> 0x1f);
  *(undefined4 *)(unaff_r7 + 0xc) = 0x3b;
  *(undefined4 *)(unaff_r7 + 0x30) = 0x3b;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(uint *)(unaff_r7 + 0x38) = uVar12;
  *(int *)(unaff_r7 + 0x3c) = iVar10;
  if ((int)uVar12 < 1) {
    func_0x0ca4ef40(6,0,_DAT_0c7e9c74,_DAT_0c7e9c58);
    return;
  }
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  func_0x0c8a1664(*(undefined4 *)(unaff_r4 + 4),unaff_r6 >> 0x1f,(int)(lVar2 * iVar7));
  iVar7 = func_0x0ca4803c();
  if (iVar7 == *(int *)(unaff_r7 + 8)) {
    *(undefined1 *)(unaff_r4 + 0x30) = 1;
    switch(*(undefined1 *)(unaff_r4 + 0x33)) {
    case 0:
      uVar8 = (uint)((ulonglong)_DAT_0c7e9c6c *
                     (ulonglong)
                     (unaff_r10 +
                     (uint)((ulonglong)_DAT_0c7e9c70 * (ulonglong)unaff_r10 >> 0x2b) * -0xe10) >>
                    0x25);
      break;
    case 1:
      uVar8 = unaff_r10 + (uint)((ulonglong)_DAT_0c7e9c6c * (ulonglong)unaff_r10 >> 0x25) * -0x3c;
      break;
    case 2:
      uVar8 = (uint)((ulonglong)uRam0c7e9c68 *
                     (ulonglong)
                     (unaff_r10 +
                     (uint)((ulonglong)uRam0c7e9c60 * (ulonglong)unaff_r10 >> 0x26) * -1000) >> 0x25
                    );
      break;
    case 3:
      uVar8 = (uint)((ulonglong)uRam0c7e9c78 *
                     (ulonglong)
                     (unaff_r10 +
                     (uint)((ulonglong)uRam0c7e9c60 * (ulonglong)unaff_r10 >> 0x26) * -1000) >> 0x23
                    );
      break;
    default:
      uVar8 = 0;
    }
    if (uVar8 < uVar12) {
      uVar12 = 1;
      uVar8 = 0;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
    }
    func_0x0c8a1688(*(undefined4 *)(unaff_r4 + 8),0,uVar8,uVar12);
    func_0x0c7e95ac(0,uVar8);
    uVar12 = iVar10 / (int)uVar12;
    uVar18 = extraout_r3_00;
  }
  else if (iVar7 == *(int *)(unaff_r7 + 4)) {
    *(undefined1 *)(unaff_r4 + 0x30) = 1;
    switch(*(undefined1 *)(unaff_r4 + 0x33)) {
    case 0:
      uVar8 = (uint)((ulonglong)uRam0c7e9dc4 *
                     (ulonglong)
                     (unaff_r11 +
                     (uint)((ulonglong)uRam0c7e9dc8 * (ulonglong)unaff_r11 >> 0x2b) * -0xe10) >>
                    0x25);
      break;
    case 1:
      uVar8 = unaff_r11 + (uint)((ulonglong)uRam0c7e9dc4 * (ulonglong)unaff_r11 >> 0x25) * -0x3c;
      break;
    case 2:
      uVar8 = (uint)((ulonglong)uRam0c7e9dc0 *
                     (ulonglong)
                     (unaff_r11 +
                     (uint)((ulonglong)uRam0c7e9db8 * (ulonglong)unaff_r11 >> 0x26) * -1000) >> 0x25
                    );
      break;
    case 3:
      uVar8 = (uint)((ulonglong)uRam0c7e9dbc *
                     (ulonglong)
                     (unaff_r11 +
                     (uint)((ulonglong)uRam0c7e9db8 * (ulonglong)unaff_r11 >> 0x26) * -1000) >> 0x23
                    );
      break;
    default:
      uVar8 = 0;
    }
    uVar14 = *(uint *)(unaff_r7 + 0xc);
    if (*(uint *)(unaff_r7 + 0xc) - uVar8 < uVar12) {
      uVar12 = 1;
      *(uint *)(unaff_r7 + 0x30) = uVar8;
      *(uint *)(unaff_r7 + 0xc) = uVar8;
      *(undefined4 *)(unaff_r7 + 0x38) = 1;
      uVar14 = uVar8;
    }
    func_0x0c8a1688(*(undefined4 *)(unaff_r4 + 8),uVar8,*(undefined4 *)(unaff_r7 + 0xc),uVar12);
    func_0x0c7e95ac(uVar14,uVar8);
    uVar12 = (iVar10 - uVar8) / uVar12;
    uVar18 = extraout_r3_01;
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
    uVar18 = *(undefined4 *)(unaff_r7 + 0xc);
    func_0x0c8a1688(*(undefined4 *)(unaff_r4 + 8),0,uVar18,uVar12);
    func_0x0c7e95ac(uVar18,0);
    uVar12 = iVar10 / (int)uVar12;
    uVar18 = extraout_r3;
  }
  if (unaff_r8 == 0) {
    return;
  }
  iVar7 = *(int *)(unaff_r4 + 8);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x48);
  uVar13 = *(undefined4 *)(unaff_r7 + 0x4c);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x54);
  uVar17 = *(undefined4 *)(unaff_r7 + 0x58);
  uVar19 = *(undefined4 *)(unaff_r7 + 0x5c);
  uVar20 = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 0x60) = *(undefined4 *)(unaff_r7 + 0x50);
  puVar21 = (undefined4 *)(unaff_r7 + 0x5c);
  *puVar21 = *(undefined4 *)(unaff_r7 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x58) = uVar18;
  if (*(int *)(iVar7 + 0x564) <= (int)uVar12) {
    return;
  }
  if (*(char *)(iVar7 + 0x571) == '\x01') {
    uVar12 = uVar12 + *(int *)(iVar7 + 0x564) * 2;
  }
  func_0x0c889c18(iVar7,uVar12,*(undefined4 *)(iVar7 + 0x568));
  uVar18 = *(undefined4 *)(unaff_r7 + 0x58);
  uVar9 = *puVar21;
  uVar15 = *(undefined4 *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r7 + 0x60) = uVar20;
  *puVar21 = uVar19;
  *(undefined4 *)(unaff_r7 + 0x58) = uVar17;
  *(undefined4 *)(unaff_r7 + 0x54) = uVar16;
  *(undefined4 *)(unaff_r7 + 0x50) = uVar15;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar13;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar11;
  *(undefined4 *)(unaff_r7 + 0x44) = uVar9;
  iVar10 = func_0x0c596100(iVar7,0,0x10,uVar18);
  *(int *)(unaff_r7 + 0x3c) = iVar10;
  iVar3 = func_0x0c596100(iVar7,0,0x11);
  *(int *)(unaff_r7 + 0x3c) = iVar3;
  iVar4 = func_0x0c596fa0(iVar7);
  uVar12 = (uint)*(ushort *)(iVar7 + 0xe0);
  iVar3 = (iVar4 - iVar10) - iVar3;
  if (uVar12 != 0) {
    iVar4 = 0;
    iVar10 = iVar3 / 2;
    do {
      iVar6 = *(int *)(iVar7 + 0xdc) + iVar4 * 0x18;
      uVar8 = *(byte *)(iVar6 + 0x14) & 1;
      if (((*(byte *)(iVar6 + 0x14) & 1) == 0) && (uVar14 = *(uint *)(iVar6 + 8), 0 < (int)uVar14))
      {
        uVar18 = *(undefined4 *)(iVar6 + 0xc);
        iVar6 = func_0x0c596100(uVar18,uVar8,9);
        uVar12 = (int)((iVar3 - uVar14) * 0x100) / (int)(uVar14 << 1);
        if (0xff < (int)uVar12) {
          uVar12 = 0x100;
        }
        iVar5 = iVar6 + ((int)uVar14 >> 1);
        *(int *)(unaff_r7 + 0x3c) = iVar6;
        uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
        if (iVar10 < iVar5) {
          if ((int)uVar14 < iVar5 - iVar10) {
            uVar12 = ((iVar3 - iVar6) * 0x100) / (int)uVar14;
            uVar14 = uVar8;
          }
          else {
            uVar12 = 0x100 - (int)((iVar5 - iVar10) * (0x100 - uVar12)) / (int)uVar14;
            uVar14 = uVar8;
          }
        }
        else if ((int)uVar14 < iVar10 - iVar5) {
          uVar12 = (int)((iVar6 + uVar14) * 0x100) / (int)uVar14;
        }
        else {
          uVar12 = 0x100 - (int)((iVar10 - iVar5) * (0x100 - uVar12)) / (int)uVar14;
        }
        if (0xff < (int)uVar12) {
          uVar12 = 0x100;
        }
        uVar8 = func_0x0c596100(uVar18,0,0x6c);
        uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
        *(uint *)(unaff_r7 + 0x3c) = uVar8;
        if (uVar8 != uVar12) {
          func_0x0c596340(uVar18,uVar12,0);
          func_0x0c596a80(uVar18,uVar12,0);
          func_0x0c5972b8(uVar18,_DAT_0c8a0f34,0);
          func_0x0c596ef0(uVar18,uVar14,0);
        }
        uVar12 = (uint)*(ushort *)(iVar7 + 0xe0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar12);
  }
  return;
}


