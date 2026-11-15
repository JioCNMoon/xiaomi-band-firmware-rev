/* Gz @ 0xc1bea80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 Gz(void)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar11;
  uint unaff_r11;
  int in_r12;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  
  iVar6 = 0;
  iVar8 = 1000;
  pbVar2 = (byte *)(unaff_r4 + 0x10 + (int)unaff_r5);
  iVar1 = in_r12;
  do {
    pbVar2 = pbVar2 + 1;
    uVar4 = *pbVar2 - 0x30;
    if (9 < uVar4) {
      if (in_r12 == iVar1) goto code_r0x0c1bdf4a;
      break;
    }
    bVar12 = iVar8 == 1;
    iVar1 = iVar1 + 1;
    iVar8 = (int)((longlong)_DAT_0c1bead0 * (longlong)iVar8 >> 0x22) - (iVar8 >> 0x1f);
    if ((bVar12) && (0x34 < *pbVar2)) {
      iVar6 = iVar6 + 1;
    }
    iVar6 = iVar8 * uVar4 + iVar6;
  } while (iVar1 != unaff_r6);
  *(int *)(unaff_r7 + 0x50) = iVar6;
  uVar11 = 1;
  *(int *)(unaff_r7 + 0x54) = iVar6 >> 0x1f;
  *(int *)(unaff_r7 + 0x1c) = iVar1;
  iVar6 = *(int *)(unaff_r7 + 0x28);
  *(int *)(unaff_r7 + 0x28) = iVar6 + -1;
  *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) + -1 + (uint)(iVar6 != 0);
  if (iVar1 < unaff_r6) {
    if (*(int *)(unaff_r7 + 0x14) < 0) {
      uVar7 = *(ushort *)((int)unaff_r5 + (iVar1 + 8) * 2);
    }
    else {
      uVar7 = (ushort)*(byte *)((int)unaff_r5 + iVar1 + 0x10);
    }
    if ((uVar7 == 0x2b) || (uVar7 == 0x2d)) {
      iVar6 = unaff_r6 - (iVar1 + 1);
      if ((iVar6 - 4U < 2) && (iVar1 + 1 < unaff_r6)) {
        if (*(int *)(unaff_r7 + 0x14) < 0) {
          uVar4 = (uint)*(ushort *)((int)unaff_r5 + (iVar1 + 9) * 2);
        }
        else {
          uVar4 = (uint)*(byte *)((int)unaff_r5 + iVar1 + 0x11);
        }
        if ((uVar4 - 0x30 < 10) && (iVar1 + 2 < unaff_r6)) {
          if (*(int *)(unaff_r7 + 0x14) < 0) {
            uVar9 = (uint)*(ushort *)((int)unaff_r5 + (iVar1 + 10) * 2);
          }
          else {
            uVar9 = (uint)*(byte *)((int)unaff_r5 + iVar1 + 0x12);
          }
          if (uVar9 - 0x30 < 10) {
            iVar8 = iVar1 + 3;
            *(int *)(unaff_r7 + 0x1c) = iVar8;
            if (iVar6 == 5) {
              if (*(int *)(unaff_r7 + 0x14) < 0) {
                uVar5 = *(ushort *)((int)unaff_r5 + (iVar1 + 0xb) * 2);
              }
              else {
                uVar5 = (ushort)*(byte *)((int)unaff_r5 + iVar1 + 0x13);
              }
              if (uVar5 != 0x3a) goto code_r0x0c1bdf4a;
              iVar8 = iVar1 + 4;
              *(int *)(unaff_r7 + 0x1c) = iVar8;
            }
            if (iVar8 < unaff_r6) {
              if (*(int *)(unaff_r7 + 0x14) < 0) {
                uVar3 = (uint)*(ushort *)((int)unaff_r5 + (iVar8 + 8) * 2);
              }
              else {
                uVar3 = (uint)*(byte *)((int)unaff_r5 + iVar8 + 0x10);
              }
              if ((uVar3 - 0x30 < 10) && (iVar8 + 1 < unaff_r6)) {
                if (*(int *)(unaff_r7 + 0x14) < 0) {
                  uVar10 = (uint)*(ushort *)((int)unaff_r5 + (iVar8 + 9) * 2);
                }
                else {
                  uVar10 = (uint)*(byte *)((int)unaff_r5 + iVar8 + 0x11);
                }
                if (uVar10 - 0x30 < 10) {
                  iVar1 = iVar8 + 2;
                  lVar15 = (longlong)(int)(uVar4 - 0x30) * 10 + (longlong)(int)uVar9 + -0x30;
                  uVar4 = (uint)lVar15;
                  iVar6 = (int)((ulonglong)lVar15 >> 0x20);
                  lVar15 = (longlong)(int)(uVar3 - 0x30) * 10 + (longlong)(int)uVar10 + -0x30 +
                           CONCAT44((((iVar6 * 0x10 | uVar4 >> 0x1c) - iVar6) -
                                    (uint)(uVar4 * 0x10 < uVar4)) * 4 | uVar4 * 0xf >> 0x1e,
                                    uVar4 * 0x3c);
                  if (uVar7 == 0x2d) {
                    lVar15 = CONCAT44(-(int)((ulonglong)lVar15 >> 0x20) - (uint)((int)lVar15 != 0),
                                      -(int)lVar15);
                  }
                  goto code_r0x0c1be7aa;
                }
              }
            }
          }
        }
      }
    }
    else if (uVar7 == 0x5a) {
      lVar15 = 0;
      iVar1 = iVar1 + 1;
code_r0x0c1be7aa:
      iVar6 = (int)((ulonglong)lVar15 >> 0x20);
      uVar4 = (uint)lVar15;
      *(int *)(unaff_r7 + 0x1c) = iVar1;
      if (iVar1 == unaff_r6) {
        iVar6 = iVar6 + ((((iVar6 << 5 | uVar4 >> 0x1b) - iVar6) - (uint)(uVar4 * 0x20 < uVar4)) * 4
                        | uVar4 * 0x1f >> 0x1e) + (uint)CARRY4(uVar4 * 0x7c,uVar4);
        uVar11 = 0;
        uVar9 = uVar4 * 60000;
        uVar4 = (((iVar6 * 0x10 | uVar4 * 0x7d >> 0x1c) - iVar6) -
                (uint)(uVar4 * 2000 < uVar4 * 0x7d)) * 0x20 | uVar4 * 0x753 >> 0x1b;
        goto code_r0x0c1be5a8;
      }
    }
  }
  else {
    uVar9 = 0;
    uVar4 = uVar9;
code_r0x0c1be5a8:
    uVar13 = func_0x0c67dea4(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
    *(undefined8 *)(unaff_r7 + 0x58) = uVar13;
    uVar13 = func_0x0c67dea4(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
    *(undefined8 *)(unaff_r7 + 0x60) = uVar13;
    uVar13 = func_0x0c67dea4(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
    *(undefined8 *)(unaff_r7 + 0x68) = uVar13;
    uVar13 = func_0x0c67dea4(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
    *(undefined8 *)(unaff_r7 + 0x70) = uVar13;
    uVar13 = func_0x0c67dea4(*(undefined4 *)(unaff_r7 + 0x40),*(undefined4 *)(unaff_r7 + 0x44));
    *(undefined8 *)(unaff_r7 + 0x78) = uVar13;
    uVar13 = func_0x0c67dea4(*(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)(unaff_r7 + 0x4c));
    *(undefined8 *)(unaff_r7 + 0x80) = uVar13;
    uVar13 = func_0x0c67dea4(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54));
    *(undefined8 *)(unaff_r7 + 0x88) = uVar13;
    uVar13 = func_0x0c1b4c6c(unaff_r7 + 0x58,uVar11);
    uVar14 = func_0x0c67dea4(uVar9,uVar4);
    lVar15 = func_0x0c67db90((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                             (int)((ulonglong)uVar14 >> 0x20));
    uVar4 = (uint)((ulonglong)lVar15 >> 0x20);
    iVar1 = (int)lVar15;
    iVar6 = func_0x0c67e460();
    lVar16 = func_0x0c67de2c();
    if (lVar15 == lVar16) {
      iVar8 = 0;
      iVar1 = iVar6;
      goto code_r0x0c1bdf50;
    }
    uVar9 = uVar4 & 0x7fffffff;
    if (uVar9 < uRam0c1be950 || uRam0c1be950 - uVar9 < (uint)(iVar1 == 0)) {
      iVar8 = iRam0c1be954 + uVar4;
      goto code_r0x0c1bdf50;
    }
  }
code_r0x0c1bdf4a:
  iVar1 = 0;
  iVar8 = -0xc;
code_r0x0c1bdf50:
  if ((0xfffffff4 < unaff_r11) && (iVar6 = *unaff_r5, *unaff_r5 = iVar6 + -1, iVar6 + -1 < 1)) {
    *(int *)(unaff_r7 + 0x14) = iVar8;
    func_0x0c1b8234(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x10));
    return CONCAT44(*(undefined4 *)(unaff_r7 + 0x14),iVar1);
  }
  return CONCAT44(iVar8,iVar1);
}

