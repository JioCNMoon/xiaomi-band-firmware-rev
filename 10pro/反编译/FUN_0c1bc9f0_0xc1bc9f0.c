// FUN_0c1bc9f0 @ 0xc1bc9f0  (thumb)

void FUN_0c1bc9f0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 unaff_r4;
  uint uVar23;
  undefined4 unaff_r5;
  uint uVar24;
  uint uVar25;
  int iVar26;
  undefined8 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar27;
  bool bVar28;
  undefined8 in_d0;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  unaff_r7[5] = in_d0;
  uVar29 = FUN_0c67de50();
  unaff_r7[4] = uVar29;
  uVar29 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 10),*(undefined4 *)((int)unaff_r7 + 0x4c));
  *unaff_r7 = uVar29;
  uVar29 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 3),*(undefined4 *)((int)unaff_r7 + 0x14));
  uVar11 = *(undefined4 *)(unaff_r7 + 0xb);
  unaff_r7[0xb] = uVar29;
  *(undefined4 *)(unaff_r7 + 1) = uVar11;
  uVar11 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r9 + 0x20) = unaff_r4;
  *(undefined4 *)(unaff_r9 + 0x24) = unaff_r5;
  iVar26 = *(int *)((int)unaff_r7 + 0x44);
  uVar24 = *(uint *)(unaff_r7 + 9);
  iVar8 = *(int *)((int)unaff_r7 + 0x3c);
  uVar23 = *(uint *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r9 + 0x50) = uVar11;
  iVar4 = *(int *)((int)unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r9 + 0x54) = *(undefined4 *)(unaff_r7 + 0xd);
  uVar1 = *(uint *)((int)unaff_r7 + 0x54);
  uVar12 = *(int *)(iVar4 + 0xcc) * 4;
  iVar13 = uVar12 + uVar1;
  *(int *)((int)unaff_r7 + 0x54) = iVar13;
  iVar2 = *(int *)((int)unaff_r7 + 0x94) + (uint)CARRY4(uVar12,uVar1);
  *(int *)(unaff_r9 + 0x10) = iVar13;
  *(int *)(unaff_r9 + 0x14) = iVar2;
  iVar13 = *(int *)(iVar4 + 0xcc);
  *(int *)(unaff_r7 + 9) = iVar2;
  *(int *)(unaff_r7 + 0x12) = iVar8;
  if (0 < iVar13) {
    iVar2 = 0;
    do {
      iVar27 = *(int *)(*(int *)(iVar4 + 0xd4) + iVar2 * 4);
      if (iVar27 != 0) {
        iVar13 = iVar26 + (uint)(0xfffffffe < uVar24);
        do {
          iVar26 = iVar13;
          uVar24 = uVar24 + 1;
          iVar13 = *(int *)(iVar27 + 0x18);
          *(uint *)(unaff_r9 + 0x68) = uVar24;
          *(int *)(unaff_r9 + 0x6c) = iVar26;
          uVar1 = (iVar13 + 0xd + *(int *)(iVar27 + 0x1c) * 2) * 4;
          bVar28 = CARRY4(uVar1,uVar23);
          uVar23 = uVar1 + uVar23;
          iVar8 = iVar8 + (uint)bVar28;
          *(int *)(unaff_r9 + 0x74) = iVar8;
          *(uint *)(unaff_r9 + 0x70) = uVar23;
          iVar27 = *(int *)(iVar27 + 0x28);
          iVar13 = iVar26 + (uint)(0xfffffffe < uVar24);
        } while (iVar27 != 0);
        iVar13 = *(int *)(iVar4 + 0xcc);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar13);
    *(int *)(unaff_r7 + 0x12) = iVar8;
  }
  iVar4 = 0;
  iVar8 = *(int *)((int)unaff_r7 + 0x34);
  iVar13 = *(uint *)(unaff_r7 + 0x11) + 3;
  iVar2 = unaff_r8 + (uint)(0xfffffffc < *(uint *)(unaff_r7 + 0x11));
  *(int *)(unaff_r9 + 0x20) = iVar13;
  *(int *)(unaff_r9 + 0x24) = iVar2;
  *(int *)((int)unaff_r7 + 0x44) = iVar13;
  iVar13 = *(int *)(iVar8 + 0x28);
  *(int *)(unaff_r7 + 8) = iVar2;
  *(int *)(unaff_r9 + 0x28) = iVar13;
  *(int *)(unaff_r9 + 0x2c) = iVar13 >> 0x1f;
  iVar2 = (*(int *)(iVar8 + 0x2c) + *(int *)(iVar8 + 0x24)) * 4;
  *(int *)(unaff_r9 + 0x30) = iVar2;
  *(undefined4 *)(unaff_r9 + 0x34) = 0;
  *(int *)((int)unaff_r7 + 0x94) = iVar2;
  iVar2 = *(int *)(iVar8 + 0x2c);
  if (0 < iVar2) {
    iVar27 = 0;
    iVar8 = *(int *)(iVar8 + 0x38);
    uVar1 = *(uint *)((int)unaff_r7 + 0x94);
    do {
      uVar12 = *(uint *)(iVar8 + iVar27 * 4);
      while ((uVar12 & 1) == 0) {
        uVar3 = (uint)(*(byte *)(uVar12 + 7) >> 7);
        uVar12 = ((*(uint *)(uVar12 + 4) & 0x7fffffff) << uVar3) + (0x11 - uVar3);
        bVar28 = CARRY4(uVar12,uVar1);
        uVar1 = uVar12 + uVar1;
        iVar4 = iVar4 + (uint)bVar28;
        *(uint *)(unaff_r9 + 0x30) = uVar1;
        iVar8 = *(int *)((int)unaff_r7 + 0x34);
        *(int *)(unaff_r9 + 0x34) = iVar4;
        iVar2 = *(int *)(iVar8 + 0x2c);
        iVar27 = iVar27 + 1;
        if (iVar2 <= iVar27) goto LAB_0c1bcb56;
        iVar8 = *(int *)(iVar8 + 0x38);
        uVar12 = *(uint *)(iVar8 + iVar27 * 4);
      }
      iVar27 = iVar27 + 1;
    } while (iVar27 < iVar2);
LAB_0c1bcb56:
    *(uint *)((int)unaff_r7 + 0x94) = uVar1;
  }
  *(int *)((int)unaff_r7 + 0x3c) = iVar13;
  uVar29 = FUN_0c685550((int)unaff_r7[0xe]);
  uVar30 = _fusion_center_update_device((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
  uVar29 = unaff_r7[0xf];
  *(undefined8 *)(unaff_r9 + 0x38) = uVar30;
  *(int *)(unaff_r7 + 0x11) = (int)((ulonglong)uVar30 >> 0x20);
  uVar29 = FUN_0c685550((int)uVar29);
  uVar29 = _fusion_center_update_device((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
  uVar14 = *(undefined4 *)((int)unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r9 + 0x78) = *(undefined4 *)(unaff_r7 + 10);
  *(undefined4 *)(unaff_r9 + 0x7c) = *(undefined4 *)((int)unaff_r7 + 0x4c);
  uVar11 = *(undefined4 *)(unaff_r7 + 3);
  *(undefined4 *)(unaff_r9 + 0x84) = *(undefined4 *)(unaff_r7 + 7);
  *(undefined4 *)(unaff_r9 + 0x90) = uVar11;
  uVar11 = *(undefined4 *)((int)unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r9 + 0x88) = *(undefined4 *)(unaff_r7 + 6);
  *(undefined4 *)(unaff_r9 + 0x94) = uVar11;
  uVar11 = *(undefined4 *)((int)unaff_r7 + 100);
  *(undefined4 *)(unaff_r9 + 0x8c) = *(undefined4 *)((int)unaff_r7 + 0x1c);
  *(undefined4 *)(unaff_r9 + 0x80) = uVar11;
  uVar15 = *(undefined4 *)((int)unaff_r7 + 0xc);
  uVar11 = *(undefined4 *)(unaff_r7 + 2);
  *(undefined8 *)(unaff_r9 + 0x40) = uVar29;
  *(undefined4 *)(unaff_r9 + 0x98) = uVar11;
  *(undefined4 *)(unaff_r9 + 0x9c) = uVar15;
  *(int *)(unaff_r7 + 0xf) = (int)uVar29;
  uVar31 = FUN_0c67ddd8(uVar14);
  uVar31 = fusion_center_subscribe_all
                     ((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),*(undefined4 *)(unaff_r7 + 5),
                      *(undefined4 *)((int)unaff_r7 + 0x2c));
  uVar11 = *(undefined4 *)(unaff_r7 + 0x11);
  unaff_r7[0x11] = uVar31;
  uVar30 = FUN_0c67de50((int)uVar30,uVar11);
  uVar30 = fusion_center_subscribe_all
                     (*(undefined4 *)(unaff_r7 + 0x11),*(undefined4 *)((int)unaff_r7 + 0x8c),
                      (int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
  uVar30 = fusion_center_subscribe_all
                     ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),*(undefined4 *)(unaff_r7 + 4),
                      *(undefined4 *)((int)unaff_r7 + 0x24));
  uVar31 = FUN_0c67de50(uVar24,iVar26);
  uVar30 = fusion_center_subscribe_all
                     ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar31,
                      (int)((ulonglong)uVar31 >> 0x20));
  uVar30 = fusion_center_subscribe_all
                     ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),*(undefined4 *)unaff_r7,
                      *(undefined4 *)((int)unaff_r7 + 4));
  uVar30 = fusion_center_subscribe_all
                     ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),*(undefined4 *)(unaff_r7 + 0xb),
                      *(undefined4 *)((int)unaff_r7 + 0x5c));
  uVar31 = FUN_0c67de50(*(undefined4 *)((int)unaff_r7 + 0x44),*(undefined4 *)(unaff_r7 + 8));
  fusion_center_subscribe_all
            ((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar31,
             (int)((ulonglong)uVar31 >> 0x20));
  uVar30 = _fusion_center_update_device();
  uVar25 = *(uint *)((int)unaff_r7 + 0x94);
  *(undefined8 *)(unaff_r9 + 0x20) = uVar30;
  uVar24 = *(uint *)(unaff_r7 + 0xf);
  uVar3 = *(uint *)(unaff_r7 + 6);
  uVar16 = uVar24 + uVar25;
  uVar1 = *(uint *)(unaff_r7 + 0x10);
  uVar17 = uVar16 + uVar1;
  iVar2 = *(int *)(unaff_r7 + 0xd);
  uVar12 = *(uint *)(unaff_r7 + 1);
  uVar18 = uVar17 + uVar12;
  iVar26 = *(int *)(unaff_r7 + 0xc);
  iVar8 = *(int *)(unaff_r7 + 0x12);
  uVar19 = uVar18 + uVar23;
  uVar9 = *(uint *)((int)unaff_r7 + 100);
  uVar20 = uVar19 + uVar9;
  iVar10 = *(int *)(unaff_r7 + 7);
  uVar21 = uVar20 + uVar3;
  iVar13 = *(int *)((int)unaff_r7 + 0x1c);
  uVar5 = *(uint *)(unaff_r7 + 2);
  uVar22 = uVar21 + uVar5;
  iVar27 = *(int *)((int)unaff_r7 + 0xc);
  uVar6 = *(uint *)((int)unaff_r7 + 0x54);
  iVar7 = *(int *)(unaff_r7 + 9);
  *(uint *)(unaff_r9 + 0x10) = uVar22 + uVar6;
  *(uint *)(unaff_r9 + 0x14) =
       iVar7 + iVar27 + iVar13 + iVar10 + iVar8 + iVar26 + iVar2 + (int)((ulonglong)uVar29 >> 0x20)
                                                                   + iVar4 + (uint)CARRY4(uVar24,
                                                  uVar25) + (uint)CARRY4(uVar16,uVar1) +
                                                  (uint)CARRY4(uVar17,uVar12) +
                                                  (uint)CARRY4(uVar18,uVar23) +
                                          (uint)CARRY4(uVar19,uVar9) + (uint)CARRY4(uVar20,uVar3) +
                        (uint)CARRY4(uVar21,uVar5) + (uint)CARRY4(uVar22,uVar6);
  return;
}


