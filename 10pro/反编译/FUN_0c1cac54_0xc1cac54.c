// FUN_0c1cac54 @ 0xc1cac54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1cac54(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int unaff_r6;
  int iVar13;
  undefined8 *unaff_r7;
  uint uVar14;
  uint uVar15;
  uint unaff_r10;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 uVar20;
  
  uVar18 = FUN_0c67de50(param_4 | param_2 << 0x1e,param_2 >> 2);
  unaff_r7[5] = uVar18;
  uVar18 = FUN_0c67de50();
  unaff_r7[4] = uVar18;
  uVar18 = FUN_0c67de50();
  unaff_r7[3] = uVar18;
  uVar18 = FUN_0c67de50();
  unaff_r7[2] = uVar18;
  uVar3 = unaff_r6 + (uint)(0xfffffffb < unaff_r10);
  uVar3 = ((unaff_r10 + 4 & 0x3fffffff) + (unaff_r10 + 4 >> 0x1e | uVar3 * 4 & 0x3fffffff) +
           (uVar3 >> 0x1c) + ((int)uVar3 >> 0x1f & 0xbU)) % 7 + ((int)uVar3 >> 0x1f & 0xfffffffaU);
  if ((int)uVar3 < 0) {
    uVar1 = 7;
  }
  else {
    uVar1 = 0;
  }
  uVar18 = FUN_0c67de50(uVar1 + uVar3,((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar1,uVar3));
  uVar12 = (((((((unaff_r6 << 2 | unaff_r10 >> 0x1e) +
                unaff_r6 + (uint)CARRY4(unaff_r10 * 4,unaff_r10)) * 8 | unaff_r10 * 5 >> 0x1d) -
              unaff_r6) - (uint)(unaff_r10 * 0x28 < unaff_r10)) * 0x10 | unaff_r10 * 0x27 >> 0x1c) +
           unaff_r6 + (uint)CARRY4(unaff_r10 * 0x270,unaff_r10)) * 0x10 | unaff_r10 * 0x271 >> 0x1c;
  uVar10 = unaff_r10 * 10000;
  unaff_r7[1] = uVar18;
  uVar1 = 0x37bb49;
  iVar7 = 0;
  FUN_0c67e758(uVar10,uVar12,0x37bb49);
  uVar3 = 0x37bb49;
  if (-1 < iVar7) {
    uVar3 = 0;
  }
  lVar19 = FUN_0c67e758(uVar10 - (uVar3 + uVar1),
                        (uVar12 - (iVar7 + (uint)CARRY4(uVar3,uVar1))) -
                        (uint)(uVar10 < uVar3 + uVar1),0x37bb49,0);
  *unaff_r7 = 0;
  *(int *)((int)unaff_r7 + 0x4c) = (int)(lVar19 + 0x7b2);
  *(int *)(unaff_r7 + 9) = (int)((ulonglong)(lVar19 + 0x7b2) >> 0x20);
  while( true ) {
    while( true ) {
      uVar12 = *(uint *)((int)unaff_r7 + 0x4c) - 0x7b1;
      uVar10 = uVar12 & 3;
      uVar1 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x7b1);
      uVar3 = uVar1 & 0x80000000;
      *(uint *)(unaff_r7 + 8) = uVar1;
      if ((int)uVar3 < 0) {
        uVar3 = uVar10 - 1 | 0xfffffffc;
        uVar10 = uVar3 + 1;
        uVar3 = -(uint)(uVar3 != 0xffffffff);
      }
      uVar1 = *(uint *)((int)unaff_r7 + 0x4c) - 0x76d;
      uVar11 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x76d);
      uVar5 = ((uVar1 & 0xfffff) + (uVar1 >> 0x14 | uVar11 * 0x1000 & 0xfffff) +
               (uVar11 * 0x10 >> 0xc) + (uVar11 >> 0x1c) + ((int)uVar11 >> 0x1f & 0x21U)) % 0x19 +
              ((int)uVar11 >> 0x1f & 0xffffffe8U);
      lVar19 = (ulonglong)(uVar1 - uVar5) * 0xc28f5c29;
      uVar8 = (uint)lVar19;
      iVar7 = ((uVar11 - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5)) * -0x3d70a3d7 +
              (uVar1 - uVar5) * -0x70a3d70b + (int)((ulonglong)lVar19 >> 0x20);
      if (iVar7 < 0) {
        bVar17 = 0xfffffffc < uVar8;
        uVar8 = uVar8 + 3;
        iVar7 = iVar7 + (uint)bVar17;
      }
      uVar8 = uVar8 >> 2;
      uVar5 = uVar8 | iVar7 << 0x1e;
      iVar16 = (iVar7 >> 2) * 3 + (uint)CARRY4(uVar5,uVar5) + (uint)CARRY4(uVar5 * 2,uVar5);
      *(uint *)((int)unaff_r7 + 0x3c) = uVar1 + uVar8 * -100;
      *(uint *)((int)unaff_r7 + 0x44) =
           (uVar11 - ((iVar7 >> 2) +
                     iVar16 + (iVar16 * 0x20 | uVar5 * 3 >> 0x1b) +
                              (uint)CARRY4(uVar5 * 3,uVar8 * 0x60) + (uint)CARRY4(uVar5 * 99,uVar5))
           ) - (uint)(uVar1 < uVar8 * 100);
      uVar14 = *(uint *)((int)unaff_r7 + 0x4c) - 0x641;
      uVar15 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x641);
      uVar8 = ((uVar14 >> 0x14 | uVar15 * 0x1000 & 0xfffff) + (uVar14 & 0xfffff) +
               (uVar15 * 0x10 >> 0xc) + (uVar15 >> 0x1c) + ((int)uVar15 >> 0x1f & 0x21U)) % 0x19 +
              ((int)uVar15 >> 0x1f & 0xffffffe8U);
      lVar19 = (ulonglong)(uVar14 - uVar8) * 0xc28f5c29;
      uVar5 = (uint)lVar19;
      iVar7 = ((uVar15 - ((int)uVar8 >> 0x1f)) - (uint)(uVar14 < uVar8)) * -0x3d70a3d7 +
              (uVar14 - uVar8) * -0x70a3d70b + (int)((ulonglong)lVar19 >> 0x20);
      if (iVar7 < 0) {
        bVar17 = 0xfffffff0 < uVar5;
        uVar5 = uVar5 + 0xf;
        iVar7 = iVar7 + (uint)bVar17;
      }
      uVar5 = uVar5 >> 4;
      uVar8 = uVar5 | iVar7 << 0x1c;
      *(uint *)(unaff_r7 + 7) = uVar14 + uVar5 * -400;
      uVar6 = ((int)uVar3 >> 0x1f) * -4;
      iVar7 = (uVar15 - (((iVar7 >> 4) +
                         (((iVar7 >> 4) * 3 + (uint)CARRY4(uVar8,uVar8) +
                          (uint)CARRY4(uVar8 * 2,uVar8)) * 8 | uVar8 * 3 >> 0x1d) +
                         (uint)CARRY4(uVar8 * 0x18,uVar8)) * 0x10 | uVar8 * 0x19 >> 0x1c)) -
              (uint)(uVar14 < uVar5 * 400);
      uVar5 = uVar6 + uVar10;
      uVar8 = uVar12 - uVar5;
      iVar16 = (*(int *)(unaff_r7 + 8) - (uVar3 + CARRY4(uVar6,uVar10))) - (uint)(uVar12 < uVar5);
      if (iVar16 < 0) {
        bVar17 = 0xfffffffc < uVar8;
        uVar8 = uVar8 + 3;
        iVar16 = iVar16 + (uint)bVar17;
      }
      uVar12 = uVar8 >> 2 | iVar16 << 0x1e;
      uVar10 = *(uint *)((int)unaff_r7 + 0x4c) - 0x7b2;
      iVar13 = *(int *)(unaff_r7 + 9) - (uint)(*(uint *)((int)unaff_r7 + 0x4c) < 0x7b2);
      iVar13 = iVar13 + ((iVar13 + (iVar13 * 8 | uVar10 >> 0x1d) + (uint)CARRY4(uVar10 * 8,uVar10))
                         * 8 | uVar10 * 9 >> 0x1d) + (uint)CARRY4(uVar10 * 0x48,uVar10);
      uVar3 = uVar12 + uVar10 * 0x16d;
      if (*(int *)((int)unaff_r7 + 0x44) < 0) {
        uVar5 = 100;
      }
      else {
        uVar5 = 0;
      }
      uVar6 = uVar5 + *(uint *)((int)unaff_r7 + 0x3c);
      uVar8 = uVar1 - uVar6;
      uVar5 = (uVar11 - (*(int *)((int)unaff_r7 + 0x44) +
                        (uint)CARRY4(uVar5,*(uint *)((int)unaff_r7 + 0x3c)))) -
              (uint)(uVar1 < uVar6);
      uVar11 = ((uVar8 & 0xfffff) + (uVar8 >> 0x14 | uVar5 * 0x1000 & 0xfffff) +
                (uVar5 * 0x10 >> 0xc) + (uVar5 >> 0x1c) + ((int)uVar5 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar5 >> 0x1f & 0xffffffe8U);
      lVar19 = (ulonglong)(uVar8 - uVar11) * 0xc28f5c29;
      uVar1 = (uint)lVar19;
      iVar4 = ((uVar5 - ((int)uVar11 >> 0x1f)) - (uint)(uVar8 < uVar11)) * -0x3d70a3d7 +
              (uVar8 - uVar11) * -0x70a3d70b + (int)((ulonglong)lVar19 >> 0x20);
      if (iVar4 < 0) {
        bVar17 = 0xfffffffc < uVar1;
        uVar1 = uVar1 + 3;
        iVar4 = iVar4 + (uint)bVar17;
      }
      uVar1 = uVar1 >> 2 | iVar4 << 0x1e;
      uVar5 = uVar3 - uVar1;
      if (iVar7 < 0) {
        uVar8 = 400;
      }
      else {
        uVar8 = 0;
      }
      uVar11 = uVar8 + *(uint *)(unaff_r7 + 7);
      uVar6 = uVar14 - uVar11;
      uVar11 = (uVar15 - (iVar7 + (uint)CARRY4(uVar8,*(uint *)(unaff_r7 + 7)))) -
               (uint)(uVar14 < uVar11);
      uVar14 = ((uVar6 & 0xfffff) + (uVar6 >> 0x14 | uVar11 * 0x1000 & 0xfffff) +
                (uVar11 * 0x10 >> 0xc) + (uVar11 >> 0x1c) + ((int)uVar11 >> 0x1f & 0x21U)) % 0x19 +
               ((int)uVar11 >> 0x1f & 0xffffffe8U);
      lVar19 = (ulonglong)(uVar6 - uVar14) * 0xc28f5c29;
      uVar8 = (uint)lVar19;
      iVar7 = ((uVar11 - ((int)uVar14 >> 0x1f)) - (uint)(uVar6 < uVar14)) * -0x3d70a3d7 +
              (uVar6 - uVar14) * -0x70a3d70b + (int)((ulonglong)lVar19 >> 0x20);
      if (iVar7 < 0) {
        bVar17 = 0xfffffff0 < uVar8;
        uVar8 = uVar8 + 0xf;
        iVar7 = iVar7 + (uint)bVar17;
      }
      uVar14 = uVar8 >> 4 | iVar7 << 0x1c;
      uVar11 = uVar5 + uVar14;
      uVar8 = *(uint *)((int)unaff_r7 + 0x34) - uVar11;
      iVar7 = (*(int *)(unaff_r7 + 6) -
              ((((iVar13 + (iVar13 * 4 | uVar10 * 0x49 >> 0x1e) +
                           (uint)CARRY4(uVar10 * 0x49,uVar10 * 0x124) +
                 (iVar16 >> 2) + (uint)CARRY4(uVar12,uVar10 * 0x16d)) - (iVar4 >> 2)) -
               (uint)(uVar3 < uVar1)) + (iVar7 >> 4) + (uint)CARRY4(uVar5,uVar14))) -
              (uint)(*(uint *)((int)unaff_r7 + 0x34) < uVar11);
      uVar3 = *(uint *)((int)unaff_r7 + 0x4c);
      if (-1 < iVar7) break;
      *(uint *)((int)unaff_r7 + 0x4c) = uVar3 - 1;
      *(uint *)(unaff_r7 + 9) = *(int *)(unaff_r7 + 9) - (uint)(uVar3 == 0);
    }
    uVar1 = (uint)((ulonglong)uVar3 * 0xc28f5c29);
    iVar16 = *(int *)(unaff_r7 + 9) * -0x3d70a3d7 + uVar3 * -0x70a3d70b +
             (int)((ulonglong)uVar3 * 0xc28f5c29 >> 0x20);
    if ((uVar3 & 3) == 0) {
      iVar13 = 0x16e;
    }
    else {
      iVar13 = 0x16d;
    }
    uVar12 = iVar16 + (0x147ae147 < uVar1) + 0x51eb851;
    uVar5 = uVar12 >> 2 | uVar1 << 0x1e;
    uVar3 = iVar16 + (0x147ae14f < uVar1) + 0x51eb851;
    uVar10 = uVar3 >> 4 | uVar1 << 0x1c;
    uVar3 = (iVar13 - (uint)(uVar5 < 0x28f5c29 &&
                            (uint)(0xf5c28f5c < (uVar1 + 0xeb851eb8 >> 2 | uVar12 * 0x40000000)) <=
                            uVar5 + 0xfd70a3d8)) +
            (uint)(uVar10 < 0xa3d70b &&
                  (uint)(0x3d70a3d6 < (uVar1 + 0xeb851eb0 >> 4 | uVar3 * 0x10000000)) <=
                  uVar10 - 0xa3d70a);
    iVar16 = (int)uVar3 >> 0x1f;
    if ((int)((iVar7 - iVar16) - (uint)(uVar8 < uVar3)) < 0 !=
        (SBORROW4(iVar7,iVar16) != SBORROW4(iVar7 - iVar16,(uint)(uVar8 < uVar3)))) break;
    uVar3 = *(uint *)((int)unaff_r7 + 0x4c);
    *(uint *)((int)unaff_r7 + 0x4c) = uVar3 + 1;
    *(uint *)(unaff_r7 + 9) = *(int *)(unaff_r7 + 9) + (uint)(0xfffffffe < uVar3);
  }
  if (iVar7 < (int)(uint)(uVar8 < 0x1f)) {
    uVar2 = 0;
  }
  else {
    bVar17 = uVar8 < 0x1f;
    uVar8 = uVar8 - 0x1f;
    uVar3 = uVar3 - 0x151;
    iVar7 = iVar7 - (uint)bVar17;
    iVar16 = (int)uVar3 >> 0x1f;
    if ((int)((iVar7 - iVar16) - (uint)(uVar8 < uVar3)) < 0 ==
        (SBORROW4(iVar7,iVar16) != SBORROW4(iVar7 - iVar16,(uint)(uVar8 < uVar3)))) {
      bVar17 = uVar8 < uVar3;
      uVar8 = uVar8 - uVar3;
      iVar7 = (iVar7 - iVar16) - (uint)bVar17;
      if (iVar7 < (int)(uint)(uVar8 < 0x1f)) {
        uVar2 = 2;
      }
      else {
        iVar16 = iVar7 - (uint)(uVar8 < 0x1f);
        if (iVar16 < (int)(uint)(uVar8 - 0x1f < 0x1e)) {
          uVar2 = 3;
          uVar8 = uVar8 - 0x1f;
          iVar7 = iVar16;
        }
        else {
          iVar16 = iVar7 - (uint)(uVar8 < 0x3d);
          if (iVar16 < (int)(uint)(uVar8 - 0x3d < 0x1f)) {
            uVar2 = 4;
            uVar8 = uVar8 - 0x3d;
            iVar7 = iVar16;
          }
          else {
            iVar16 = iVar7 - (uint)(uVar8 < 0x5c);
            if (iVar16 < (int)(uint)(uVar8 - 0x5c < 0x1e)) {
              uVar2 = 5;
              uVar8 = uVar8 - 0x5c;
              iVar7 = iVar16;
            }
            else {
              iVar16 = iVar7 - (uint)(uVar8 < 0x7a);
              if (iVar16 < (int)(uint)(uVar8 - 0x7a < 0x1f)) {
                uVar2 = 6;
                uVar8 = uVar8 - 0x7a;
                iVar7 = iVar16;
              }
              else {
                iVar16 = iVar7 - (uint)(uVar8 < 0x99);
                if (iVar16 < (int)(uint)(uVar8 - 0x99 < 0x1f)) {
                  uVar2 = 7;
                  uVar8 = uVar8 - 0x99;
                  iVar7 = iVar16;
                }
                else {
                  iVar16 = iVar7 - (uint)(uVar8 < 0xb8);
                  if (iVar16 < (int)(uint)(uVar8 - 0xb8 < 0x1e)) {
                    uVar2 = 8;
                    uVar8 = uVar8 - 0xb8;
                    iVar7 = iVar16;
                  }
                  else {
                    iVar16 = iVar7 - (uint)(uVar8 < 0xd6);
                    if (iVar16 < (int)(uint)(uVar8 - 0xd6 < 0x1f)) {
                      uVar2 = 9;
                      uVar8 = uVar8 - 0xd6;
                      iVar7 = iVar16;
                    }
                    else {
                      iVar16 = iVar7 - (uint)(uVar8 < 0xf5);
                      if ((int)(uint)(uVar8 - 0xf5 < 0x1e) <= iVar16) {
                        bVar17 = uVar8 < 0x113;
                        uVar8 = uVar8 - 0x113;
                        lVar19 = (ulonglong)_FUN_0c1cb684 << 0x20;
                        iVar7 = iVar7 - (uint)bVar17;
                        goto LAB_0c1cb23a;
                      }
                      uVar2 = 10;
                      uVar8 = uVar8 - 0xf5;
                      iVar7 = iVar16;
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
      uVar2 = 1;
    }
  }
  lVar19 = FUN_0c67de50(uVar2,0);
LAB_0c1cb23a:
  uVar18 = FUN_0c67de50(*(undefined4 *)((int)unaff_r7 + 0x4c),*(undefined4 *)(unaff_r7 + 9));
  puVar9 = *(undefined8 **)(unaff_r7 + 0x17);
  *puVar9 = uVar18;
  puVar9[1] = lVar19;
  uVar20 = FUN_0c67de50(uVar8 + 1,iVar7 + (uint)(0xfffffffe < uVar8));
  iVar7 = *(int *)(unaff_r7 + 0x17);
  *(undefined8 *)(iVar7 + 0x18) = unaff_r7[5];
  *(undefined8 *)(iVar7 + 0x20) = unaff_r7[4];
  *(undefined8 *)(iVar7 + 0x28) = unaff_r7[3];
  *(undefined8 *)(iVar7 + 0x30) = unaff_r7[2];
  *(undefined8 *)(iVar7 + 0x38) = unaff_r7[1];
  uVar18 = *unaff_r7;
  *(undefined8 *)(iVar7 + 0x10) = uVar20;
  *(undefined8 *)(iVar7 + 0x40) = uVar18;
  return 1;
}


