// FUN_0c25b16c @ 0xc25b16c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c25b572 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c25b16c(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong lVar20;
  int iStack_e8;
  int iStack_e4;
  uint uStack_e0;
  undefined4 uStack_cc;
  undefined4 *puStack_bc;
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_6c [10];
  undefined1 auStack_62 [10];
  undefined1 auStack_58 [10];
  undefined1 auStack_4e [18];
  
  wxpay_bind_success(&iStack_90);
  iStack_80 = iStack_90;
  iStack_7c = iStack_8c;
  uStack_78 = uStack_88;
  uStack_74 = uStack_84;
  uVar15 = FUN_0c2616e4(iStack_90,iStack_8c,uStack_88,uStack_84);
  iVar12 = (int)((ulonglong)uVar15 >> 0x20);
  uVar2 = (uint)uVar15;
  puVar6 = (undefined4 *)(param_3 + 0x680);
  uVar9 = *(uint *)(param_3 + 0x690);
  iVar11 = *(int *)(param_3 + 0x694);
  *(undefined8 *)(param_3 + 0x6b0) = uVar15;
  if (iVar12 < (int)(uint)(uVar2 == 0)) {
    iVar12 = iVar11 + ((((iVar11 << 5 | uVar9 >> 0x1b) - iVar11) - (uint)(uVar9 * 0x20 < uVar9)) *
                       0x200 | uVar9 * 0x1f >> 0x17) + (uint)CARRY4(uVar9 * 0x3e00,uVar9);
    iVar12 = iVar11 + (((iVar12 * 0x40 | uVar9 * 0x3e01 >> 0x1a) - iVar12) -
                      (uint)(uVar9 * 0xf8040 < uVar9 * 0x3e01)) + (uint)CARRY4(uVar9 * 999999,uVar9)
    ;
    lVar16 = CONCAT44(iVar12,uVar9 * 1000000);
    uVar8 = *(uint *)(param_3 + 0x698);
    iVar13 = *(int *)(param_3 + 0x69c);
    *(uint *)(param_3 + 0x6b8) = uVar9 * 1000000;
    *(int *)(param_3 + 0x6bc) = iVar12;
    iVar12 = iVar13 + ((((iVar13 << 5 | uVar8 >> 0x1b) - iVar13) - (uint)(uVar8 * 0x20 < uVar8)) *
                       0x200 | uVar8 * 0x1f >> 0x17) + (uint)CARRY4(uVar8 * 0x3e00,uVar8);
    lVar17 = CONCAT44(iVar13 + (((iVar12 * 0x40 | uVar8 * 0x3e01 >> 0x1a) - iVar12) -
                               (uint)(uVar8 * 0xf8040 < uVar8 * 0x3e01)) +
                               (uint)CARRY4(uVar8 * 999999,uVar8),uVar8 * 1000000);
  }
  else {
    uVar8 = *(uint *)(param_3 + 0x698);
    iVar13 = *(int *)(param_3 + 0x69c);
    if ((int)((0x863 - iVar11) - (uint)(0x7bd05af5 < uVar9)) < 0 ==
        (SBORROW4(0x863,iVar11) != SBORROW4(0x863 - iVar11,(uint)(0x7bd05af5 < uVar9)))) {
      iVar3 = iVar11 + ((((iVar11 << 5 | uVar9 >> 0x1b) - iVar11) - (uint)(uVar9 * 0x20 < uVar9)) *
                        0x200 | uVar9 * 0x1f >> 0x17) + (uint)CARRY4(uVar9 * 0x3e00,uVar9);
      lVar16 = FUN_0c67e758(uVar9 * 1000000,
                            iVar11 + (((iVar3 * 0x40 | uVar9 * 0x3e01 >> 0x1a) - iVar3) -
                                     (uint)(uVar9 * 0xf8040 < uVar9 * 0x3e01)) +
                                     (uint)CARRY4(uVar9 * 999999,uVar9),uVar2,iVar12);
      *(longlong *)(param_3 + 0x6b8) = lVar16;
      if ((int)((0x863 - iVar13) - (uint)(0x7bd05af5 < uVar8)) < 0 ==
          (SBORROW4(0x863,iVar13) != SBORROW4(0x863 - iVar13,(uint)(0x7bd05af5 < uVar8))))
      goto LAB_0c25b41c;
      if (-iVar12 < (int)(uint)(999999 < uVar2)) {
        uVar15 = FUN_0c67e758(uVar2,iVar12,1000000,0);
        goto LAB_0c25b222;
      }
      lVar17 = 0x7fffffffffffffff;
    }
    else if (-iVar12 < (int)(uint)(999999 < uVar2)) {
      uVar15 = FUN_0c67e758(uVar2,iVar12,1000000,0);
      lVar16 = FUN_0c67e758(uVar9,iVar11);
      *(longlong *)(param_3 + 0x6b8) = lVar16;
      if ((int)((0x863 - iVar13) - (uint)(0x7bd05af5 < uVar8)) < 0 ==
          (SBORROW4(0x863,iVar13) != SBORROW4(0x863 - iVar13,(uint)(0x7bd05af5 < uVar8)))) {
LAB_0c25b41c:
        iVar3 = iVar13 + ((((iVar13 << 5 | uVar8 >> 0x1b) - iVar13) - (uint)(uVar8 * 0x20 < uVar8))
                          * 0x200 | uVar8 * 0x1f >> 0x17) + (uint)CARRY4(uVar8 * 0x3e00,uVar8);
        lVar17 = FUN_0c67e758(uVar8 * 1000000,
                              iVar13 + (((iVar3 * 0x40 | uVar8 * 0x3e01 >> 0x1a) - iVar3) -
                                       (uint)(uVar8 * 0xf8040 < uVar8 * 0x3e01)) +
                                       (uint)CARRY4(uVar8 * 999999,uVar8),uVar2,iVar12);
      }
      else {
LAB_0c25b222:
        lVar17 = FUN_0c67e758(uVar8,iVar13,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      }
    }
    else {
      *(undefined4 *)(param_3 + 0x6b8) = 0xffffffff;
      *(undefined4 *)(param_3 + 0x6bc) = 0x7fffffff;
      if ((int)((0x863 - iVar13) - (uint)(0x7bd05af5 < uVar8)) < 0 ==
          (SBORROW4(0x863,iVar13) != SBORROW4(0x863 - iVar13,(uint)(0x7bd05af5 < uVar8)))) {
        lVar16 = 0x7fffffffffffffff;
        goto LAB_0c25b41c;
      }
      lVar17 = 0x7fffffffffffffff;
      lVar16 = 0x7fffffffffffffff;
    }
  }
  *(longlong *)(param_3 + 0x6c0) = lVar17;
  if (iStack_8c == *(int *)(param_3 + 0x67c) && iStack_90 == *(int *)(param_3 + 0x678)) {
    bVar14 = false;
  }
  else {
    *(int *)(param_3 + 0x678) = iStack_90;
    *(int *)(param_3 + 0x67c) = iStack_8c;
    iVar3 = *(int *)(param_3 + 0x7f8) % 6;
    iVar10 = param_3 + iVar3 * 8;
    iVar12 = *(int *)(param_3 + 0x7f8) + 1;
    iVar3 = param_3 + iVar3 * 0x10;
    *(uint *)(iVar10 + 0x768) = uVar9 + uVar8;
    *(uint *)(iVar10 + 0x76c) = iVar11 + iVar13 + (uint)CARRY4(uVar9,uVar8);
    *(int *)(iVar3 + 0x798) = iStack_80;
    *(int *)(iVar3 + 0x79c) = iStack_7c;
    *(undefined4 *)(iVar3 + 0x7a0) = uStack_78;
    *(undefined4 *)(iVar3 + 0x7a4) = uStack_74;
    *(int *)(param_3 + 0x7f8) = iVar12;
    if (iVar12 == 1) {
      *(longlong *)(param_3 + 0x6a0) = lVar17 + lVar16;
    }
    else {
      if (iVar12 < 6) {
        iVar12 = 0;
      }
      else {
        iVar12 = iVar12 % 6;
      }
      lVar16 = FUN_0c261590(iStack_80,iStack_7c,uStack_78,uStack_74);
      if (lVar16 == 0) {
        lVar16 = 1;
      }
      uVar5 = (undefined4)((ulonglong)lVar16 >> 0x20);
      uVar2 = *(uint *)(iVar10 + 0x768) - puVar6[(iVar12 + 0x1e) * 2 + -2];
      iVar12 = (*(int *)(iVar10 + 0x76c) - puVar6[(iVar12 + 0x1e) * 2 + -1]) -
               (uint)(*(uint *)(iVar10 + 0x768) < (uint)puVar6[(iVar12 + 0x1e) * 2 + -2]);
      if (-iVar12 < (int)(uint)(0x418937 < uVar2)) {
        uVar15 = FUN_0c67de50();
        uVar18 = FUN_0c67de50((int)lVar16,uVar5);
        uVar18 = _fusion_center_update_image
                           ((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0,0x408f4000);
        _fusion_center_update_image
                  ((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar18,
                   (int)((ulonglong)uVar18 >> 0x20));
        uVar15 = _fusion_center_update_device();
        *(undefined8 *)(param_3 + 0x6a0) = uVar15;
      }
      else {
        uVar15 = FUN_0c67e758(uVar2 * 1000,
                              (iVar12 + ((((iVar12 * 0x20 | uVar2 >> 0x1b) - iVar12) -
                                         (uint)(uVar2 * 0x20 < uVar2)) * 4 | uVar2 * 0x1f >> 0x1e) +
                                        (uint)CARRY4(uVar2 * 0x7c,uVar2)) * 8 | uVar2 * 0x7d >> 0x1d
                              ,(int)lVar16,uVar5);
        *(undefined8 *)(param_3 + 0x6a0) = uVar15;
      }
    }
    bVar14 = true;
  }
  if ((*(uint *)(param_3 + 0x6ac) & 0x10) != 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x178) == 0) {
    if (*(int *)(param_3 + 0x174) != 0) {
      FUN_0c2592d8(param_3,1);
      uVar15 = FUN_0c67de50(*(undefined4 *)(param_3 + 0x698),*(undefined4 *)(param_3 + 0x69c));
      uVar18 = FUN_0c67de50(*(undefined4 *)(param_3 + 0x688),*(undefined4 *)(param_3 + 0x68c));
      uVar19 = FUN_0c67de50(*(undefined4 *)(param_3 + 0x690),*(undefined4 *)(param_3 + 0x694));
      uVar5 = FUN_0c67de50(*puVar6,*(undefined4 *)(param_3 + 0x684));
      iVar12 = (**(code **)(param_3 + 0x174))
                         (uVar5,param_2,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar18,
                          (int)((ulonglong)uVar18 >> 0x20),(int)uVar15,
                          (int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(param_3 + 0x1c0));
      FUN_0c2592d8(param_3,0);
      goto joined_r0x0c25b582;
    }
  }
  else {
    FUN_0c2592d8(param_3,1);
    iVar12 = (**(code **)(param_3 + 0x178))
                       (*(undefined4 *)(param_3 + 0x1c0),*(code **)(param_3 + 0x178),*puVar6,
                        *(undefined4 *)(param_3 + 0x684));
    FUN_0c2592d8(param_3,0);
joined_r0x0c25b582:
    if (iVar12 != 0x10000001) {
      if (iVar12 != 0) {
        FUN_0c23f74c(param_3,0x2cb4459c);
        return iVar12;
      }
      return 0;
    }
  }
  if (!bVar14) {
    return 0;
  }
  lVar16 = FUN_0c67e758(*(undefined4 *)(param_3 + 0x6b0),*(undefined4 *)(param_3 + 0x6b4),1000000,0)
  ;
  uVar2 = *(uint *)(param_3 + 0x6ac);
  iStack_e4 = uVar2 << 0x18;
  if (-1 < iStack_e4) {
    if (*(int *)(param_3 + 0xbf8) != 0 || *(int *)(param_3 + 0xbfc) != 0) {
      FUN_0c254ea8(*(undefined4 *)(param_3 + 0x128),0x2cb445b0);
    }
    FUN_0c254ea8(*(undefined4 *)(param_3 + 0x128),0x2cb445e0);
    uVar2 = *(uint *)(param_3 + 0x6ac) | 0x80;
    *(uint *)(param_3 + 0x6ac) = uVar2;
    iStack_e4 = extraout_r1;
  }
  if (((int)(uVar2 << 0x1a) < 0) &&
     (uVar9 = (uint)(*(int *)(param_3 + 0x6c0) == 0), iStack_e4 = *(int *)(param_3 + 0x6c4) - uVar9,
     (int)uVar9 <= *(int *)(param_3 + 0x6c4))) {
    uVar9 = *(uint *)(param_3 + 0x688);
    uVar8 = *(uint *)(param_3 + 0x68c);
    lVar20 = FUN_0c67e758(uVar9,uVar8);
    if ((int)uVar8 < (int)(uint)(uVar9 < 0x2711)) {
      if ((int)(uint)(uVar9 == 0) <= (int)uVar8) {
        uVar4 = *(uint *)(param_3 + 0x698);
        iVar12 = *(int *)(param_3 + 0x69c) * 3 + (uint)CARRY4(uVar4,uVar4) +
                 (uint)CARRY4(uVar4 * 2,uVar4);
        FUN_0c67e758(uVar4 * 100,
                     *(int *)(param_3 + 0x69c) +
                     iVar12 + (iVar12 * 0x20 | uVar4 * 3 >> 0x1b) +
                              (uint)CARRY4(uVar4 * 3,uVar4 * 0x60) + (uint)CARRY4(uVar4 * 99,uVar4),
                     uVar9,uVar8);
      }
    }
    else {
      uVar7 = ((uVar9 & 0xfffff) + (uVar9 >> 0x14 | (uVar8 & 0xff) << 0xc) + ((uVar8 << 4) >> 0xc) +
               (uVar8 >> 0x1c) + ((int)uVar8 >> 0x1f & 0x21U)) % 0x19 +
              ((int)uVar8 >> 0x1f & 0xffffffe8U);
      lVar17 = (ulonglong)(uVar9 - uVar7) * 0xc28f5c29;
      uVar4 = (uint)lVar17;
      iVar12 = ((uVar8 - ((int)uVar7 >> 0x1f)) - (uint)(uVar9 < uVar7)) * -0x3d70a3d7 +
               (uVar9 - uVar7) * -0x70a3d70b + (int)((ulonglong)lVar17 >> 0x20);
      if (iVar12 < 0) {
        bVar14 = 0xfffffffc < uVar4;
        uVar4 = uVar4 + 3;
        iVar12 = iVar12 + (uint)bVar14;
      }
      FUN_0c67e758(*(undefined4 *)(param_3 + 0x698),*(undefined4 *)(param_3 + 0x69c),
                   uVar4 >> 2 | iVar12 << 0x1e,iVar12 >> 2);
    }
    if (((int)(uVar2 << 0x19) < 0) &&
       ((int)(uint)(*(int *)(param_3 + 0x6b8) == 0) <= *(int *)(param_3 + 0x6bc)))
    goto LAB_0c25b688;
    lVar17 = 0;
  }
  else {
    if ((uVar2 & 0x40) == 0) {
      lVar20 = 0;
      lVar17 = 0;
      goto LAB_0c25b860;
    }
    uVar2 = (uint)(*(int *)(param_3 + 0x6b8) == 0);
    iStack_e4 = *(int *)(param_3 + 0x6bc) - uVar2;
    if (*(int *)(param_3 + 0x6bc) < (int)uVar2) {
      lVar17 = 0;
      lVar20 = 0;
      goto LAB_0c25b860;
    }
    lVar20 = 0;
LAB_0c25b688:
    uVar2 = *(uint *)(param_3 + 0x680);
    uVar9 = *(uint *)(param_3 + 0x684);
    lVar17 = FUN_0c67e758(uVar2,uVar9);
    if ((int)uVar9 < (int)(uint)(uVar2 < 0x2711)) {
      if ((int)(uint)(uVar2 == 0) <= (int)uVar9) {
        uVar8 = *(uint *)(param_3 + 0x690);
        iVar12 = *(int *)(param_3 + 0x694) * 3 + (uint)CARRY4(uVar8,uVar8) +
                 (uint)CARRY4(uVar8 * 2,uVar8);
        FUN_0c67e758(uVar8 * 100,
                     *(int *)(param_3 + 0x694) +
                     iVar12 + (iVar12 * 0x20 | uVar8 * 3 >> 0x1b) +
                              (uint)CARRY4(uVar8 * 3,uVar8 * 0x60) + (uint)CARRY4(uVar8 * 99,uVar8),
                     uVar2,uVar9);
      }
    }
    else {
      uVar4 = ((uVar2 & 0xfffff) + (uVar2 >> 0x14 | (uVar9 & 0xff) << 0xc) + ((uVar9 << 4) >> 0xc) +
               (uVar9 >> 0x1c) + ((int)uVar9 >> 0x1f & 0x21U)) % 0x19 +
              ((int)uVar9 >> 0x1f & 0xffffffe8U);
      lVar1 = (ulonglong)(uVar2 - uVar4) * 0xc28f5c29;
      uVar8 = (uint)lVar1;
      iVar12 = ((uVar9 - ((int)uVar4 >> 0x1f)) - (uint)(uVar2 < uVar4)) * -0x3d70a3d7 +
               (uVar2 - uVar4) * -0x70a3d70b + (int)((ulonglong)lVar1 >> 0x20);
      if (iVar12 < 0) {
        bVar14 = 0xfffffffc < uVar8;
        uVar8 = uVar8 + 3;
        iVar12 = iVar12 + (uint)bVar14;
      }
      FUN_0c67e758(*(undefined4 *)(param_3 + 0x690),*(undefined4 *)(param_3 + 0x694),
                   uVar8 >> 2 | iVar12 << 0x1e,iVar12 >> 2);
    }
  }
  iStack_e4 = (int)((ulonglong)lVar20 >> 0x20);
  uStack_e0 = (uint)lVar20;
  iStack_e8 = (int)((ulonglong)lVar17 >> 0x20);
  bVar14 = (uint)lVar17 < uStack_e0;
  if ((int)((iStack_e8 - iStack_e4) - (uint)bVar14) < 0 !=
      (SBORROW4(iStack_e8,iStack_e4) != SBORROW4(iStack_e8 - iStack_e4,(uint)bVar14))) {
    lVar17 = lVar20;
  }
  if ((int)((ulonglong)lVar17 >> 0x20) < (int)(uint)((int)lVar17 == 0)) {
    lVar20 = 0;
  }
  else {
    lVar20 = lVar17 - lVar16;
  }
LAB_0c25b860:
  puStack_bc = (undefined4 *)(param_3 + 0x6c0);
  FUN_0c25a864(auStack_b4,iStack_e4,(int)lVar20,(int)((ulonglong)lVar20 >> 0x20));
  FUN_0c25a864(auStack_a8,extraout_r1_00,(int)lVar17,(int)((ulonglong)lVar17 >> 0x20));
  FUN_0c25a864(auStack_9c,extraout_r1_01,(int)lVar16,(int)((ulonglong)lVar16 >> 0x20));
  if ((*(uint *)(param_3 + 0x6ac) & 0x20) == 0) {
    uVar9 = *(uint *)(param_3 + 0x698);
    iVar11 = *(int *)(param_3 + 0x69c);
    uVar2 = uVar9;
    iVar12 = iVar11;
  }
  else {
    iVar11 = *(int *)(param_3 + 0x68c);
    uVar9 = *(uint *)(param_3 + 0x698);
    uVar2 = *(uint *)(param_3 + 0x688);
    iVar12 = *(int *)(param_3 + 0x69c);
  }
  uVar4 = *(uint *)(param_3 + 0x690);
  uVar8 = uVar4;
  iVar13 = *(int *)(param_3 + 0x694);
  if ((*(uint *)(param_3 + 0x6ac) & 0x40) != 0) {
    uVar8 = *(uint *)(param_3 + 0x680);
    iVar13 = *(int *)(param_3 + 0x684);
  }
  uVar7 = uVar2 + uVar8;
  uVar8 = iVar11 + iVar13 + (uint)CARRY4(uVar2,uVar8);
  uVar2 = uVar9 + uVar4;
  iVar12 = iVar12 + *(int *)(param_3 + 0x694) + (uint)CARRY4(uVar9,uVar4);
  if ((int)uVar8 < (int)(uint)(uVar7 < 0x2711)) {
    if ((int)uVar8 < (int)(uint)(uVar7 == 0)) {
      uVar15 = 0;
    }
    else {
      iVar11 = iVar12 * 3 + (uint)CARRY4(uVar2,uVar2) + (uint)CARRY4(uVar2 * 2,uVar2);
      uVar15 = FUN_0c67e758(uVar2 * 100,
                            iVar12 + iVar11 + (iVar11 * 0x20 | uVar2 * 3 >> 0x1b) +
                                              (uint)CARRY4(uVar2 * 3,uVar2 * 0x60) +
                                     (uint)CARRY4(uVar2 * 99,uVar2),uVar7,uVar8);
    }
  }
  else {
    uVar9 = ((uVar7 & 0xfffff) + (uVar7 >> 0x14 | uVar8 * 0x1000 & 0xfffff) + (uVar8 * 0x10 >> 0xc)
             + (uVar8 >> 0x1c) + ((int)uVar8 >> 0x1f & 0x21U)) % 0x19 +
            ((int)uVar8 >> 0x1f & 0xffffffe8U);
    lVar16 = (ulonglong)(uVar7 - uVar9) * 0xc28f5c29;
    uVar4 = (uint)lVar16;
    iVar11 = ((uVar8 - ((int)uVar9 >> 0x1f)) - (uint)(uVar7 < uVar9)) * -0x3d70a3d7 +
             (uVar7 - uVar9) * -0x70a3d70b + (int)((ulonglong)lVar16 >> 0x20);
    if (iVar11 < 0) {
      bVar14 = 0xfffffffc < uVar4;
      uVar4 = uVar4 + 3;
      iVar11 = iVar11 + (uint)bVar14;
    }
    uVar15 = FUN_0c67e758(uVar2,iVar12,uVar4 >> 2 | iVar11 << 0x1e,iVar11 >> 2);
  }
  uStack_cc = (undefined4)uVar15;
  uVar5 = *(undefined4 *)(param_3 + 0x128);
  FUN_0c25aa18(uVar7,uVar8,auStack_6c);
  FUN_0c25aa18(*(undefined4 *)(param_3 + 0x690),*(undefined4 *)(param_3 + 0x694),&iStack_80);
  FUN_0c25aa18(*(undefined4 *)(param_3 + 0x698),*(undefined4 *)(param_3 + 0x69c),(int)&uStack_78 + 2
              );
  FUN_0c25aa18(*(undefined4 *)(param_3 + 0x6b8),*(undefined4 *)(param_3 + 0x6bc),auStack_62);
  FUN_0c25aa18(*puStack_bc,*(undefined4 *)(param_3 + 0x6c4),auStack_58);
  FUN_0c25aa18(*(undefined4 *)(param_3 + 0x6a0),*(undefined4 *)(param_3 + 0x6a4),auStack_4e);
  FUN_0c254ea8(uVar5,0x2cb44684,uStack_cc,(int)((ulonglong)uVar15 >> 0x20));
  FUN_0c12b678(*(undefined4 *)(param_3 + 0x128));
  return 0;
}


