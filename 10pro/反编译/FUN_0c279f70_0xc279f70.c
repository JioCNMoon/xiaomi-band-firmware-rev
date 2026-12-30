// FUN_0c279f70 @ 0xc279f70  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c279f70(uint *param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  longlong lVar25;
  longlong lVar26;
  undefined4 *puStack_ac;
  uint *puStack_a8;
  uint *puStack_a4;
  uint uStack_a0;
  int iStack_9c;
  uint uStack_98;
  uint *puStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_44 [6];
  undefined1 auStack_3e [6];
  undefined1 auStack_38 [12];
  
  if ((*param_1 & 0xffff00) != 0) {
    return 0;
  }
  FUN_0c27bb54(&uStack_58);
  iVar2 = FUN_0c27bba4(uStack_58,uStack_54,uStack_50,uStack_4c,uRam201038d0,uRam201038d4,
                       uRam201038d8,uRam201038dc);
  if (cRam201038cc == '\0') {
    cRam201038cc = '\x01';
    FUN_0c12b54c(0x2cb4c0b0,1,0x42,uRam20103a50);
  }
  if ((param_3 == 0) && (iVar2 < 0x1f5)) {
    return 0;
  }
  uVar3 = *param_2;
  uVar9 = param_2[1];
  iVar4 = FUN_0c27bba4(uStack_58,uStack_54,uStack_50,uStack_4c,uVar3,uVar9,param_2[2],param_2[3]);
  puVar15 = puRam20103a4c;
  puVar16 = puRam20103a48;
  uVar23 = CONCAT44(uVar9,uVar3);
  uStack_84 = 0x2d2d;
  uStack_80 = 0x2d2d;
  iStack_9c = iRam20103a34;
  uRam201038d0 = uStack_58;
  uRam201038d4 = uStack_54;
  uRam201038d8 = uStack_50;
  uRam201038dc = uStack_4c;
  uStack_98 = uRam20103a30;
  iVar2 = iRam20103a3c;
  puVar5 = puRam20103a38;
  if (puRam201038c4 == (uint *)0x0) {
    puStack_a8 = puRam20103a48;
    puStack_8c = puRam20103a4c;
    if (puRam20103a4c != (uint *)0x0 || puRam20103a48 != (uint *)0x0) {
      puStack_8c = puRam201038c4;
      bVar22 = true;
      puStack_a8 = puRam201038c4;
      goto LAB_0c27a3ac;
    }
    bVar1 = true;
LAB_0c27a354:
    if (uRam20103a40 != 0 || iRam20103a44 != 0) {
      iVar10 = iStack_9c * 3 + (uint)CARRY4(uStack_98,uStack_98) +
               (uint)CARRY4(uStack_98 * 2,uStack_98);
      FUN_0c67e758(uStack_98 * 100,
                   iStack_9c +
                   iVar10 + (iVar10 * 0x20 | uStack_98 * 3 >> 0x1b) +
                            (uint)CARRY4(uStack_98 * 3,uStack_98 * 0x60) +
                   (uint)CARRY4(uStack_98 * 99,uStack_98),uRam20103a40,iRam20103a44,uVar23);
      wakeup_next_send(&uStack_80,4,0x2cb4c0f4);
    }
  }
  else {
    bVar22 = true;
    puStack_a8 = (uint *)0x0;
    bVar19 = false;
    puStack_8c = (uint *)0x0;
    bVar1 = true;
    bVar20 = false;
    uStack_a0 = uRam20103a40;
    puStack_a4 = puRam20103a48;
    puVar13 = puRam201038c4;
    iVar10 = iRam20103a44;
    puVar18 = puRam20103a4c;
    do {
      bVar21 = CARRY4((uint)puVar5,puVar13[0x4c]);
      puVar5 = (uint *)((int)puVar5 + puVar13[0x4c]);
      iVar2 = iVar2 + puVar13[0x4d] + (uint)bVar21;
      bVar21 = CARRY4(uStack_98,puVar13[0x50]);
      uStack_98 = uStack_98 + puVar13[0x50];
      iStack_9c = iStack_9c + puVar13[0x51] + (uint)bVar21;
      uVar11 = puVar13[0x4a];
      if (uVar11 == 0 && puVar13[0x4b] == 0) {
        bVar1 = false;
        uVar12 = puVar13[0x4e];
        uVar11 = puVar13[0x4f];
        if (uVar12 == 0 && uVar11 == 0) goto LAB_0c27a0fa;
LAB_0c27a088:
        if (*(char *)((int)puVar13 + 0x159) == '\0') {
          bVar20 = CARRY4(uVar12,uStack_a0);
          uStack_a0 = uVar12 + uStack_a0;
          *(undefined1 *)((int)puVar13 + 0x159) = 1;
          iVar10 = uVar11 + iVar10 + (uint)bVar20;
          bVar20 = true;
        }
      }
      else {
        if ((char)puVar13[0x56] == '\0') {
          bVar19 = CARRY4(uVar11,(uint)puStack_a4);
          puStack_a4 = (uint *)(uVar11 + (int)puStack_a4);
          *(undefined1 *)(puVar13 + 0x56) = 1;
          puVar18 = (uint *)((int)puVar18 + puVar13[0x4b] + (uint)bVar19);
          bVar19 = true;
        }
        uVar12 = puVar13[0x4e];
        uVar11 = puVar13[0x4f];
        if (uVar12 != 0 || uVar11 != 0) goto LAB_0c27a088;
LAB_0c27a0fa:
        bVar22 = false;
      }
      if (*(char *)((int)puVar13 + 0x115) != '\0') {
        bVar21 = (uint *)0xfffffffe < puStack_a8;
        puStack_a8 = (uint *)((int)puStack_a8 + 1);
        puStack_8c = (uint *)((int)puStack_8c + (uint)bVar21);
      }
      puVar13 = (uint *)*puVar13;
    } while (puVar13 != (uint *)0x0);
    if (bVar20) {
      uRam20103a40 = uStack_a0;
      iRam20103a44 = iVar10;
    }
    if (bVar19) {
      puRam20103a48 = puStack_a4;
      puVar15 = puVar18;
      puVar16 = puStack_a4;
      puRam20103a4c = puVar18;
    }
    uVar24 = CONCAT44(uVar9,uVar3);
    if ((bVar1) && (uVar24 = uVar23, puVar16 != (uint *)0x0 || puVar15 != (uint *)0x0)) {
LAB_0c27a3ac:
      iVar10 = iVar2 * 3 + (uint)CARRY4((uint)puVar5,(uint)puVar5) +
               (uint)CARRY4((int)puVar5 * 2,(uint)puVar5);
      uVar24 = FUN_0c67e758((int)puVar5 * 100,
                            iVar2 + iVar10 + (iVar10 * 0x20 | (uint)((int)puVar5 * 3) >> 0x1b) +
                                             (uint)CARRY4((int)puVar5 * 3,(int)puVar5 * 0x60) +
                                    (uint)CARRY4((int)puVar5 * 99,(uint)puVar5),puVar16,puVar15);
      wakeup_next_send(&uStack_84,4,0x2cb4c0f4);
      bVar1 = true;
    }
    uVar23 = uVar24;
    if (bVar22) goto LAB_0c27a354;
  }
  puStack_a4 = &uStack_84;
  puStack_ac = &uStack_80;
  iVar10 = uRam20103a24 * 0x20;
  *(uint *)(iVar10 + 0x201038e8) = uStack_98;
  uVar11 = uRam20103a24 + 1;
  *(int *)(iVar10 + 0x201038ec) = iStack_9c;
  *(uint **)(uRam20103a24 * 0x20 + 0x201038e0) = puVar5;
  *(int *)(iVar10 + 0x201038e4) = iVar2;
  uRam20103a24 = uVar11;
  *(undefined4 *)(iVar10 + 0x201038f0) = uStack_58;
  *(undefined4 *)(iVar10 + 0x201038f4) = uStack_54;
  *(undefined4 *)(iVar10 + 0x201038f8) = uStack_50;
  *(undefined4 *)(iVar10 + 0x201038fc) = uStack_4c;
  if (uVar11 < 10) {
    if (cRam20103a20 == '\0') {
      iVar6 = FUN_0c27bba4(uStack_58,uStack_54,uStack_50,uStack_4c,*param_2,param_2[1],param_2[2],
                           param_2[3]);
      iVar10 = iVar2;
      puVar16 = puVar5;
      iVar17 = iStack_9c;
      uVar11 = uStack_98;
      goto joined_r0x0c27a32c;
    }
  }
  else {
    uRam20103a24 = 0;
    cRam20103a20 = '\x01';
    uVar11 = 0;
  }
  iVar10 = uVar11 * 0x20;
  iVar6 = FUN_0c27bba4(uStack_58,uStack_54,uStack_50,uStack_4c,*(undefined4 *)(iVar10 + 0x201038f0),
                       *(undefined4 *)(iVar10 + 0x201038f4),*(undefined4 *)(iVar10 + 0x201038f8),
                       *(undefined4 *)(iVar10 + 0x201038fc));
  puVar15 = *(uint **)(uRam20103a24 * 0x20 + 0x201038e0);
  iVar17 = uRam20103a24 * 0x20;
  puVar16 = (uint *)((int)puVar5 - (int)puVar15);
  iVar10 = (iVar2 - *(int *)(iVar17 + 0x201038e4)) - (uint)(puVar5 < puVar15);
  uVar11 = uStack_98 - *(uint *)(iVar17 + 0x201038e8);
  iVar17 = (iStack_9c - *(int *)(iVar17 + 0x201038ec)) -
           (uint)(uStack_98 < *(uint *)(iVar17 + 0x201038e8));
joined_r0x0c27a32c:
  if (iVar6 == 0) {
    uVar23 = 0x3f50624dd2f1a9fc;
  }
  else {
    uVar23 = FUN_0c67ddd8();
    uVar23 = _fusion_center_update_image((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x408f4000);
  }
  uVar3 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar24 = FUN_0c67de50(puVar16,iVar10);
  _fusion_center_update_image((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,uVar3);
  lVar25 = _fusion_center_update_device();
  iVar10 = (int)((ulonglong)lVar25 >> 0x20);
  uVar24 = FUN_0c67de50(uVar11,iVar17);
  _fusion_center_update_image((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,uVar3);
  lVar26 = _fusion_center_update_device();
  puVar15 = puRam20103a4c;
  puVar16 = puRam20103a48;
  iVar17 = (int)((ulonglong)lVar26 >> 0x20);
  bVar22 = (uint)lVar25 < (uint)lVar26;
  if ((int)((iVar10 - iVar17) - (uint)bVar22) < 0 !=
      (SBORROW4(iVar10,iVar17) != SBORROW4(iVar10 - iVar17,(uint)bVar22))) {
    lVar25 = lVar26;
  }
  uStack_a0 = (uint)((ulonglong)lVar25 >> 0x20);
  uVar3 = (undefined4)lVar25;
  if ((bVar1) && (lVar25 != 0)) {
    uVar23 = FUN_0c67e758(puRam20103a48,puRam20103a4c,uVar3,uStack_a0);
    uVar24 = FUN_0c67e758((int)puVar16 - (int)puVar5,
                          (int)puVar15 + (-(uint)(puVar16 < puVar5) - iVar2),uVar3,uStack_a0);
    uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
    FUN_0c279d74(&uStack_7c,uVar9,(int)uVar24,uVar9);
    FUN_0c279d74(&uStack_70,extraout_r1,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
    uVar9 = extraout_r1_00;
  }
  else {
    uStack_7c = uRam2cb444e4;
    uStack_78 = uRam2cb444e8;
    uStack_70 = uRam2cb444e4;
    uStack_6c = uRam2cb444e8;
    uStack_74 = (undefined1)uRam2cb444ec;
    uVar9 = uRam2cb444e8;
    uStack_68 = uStack_74;
  }
  FUN_0c279d74(auStack_64,uVar9,iVar4 / 1000,iVar4 / 1000 >> 0x1f);
  uVar9 = uRam20103a50;
  uVar7 = FUN_0c279bb0(puVar5,iVar2,auStack_44);
  uVar8 = FUN_0c279bb0(uStack_98,iStack_9c,auStack_3e);
  uVar23 = uRam20103a28;
  uVar3 = FUN_0c279bb0(uVar3,uStack_a0,auStack_38);
  uVar14 = 0x2cb31d9c;
  if (param_3 != 0) {
    uVar14 = 0x2cb32300;
  }
  FUN_0c254ea8(uVar9,0x2cb4c0fc,puStack_a4,puStack_ac,uVar7,uVar8,uVar23,puStack_a8,puStack_8c,
               &uStack_70,auStack_64,&uStack_7c,uVar3,uVar14);
  return 1;
}


