// FUN_0c008344 @ 0xc008344  (thumb)

undefined4 *
FUN_0c008344(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r1;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  byte bVar17;
  code *pcVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  uint extraout_s14;
  uint extraout_s14_00;
  int extraout_s15;
  int extraout_s15_00;
  float fVar25;
  float fVar26;
  longlong lVar27;
  undefined8 uVar28;
  longlong lVar29;
  longlong lVar30;
  undefined8 uVar31;
  undefined4 uVar32;
  uint uStack_4c;
  uint uStack_44;
  undefined4 auStack_34 [2];
  
  iVar14 = (int)cRam2cd5489c;
  uVar4 = func_0x0c029344(param_5,param_6,1000000000,0);
  uVar6 = uVar4;
  uVar5 = func_0x0c029344(param_3,param_4,1000000000,0);
  func_0x0c0295c4(4,0x2009ef00,0x2009f597,iVar14,0x2009ef00,uVar5,uVar6);
  if (param_4 < param_6 || param_6 - param_4 < (uint)(param_3 <= param_5)) {
    func_0x0c0295c4(4,0x2009ef00,0x2009f5af,iVar14,0x2009ef00,uVar5,uVar6);
  }
  else {
    *(uint *)(param_1 + 0x990) = param_3 - param_5;
    *(uint *)(param_1 + 0x994) = (param_4 - param_6) - (uint)(param_3 < param_5);
  }
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(uint *)(param_1 + 0x980) = param_3;
  *(uint *)(param_1 + 0x984) = param_4;
  if (param_5 == 0 && param_6 == 0) {
    if ((*(char *)(param_1 + 0xa9a) == '\0') && (*(char *)(param_1 + 0xda5) == '\0')) {
      FUN_0c0058ec(param_1);
    }
  }
  else {
    uVar4 = uVar4 & 0xffff;
    if (0x4af < uVar4) {
      uVar4 = 0x4b0;
    }
    FUN_0c002550(param_1 + 0x4a8,0,0x4b0 - uVar4 & 0xffff);
    pbVar15 = (byte *)(param_1 + 0x958);
    *(undefined4 *)(param_1 + 0x958) = 0;
    *(undefined4 *)(param_1 + 0x95c) = 0;
    *(undefined1 *)(param_1 + 0x960) = 0;
    FUN_0c002550(param_1 + 0x962,0,0x18);
    iVar9 = 0x4af;
    do {
      sVar13 = (short)iVar9;
      if (sVar13 < 0x49c) {
        if (0x473 < sVar13) goto LAB_0c00841e;
        if (0x437 < sVar13) goto LAB_0c00842e;
        if (899 < sVar13) goto LAB_0c00843e;
        if (599 < sVar13) goto LAB_0c008450;
        if (299 < sVar13) goto LAB_0c008462;
      }
      else {
        *(char *)((uint)pbVar15[-1] + param_1 + 0x958) =
             *(char *)((uint)pbVar15[-1] + param_1 + 0x958) + '\x01';
LAB_0c00841e:
        *(char *)((uint)pbVar15[-1] + param_1 + 0x95b) =
             *(char *)((uint)pbVar15[-1] + param_1 + 0x95b) + '\x01';
LAB_0c00842e:
        *(char *)((uint)pbVar15[-1] + param_1 + 0x95e) =
             *(char *)((uint)pbVar15[-1] + param_1 + 0x95e) + '\x01';
LAB_0c00843e:
        iVar12 = param_1 + (uint)pbVar15[-1] * 2;
        *(short *)(iVar12 + 0x962) = *(short *)(iVar12 + 0x962) + 1;
LAB_0c008450:
        iVar12 = param_1 + (uint)pbVar15[-1] * 2;
        *(short *)(iVar12 + 0x968) = *(short *)(iVar12 + 0x968) + 1;
LAB_0c008462:
        iVar12 = param_1 + (uint)pbVar15[-1] * 2;
        *(short *)(iVar12 + 0x96e) = *(short *)(iVar12 + 0x96e) + 1;
      }
      pbVar15 = pbVar15 + -1;
      bVar24 = iVar9 != 0;
      iVar9 = iVar9 + -1;
      iVar12 = param_1 + (uint)*pbVar15 * 2;
      *(short *)(iVar12 + 0x974) = *(short *)(iVar12 + 0x974) + 1;
    } while (bVar24);
  }
  *(undefined1 *)(param_1 + 0xa9a) = 0;
  load_data_slot_from_file(param_1);
  pcVar18 = *(code **)(param_1 + 0x20);
  puVar20 = (undefined4 *)(param_1 + 0x990);
  if (pcVar18 != (code *)0x0) {
    lVar27 = func_0x0c029344(*puVar20,*(undefined4 *)(param_1 + 0x994),0xf8475800,0xd);
    (*pcVar18)((int)(lVar27 * 0x3c),(int)((ulonglong)(lVar27 * 0x3c) >> 0x20));
  }
  FUN_0c005b64(param_1);
  uVar22 = *(uint *)(param_1 + 0x988);
  uVar19 = *(uint *)(param_1 + 0x98c);
  uVar6 = *(uint *)(param_1 + 0x990);
  uVar4 = *(uint *)(param_1 + 0x994);
  if (uVar4 < uVar19 || uVar19 - uVar4 < (uint)(uVar6 <= uVar22)) {
    lVar27 = 0;
    uVar6 = extraout_s14;
    iVar9 = extraout_s15;
  }
  else {
    lVar27 = func_0x0c029344(uVar6 - uVar22,(uVar4 - uVar19) - (uint)(uVar6 < uVar22),1000000000,0);
    uVar6 = extraout_s14_00;
    iVar9 = extraout_s15_00;
  }
  uStack_4c = (uint)((ulonglong)lVar27 >> 0x20);
  uVar23 = (uint)lVar27;
  uVar4 = *(uint *)(param_1 + 0x9b4);
  if (uStack_4c <= (uint)((int)uVar4 >> 0x1f) &&
      (uint)(uVar4 <= uVar23) <= uStack_4c - ((int)uVar4 >> 0x1f)) {
    uVar4 = uVar23;
  }
  if (0 < (int)uVar4) {
    iVar9 = *(int *)(param_1 + 0x9bc);
    uVar6 = uVar4;
  }
  bVar1 = *(byte *)(param_1 + 0xda5);
  if ((int)uVar4 < 1) {
    fVar25 = 0.0;
  }
  else {
    fVar25 = (float)(longlong)iVar9 / (float)(longlong)(int)uVar6;
  }
  *(uint *)(param_1 + 0x9b4) = uVar4;
  switch(bVar1) {
  case 0:
    iVar9 = 600;
    break;
  case 1:
  case 3:
    iVar9 = 300;
    break;
  case 2:
    iVar9 = 0xb4;
    break;
  default:
    fVar26 = 0.0;
    iVar9 = 0;
    goto LAB_0c00859e;
  }
  fVar26 = 0.6;
  fVar25 = (float)((uint)(599 < (int)uVar4) * 0x3f800000 + (uint)(599 >= (int)uVar4) * (int)fVar25);
LAB_0c00859e:
  uVar28 = func_0x0c029344(uVar22,uVar19,0xf8475800,0xd);
  iVar12 = (int)((ulonglong)uVar28 >> 0x20);
  uVar6 = (uint)uVar28;
  bVar17 = bVar1 & 0xfd;
  if (bVar17 == 1) {
    if (((int)uVar4 < 0x259) || (uStack_4c == 0 && (0x437 < uVar23) <= uStack_4c)) {
      if (uStack_4c != 0 || uStack_4c < (0x30b < uVar23)) {
        uVar19 = *(uint *)(param_1 + 0x998);
        if (uVar19 != 0 || *(int *)(param_1 + 0x99c) != 0) {
          uVar22 = iVar12 - *(int *)(param_1 + 0x99c);
          if (uVar22 == uVar6 < uVar19 && (uint)(5 < uVar6 - uVar19) <= uVar22 - (uVar6 < uVar19)) {
            bVar17 = 0;
          }
          else {
            bVar17 = 1;
          }
          goto LAB_0c0085fa;
        }
      }
      bVar17 = 1;
    }
    else {
LAB_0c008e46:
      bVar17 = 0;
    }
LAB_0c0085fa:
    bVar24 = false;
  }
  else {
    if ((bVar1 & 0xfd) != 0) goto LAB_0c008e46;
    if (uStack_4c != 0 || uStack_4c < (899 < uVar23)) goto LAB_0c0085fa;
    if (uStack_4c != 0 || uStack_4c < (0x293 < uVar23)) {
      uVar19 = *(uint *)(param_1 + 0x998);
      if (uVar19 != 0 || *(int *)(param_1 + 0x99c) != 0) {
        uVar22 = iVar12 - *(int *)(param_1 + 0x99c);
        if (uVar22 == uVar6 < uVar19 && (uint)(5 < uVar6 - uVar19) <= uVar22 - (uVar6 < uVar19)) {
          bVar24 = false;
        }
        else {
          bVar24 = true;
        }
        goto LAB_0c008692;
      }
    }
    bVar24 = true;
  }
LAB_0c008692:
  iVar12 = *(int *)(param_1 + 0xe40);
  if (iVar12 != 0) {
    func_0x0c0295c4(4,0x2009ef00,0x2009f5c4,iVar14,0x2009ef00,(int)*(short *)(iVar12 + 0x17d6),
                    (int)*(short *)(iVar12 + 0x17d4),(int)(short)((int)uVar4 / 0x1e),
                    *(undefined4 *)(param_1 + 0xdb4));
  }
  uVar4 = (uint)*(byte *)(param_1 + 0xda4);
  uVar19 = (uint)*(byte *)(param_1 + 0xda3);
  uVar22 = (uint)*(byte *)(param_1 + 0xda2);
  uVar16 = (uint)*(byte *)(param_1 + 0xda1);
  func_0x0c0295c4(4,0x2009ef00,0x2009f5e6,iVar14,0x2009ef00,uVar16,uVar22,uVar19,uVar4);
  auStack_34[0] = 0;
  FUN_0c007ee0(fVar25,param_1,extraout_r1,uVar23,uStack_4c,auStack_34);
  uVar6 = *(uint *)(param_1 + 0x9b4);
  if (((((int)uVar6 < iVar9) && ((int)((uint)(fVar25 < fVar26) << 0x1f) < 0)) || (bVar17 != 0)) ||
     (bVar24)) {
    uVar28 = func_0x0c029564(fVar25);
    func_0x0c0295c4(4,0x2009ef00,0x2009f61d,iVar14,0x2009ef00,uVar6,uVar28,uVar4);
    *(undefined4 *)(param_1 + 0x988) = 0;
    *(undefined4 *)(param_1 + 0x98c) = 0;
    *puVar20 = 0;
    *(undefined4 *)(param_1 + 0x994) = 0;
    auStack_34[0] = 3;
  }
  else {
    if ((*(char *)(param_1 + 0xda4) == '\x01') && (iVar9 = *(int *)(param_1 + 0xe40), iVar9 != 0)) {
      uVar8 = func_0x0c029344(uVar23,uStack_4c,0x708,0);
      if (7 < uVar8) {
        uVar8 = 8;
      }
      if ((*(uint *)(param_1 + 0xdb4) < uVar8) &&
         ((int)(short)(int)(((float)(longlong)(int)uVar6 * 0.7) / 30.0) <
          (int)*(short *)(iVar9 + 0x17d4))) {
        sVar13 = (short)(int)((float)(longlong)(int)*(short *)(iVar9 + 0x17d4) * 0.48);
        if (sVar13 < 10) {
          sVar13 = 10;
        }
        if (sVar13 <= *(short *)(iVar9 + 0x17d6)) {
          func_0x0c0295c4(4,0x2009ef00,0x2009f63c,iVar14,0x2009ef00,uVar16,uVar22,uVar19,uVar4);
          uVar28 = CONCAT44(uVar19,uVar22);
          *(undefined4 *)(param_1 + 0x988) = 0;
          *(undefined4 *)(param_1 + 0x98c) = 0;
          *puVar20 = 0;
          *(undefined4 *)(param_1 + 0x994) = 0;
          auStack_34[0] = 4;
          uVar6 = uVar16;
          goto LAB_0c008748;
        }
      }
    }
    if (((*(uint *)(param_1 + 0xa04) < 0x2a31) ||
        (fVar26 = (float)(longlong)*(int *)(param_1 + 0x9bc) / (float)(longlong)(int)uVar6,
        fVar26 == 0.99 || fVar26 < 0.99 != NAN(fVar26))) ||
       (uVar6 <= (uint)(*(int *)(param_1 + 0x9c0) * 900))) {
      uVar5 = FUN_0c010aa8();
      func_0x0c0295c4(4,0x2009ef00,0x2009f674,iVar14,0x2009ef00,uVar5,uVar22,uVar19,uVar4);
      iVar9 = (int)cRam2cd5489a;
      uVar28 = func_0x0c029564(fVar25);
      uVar5 = 0x2009ef00;
      uVar6 = uVar23;
      func_0x0c0295c4(2,0x2009ef00,0x2009f686,iVar9,0x2009ef00,uVar23,
                      *(undefined4 *)(param_1 + 0x9b4),uVar19,uVar28);
      uVar4 = func_0x0c029344(*puVar20,*(undefined4 *)(param_1 + 0x994),1000000000,0);
      uVar22 = func_0x0c029344(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                               1000000000,0,uVar5,uVar6,uVar4);
      uVar5 = 0x2009ef00;
      func_0x0c0295c4(4,0x2009ef00,0x2009f6a6,iVar14,0x2009ef00,uVar22);
      uVar6 = *(int *)(param_1 + 0x98c) + (uint)(0x6eb0ffff < *(uint *)(param_1 + 0x988)) + 0x4e94;
      if ((uVar6 <= *(uint *)(param_1 + 0x994) &&
           (uint)(*(uint *)(param_1 + 0x990) <= *(uint *)(param_1 + 0x988) + 0x914f0000) <=
           uVar6 - *(uint *)(param_1 + 0x994)) ||
         (lVar30 = lVar27 + *(longlong *)(param_1 + 0xe88), uVar6 = uVar22,
         (uint)((uint)lVar30 < 0x15181) <= (uint)-(int)((ulonglong)lVar30 >> 0x20))) {
        uVar5 = 0x2009ef00;
        func_0x0c0295c4(4,0x2009ef00,0x2009f6bd,iVar14,0x2009ef00,uVar22,uVar4,uVar19,uVar28);
        uVar6 = *(uint *)(param_1 + 0x9b8);
        uVar16 = (int)(uVar6 + 0x3840) >> 0x1f;
        if ((uStack_4c < uVar16 || uVar16 - uStack_4c < (uint)(uVar23 <= uVar6 + 0x3840)) ||
           (0x14ccf < uVar6 - 0x4b0)) {
          *(undefined4 *)(param_1 + 0x988) = 0;
          *(undefined4 *)(param_1 + 0x98c) = 0;
          *puVar20 = 0;
          *(undefined4 *)(param_1 + 0x994) = 0;
          uVar5 = 0x2009ef00;
          func_0x0c0295c4(4,0x2009ef00,0x2009f6f4,iVar14,0x2009ef00,uVar6);
          auStack_34[0] = 6;
        }
        else {
          uVar4 = (uint)((longlong)(int)uVar6 * 1000000000);
          iVar12 = *(uint *)(param_1 + 0x990) - uVar4;
          iVar10 = (*(int *)(param_1 + 0x994) -
                   (int)((ulonglong)((longlong)(int)uVar6 * 1000000000) >> 0x20)) -
                   (uint)(*(uint *)(param_1 + 0x990) < uVar4);
          *(int *)(param_1 + 0x988) = iVar12;
          *(int *)(param_1 + 0x98c) = iVar10;
          uVar4 = uVar6;
          uVar6 = func_0x0c029344(iVar12,iVar10,1000000000,0,uVar5,uVar22,uVar6);
          uVar5 = 0x2009ef00;
          func_0x0c0295c4(4,0x2009ef00,0x2009f6d7,iVar14,0x2009ef00,uVar6);
        }
      }
      uVar28 = CONCAT44(uVar19,uVar4);
      if (*(int *)(param_1 + 0x990) != 0 || *(int *)(param_1 + 0x994) != 0) {
        uVar28 = func_0x0c029344(*(int *)(param_1 + 0x990),*(int *)(param_1 + 0x994),0xf8475800,0xd,
                                 uVar5,uVar6,uVar4);
        *(undefined8 *)(param_1 + 0x998) = uVar28;
        lVar29 = func_0x0c029344(*(undefined4 *)(param_1 + 0x988),*(undefined4 *)(param_1 + 0x98c),
                                 0xf8475800,0xd);
        lVar30 = lVar29 * 60000;
        sVar13 = 2 - (ushort)*(byte *)(param_1 + 0xc);
        iVar12 = *(int *)(param_1 + 0xe70);
        if (*(char *)(iVar12 + 0xa8) == '\0') {
          FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),2,sVar13,iVar12,lVar30,0,0);
          bVar1 = *(byte *)(param_1 + 0xdb0);
          lVar30 = (ulonglong)*(uint *)(param_1 + 0x998) * 60000;
          uVar5 = (undefined4)lVar30;
          iVar12 = *(int *)(param_1 + 0x99c) * 60000 + (int)((ulonglong)lVar30 >> 0x20);
        }
        else {
          uVar5 = 0;
          uVar32 = 0;
          FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),2,sVar13,iVar12,lVar30,0,0);
          uStack_44 = 0;
          *(undefined1 *)(*(int *)(param_1 + 0xe70) + 0x150) = 0;
          while( true ) {
            iVar12 = *(int *)(param_1 + 0xe70);
            uVar6 = uStack_44 & 0xff;
            if (*(byte *)(iVar12 + 0xa8) <= uVar6) break;
            iVar10 = iVar12 + uVar6 * 8;
            uVar23 = *(uint *)(param_1 + 0x990) + 0x7b8a800;
            uVar22 = *(uint *)(iVar10 + 8);
            uVar19 = *(uint *)(iVar10 + 0xc);
            uVar4 = (*(int *)(param_1 + 0x994) + -0xd) -
                    (uint)(*(uint *)(param_1 + 0x990) < 0xf8475800);
            if (uVar19 <= uVar4 && (uint)(uVar23 <= uVar22) <= uVar19 - uVar4) {
              uVar8 = *(uint *)(param_1 + 0x988) + 0xf8475800;
              uVar16 = *(int *)(param_1 + 0x98c) + 0xd +
                       (uint)(0x7b8a7ff < *(uint *)(param_1 + 0x988));
              if (uVar16 <= uVar19 && (uint)(uVar22 <= uVar8) <= uVar16 - uVar19) {
                uVar21 = *(uint *)(iVar10 + 0x5c);
                if ((uVar21 <= uVar4 && (uint)(uVar23 <= *(uint *)(iVar10 + 0x58)) <= uVar21 - uVar4
                    ) && (uVar16 <= uVar21 &&
                          (uint)(*(uint *)(iVar10 + 0x58) <= uVar8) <= uVar16 - uVar21)) {
                  iVar10 = *(byte *)(iVar12 + 0x150) + 0x16;
                  *(uint *)(iVar12 + iVar10 * 8) = uVar22;
                  *(uint *)(iVar12 + iVar10 * 8 + 4) = uVar19;
                  iVar10 = *(int *)(param_1 + 0xe70);
                  iVar12 = iVar10 + (uint)*(byte *)(iVar10 + 0x150) * 8;
                  puVar20 = (undefined4 *)(iVar10 + (uVar6 + 0xb) * 8);
                  uVar11 = puVar20[1];
                  *(undefined4 *)(iVar12 + 0x100) = *puVar20;
                  *(undefined4 *)(iVar12 + 0x104) = uVar11;
                  *(char *)(*(int *)(param_1 + 0xe70) + 0x150) =
                       *(char *)(*(int *)(param_1 + 0xe70) + 0x150) + '\x01';
                  iVar12 = *(int *)(param_1 + 0xe70) + uVar6 * 8;
                  uVar5 = func_0x0c029344(*(undefined4 *)(iVar12 + 0x58),
                                          *(undefined4 *)(iVar12 + 0x5c),1000000000,0,lVar30,uVar5,
                                          uVar32);
                  uVar5 = func_0x0c029344(*(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 0xc),
                                          1000000000,0,lVar30,uVar5);
                  uVar32 = 0x2009ef00;
                  func_0x0c0295c4(4,0x2009ef00,0x2009f70d,iVar14,0x2009ef00,uVar5);
                  iVar12 = *(int *)(param_1 + 0xe70) + uVar6 * 8;
                  lVar30 = func_0x0c029344(*(undefined4 *)(iVar12 + 8),*(undefined4 *)(iVar12 + 0xc)
                                           ,1000000000,0,uVar32,uVar5,
                                           *(undefined1 *)(param_1 + 0xdb0),0);
                  FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),3,sVar13,
                               (int)((ulonglong)(lVar30 * 1000) >> 0x20),lVar30 * 1000);
                  uVar5 = 0;
                  uVar32 = 0;
                  puVar20 = (undefined4 *)(*(int *)(param_1 + 0xe70) + (uVar6 + 0xb) * 8);
                  lVar30 = func_0x0c029344(*puVar20,puVar20[1],1000000000,0);
                  lVar30 = lVar30 * 1000;
                  FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),2,sVar13);
                }
              }
            }
            uStack_44 = uStack_44 + 1;
          }
          bVar1 = *(byte *)(param_1 + 0xdb0);
          lVar30 = (ulonglong)*(uint *)(param_1 + 0x998) * 60000;
          uVar5 = (undefined4)lVar30;
          iVar12 = *(int *)(param_1 + 0x99c) * 60000 + (int)((ulonglong)lVar30 >> 0x20);
        }
        uVar32 = 0;
        uVar19 = (uint)bVar1;
        FUN_0c0103ac(*(undefined4 *)(param_1 + 0x14),3,sVar13,uVar5,uVar5,iVar12,uVar19,0);
        func_0x0c0295c4(2,0x2009ef00,0x2009f739,iVar9,0x2009ef00);
        func_0x0c0295c4(4,0x2009ef00,0x2009f74b,iVar14,0x2009ef00,
                        *(undefined1 *)(*(int *)(param_1 + 0xe70) + 0x150));
        uVar4 = *(uint *)(param_1 + 0xe70);
        if (*(char *)(uVar4 + 0x150) == '\0') {
          uVar5 = *(undefined4 *)(param_1 + 0x998);
          uVar6 = *(uint *)(param_1 + 0x99c);
        }
        else {
          uVar5 = func_0x0c029344(*(undefined4 *)(uVar4 + 0xb0),*(undefined4 *)(uVar4 + 0xb4),
                                  0xf8475800,0xd);
          func_0x0c0295c4(2,0x2009ef00,0x2009f760,iVar9,0x2009ef00,(int)lVar29,uVar5);
          uVar6 = 1;
          uVar28 = func_0x0c029344(*(undefined4 *)(*(int *)(param_1 + 0xe70) + 0xb0),
                                   *(undefined4 *)(*(int *)(param_1 + 0xe70) + 0xb4),0xf8475800,0xd)
          ;
          FUN_0c00735c(param_1,(int)((ulonglong)uVar28 >> 0x20),(int)lVar29,
                       (int)((ulonglong)lVar29 >> 0x20),uVar28);
          while( true ) {
            iVar14 = *(int *)(param_1 + 0xe70);
            if (*(byte *)(iVar14 + 0x150) <= uVar6) break;
            iVar14 = iVar14 + uVar6 * 8;
            uVar32 = func_0x0c029344(*(undefined4 *)(iVar14 + 0xb0),*(undefined4 *)(iVar14 + 0xb4),
                                     0xf8475800,0xd);
            uVar5 = func_0x0c029344(*(undefined4 *)(iVar14 + 0xf8),*(undefined4 *)(iVar14 + 0xfc),
                                    0xf8475800,0xd);
            func_0x0c0295c4(2,0x2009ef00,0x2009f77e,iVar9,0x2009ef00,uVar6,uVar5,uVar32);
            iVar14 = *(int *)(param_1 + 0xe70) + uVar6 * 8;
            uVar31 = func_0x0c029344(*(undefined4 *)(iVar14 + 0xf8),*(undefined4 *)(iVar14 + 0xfc),
                                     0xf8475800,0xd);
            uVar28 = func_0x0c029344(*(undefined4 *)(iVar14 + 0xb0),*(undefined4 *)(iVar14 + 0xb4),
                                     0xf8475800,0xd);
            FUN_0c00735c(param_1,(int)((ulonglong)uVar28 >> 0x20),(int)uVar31,
                         (int)((ulonglong)uVar31 >> 0x20),uVar28);
            uVar6 = uVar6 + 1 & 0xff;
          }
          uVar19 = *(uint *)(param_1 + 0x998);
          iVar14 = iVar14 + (uint)*(byte *)(iVar14 + 0x150) * 8;
          uVar5 = func_0x0c029344(*(undefined4 *)(iVar14 + 0xf8),*(undefined4 *)(iVar14 + 0xfc),
                                  0xf8475800,0xd,uVar28,uVar19);
          func_0x0c0295c4(2,0x2009ef00,0x2009f7a1,iVar9,0x2009ef00,uVar5);
          iVar14 = *(int *)(param_1 + 0xe70) +
                   (uint)*(byte *)(*(int *)(param_1 + 0xe70) + 0x150) * 8;
          lVar29 = func_0x0c029344(*(undefined4 *)(iVar14 + 0xf8),*(undefined4 *)(iVar14 + 0xfc),
                                   0xf8475800,0xd);
          uVar5 = *(undefined4 *)(param_1 + 0x998);
          uVar4 = *(uint *)(param_1 + 0x99c);
          uVar6 = uVar4;
        }
        FUN_0c00735c(param_1,uVar4,(int)lVar29,(int)((ulonglong)lVar29 >> 0x20),uVar5,uVar6);
        get_slot_coordinate(*(undefined4 *)(param_1 + 0xe70));
        uVar28 = CONCAT44(uVar32,uVar19);
      }
    }
    else {
      uVar28 = func_0x0c029564(fVar25);
      func_0x0c0295c4(4,0x2009ef00,0x2009f64f,iVar14,0x2009ef00,uVar6,uVar28,uVar4);
      *(undefined4 *)(param_1 + 0x988) = 0;
      *(undefined4 *)(param_1 + 0x98c) = 0;
      *puVar20 = 0;
      *(undefined4 *)(param_1 + 0x994) = 0;
      auStack_34[0] = 5;
    }
  }
LAB_0c008748:
  if (*(code **)(param_1 + 0x2c) != (code *)0x0) {
    (**(code **)(param_1 + 0x2c))(3);
    func_0x0c0295c4(2,0x2009ef00,0x2009f7c5,(int)cRam2cd5489a,0x2009ef00,uVar6,uVar28);
  }
  *(undefined4 *)(param_1 + 0x9b4) = 0;
  *(undefined4 *)(param_1 + 0x9b8) = 0;
  *(undefined4 *)(param_1 + 0x9bc) = 0;
  *(undefined4 *)(param_1 + 0xa04) = 0;
  *(undefined1 *)(param_1 + 0xdb0) = 0;
  if (*(int *)(param_1 + 0xe40) != 0) {
    *(undefined2 *)(*(int *)(param_1 + 0xe40) + 0x17d4) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0xe40) + 0x17d6) = 0;
  }
  if (*(int *)(param_1 + 0x990) == 0 && *(int *)(param_1 + 0x994) == 0) {
    Broadcast_Code(*(undefined4 *)(param_1 + 0xe44));
  }
  else {
    *(int *)(param_1 + 0xe84) = *(int *)(param_1 + 0x994);
    *(int *)(param_1 + 0xe80) = *(int *)(param_1 + 0x990);
    *(longlong *)(param_1 + 0xe88) = lVar27 + *(longlong *)(param_1 + 0xe88);
    if (*(int *)(param_1 + 0xe78) == 0 && *(int *)(param_1 + 0xe7c) == 0) {
      *(undefined4 *)(param_1 + 0xe78) = *(undefined4 *)(param_1 + 0x988);
      *(undefined4 *)(param_1 + 0xe7c) = *(undefined4 *)(param_1 + 0x98c);
    }
  }
  func_0x0c02940c(param_1 + 0xdb8,0,6);
  puVar7 = *(undefined1 **)(param_1 + 0xe70);
  *(undefined1 *)(param_1 + 0xa01) = 0;
  *(undefined1 *)(param_1 + 0xa02) = 0;
  *puVar7 = 0;
  puVar7[0xa8] = 0;
  puVar7[0x150] = 0;
  *(undefined2 *)(puVar7 + 0x152) = 0;
  FUN_0c002550(puVar7 + 8,0,0xa0);
  puVar20 = (undefined4 *)(puVar7 + 0xb0);
  uVar6 = -(int)puVar20 & 3U;
  if (0xa0 < (-(int)puVar20 & 3U)) {
    uVar6 = 0xa0;
  }
  puVar2 = puVar20;
  if ((uVar6 & 2) != 0) {
    *(undefined1 *)puVar20 = 0;
    puVar2 = (undefined4 *)(puVar7 + 0xb2);
    puVar7[0xb1] = 0;
  }
  puVar3 = puVar2;
  if ((int)(uVar6 << 0x1f) < 0) {
    puVar3 = (undefined4 *)((int)puVar2 + 1);
    *(undefined1 *)puVar2 = 0;
  }
  uVar4 = 0xa0 - uVar6;
  if (uVar6 < 0xa1 && uVar4 != 0) {
    uVar6 = -(int)puVar3 & 0x1c;
    puVar2 = puVar3;
    if (uVar6 != 0) {
      if (uVar4 < uVar6) {
        uVar6 = uVar4 & 0x1c;
      }
      uVar4 = uVar4 - uVar6;
      if ((uVar6 & 0x10) != 0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3 = puVar3 + 4;
      }
      if ((int)(uVar6 << 0x1c) < 0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3 = puVar3 + 2;
      }
      puVar2 = puVar3;
      if ((uVar6 << 0x1c & 0x40000000) != 0) {
        puVar2 = puVar3 + 1;
        *puVar3 = 0;
      }
    }
    uVar4 = uVar4 - 0x20;
    if (-1 < (int)uVar4) {
      do {
        bVar24 = 0x1f < uVar4;
        uVar4 = uVar4 - 0x20;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2 = puVar2 + 8;
      } while (bVar24);
    }
    if ((uVar4 + 0x20 & 0x10) != 0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2 = puVar2 + 4;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = puVar2 + 2;
    }
    puVar3 = puVar2;
    if ((uVar4 << 0x1c & 0x40000000) != 0) {
      puVar3 = puVar2 + 1;
      *puVar2 = 0;
    }
    puVar2 = puVar3;
    if ((int)(uVar4 << 0x1e) < 0) {
      puVar2 = (undefined4 *)((int)puVar3 + 2);
      *(undefined2 *)puVar3 = 0;
    }
    if ((uVar4 << 0x1e & 0x40000000) != 0) {
      *(undefined1 *)puVar2 = 0;
    }
    return puVar20;
  }
  return puVar20;
}


