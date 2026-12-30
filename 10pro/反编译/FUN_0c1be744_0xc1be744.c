// FUN_0c1be744 @ 0xc1be744  (thumb)

undefined8 FUN_0c1be744(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int in_r3;
  int unaff_r4;
  uint uVar7;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r11;
  uint uVar8;
  char in_ZR;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  
  if ((in_ZR == '\0') && (in_r3 != 0x2d)) {
    if (in_r3 == 0x5a) {
      lVar11 = 0;
      iVar1 = unaff_r4 + 1;
LAB_0c1be756:
      iVar3 = (int)((ulonglong)lVar11 >> 0x20);
      uVar8 = (uint)lVar11;
      *(int *)(unaff_r7 + 0x1c) = iVar1;
      if (iVar1 == unaff_r6) {
        iVar3 = iVar3 + ((((iVar3 << 5 | uVar8 >> 0x1b) - iVar3) - (uint)(uVar8 * 0x20 < uVar8)) * 4
                        | uVar8 * 0x1f >> 0x1e) + (uint)CARRY4(uVar8 * 0x7c,uVar8);
        uVar9 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
        *(undefined8 *)(unaff_r7 + 0x58) = uVar9;
        uVar9 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
        *(undefined8 *)(unaff_r7 + 0x60) = uVar9;
        uVar9 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
        *(undefined8 *)(unaff_r7 + 0x68) = uVar9;
        uVar9 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
        *(undefined8 *)(unaff_r7 + 0x70) = uVar9;
        uVar9 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x40),*(undefined4 *)(unaff_r7 + 0x44));
        *(undefined8 *)(unaff_r7 + 0x78) = uVar9;
        uVar9 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x48),*(undefined4 *)(unaff_r7 + 0x4c));
        *(undefined8 *)(unaff_r7 + 0x80) = uVar9;
        uVar9 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x50),*(undefined4 *)(unaff_r7 + 0x54));
        *(undefined8 *)(unaff_r7 + 0x88) = uVar9;
        uVar9 = FUN_0c1b4c18(unaff_r7 + 0x58,0);
        uVar10 = FUN_0c67de50(uVar8 * 60000,
                              (((iVar3 * 0x10 | uVar8 * 0x7d >> 0x1c) - iVar3) -
                              (uint)(uVar8 * 2000 < uVar8 * 0x7d)) * 0x20 | uVar8 * 0x753 >> 0x1b);
        lVar11 = FUN_0c67db3c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar10,
                              (int)((ulonglong)uVar10 >> 0x20));
        uVar8 = (uint)((ulonglong)lVar11 >> 0x20);
        iVar3 = (int)lVar11;
        iVar1 = FUN_0c67e40c();
        lVar12 = FUN_0c67ddd8();
        if (lVar11 == lVar12) {
          iVar2 = 0;
          iVar3 = iVar1;
          goto LAB_0c1bdefc;
        }
        uVar6 = uVar8 & 0x7fffffff;
        if (uVar6 < 0x7ff00000 || 0x7ff00000 - uVar6 < (uint)(iVar3 == 0)) {
          iVar2 = uVar8 + 0x8007fff4;
          goto LAB_0c1bdefc;
        }
      }
    }
  }
  else {
    iVar3 = unaff_r6 - (unaff_r4 + 1);
    if ((iVar3 - 4U < 2) && (unaff_r4 + 1 < unaff_r6)) {
      if (*(int *)(unaff_r7 + 0x14) < 0) {
        uVar8 = (uint)*(ushort *)((int)unaff_r5 + (unaff_r4 + 9) * 2);
      }
      else {
        uVar8 = (uint)*(byte *)((int)unaff_r5 + unaff_r4 + 0x11);
      }
      if ((uVar8 - 0x30 < 10) && (unaff_r4 + 2 < unaff_r6)) {
        if (*(int *)(unaff_r7 + 0x14) < 0) {
          uVar6 = (uint)*(ushort *)((int)unaff_r5 + (unaff_r4 + 10) * 2);
        }
        else {
          uVar6 = (uint)*(byte *)((int)unaff_r5 + unaff_r4 + 0x12);
        }
        if (uVar6 - 0x30 < 10) {
          iVar1 = unaff_r4 + 3;
          *(int *)(unaff_r7 + 0x1c) = iVar1;
          if (iVar3 == 5) {
            if (*(int *)(unaff_r7 + 0x14) < 0) {
              uVar5 = *(ushort *)((int)unaff_r5 + (unaff_r4 + 0xb) * 2);
            }
            else {
              uVar5 = (ushort)*(byte *)((int)unaff_r5 + unaff_r4 + 0x13);
            }
            if (uVar5 != 0x3a) goto LAB_0c1bdef6;
            iVar1 = unaff_r4 + 4;
            *(int *)(unaff_r7 + 0x1c) = iVar1;
          }
          if (iVar1 < unaff_r6) {
            if (*(int *)(unaff_r7 + 0x14) < 0) {
              uVar4 = (uint)*(ushort *)((int)unaff_r5 + (iVar1 + 8) * 2);
            }
            else {
              uVar4 = (uint)*(byte *)((int)unaff_r5 + iVar1 + 0x10);
            }
            if ((uVar4 - 0x30 < 10) && (iVar1 + 1 < unaff_r6)) {
              if (*(int *)(unaff_r7 + 0x14) < 0) {
                uVar7 = (uint)*(ushort *)((int)unaff_r5 + (iVar1 + 9) * 2);
              }
              else {
                uVar7 = (uint)*(byte *)((int)unaff_r5 + iVar1 + 0x11);
              }
              if (uVar7 - 0x30 < 10) {
                iVar1 = iVar1 + 2;
                lVar11 = (longlong)(int)(uVar8 - 0x30) * 10 + (longlong)(int)uVar6 + -0x30;
                uVar8 = (uint)lVar11;
                iVar3 = (int)((ulonglong)lVar11 >> 0x20);
                lVar11 = (longlong)(int)(uVar4 - 0x30) * 10 + (longlong)(int)uVar7 + -0x30 +
                         CONCAT44((((iVar3 * 0x10 | uVar8 >> 0x1c) - iVar3) -
                                  (uint)(uVar8 * 0x10 < uVar8)) * 4 | uVar8 * 0xf >> 0x1e,
                                  uVar8 * 0x3c);
                if (in_r3 == 0x2d) {
                  lVar11 = CONCAT44(-(int)((ulonglong)lVar11 >> 0x20) - (uint)((int)lVar11 != 0),
                                    -(int)lVar11);
                }
                goto LAB_0c1be756;
              }
            }
          }
        }
      }
    }
  }
LAB_0c1bdef6:
  iVar3 = 0;
  iVar2 = -0xc;
LAB_0c1bdefc:
  if ((0xfffffff4 < unaff_r11) && (iVar1 = *unaff_r5, *unaff_r5 = iVar1 + -1, iVar1 + -1 < 1)) {
    *(int *)(unaff_r7 + 0x14) = iVar2;
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 0x10));
    return CONCAT44(*(undefined4 *)(unaff_r7 + 0x14),iVar3);
  }
  return CONCAT44(iVar2,iVar3);
}


