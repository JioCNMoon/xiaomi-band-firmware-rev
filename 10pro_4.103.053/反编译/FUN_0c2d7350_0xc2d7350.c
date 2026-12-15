// FUN_0c2d7350 @ 0xc2d7350  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c2d7350(uint *param_1,undefined4 *param_2,int param_3)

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
  uint uVar13;
  int iVar14;
  uint *puVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  longlong lVar26;
  longlong lVar27;
  undefined4 *puStack_ac;
  uint *puStack_a8;
  uint *puStack_a4;
  uint *puStack_a0;
  uint uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [12];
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
  FUN_0c2d8f30(&uStack_58);
  iVar2 = FUN_0c2d8f80(uStack_58,uStack_54,uStack_50,uStack_4c,uRam20101a98,uRam20101a9c,
                       uRam20101aa0,uRam20101aa4);
  if (cRam20101a94 == '\0') {
    cRam20101a94 = '\x01';
    uVar3 = FUN_0ca47eb0(2);
    FUN_0ca47704(0x2cbf3798,1,0x42,uVar3);
  }
  if ((param_3 == 0) && (iVar2 < 0x1f5)) {
    return 0;
  }
  uVar3 = *param_2;
  uVar9 = param_2[1];
  iVar4 = FUN_0c2d8f80(uStack_58,uStack_54,uStack_50,uStack_4c,uVar3,uVar9,param_2[2],param_2[3]);
  puVar17 = puRam20101c14;
  puVar18 = puRam20101c10;
  uVar24 = CONCAT44(uVar9,uVar3);
  uStack_84 = 0x2d2d;
  uStack_80 = 0x2d2d;
  iStack_98 = iRam20101bfc;
  uRam20101a98 = uStack_58;
  uRam20101a9c = uStack_54;
  uRam20101aa0 = uStack_50;
  uRam20101aa4 = uStack_4c;
  puVar5 = puRam20101c00;
  iVar2 = iRam20101c04;
  uVar11 = uRam20101bf8;
  if (puRam20101a8c == (uint *)0x0) {
    puStack_a4 = puRam20101c10;
    puStack_a8 = puRam20101c14;
    if (puRam20101c14 != (uint *)0x0 || puRam20101c10 != (uint *)0x0) {
      puStack_a4 = puRam20101a8c;
      bVar23 = true;
      puStack_a8 = puRam20101a8c;
      goto LAB_0c2d77a2;
    }
    bVar1 = true;
LAB_0c2d7744:
    if (uRam20101c08 != 0 || iRam20101c0c != 0) {
      iVar10 = iStack_98 * 3 + (uint)CARRY4(uVar11,uVar11) + (uint)CARRY4(uVar11 * 2,uVar11);
      FUN_0ca9dcb8(uVar11 * 100,
                   iStack_98 +
                   iVar10 + (iVar10 * 0x20 | uVar11 * 3 >> 0x1b) +
                            (uint)CARRY4(uVar11 * 3,uVar11 * 0x60) +
                   (uint)CARRY4(uVar11 * 99,uVar11),uRam20101c08,iRam20101c0c,uVar24);
      FUN_0c2b0b2c(&uStack_80,4,0x2cbf37dc);
    }
  }
  else {
    bVar23 = true;
    bVar1 = true;
    puStack_a4 = (uint *)0x0;
    puStack_a8 = (uint *)0x0;
    bVar20 = false;
    bVar21 = false;
    uStack_9c = uRam20101c08;
    puStack_a0 = puRam20101c10;
    puVar15 = puRam20101a8c;
    puVar19 = puRam20101c14;
    iVar10 = iRam20101c0c;
    do {
      bVar22 = CARRY4((uint)puVar5,puVar15[0x4c]);
      puVar5 = (uint *)((int)puVar5 + puVar15[0x4c]);
      iVar2 = iVar2 + puVar15[0x4d] + (uint)bVar22;
      bVar22 = CARRY4(uVar11,puVar15[0x50]);
      uVar11 = uVar11 + puVar15[0x50];
      iStack_98 = iStack_98 + puVar15[0x51] + (uint)bVar22;
      uVar12 = puVar15[0x4a];
      if (uVar12 == 0 && puVar15[0x4b] == 0) {
        bVar1 = false;
        uVar13 = puVar15[0x4e];
        uVar12 = puVar15[0x4f];
        if (uVar13 == 0 && uVar12 == 0) goto LAB_0c2d74d8;
LAB_0c2d7468:
        if (*(char *)((int)puVar15 + 0x159) == '\0') {
          bVar21 = CARRY4(uVar13,uStack_9c);
          uStack_9c = uVar13 + uStack_9c;
          *(undefined1 *)((int)puVar15 + 0x159) = 1;
          iVar10 = uVar12 + iVar10 + (uint)bVar21;
          bVar21 = true;
        }
      }
      else {
        if ((char)puVar15[0x56] == '\0') {
          bVar20 = CARRY4(uVar12,(uint)puStack_a0);
          puStack_a0 = (uint *)(uVar12 + (int)puStack_a0);
          *(undefined1 *)(puVar15 + 0x56) = 1;
          puVar19 = (uint *)((int)puVar19 + puVar15[0x4b] + (uint)bVar20);
          bVar20 = true;
        }
        uVar13 = puVar15[0x4e];
        uVar12 = puVar15[0x4f];
        if (uVar13 != 0 || uVar12 != 0) goto LAB_0c2d7468;
LAB_0c2d74d8:
        bVar23 = false;
      }
      if (*(char *)((int)puVar15 + 0x115) != '\0') {
        bVar22 = (uint *)0xfffffffe < puStack_a4;
        puStack_a4 = (uint *)((int)puStack_a4 + 1);
        puStack_a8 = (uint *)((int)puStack_a8 + (uint)bVar22);
      }
      puVar15 = (uint *)*puVar15;
    } while (puVar15 != (uint *)0x0);
    if (bVar21) {
      uRam20101c08 = uStack_9c;
      iRam20101c0c = iVar10;
    }
    if (bVar20) {
      puRam20101c10 = puStack_a0;
      puVar17 = puVar19;
      puVar18 = puStack_a0;
      puRam20101c14 = puVar19;
    }
    uVar25 = CONCAT44(uVar9,uVar3);
    if ((bVar1) && (uVar25 = uVar24, puVar18 != (uint *)0x0 || puVar17 != (uint *)0x0)) {
LAB_0c2d77a2:
      iVar10 = iVar2 * 3 + (uint)CARRY4((uint)puVar5,(uint)puVar5) +
               (uint)CARRY4((int)puVar5 * 2,(uint)puVar5);
      uVar25 = FUN_0ca9dcb8((int)puVar5 * 100,
                            iVar2 + iVar10 + (iVar10 * 0x20 | (uint)((int)puVar5 * 3) >> 0x1b) +
                                             (uint)CARRY4((int)puVar5 * 3,(int)puVar5 * 0x60) +
                                    (uint)CARRY4((int)puVar5 * 99,(uint)puVar5),puVar18,puVar17);
      FUN_0c2b0b2c(&uStack_84,4,0x2cbf37dc);
      bVar1 = true;
    }
    uVar24 = uVar25;
    if (bVar23) goto LAB_0c2d7744;
  }
  puStack_a0 = &uStack_84;
  puStack_ac = &uStack_80;
  iVar10 = uRam20101bec * 0x20;
  *(int *)(iVar10 + 0x20101ab4) = iStack_98;
  uVar12 = uRam20101bec + 1;
  *(uint *)(iVar10 + 0x20101ab0) = uVar11;
  *(uint **)(uRam20101bec * 0x20 + 0x20101aa8) = puVar5;
  *(int *)(iVar10 + 0x20101aac) = iVar2;
  uRam20101bec = uVar12;
  *(undefined4 *)(iVar10 + 0x20101ab8) = uStack_58;
  *(undefined4 *)(iVar10 + 0x20101abc) = uStack_54;
  *(undefined4 *)(iVar10 + 0x20101ac0) = uStack_50;
  *(undefined4 *)(iVar10 + 0x20101ac4) = uStack_4c;
  if (uVar12 < 10) {
    if (cRam20101be8 == '\0') {
      iVar6 = FUN_0c2d8f80(uStack_58,uStack_54,uStack_50,uStack_4c,*param_2,param_2[1],param_2[2],
                           param_2[3]);
      puVar18 = puVar5;
      iVar10 = iVar2;
      uVar12 = uVar11;
      iVar14 = iStack_98;
      goto joined_r0x0c2d771a;
    }
  }
  else {
    uRam20101bec = 0;
    cRam20101be8 = '\x01';
    uVar12 = 0;
  }
  iVar10 = uVar12 * 0x20;
  iVar6 = FUN_0c2d8f80(uStack_58,uStack_54,uStack_50,uStack_4c,*(undefined4 *)(iVar10 + 0x20101ab8),
                       *(undefined4 *)(iVar10 + 0x20101abc),*(undefined4 *)(iVar10 + 0x20101ac0),
                       *(undefined4 *)(iVar10 + 0x20101ac4));
  puVar17 = *(uint **)(uRam20101bec * 0x20 + 0x20101aa8);
  iVar14 = uRam20101bec * 0x20;
  puVar18 = (uint *)((int)puVar5 - (int)puVar17);
  iVar10 = (iVar2 - *(int *)(iVar14 + 0x20101aac)) - (uint)(puVar5 < puVar17);
  uVar12 = uVar11 - *(uint *)(iVar14 + 0x20101ab0);
  iVar14 = (iStack_98 - *(int *)(iVar14 + 0x20101ab4)) -
           (uint)(uVar11 < *(uint *)(iVar14 + 0x20101ab0));
joined_r0x0c2d771a:
  if (iVar6 == 0) {
    uVar24 = 0x3f50624dd2f1a9fc;
  }
  else {
    uVar24 = FUN_0ca9d338();
    uVar24 = norflash_calib_magic_word_valid_4
                       ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x408f4000);
  }
  uVar3 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar25 = FUN_0ca9d3b0(puVar18,iVar10);
  norflash_calib_magic_word_valid_4((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar3);
  lVar26 = FUN_0ca9de14();
  iVar10 = (int)((ulonglong)lVar26 >> 0x20);
  uVar25 = FUN_0ca9d3b0(uVar12,iVar14);
  norflash_calib_magic_word_valid_4((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar24,uVar3);
  lVar27 = FUN_0ca9de14();
  puVar17 = puRam20101c14;
  puVar18 = puRam20101c10;
  iVar14 = (int)((ulonglong)lVar27 >> 0x20);
  bVar23 = (uint)lVar26 < (uint)lVar27;
  if ((int)((iVar10 - iVar14) - (uint)bVar23) < 0 !=
      (SBORROW4(iVar10,iVar14) != SBORROW4(iVar10 - iVar14,(uint)bVar23))) {
    lVar26 = lVar27;
  }
  uStack_94 = (undefined4)((ulonglong)lVar26 >> 0x20);
  uVar3 = (undefined4)lVar26;
  if ((bVar1) && (lVar26 != 0)) {
    uVar24 = FUN_0ca9dcb8(puRam20101c10,puRam20101c14,uVar3,uStack_94);
    uVar25 = FUN_0ca9dcb8((int)puVar18 - (int)puVar5,
                          (int)puVar17 + (-(uint)(puVar18 < puVar5) - iVar2),uVar3,uStack_94);
    uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
    FUN_0c2d6f94(auStack_7c,uVar9,(int)uVar25,uVar9);
    FUN_0c2d6f94(auStack_70,auStack_70,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
    uVar9 = extraout_r1_00;
  }
  else {
    func_0x0c596378(auStack_7c,0x2cbebb70);
    func_0x0c596378(auStack_70,0x2cbebb70);
    uVar9 = extraout_r1;
  }
  puStack_90 = auStack_70;
  FUN_0c2d6f94(auStack_64,uVar9,iVar4 / 1000,iVar4 / 1000 >> 0x1f);
  uVar9 = FUN_0ca47eb0(2);
  uVar7 = FUN_0c2d7144(puVar5,iVar2,auStack_44);
  uVar8 = FUN_0c2d7144(uVar11,iStack_98,auStack_3e);
  uVar24 = uRam20101bf0;
  uVar3 = FUN_0c2d7144(uVar3,uStack_94,auStack_38);
  uVar16 = 0x2ccef414;
  if (param_3 != 0) {
    uVar16 = 0x2cd03408;
  }
  FUN_0c2b221c(uVar9,0x2cbf37e4,puStack_a0,puStack_ac,uVar7,uVar8,uVar24,puStack_a4,puStack_a8,
               puStack_90,auStack_64,auStack_7c,uVar3,uVar16);
  return 1;
}


