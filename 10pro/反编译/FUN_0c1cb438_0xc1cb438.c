// FUN_0c1cb438 @ 0xc1cb438  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1cb438(uint param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  uint uVar9;
  int iVar10;
  int iVar11;
  int unaff_r6;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined8 *unaff_r7;
  uint uVar15;
  uint uVar16;
  uint unaff_r11;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  
  uVar4 = (param_3 + param_2 + (param_1 >> 0x18) + (unaff_r5 >> 0x1f & 0xdU)) % 0xf +
          (unaff_r5 >> 0x1f & 0xfffffff2U);
  lVar20 = (ulonglong)(param_4 - uVar4) * 0xeeeeeeef;
  uVar9 = (uint)lVar20;
  iVar12 = ((param_1 - ((int)uVar4 >> 0x1f)) - (uint)(param_4 < uVar4)) * -0x11111111 +
           (param_4 - uVar4) * unaff_r6 + (int)((ulonglong)lVar20 >> 0x20);
  if (iVar12 < 0) {
    bVar17 = 0xfffffffc < uVar9;
    uVar9 = uVar9 + 3;
    iVar12 = iVar12 + (uint)bVar17;
  }
  uVar4 = uVar9 >> 2 | iVar12 << 0x1e;
  uVar9 = (uVar9 >> 2) * 0x10;
  uVar13 = uVar9 - uVar4;
  uVar14 = param_4 + uVar13 * -4;
  iVar10 = (param_1 -
           (((((iVar12 >> 2) << 4 | uVar4 >> 0x1c) - (iVar12 >> 2)) - (uint)(uVar9 < uVar4)) * 4 |
           uVar13 >> 0x1e)) - (uint)(param_4 < uVar13 * 4);
  uVar13 = param_4 - uVar14;
  uVar4 = (param_1 - iVar10) - (uint)(param_4 < uVar14);
  uVar9 = ((uVar13 & 0xfffffff) + (uVar13 >> 0x1c | uVar4 * 0x10 & 0xfffffff) + (uVar4 >> 0x18) +
          ((int)uVar4 >> 0x1f & 0xdU)) % 0xf + ((int)uVar4 >> 0x1f & 0xfffffff2U);
  lVar20 = (ulonglong)(uVar13 - uVar9) * 0xeeeeeeef;
  uVar7 = (uint)lVar20;
  iVar12 = ((uVar4 - ((int)uVar9 >> 0x1f)) - (uint)(uVar13 < uVar9)) * -0x11111111 +
           (uVar13 - uVar9) * -0x11111112 + (int)((ulonglong)lVar20 >> 0x20);
  if (iVar12 < 0) {
    bVar17 = 0xfffffffc < uVar7;
    uVar7 = uVar7 + 3;
    iVar12 = iVar12 + (uint)bVar17;
  }
  uVar19 = FUN_0c67de50(uVar7 >> 2 | iVar12 << 0x1e,iVar12 >> 2);
  unaff_r7[5] = uVar19;
  uVar19 = FUN_0c67de50(uVar14,iVar10);
  unaff_r7[4] = uVar19;
  uVar19 = FUN_0c67de50();
  unaff_r7[3] = uVar19;
  uVar19 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 9),*(undefined4 *)((int)unaff_r7 + 0x44));
  unaff_r7[2] = uVar19;
  uVar4 = unaff_r4 + (uint)(0xfffffffb < unaff_r11);
  uVar4 = ((unaff_r11 + 4 & 0x3fffffff) + (unaff_r11 + 4 >> 0x1e | uVar4 * 4 & 0x3fffffff) +
           (uVar4 >> 0x1c) + ((int)uVar4 >> 0x1f & 0xbU)) % 7 + ((int)uVar4 >> 0x1f & 0xfffffffaU);
  if ((int)uVar4 < 0) {
    uVar9 = 7;
  }
  else {
    uVar9 = 0;
  }
  uVar19 = FUN_0c67de50(uVar9 + uVar4,((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar9,uVar4));
  unaff_r7[1] = uVar19;
  uVar19 = FUN_0c67ddd8();
  uVar7 = (((((((unaff_r4 << 2 | unaff_r11 >> 0x1e) +
               unaff_r4 + (uint)CARRY4(unaff_r11 * 4,unaff_r11)) * 8 | unaff_r11 * 5 >> 0x1d) -
             unaff_r4) - (uint)(unaff_r11 * 0x28 < unaff_r11)) * 0x10 | unaff_r11 * 0x27 >> 0x1c) +
          unaff_r4 + (uint)CARRY4(unaff_r11 * 0x270,unaff_r11)) * 0x10 | unaff_r11 * 0x271 >> 0x1c;
  uVar13 = unaff_r11 * 10000;
  *unaff_r7 = uVar19;
  uVar9 = 0x37bb49;
  iVar12 = 0;
  FUN_0c67e758(uVar13,uVar7,0x37bb49);
  uVar4 = 0x37bb49;
  if (-1 < iVar12) {
    uVar4 = 0;
  }
  lVar20 = FUN_0c67e758(uVar13 - (uVar4 + uVar9),
                        (uVar7 - (iVar12 + (uint)CARRY4(uVar4,uVar9))) -
                        (uint)(uVar13 < uVar4 + uVar9),0x37bb49,0);
  *(int *)((int)unaff_r7 + 0x4c) = (int)(lVar20 + 0x7b2);
  *(int *)(unaff_r7 + 9) = (int)((ulonglong)(lVar20 + 0x7b2) >> 0x20);
  while( true ) {
    while( true ) {
      uVar7 = *(uint *)((int)unaff_r7 + 0x4c) - 0x7b1;
      uVar13 = uVar7 & 3;
      uVar9 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x7b1);
      uVar4 = uVar9 & 0x80000000;
      *(uint *)(unaff_r7 + 8) = uVar9;
      if ((int)uVar4 < 0) {
        uVar4 = uVar13 - 1 | 0xfffffffc;
        uVar13 = uVar4 + 1;
        uVar4 = -(uint)(uVar4 != 0xffffffff);
      }
      uVar9 = *(uint *)((int)unaff_r7 + 0x4c) - 0x76d;
      uVar8 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x76d);
      uVar14 = ((uVar9 & 0xfffff) + (uVar9 >> 0x14 | uVar8 * 0x1000 & 0xfffff) +
                (uVar8 * 0x10 >> 0xc) + (uVar8 >> 0x1c) + ((int)uVar8 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar8 >> 0x1f & 0xffffffe8U);
      lVar20 = (ulonglong)(uVar9 - uVar14) * 0xc28f5c29;
      uVar5 = (uint)lVar20;
      iVar12 = ((uVar8 - ((int)uVar14 >> 0x1f)) - (uint)(uVar9 < uVar14)) * -0x3d70a3d7 +
               (uVar9 - uVar14) * -0x70a3d70b + (int)((ulonglong)lVar20 >> 0x20);
      if (iVar12 < 0) {
        bVar17 = 0xfffffffc < uVar5;
        uVar5 = uVar5 + 3;
        iVar12 = iVar12 + (uint)bVar17;
      }
      uVar5 = uVar5 >> 2;
      uVar14 = uVar5 | iVar12 << 0x1e;
      iVar10 = (iVar12 >> 2) * 3 + (uint)CARRY4(uVar14,uVar14) + (uint)CARRY4(uVar14 * 2,uVar14);
      *(uint *)((int)unaff_r7 + 0x3c) = uVar9 + uVar5 * -100;
      *(uint *)((int)unaff_r7 + 0x44) =
           (uVar8 - ((iVar12 >> 2) +
                    iVar10 + (iVar10 * 0x20 | uVar14 * 3 >> 0x1b) +
                             (uint)CARRY4(uVar14 * 3,uVar5 * 0x60) +
                    (uint)CARRY4(uVar14 * 99,uVar14))) - (uint)(uVar9 < uVar5 * 100);
      uVar15 = *(uint *)((int)unaff_r7 + 0x4c) - 0x641;
      uVar16 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x641);
      uVar5 = ((uVar15 >> 0x14 | uVar16 * 0x1000 & 0xfffff) + (uVar15 & 0xfffff) +
               (uVar16 * 0x10 >> 0xc) + (uVar16 >> 0x1c) + ((int)uVar16 >> 0x1f & 0x21U)) % 0x19 +
              ((int)uVar16 >> 0x1f & 0xffffffe8U);
      lVar20 = (ulonglong)(uVar15 - uVar5) * 0xc28f5c29;
      uVar14 = (uint)lVar20;
      iVar12 = ((uVar16 - ((int)uVar5 >> 0x1f)) - (uint)(uVar15 < uVar5)) * -0x3d70a3d7 +
               (uVar15 - uVar5) * -0x70a3d70b + (int)((ulonglong)lVar20 >> 0x20);
      if (iVar12 < 0) {
        bVar17 = 0xfffffff0 < uVar14;
        uVar14 = uVar14 + 0xf;
        iVar12 = iVar12 + (uint)bVar17;
      }
      uVar14 = uVar14 >> 4;
      uVar5 = uVar14 | iVar12 << 0x1c;
      *(uint *)(unaff_r7 + 7) = uVar15 + uVar14 * -400;
      uVar3 = ((int)uVar4 >> 0x1f) * -4;
      iVar12 = (uVar16 - (((iVar12 >> 4) +
                          (((iVar12 >> 4) * 3 + (uint)CARRY4(uVar5,uVar5) +
                           (uint)CARRY4(uVar5 * 2,uVar5)) * 8 | uVar5 * 3 >> 0x1d) +
                          (uint)CARRY4(uVar5 * 0x18,uVar5)) * 0x10 | uVar5 * 0x19 >> 0x1c)) -
               (uint)(uVar15 < uVar14 * 400);
      uVar14 = uVar3 + uVar13;
      uVar5 = uVar7 - uVar14;
      iVar10 = (*(int *)(unaff_r7 + 8) - (uVar4 + CARRY4(uVar3,uVar13))) - (uint)(uVar7 < uVar14);
      if (iVar10 < 0) {
        bVar17 = 0xfffffffc < uVar5;
        uVar5 = uVar5 + 3;
        iVar10 = iVar10 + (uint)bVar17;
      }
      uVar7 = uVar5 >> 2 | iVar10 << 0x1e;
      uVar13 = *(uint *)((int)unaff_r7 + 0x4c) - 0x7b2;
      iVar11 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x7b2);
      iVar11 = iVar11 + ((iVar11 + (iVar11 * 8 | uVar13 >> 0x1d) + (uint)CARRY4(uVar13 * 8,uVar13))
                         * 8 | uVar13 * 9 >> 0x1d) + (uint)CARRY4(uVar13 * 0x48,uVar13);
      uVar4 = uVar7 + uVar13 * 0x16d;
      if (*(int *)((int)unaff_r7 + 0x44) < 0) {
        uVar14 = 100;
      }
      else {
        uVar14 = 0;
      }
      uVar3 = uVar14 + *(uint *)((int)unaff_r7 + 0x3c);
      uVar5 = uVar9 - uVar3;
      uVar14 = (uVar8 - (*(int *)((int)unaff_r7 + 0x44) +
                        (uint)CARRY4(uVar14,*(uint *)((int)unaff_r7 + 0x3c)))) -
               (uint)(uVar9 < uVar3);
      uVar8 = ((uVar5 & 0xfffff) + (uVar5 >> 0x14 | uVar14 * 0x1000 & 0xfffff) +
               (uVar14 * 0x10 >> 0xc) + (uVar14 >> 0x1c) + ((int)uVar14 >> 0x1f & 0x21U)) % 0x19 +
              ((int)uVar14 >> 0x1f & 0xffffffe8U);
      lVar20 = (ulonglong)(uVar5 - uVar8) * 0xc28f5c29;
      uVar9 = (uint)lVar20;
      iVar2 = ((uVar14 - ((int)uVar8 >> 0x1f)) - (uint)(uVar5 < uVar8)) * -0x3d70a3d7 +
              (uVar5 - uVar8) * -0x70a3d70b + (int)((ulonglong)lVar20 >> 0x20);
      if (iVar2 < 0) {
        bVar17 = 0xfffffffc < uVar9;
        uVar9 = uVar9 + 3;
        iVar2 = iVar2 + (uint)bVar17;
      }
      uVar9 = uVar9 >> 2 | iVar2 << 0x1e;
      uVar14 = uVar4 - uVar9;
      if (iVar12 < 0) {
        uVar5 = 400;
      }
      else {
        uVar5 = 0;
      }
      uVar8 = uVar5 + *(uint *)(unaff_r7 + 7);
      uVar3 = uVar15 - uVar8;
      uVar8 = (uVar16 - (iVar12 + (uint)CARRY4(uVar5,*(uint *)(unaff_r7 + 7)))) -
              (uint)(uVar15 < uVar8);
      uVar15 = ((uVar3 & 0xfffff) + (uVar3 >> 0x14 | uVar8 * 0x1000 & 0xfffff) +
                (uVar8 * 0x10 >> 0xc) + (uVar8 >> 0x1c) + ((int)uVar8 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar8 >> 0x1f & 0xffffffe8U);
      lVar20 = (ulonglong)(uVar3 - uVar15) * 0xc28f5c29;
      uVar5 = (uint)lVar20;
      iVar12 = ((uVar8 - ((int)uVar15 >> 0x1f)) - (uint)(uVar3 < uVar15)) * -0x3d70a3d7 +
               (uVar3 - uVar15) * -0x70a3d70b + (int)((ulonglong)lVar20 >> 0x20);
      if (iVar12 < 0) {
        bVar17 = 0xfffffff0 < uVar5;
        uVar5 = uVar5 + 0xf;
        iVar12 = iVar12 + (uint)bVar17;
      }
      uVar15 = uVar5 >> 4 | iVar12 << 0x1c;
      uVar8 = uVar14 + uVar15;
      uVar5 = *(uint *)((int)unaff_r7 + 0x34) - uVar8;
      iVar12 = (*(int *)(unaff_r7 + 6) -
               ((((iVar11 + (iVar11 * 4 | uVar13 * 0x49 >> 0x1e) +
                            (uint)CARRY4(uVar13 * 0x49,uVar13 * 0x124) +
                  (iVar10 >> 2) + (uint)CARRY4(uVar7,uVar13 * 0x16d)) - (iVar2 >> 2)) -
                (uint)(uVar4 < uVar9)) + (iVar12 >> 4) + (uint)CARRY4(uVar14,uVar15))) -
               (uint)(*(uint *)((int)unaff_r7 + 0x34) < uVar8);
      uVar4 = *(uint *)((int)unaff_r7 + 0x4c);
      if (-1 < iVar12) break;
      *(uint *)((int)unaff_r7 + 0x4c) = uVar4 - 1;
      *(uint *)(unaff_r7 + 9) = *(int *)(unaff_r7 + 9) - (uint)(uVar4 == 0);
    }
    uVar9 = (uint)((ulonglong)uVar4 * 0xc28f5c29);
    iVar10 = *(int *)(unaff_r7 + 9) * -0x3d70a3d7 + uVar4 * -0x70a3d70b +
             (int)((ulonglong)uVar4 * 0xc28f5c29 >> 0x20);
    if ((uVar4 & 3) == 0) {
      iVar11 = 0x16e;
    }
    else {
      iVar11 = 0x16d;
    }
    uVar7 = iVar10 + (0x147ae147 < uVar9) + 0x51eb851;
    uVar14 = uVar7 >> 2 | uVar9 << 0x1e;
    uVar4 = iVar10 + (0x147ae14f < uVar9) + 0x51eb851;
    uVar13 = uVar4 >> 4 | uVar9 << 0x1c;
    uVar4 = (iVar11 - (uint)(uVar14 < 0x28f5c29 &&
                            (uint)(0xf5c28f5c < (uVar9 + 0xeb851eb8 >> 2 | uVar7 * 0x40000000)) <=
                            uVar14 + 0xfd70a3d8)) +
            (uint)(uVar13 < 0xa3d70b &&
                  (uint)(0x3d70a3d6 < (uVar9 + 0xeb851eb0 >> 4 | uVar4 * 0x10000000)) <=
                  uVar13 - 0xa3d70a);
    iVar10 = (int)uVar4 >> 0x1f;
    if ((int)((iVar12 - iVar10) - (uint)(uVar5 < uVar4)) < 0 !=
        (SBORROW4(iVar12,iVar10) != SBORROW4(iVar12 - iVar10,(uint)(uVar5 < uVar4)))) break;
    uVar4 = *(uint *)((int)unaff_r7 + 0x4c);
    *(uint *)((int)unaff_r7 + 0x4c) = uVar4 + 1;
    *(uint *)(unaff_r7 + 9) = *(int *)(unaff_r7 + 9) + (uint)(0xfffffffe < uVar4);
  }
  if (iVar12 < (int)(uint)(uVar5 < 0x1f)) {
    uVar1 = 0;
  }
  else {
    bVar17 = uVar5 < 0x1f;
    uVar5 = uVar5 - 0x1f;
    uVar4 = uVar4 - 0x151;
    iVar12 = iVar12 - (uint)bVar17;
    iVar10 = (int)uVar4 >> 0x1f;
    if ((int)((iVar12 - iVar10) - (uint)(uVar5 < uVar4)) < 0 ==
        (SBORROW4(iVar12,iVar10) != SBORROW4(iVar12 - iVar10,(uint)(uVar5 < uVar4)))) {
      bVar17 = uVar5 < uVar4;
      uVar5 = uVar5 - uVar4;
      iVar12 = (iVar12 - iVar10) - (uint)bVar17;
      if (iVar12 < (int)(uint)(uVar5 < 0x1f)) {
        uVar1 = 2;
      }
      else {
        iVar10 = iVar12 - (uint)(uVar5 < 0x1f);
        if (iVar10 < (int)(uint)(uVar5 - 0x1f < 0x1e)) {
          uVar1 = 3;
          uVar5 = uVar5 - 0x1f;
          iVar12 = iVar10;
        }
        else {
          iVar10 = iVar12 - (uint)(uVar5 < 0x3d);
          if (iVar10 < (int)(uint)(uVar5 - 0x3d < 0x1f)) {
            uVar1 = 4;
            uVar5 = uVar5 - 0x3d;
            iVar12 = iVar10;
          }
          else {
            iVar10 = iVar12 - (uint)(uVar5 < 0x5c);
            if (iVar10 < (int)(uint)(uVar5 - 0x5c < 0x1e)) {
              uVar1 = 5;
              uVar5 = uVar5 - 0x5c;
              iVar12 = iVar10;
            }
            else {
              iVar10 = iVar12 - (uint)(uVar5 < 0x7a);
              if (iVar10 < (int)(uint)(uVar5 - 0x7a < 0x1f)) {
                uVar1 = 6;
                uVar5 = uVar5 - 0x7a;
                iVar12 = iVar10;
              }
              else {
                iVar10 = iVar12 - (uint)(uVar5 < 0x99);
                if (iVar10 < (int)(uint)(uVar5 - 0x99 < 0x1f)) {
                  uVar1 = 7;
                  uVar5 = uVar5 - 0x99;
                  iVar12 = iVar10;
                }
                else {
                  iVar10 = iVar12 - (uint)(uVar5 < 0xb8);
                  if (iVar10 < (int)(uint)(uVar5 - 0xb8 < 0x1e)) {
                    uVar1 = 8;
                    uVar5 = uVar5 - 0xb8;
                    iVar12 = iVar10;
                  }
                  else {
                    iVar10 = iVar12 - (uint)(uVar5 < 0xd6);
                    if (iVar10 < (int)(uint)(uVar5 - 0xd6 < 0x1f)) {
                      uVar1 = 9;
                      uVar5 = uVar5 - 0xd6;
                      iVar12 = iVar10;
                    }
                    else {
                      iVar10 = iVar12 - (uint)(uVar5 < 0xf5);
                      if ((int)(uint)(uVar5 - 0xf5 < 0x1e) <= iVar10) {
                        bVar17 = uVar5 < 0x113;
                        uVar5 = uVar5 - 0x113;
                        lVar20 = (ulonglong)_FUN_0c1cb684 << 0x20;
                        iVar12 = iVar12 - (uint)bVar17;
                        goto LAB_0c1cb23a;
                      }
                      uVar1 = 10;
                      uVar5 = uVar5 - 0xf5;
                      iVar12 = iVar10;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar1 = 1;
    }
  }
  lVar20 = FUN_0c67de50(uVar1,0);
LAB_0c1cb23a:
  uVar19 = FUN_0c67de50(*(undefined4 *)((int)unaff_r7 + 0x4c),*(undefined4 *)(unaff_r7 + 9));
  puVar6 = *(undefined8 **)(unaff_r7 + 0x17);
  *puVar6 = uVar19;
  puVar6[1] = lVar20;
  uVar18 = FUN_0c67de50(uVar5 + 1,iVar12 + (uint)(0xfffffffe < uVar5));
  iVar12 = *(int *)(unaff_r7 + 0x17);
  *(undefined8 *)(iVar12 + 0x18) = unaff_r7[5];
  *(undefined8 *)(iVar12 + 0x20) = unaff_r7[4];
  *(undefined8 *)(iVar12 + 0x28) = unaff_r7[3];
  *(undefined8 *)(iVar12 + 0x30) = unaff_r7[2];
  *(undefined8 *)(iVar12 + 0x38) = unaff_r7[1];
  uVar19 = *unaff_r7;
  *(undefined8 *)(iVar12 + 0x10) = uVar18;
  *(undefined8 *)(iVar12 + 0x40) = uVar19;
  return 1;
}


