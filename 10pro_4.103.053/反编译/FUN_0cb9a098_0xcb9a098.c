// FUN_0cb9a098 @ 0xcb9a098  (thumb)

void FUN_0cb9a098(undefined4 param_1,uint *param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  uint3 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uStack_b0;
  uint uStack_a0;
  uint uStack_80;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte bStack_3c;
  byte bStack_3b;
  byte bStack_3a;
  byte bStack_39;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  puRam2014fb1c = &uStack_68;
  uStack_78 = 0;
  uStack_68 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_6c = 0;
  uStack_5c = 0;
  uRam2014fa68 = param_1;
  FUN_0cb99ccc();
  FUN_0cb99d64();
  if ((char)uStack_68 < '\0') {
    bStack_39 = ~(uStack_5c._3_1_ << 1 ^ 0x78);
    uStack_48 = (uint)CONCAT12(uStack_68._3_1_ >> 7,
                               CONCAT11(uStack_68._2_1_ >> 7,uStack_68._1_1_ >> 7)) |
                (uStack_64 >> 7 & 1) << 0x18 |
                (uStack_68 & 0x7f) << 1 | (uStack_68._1_1_ & 0x7f) << 9 |
                (uStack_68._2_1_ & 0x7f) << 0x11 | (uint)uStack_68._3_1_ << 0x19;
    uStack_44 = (uStack_64 & 0x7f) << 1 | (uStack_64._1_1_ & 0x7f) << 9 |
                (uStack_64._2_1_ & 0x7f) << 0x11 | (uint)uStack_64._3_1_ << 0x19 |
                CONCAT13((byte)uStack_60 >> 7,
                         CONCAT12(uStack_64._3_1_ >> 7,
                                  CONCAT11(uStack_64._2_1_ >> 7,uStack_64._1_1_ >> 7)));
    bStack_3c = (byte)uStack_5c << 1 | uStack_5c._1_1_ >> 7;
    uStack_40 = (uStack_60 & 0x7f) << 1 | (uStack_60._1_1_ & 0x7f) << 9 |
                (uStack_60._2_1_ & 0x7f) << 0x11 | (uint)uStack_60._3_1_ << 0x19 |
                CONCAT13((byte)uStack_5c >> 7,
                         CONCAT12(uStack_60._3_1_ >> 7,
                                  CONCAT11(uStack_60._2_1_ >> 7,uStack_60._1_1_ >> 7)));
    bStack_3b = uStack_5c._1_1_ << 1 | uStack_5c._2_1_ >> 7;
    bStack_3a = uStack_5c._2_1_ << 1 | uStack_5c._3_1_ >> 7;
  }
  else {
    bStack_3a = uStack_5c._2_1_ << 1 | uStack_5c._3_1_ >> 7;
    bStack_39 = uStack_5c._3_1_ << 1;
    bStack_3b = uStack_5c._1_1_ << 1 | uStack_5c._2_1_ >> 7;
    bStack_3c = (byte)((uStack_5c & 0xff) << 1) | uStack_5c._1_1_ >> 7;
    uStack_40 = CONCAT31(CONCAT21(CONCAT11(uStack_60._3_1_ << 1 | (byte)((uStack_5c & 0xff) >> 7),
                                           uStack_60._2_1_ << 1 | uStack_60._3_1_ >> 7),
                                  uStack_60._1_1_ << 1 | uStack_60._2_1_ >> 7),
                         (byte)uStack_60 << 1 | uStack_60._1_1_ >> 7);
    uStack_44 = CONCAT31(CONCAT21(CONCAT11(uStack_64._3_1_ << 1 | (byte)uStack_60 >> 7,
                                           uStack_64._2_1_ << 1 | uStack_64._3_1_ >> 7),
                                  uStack_64._1_1_ << 1 | uStack_64._2_1_ >> 7),
                         (byte)((uStack_64 & 0xff) << 1) | uStack_64._1_1_ >> 7);
    uStack_48 = CONCAT31(CONCAT21(CONCAT11(uStack_68._3_1_ << 1 | (byte)((uStack_64 & 0xff) >> 7),
                                           uStack_68._2_1_ << 1 | uStack_68._3_1_ >> 7),
                                  uStack_68._1_1_ << 1 | uStack_68._2_1_ >> 7),
                         uStack_68._1_1_ >> 7 | (char)uStack_68 << 1);
  }
  if ((char)uStack_48 < '\0') {
    uStack_38 = (uStack_48 & 0x7f) << 1 | (uStack_48._1_1_ & 0x7f) << 9 |
                (uStack_48._2_1_ & 0x7f) << 0x11 | (uint)uStack_48._3_1_ << 0x19 |
                (uint)CONCAT12(uStack_48._3_1_ >> 7,
                               CONCAT11(uStack_48._2_1_ >> 7,uStack_48._1_1_ >> 7)) |
                ((uStack_44 & 0xff) >> 7) << 0x18;
    uStack_34 = (uStack_44 & 0x7f) << 1 | (uStack_44._1_1_ & 0x7f) << 9 |
                (uStack_44._2_1_ & 0x7f) << 0x11 | (uint)uStack_44._3_1_ << 0x19 |
                (uint)CONCAT12(uStack_44._3_1_ >> 7,
                               CONCAT11(uStack_44._2_1_ >> 7,uStack_44._1_1_ >> 7)) |
                ((uStack_40 & 0xff) >> 7) << 0x18;
    uStack_30 = (uStack_40 & 0x7f) << 1 | (uStack_40._1_1_ & 0x7f) << 9 |
                (uStack_40._2_1_ & 0x7f) << 0x11 | (uint)uStack_40._3_1_ << 0x19 |
                CONCAT13(bStack_3c >> 7,
                         CONCAT12(uStack_40._3_1_ >> 7,
                                  CONCAT11(uStack_40._2_1_ >> 7,uStack_40._1_1_ >> 7)));
    uStack_2c = CONCAT31(CONCAT21(CONCAT11(~(bStack_39 << 1 ^ 0x78),bStack_3a << 1 | bStack_39 >> 7)
                                  ,bStack_3b << 1 | bStack_3a >> 7),bStack_3c << 1 | bStack_3b >> 7)
    ;
  }
  else {
    uStack_30 = CONCAT31(CONCAT21(CONCAT11(uStack_40._3_1_ << 1 | bStack_3c >> 7,
                                           uStack_40._2_1_ << 1 | uStack_40._3_1_ >> 7),
                                  uStack_40._1_1_ << 1 | uStack_40._2_1_ >> 7),
                         (byte)((uStack_40 & 0xff) << 1) | uStack_40._1_1_ >> 7);
    uStack_34 = CONCAT31(CONCAT21(CONCAT11(uStack_44._3_1_ << 1 | (byte)((uStack_40 & 0xff) >> 7),
                                           uStack_44._2_1_ << 1 | uStack_44._3_1_ >> 7),
                                  uStack_44._1_1_ << 1 | uStack_44._2_1_ >> 7),
                         (byte)((uStack_44 & 0xff) << 1) | uStack_44._1_1_ >> 7);
    uStack_38 = CONCAT31(CONCAT21(CONCAT11(uStack_48._3_1_ << 1 | (byte)((uStack_44 & 0xff) >> 7),
                                           uStack_48._2_1_ << 1 | uStack_48._3_1_ >> 7),
                                  uStack_48._1_1_ << 1 | uStack_48._2_1_ >> 7),
                         uStack_48._1_1_ >> 7 | (byte)((uStack_48 & 0xff) << 1));
    uStack_2c = CONCAT13(bStack_39 << 1,
                         CONCAT21(CONCAT11(bStack_3a << 1 | bStack_39 >> 7,
                                           bStack_3b << 1 | bStack_3a >> 7),
                                  bStack_3c << 1 | bStack_3b >> 7));
  }
  uStack_a0 = uStack_44 & 0xff;
  uStack_b0 = uStack_40 & 0xff;
  uVar12 = (uint)bStack_3c;
  iVar11 = param_3 + 0xf;
  if (iVar11 < 0) {
    iVar11 = param_3 + 0x1e;
  }
  iVar11 = iVar11 >> 4;
  if (iVar11 == 0) {
    iVar11 = 1;
    iVar5 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = iVar11 + -1;
    iVar5 = iVar8 * 0x10;
    if ((param_3 & 0xf) == 0) {
      uStack_4c = CONCAT13(*(byte *)((int)param_2 + iVar5 + 0xf) ^ bStack_39,
                           CONCAT12(*(byte *)((int)param_2 + iVar5 + 0xe) ^ bStack_3a,
                                    CONCAT11(*(byte *)((int)param_2 + iVar5 + 0xd) ^ bStack_3b,
                                             (byte)param_2[iVar8 * 4 + 3] ^ bStack_3c)));
      uStack_50 = (byte)param_2[iVar8 * 4 + 2] ^ uStack_b0 |
                  (uint)(*(byte *)((int)param_2 + iVar5 + 9) ^ uStack_40._1_1_) << 8 |
                  (uint)(*(byte *)((int)param_2 + iVar5 + 10) ^ uStack_40._2_1_) << 0x10 |
                  (uint)(*(byte *)((int)param_2 + iVar5 + 0xb) ^ uStack_40._3_1_) << 0x18;
      uStack_54 = (byte)param_2[iVar8 * 4 + 1] ^ uStack_a0 |
                  (uint)(*(byte *)((int)param_2 + iVar5 + 5) ^ uStack_44._1_1_) << 8 |
                  (uint)(*(byte *)((int)param_2 + iVar5 + 6) ^ uStack_44._2_1_) << 0x10 |
                  (uint)(*(byte *)((int)param_2 + iVar5 + 7) ^ uStack_44._3_1_) << 0x18;
      uStack_58 = uStack_48 & 0xff ^ (uint)(byte)param_2[iVar8 * 4] |
                  (uint)(*(byte *)((int)param_2 + iVar5 + 1) ^ uStack_48._1_1_) << 8 |
                  (uint)(*(byte *)((int)param_2 + iVar5 + 2) ^ uStack_48._2_1_) << 0x10 |
                  (uint)(*(byte *)((int)param_2 + iVar5 + 3) ^ uStack_48._3_1_) << 0x18;
      goto LAB_0cb9a3ca;
    }
  }
  uVar6 = param_3 & 0xf;
  if ((int)param_3 < 1) {
    uVar6 = -(-param_3 & 0xf);
  }
  if ((int)uVar6 < 1) {
    uVar7 = 0;
    uVar9 = (uint)((param_3 & 0xf) == 0) << 7;
LAB_0cb9a348:
    iVar5 = 0;
LAB_0cb9a34a:
    uStack_58 = uVar9 | uVar7 << 8 | iVar5 << 0x10;
LAB_0cb9a35c:
    uVar12 = 0;
LAB_0cb9a360:
    uVar9 = 0;
LAB_0cb9a362:
    uVar7 = 0;
LAB_0cb9a364:
    uStack_80 = uVar12 | uVar9 << 8 | uVar7 << 0x10;
LAB_0cb9a378:
    uVar12 = 0;
LAB_0cb9a37c:
    uVar9 = 0;
LAB_0cb9a37e:
    iVar5 = 0;
LAB_0cb9a380:
    uStack_50 = uVar12 | uVar9 << 8 | iVar5 << 0x10;
LAB_0cb9a392:
    uVar12 = 0;
LAB_0cb9a396:
    uVar9 = 0;
LAB_0cb9a398:
    uVar6 = 0;
    iVar10 = 0;
  }
  else {
    uVar9 = (uint)*(byte *)((int)param_2 + iVar5);
    if (uVar6 == 1) {
      uVar7 = 0x80;
      goto LAB_0cb9a348;
    }
    bVar1 = *(byte *)((int)param_2 + iVar5 + 1);
    uVar7 = (uint)bVar1;
    if (uVar6 == 2) {
      iVar5 = 0x80;
      goto LAB_0cb9a34a;
    }
    bVar2 = *(byte *)((int)param_2 + iVar5 + 2);
    uVar9 = (uint)bVar2;
    uVar4 = CONCAT12(bVar2,CONCAT11(bVar1,*(byte *)((int)param_2 + iVar5)));
    if (uVar6 == 3) {
      uStack_58 = uVar4 | 0x80000000;
      goto LAB_0cb9a35c;
    }
    if (uVar6 == 4) {
      uVar12 = 0x80;
    }
    uStack_58 = CONCAT13(*(undefined1 *)((int)param_2 + iVar5 + 3),uVar4);
    if (uVar6 == 4) goto LAB_0cb9a360;
    if (uVar6 == 5) {
      uVar9 = 0x80;
    }
    bVar1 = *(byte *)((int)param_2 + iVar5 + 4);
    uVar12 = (uint)bVar1;
    if (uVar6 == 5) goto LAB_0cb9a362;
    if (uVar6 == 6) {
      uVar7 = 0x80;
    }
    bVar2 = *(byte *)((int)param_2 + iVar5 + 5);
    uVar9 = (uint)bVar2;
    if (uVar6 == 6) goto LAB_0cb9a364;
    uVar3 = *(undefined1 *)((int)param_2 + iVar5 + 6);
    if (uVar6 == 7) {
      uStack_80 = CONCAT12(uVar3,CONCAT11(bVar2,bVar1)) | 0x80000000;
      goto LAB_0cb9a378;
    }
    uStack_80 = CONCAT13(*(undefined1 *)((int)param_2 + iVar5 + 7),
                         CONCAT12(uVar3,CONCAT11(bVar2,bVar1)));
    if (uVar6 == 8) {
      uVar12 = 0x80;
      goto LAB_0cb9a37c;
    }
    bVar1 = *(byte *)((int)param_2 + iVar5 + 8);
    uVar12 = (uint)bVar1;
    if (uVar6 == 9) {
      uVar9 = 0x80;
      goto LAB_0cb9a37e;
    }
    bVar2 = *(byte *)((int)param_2 + iVar5 + 9);
    uVar9 = (uint)bVar2;
    if (uVar6 == 10) {
      iVar5 = 0x80;
      goto LAB_0cb9a380;
    }
    uVar3 = *(undefined1 *)((int)param_2 + iVar5 + 10);
    if (uVar6 == 0xb) {
      uStack_50 = CONCAT12(uVar3,CONCAT11(bVar2,bVar1)) | 0x80000000;
      goto LAB_0cb9a392;
    }
    uStack_50 = CONCAT13(*(undefined1 *)((int)param_2 + iVar5 + 0xb),
                         CONCAT12(uVar3,CONCAT11(bVar2,bVar1)));
    if (uVar6 == 0xc) {
      uVar12 = 0x80;
      goto LAB_0cb9a396;
    }
    uVar12 = (uint)*(byte *)((int)param_2 + iVar5 + 0xc);
    if (uVar6 == 0xd) {
      uVar9 = 0x80;
      goto LAB_0cb9a398;
    }
    uVar9 = (uint)*(byte *)((int)param_2 + iVar5 + 0xd);
    if (uVar6 == 0xf) {
      iVar10 = 0x80;
      uVar6 = (uint)*(byte *)((int)param_2 + iVar5 + 0xe);
    }
    else {
      if (uVar6 != 0xe) goto LAB_0cb9a398;
      uVar6 = 0x80;
      iVar10 = 0;
    }
  }
  uStack_58 = uStack_58 ^ uStack_38;
  uStack_54 = uStack_80 ^ uStack_34;
  uStack_50 = uStack_50 ^ uStack_30;
  uStack_4c = (uVar12 | uVar9 << 8 | uVar6 << 0x10 | iVar10 << 0x18) ^ uStack_2c;
LAB_0cb9a3ca:
  iVar5 = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  if (1 < iVar11) {
    do {
      uStack_74 = param_2[1] ^ uStack_74;
      uStack_70 = param_2[2] ^ uStack_70;
      uStack_6c = param_2[3] ^ uStack_6c;
      uStack_78 = *param_2 ^ uStack_78;
      iVar5 = iVar5 + 1;
      uRam2014fa68 = param_1;
      puRam2014fb1c = &uStack_78;
      uStack_68 = uStack_78;
      uStack_64 = uStack_74;
      uStack_60 = uStack_70;
      uStack_5c = uStack_6c;
      FUN_0cb99ccc();
      FUN_0cb99d64();
      param_2 = param_2 + 4;
    } while (iVar5 < iVar8);
  }
  uStack_74 = uStack_74 ^ uStack_54;
  uStack_70 = uStack_70 ^ uStack_50;
  uStack_6c = uStack_4c ^ uStack_6c;
  uStack_78 = uStack_78 ^ uStack_58;
  uRam2014fa68 = param_1;
  puRam2014fb1c = &uStack_78;
  uStack_68 = uStack_78;
  uStack_64 = uStack_74;
  uStack_60 = uStack_70;
  uStack_5c = uStack_6c;
  FUN_0cb99ccc();
  FUN_0cb99d64();
  *param_4 = uStack_78;
  param_4[1] = uStack_74;
  param_4[2] = uStack_70;
  param_4[3] = uStack_6c;
  return;
}


