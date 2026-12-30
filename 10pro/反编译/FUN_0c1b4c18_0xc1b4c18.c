// FUN_0c1b4c18 @ 0xc1b4c18  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1b4c30 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c1b4c18(undefined4 *param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined8 in_d0;
  undefined8 uVar24;
  ulonglong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uStack_60;
  undefined1 auStack_54 [36];
  int iStack_30;
  
  uVar13 = param_1[2];
  uVar15 = param_1[3];
  uVar24 = FUN_0c6813f8((int)*(undefined8 *)(param_1 + 2),(int)((ulonglong)in_d0 >> 0x20),0);
  iVar2 = FUN_0c67e40c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
  if (iVar2 < 0) {
    iVar2 = iVar2 + 0xc;
  }
  uVar13 = _fusion_center_update_image(uVar13,uVar15,0,0x40280000);
  uVar24 = FUN_0c685308(uVar13);
  fusion_center_subscribe_all((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),*param_1,param_1[1]);
  uVar25 = _fusion_center_update_device();
  iVar18 = (int)(uVar25 >> 0x20);
  uVar8 = (uint)uVar25;
  uVar9 = uVar8 - 0x7b1;
  uVar20 = iVar18 - (uint)(uVar8 < 0x7b1);
  uVar17 = uVar20 & 0x80000000;
  uVar14 = uVar9 & 3;
  if ((int)uVar17 < 0) {
    uVar17 = uVar14 - 1 | 0xfffffffc;
    uVar14 = uVar17 + 1;
    uVar17 = -(uint)(uVar17 != 0xffffffff);
  }
  uVar22 = uVar8 - 0x76d;
  uVar3 = iVar18 - (uint)(uVar8 < 0x76d);
  uVar10 = ((uVar22 >> 0x14 | uVar3 * 0x1000 & 0xfffff) + (uVar22 & 0xfffff) + (uVar3 * 0x10 >> 0xc)
            + (uVar3 >> 0x1c) + ((int)uVar3 >> 0x1f & 0x21U)) % 0x19 +
           ((int)uVar3 >> 0x1f & 0xffffffe8U);
  lVar1 = (ulonglong)(uVar22 - uVar10) * 0xc28f5c29;
  uVar4 = (uint)lVar1;
  iVar11 = ((uVar3 - ((int)uVar10 >> 0x1f)) - (uint)(uVar22 < uVar10)) * -0x3d70a3d7 +
           (uVar22 - uVar10) * -0x70a3d70b + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar11 < 0) {
    bVar23 = 0xfffffffc < uVar4;
    uVar4 = uVar4 + 3;
    iVar11 = iVar11 + (uint)bVar23;
  }
  uVar4 = uVar4 >> 2;
  uVar10 = uVar4 | iVar11 << 0x1e;
  iVar12 = (iVar11 >> 2) * 3 + (uint)CARRY4(uVar10,uVar10) + (uint)CARRY4(uVar10 * 2,uVar10);
  uVar5 = uVar22 + uVar4 * -100;
  iVar11 = (uVar3 - ((iVar11 >> 2) +
                    iVar12 + (iVar12 * 0x20 | uVar10 * 3 >> 0x1b) +
                             (uint)CARRY4(uVar10 * 3,uVar4 * 0x60) +
                    (uint)CARRY4(uVar10 * 99,uVar10))) - (uint)(uVar22 < uVar4 * 100);
  uVar16 = uVar8 - 0x641;
  uVar21 = iVar18 - (uint)(uVar8 < 0x641);
  uVar10 = ((uVar16 >> 0x14 | uVar21 * 0x1000 & 0xfffff) + (uVar16 & 0xfffff) +
            (uVar21 * 0x10 >> 0xc) + (uVar21 >> 0x1c) + ((int)uVar21 >> 0x1f & 0x21U)) % 0x19 +
           ((int)uVar21 >> 0x1f & 0xffffffe8U);
  lVar1 = (ulonglong)(uVar16 - uVar10) * 0xc28f5c29;
  uVar4 = (uint)lVar1;
  iVar12 = ((uVar21 - ((int)uVar10 >> 0x1f)) - (uint)(uVar16 < uVar10)) * -0x3d70a3d7 +
           (uVar16 - uVar10) * -0x70a3d70b + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar12 < 0) {
    bVar23 = 0xfffffff0 < uVar4;
    uVar4 = uVar4 + 0xf;
    iVar12 = iVar12 + (uint)bVar23;
  }
  uVar4 = uVar4 >> 4;
  uVar10 = uVar4 | iVar12 << 0x1c;
  uVar6 = uVar16 + uVar4 * -400;
  uVar7 = ((int)uVar17 >> 0x1f) * -4;
  iVar12 = (uVar21 - (((iVar12 >> 4) +
                      (((iVar12 >> 4) * 3 + (uint)CARRY4(uVar10,uVar10) +
                       (uint)CARRY4(uVar10 * 2,uVar10)) * 8 | uVar10 * 3 >> 0x1d) +
                      (uint)CARRY4(uVar10 * 0x18,uVar10)) * 0x10 | uVar10 * 0x19 >> 0x1c)) -
           (uint)(uVar16 < uVar4 * 400);
  uVar4 = uVar7 + uVar14;
  uVar10 = uVar9 - uVar4;
  iVar19 = (uVar20 - (uVar17 + CARRY4(uVar7,uVar14))) - (uint)(uVar9 < uVar4);
  if (iVar19 < 0) {
    bVar23 = 0xfffffffc < uVar10;
    uVar10 = uVar10 + 3;
    iVar19 = iVar19 + (uint)bVar23;
  }
  uVar9 = uVar8 - 0x7b2;
  uVar17 = uVar10 >> 2 | iVar19 << 0x1e;
  iVar18 = iVar18 - (uint)(uVar8 < 0x7b2);
  iVar18 = iVar18 + ((iVar18 + (iVar18 * 8 | uVar9 >> 0x1d) + (uint)CARRY4(uVar9 * 8,uVar9)) * 8 |
                    uVar9 * 9 >> 0x1d) + (uint)CARRY4(uVar9 * 0x48,uVar9);
  uVar8 = uVar17 + uVar9 * 0x16d;
  if (iVar11 < 0) {
    uVar14 = 100;
  }
  else {
    uVar14 = 0;
  }
  uVar20 = uVar14 + uVar5;
  uVar4 = uVar22 - uVar20;
  uVar3 = (uVar3 - (iVar11 + (uint)CARRY4(uVar14,uVar5))) - (uint)(uVar22 < uVar20);
  uVar14 = ((uVar4 >> 0x14 | uVar3 * 0x1000 & 0xfffff) + (uVar4 & 0xfffff) + (uVar3 * 0x10 >> 0xc) +
            (uVar3 >> 0x1c) + ((int)uVar3 >> 0x1f & 0x21U)) % 0x19 +
           ((int)uVar3 >> 0x1f & 0xffffffe8U);
  lVar1 = (ulonglong)(uVar4 - uVar14) * 0xc28f5c29;
  uVar20 = (uint)lVar1;
  iVar11 = ((uVar3 - ((int)uVar14 >> 0x1f)) - (uint)(uVar4 < uVar14)) * -0x3d70a3d7 +
           (uVar4 - uVar14) * -0x70a3d70b + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar11 < 0) {
    bVar23 = 0xfffffffc < uVar20;
    uVar20 = uVar20 + 3;
    iVar11 = iVar11 + (uint)bVar23;
  }
  uVar14 = uVar20 >> 2 | iVar11 << 0x1e;
  uVar20 = uVar8 - uVar14;
  if (iVar12 < 0) {
    uVar3 = 400;
  }
  else {
    uVar3 = 0;
  }
  uVar4 = uVar3 + uVar6;
  uVar10 = uVar16 - uVar4;
  uVar3 = (uVar21 - (iVar12 + (uint)CARRY4(uVar3,uVar6))) - (uint)(uVar16 < uVar4);
  uVar22 = ((uVar10 & 0xfffff) + (uVar10 >> 0x14 | uVar3 * 0x1000 & 0xfffff) + (uVar3 * 0x10 >> 0xc)
            + (uVar3 >> 0x1c) + ((int)uVar3 >> 0x1f & 0x21U)) % 0x19 +
           ((int)uVar3 >> 0x1f & 0xffffffe8U);
  lVar1 = (ulonglong)(uVar10 - uVar22) * 0xc28f5c29;
  uVar4 = (uint)lVar1;
  iVar12 = ((uVar3 - ((int)uVar22 >> 0x1f)) - (uint)(uVar10 < uVar22)) * -0x3d70a3d7 +
           (uVar10 - uVar22) * -0x70a3d70b + (int)((ulonglong)lVar1 >> 0x20);
  if (iVar12 < 0) {
    bVar23 = 0xfffffff0 < uVar4;
    uVar4 = uVar4 + 0xf;
    iVar12 = iVar12 + (uint)bVar23;
  }
  uVar3 = uVar4 >> 4 | iVar12 << 0x1c;
  uVar24 = FUN_0c67de50(uVar20 + uVar3,
                        (((iVar18 + (iVar18 * 4 | uVar9 * 0x49 >> 0x1e) +
                                    (uint)CARRY4(uVar9 * 0x49,uVar9 * 0x124) +
                          (iVar19 >> 2) + (uint)CARRY4(uVar17,uVar9 * 0x16d)) - (iVar11 >> 2)) -
                        (uint)(uVar8 < uVar14)) + (iVar12 >> 4) + (uint)CARRY4(uVar20,uVar3));
  if (0 < iVar2) {
    iVar18 = 0x16d;
    if ((uVar25 & 3) == 0) {
      iVar18 = 0x16e;
    }
    lVar1 = uVar25 * -0x70a3d70a3d70a3d7;
    uVar9 = (uint)((ulonglong)(lVar1 + 0x51eb851eb851eb0) >> 0x20);
    uVar14 = uVar9 >> 4 | (int)lVar1 << 0x1c;
    uVar17 = (uint)((ulonglong)(lVar1 + 0x51eb851eb851eb8) >> 0x20);
    uVar8 = uVar17 >> 2 | (int)lVar1 << 0x1e;
    uVar24 = fusion_center_subscribe_all((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x403f0000);
    if (iVar2 != 1) {
      uVar26 = FUN_0c67ddd8((iVar18 + (uint)(uVar14 < 0xa3d70b &&
                                            (uint)(0x3d70a3d6 <
                                                  ((uint)(lVar1 + 0x51eb851eb851eb0) >> 4 |
                                                  uVar9 * 0x10000000)) <= uVar14 - 0xa3d70a) +
                            -0x151) - (uint)(uVar8 < 0x28f5c29 &&
                                            (uint)(0xf5c28f5c <
                                                  ((uint)(lVar1 + 0x51eb851eb851eb8) >> 2 |
                                                  uVar17 * 0x40000000)) <= uVar8 + 0xfd70a3d8));
      uVar24 = fusion_center_subscribe_all
                         ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar26,
                          (int)((ulonglong)uVar26 >> 0x20));
      if (iVar2 != 2) {
        uVar24 = fusion_center_subscribe_all
                           ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x403f0000);
        if (iVar2 != 3) {
          uVar24 = fusion_center_subscribe_all
                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x403e0000);
          if (iVar2 != 4) {
            uVar24 = fusion_center_subscribe_all
                               ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x403f0000);
            if (iVar2 != 5) {
              uVar24 = fusion_center_subscribe_all
                                 ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x403e0000);
              if (iVar2 != 6) {
                uVar24 = fusion_center_subscribe_all
                                   ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x403f0000);
                if (iVar2 != 7) {
                  uVar24 = fusion_center_subscribe_all
                                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x403f0000);
                  if (iVar2 != 8) {
                    uVar24 = fusion_center_subscribe_all
                                       ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x403e0000);
                    if (iVar2 != 9) {
                      uVar24 = fusion_center_subscribe_all
                                         ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x403f0000)
                      ;
                      if (iVar2 != 10) {
                        uVar24 = fusion_center_subscribe_all
                                           ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,
                                            0x403e0000);
                        if (iVar2 != 0xb) {
                          uVar24 = fusion_center_subscribe_all
                                             ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,
                                              0x403f0000);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar26 = _fusion_async_cb(param_1[6],param_1[7],0,0x414b7740);
  uVar27 = _fusion_async_cb(param_1[8],param_1[9],0,0x40ed4c00);
  uVar26 = fusion_center_subscribe_all
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                      (int)((ulonglong)uVar27 >> 0x20));
  uVar27 = _fusion_async_cb(param_1[10],param_1[0xb],0,0x408f4000);
  uVar26 = fusion_center_subscribe_all
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                      (int)((ulonglong)uVar27 >> 0x20));
  uVar26 = fusion_center_subscribe_all
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),param_1[0xc],param_1[0xd]);
  uVar27 = FUN_0c67db3c(param_1[4],param_1[5],0,0x3ff00000);
  uVar24 = fusion_center_subscribe_all
                     ((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar24,
                      (int)((ulonglong)uVar24 >> 0x20));
  uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x41949970);
  uVar24 = fusion_center_subscribe_all
                     ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar24,
                      (int)((ulonglong)uVar24 >> 0x20));
  if (param_2 != 0) {
    uVar26 = _fusion_center_update_device();
    uStack_60 = FUN_0c67e758((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),1000,0);
    FUN_0c1349ac(&uStack_60,auStack_54);
    uVar26 = FUN_0c67ddd8((iStack_30 / 0x3c) * -60000);
    uVar24 = fusion_center_subscribe_all
                       ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar26,
                        (int)((ulonglong)uVar26 >> 0x20));
  }
  uVar15 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar13 = (undefined4)uVar24;
  iVar2 = FUN_0c67e3b8(uVar13,uVar15,0xc2dc0000,0xc33eb208);
  if (iVar2 != 0) {
    iVar2 = FUN_0c67e3a4(uVar13,uVar15,0xc2dc0000,0x433eb208);
    if (iVar2 != 0) {
      uVar24 = FUN_0c680438(uVar13);
      uVar24 = fusion_center_subscribe_all((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0);
      return uVar24;
    }
  }
  return 0x7ff8000000000000;
}


