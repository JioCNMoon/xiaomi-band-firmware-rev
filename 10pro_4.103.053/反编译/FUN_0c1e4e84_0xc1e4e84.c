// FUN_0c1e4e84 @ 0xc1e4e84  (thumb)

void FUN_0c1e4e84(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  byte *pbVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  
  if (*(char *)(param_3 + 4) != '\x01') {
    return;
  }
  psVar7 = *(short **)(param_3 + 8);
  uVar9 = uRam200fe374;
  uVar10 = uRam200fe380;
  lVar11 = lRam200fe378;
  if ((((psVar7 != (short *)0x0) && (*(char *)(param_3 + 0xc) != '\0')) && (*psVar7 == 4)) &&
     (1 < *(ushort *)(param_3 + 0xe))) {
    pbVar8 = *(byte **)(psVar7 + 1);
    uVar9 = (uint)(ushort)(*(ushort *)(param_3 + 0xe) - 1);
    uVar2 = FUN_0c1daefc();
    iVar3 = FUN_0cab3604(uVar2,pbVar8 + 1,uVar9,param_2,&UNK_0c1e5165);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cbcf170,0x2cbcb8a4,0x2cbcefec,0x2cd79074,iVar3);
    }
    *pbVar8 = *pbVar8 | 1;
    uVar10 = FUN_0c1de068();
    uRam200fe380 = CONCAT44(uRam200fe380._4_4_,(uint)uRam200fe380);
    if (((uint)uRam200fe380 != 0 || uRam200fe380._4_4_ != 0) &&
       (uVar4 = (int)((ulonglong)uVar10 >> 0x20) - uRam200fe380._4_4_,
       uVar5 = (uint)((uint)uVar10 < (uint)uRam200fe380),
       uRam200fe380 = CONCAT44(uRam200fe380._4_4_,(uint)uRam200fe380),
       uVar4 != uVar5 || uVar4 - uVar5 < (uint)(5000 < (uint)uVar10 - (uint)uRam200fe380))) {
      FUN_0c1e8f10();
      uRam200fe380 = uVar10;
    }
    lVar11 = FUN_0c1de068();
    iVar3 = iRam200fe370;
    iVar13 = (int)((ulonglong)lVar11 >> 0x20);
    uVar4 = (uint)lVar11;
    uVar10 = uRam200fe380;
    if (((uint)lRam200fe378 == 0 && lRam200fe378._4_4_ == 0) ||
       (iVar13 - lRam200fe378._4_4_ == (uint)(uVar4 < (uint)lRam200fe378) &&
        (uint)(2000 < uVar4 - (uint)lRam200fe378) <=
        (iVar13 - lRam200fe378._4_4_) - (uint)(uVar4 < (uint)lRam200fe378))) {
      if (uRam200fe368 != 0 || iRam200fe36c != 0) {
        lVar1 = lVar11 - CONCAT44(iRam200fe36c,uRam200fe368);
        uVar6 = (uint)lVar1;
        uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
        uRam200fe374 = uRam200fe374 + uVar9;
        uVar9 = uRam200fe374;
        if (uVar5 != 0 || uVar5 < (199 < uVar6)) {
          if (iRam200fe370 < 10) {
            lRam200fe378 = lVar11;
            uVar10 = FUN_0ca9d318();
            uVar10 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3f500000);
            uVar10 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x408f4000);
            uVar12 = FUN_0ca9d3a0(uVar6,uVar5);
            uVar10 = norflash_calib_magic_word_valid_4
                               ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),(int)uVar12,
                                (int)((ulonglong)uVar12 >> 0x20));
            FUN_0ca9d0a0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3fe00000);
            uVar2 = FUN_0ca9d96c();
            iRam200fe370 = iVar3 + 1;
            uRam200fe368 = uVar4;
            *(undefined4 *)(iVar3 * 4 + 0x200fe340) = uVar2;
            uRam200fe374 = 0;
            iRam200fe36c = iVar13;
            uVar9 = uRam200fe374;
            uVar10 = uRam200fe380;
            lVar11 = lRam200fe378;
            if (iRam200fe370 != 10) goto LAB_0c1e4fe0;
            iRam200fe370 = 10;
            uVar4 = uRam200fe368;
          }
          uRam200fe368 = uVar4;
          uRam200fe374 = 0;
          iRam200fe36c = iVar13;
          iVar3 = iRam200fe340;
          iVar13 = iRam200fe344;
          iVar14 = iRam200fe348;
          iVar15 = iRam200fe34c;
          iVar16 = iRam200fe350;
          iVar17 = iRam200fe354;
          iVar18 = iRam200fe358;
          iVar19 = iRam200fe35c;
          iVar20 = iRam200fe360;
          iVar21 = iRam200fe364;
          lRam200fe378 = lVar11;
          uVar10 = FUN_0ca9d338(iRam200fe344 + iRam200fe340 + iRam200fe348 + iRam200fe34c +
                                iRam200fe350 + iRam200fe354 + iRam200fe358 + iRam200fe35c +
                                iRam200fe360 + iRam200fe364);
          uVar10 = norflash_calib_magic_word_valid_4
                             ((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x40240000);
          FUN_0ca4ef40(6,0,0x2cbcf194,0x2cbcb8a4,0x2cbcefec,0x2cd7904c,uVar10,iVar3,iVar13,iVar14,
                       iVar15,iVar16,iVar17,iVar18,iVar19,iVar20,iVar21);
          iRam200fe370 = 0;
          uVar9 = uRam200fe374;
          uVar10 = uRam200fe380;
          lVar11 = lRam200fe378;
        }
        goto LAB_0c1e4fe0;
      }
    }
    else {
      uRam200fe374 = 0;
      iRam200fe370 = 0;
      uRam200fe368 = uVar4;
      iRam200fe36c = iVar13;
      if (lVar11 != 0) goto LAB_0c1e4fe0;
    }
    uRam200fe368 = uVar4;
    iRam200fe36c = iVar13;
    uVar9 = uRam200fe374 + uVar9;
  }
LAB_0c1e4fe0:
  uRam200fe374 = uVar9;
  lRam200fe378._4_4_ = (int)((ulonglong)lVar11 >> 0x20);
  lRam200fe378._0_4_ = (uint)lVar11;
  uRam200fe380._4_4_ = (int)((ulonglong)uVar10 >> 0x20);
  uRam200fe380._0_4_ = (uint)uVar10;
  return;
}


