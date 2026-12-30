// FUN_0c552760 @ 0xc552760  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined * FUN_0c552760(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined4 uVar11;
  code *pcVar12;
  code *pcVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  undefined *puVar17;
  int iVar18;
  undefined *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  undefined2 uVar24;
  undefined *unaff_r6;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
  uint *puVar29;
  uint *puVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  byte in_stack_000000a0;
  undefined1 auStack_f0 [8];
  undefined4 auStack_e8 [3];
  int *piStack_dc;
  undefined4 *puStack_d8;
  undefined *puStack_d4;
  uint uStack_d0;
  code *pcStack_cc;
  int iStack_c8;
  int iStack_c4;
  int *piStack_c0;
  undefined *puStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  code *pcStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined *puStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int aiStack_88 [25];
  
  puVar30 = &uStack_b8;
  puVar20 = &uStack_a8;
  func_0x0c4c8960(param_2,2);
  func_0x0c4c9570(param_2,&UNK_0c610bed);
  func_0x0c4c9570(param_2,&UNK_0c610acd);
  func_0x0c4c9570(param_2,&UNK_0c610bbd);
  func_0x0c4c9570(param_2,&UNK_0c610b8d);
  func_0x0c4c9570(param_2,&UNK_0c610b5d);
  func_0x0c4c9570(param_2,&UNK_0c610afd);
  func_0x0c4c83f0(param_2,&UNK_0c610b5d,4,0);
  FUN_0c130d20(6,0x2cbd3a3c,0x2cbd3120,0x2cd36070);
  FUN_0c550c1c();
  iVar5 = func_0x0c4c81d8(param_2);
  if (iVar5 != 0) {
    func_0x0c4c8a30(param_2);
  }
  uStack_90 = CONCAT13(uStack_90._3_1_,0x220000);
  uStack_90 = CONCAT22(uStack_90._2_2_,0x2224);
  func_0x0c4c8cb8(param_2,uStack_90,0);
  func_0x0c4c83f8(param_2,0xff,0);
  func_0x0c4c8770(param_2,0);
  uStack_8c = (uint)uStack_8c._3_1_ << 0x18;
  func_0x0c4c8cb8(param_2,uStack_8c,0);
  uStack_b8 = *(uint *)(param_1 + 4);
  if (uStack_b8 != 0x210004) {
    puVar6 = (undefined *)FUN_0c130d20(3,0x2cbd3a5c,0x2cbd3120,0x2cd36070);
    return puVar6;
  }
  puStack_a0 = (undefined *)func_0x0c4c8d58(param_2,0);
  func_0x0c4c9188(puStack_a0,9,0,0);
  iStack_9c = func_0x0c4c8d58(param_2,0);
  func_0x0c4c91b0(iStack_9c,1);
  uVar7 = func_0x0c4c8d58(param_2,0);
  uStack_a8 = uVar7;
  func_0x0c4c7fa0(uVar7,0x2cbd3a84);
  func_0x0c4c8960(uVar7,1);
  puVar6 = (undefined *)func_0x0c4c8f30(param_2);
  func_0x0c4c8420(puVar6,0x11e);
  func_0x0c4c8bf8(puVar6,3);
  FUN_0c3ff898(puVar6,0x2010d018,0xcc,0);
  func_0x0c4c9188(puVar6,1,0x14,0x10);
  func_0x0c4c8830(puVar6,1,0);
  iVar5 = FUN_0c3fb834();
  if (iVar5 != 0) {
    func_0x0c4c8830(puVar6,3,0);
    func_0x0c4c9188(puVar6,3,0xffffffec,0x10);
  }
  puVar8 = (undefined4 *)func_0x0c4c8f30(param_2);
  func_0x0c4c8420(puVar8,0x11e);
  func_0x0c4c8bf8(puVar8,3);
  FUN_0c3ff898(puVar8,0x2010d054,0xff,0);
  func_0x0c4c9188(puVar8,1,0x14,0x2c);
  func_0x0c4c8830(puVar8,1,0);
  func_0x0c4c91b0(puVar8,1);
  iVar5 = FUN_0c3fb834();
  if (iVar5 != 0) {
    func_0x0c4c8830(puVar8,3,0);
    func_0x0c4c9188(puVar8,3,0xffffffec,0x2c);
  }
  uVar7 = func_0x0c4c8f30(param_2);
  func_0x0c4c9160(uVar7,0);
  FUN_0c3ff898(uVar7,0x2010d024,0xe5,0);
  func_0x0c4c9188(uVar7,4,0x16,0xffffffec);
  func_0x0c4c8830(uVar7,1,0);
  uVar9 = func_0x0c4c8f30(param_2);
  func_0x0c4c9160(uVar9,0);
  func_0x0c4c8420(uVar9,0x50);
  FUN_0c3ff898(uVar9,0x2010d024,0xe5,0);
  func_0x0c4c9188(uVar9,4,0xfc,0xffffffec);
  func_0x0c4c8830(uVar9,1,0);
  iVar5 = FUN_0c543448();
  piStack_a4 = (int *)FUN_0c543ee8(iVar5 + 0x198e);
  uStack_b8 = (uint)sRam2011ae44;
  if ((piStack_a4 == (int *)0x0) || (uStack_b8 != 0)) {
    FUN_0c130d20(6,0x2cbd3ab0,0x2cbd229c,0x2cd36070);
    func_0x0c4c9570(param_2,&UNK_0c610bed);
    func_0x0c4c9570(param_2,&UNK_0c610acd);
    func_0x0c4c9570(param_2,&UNK_0c610bbd);
    func_0x0c4c9570(param_2,&UNK_0c610b8d);
    func_0x0c4c9570(param_2,&UNK_0c610b5d);
    func_0x0c4c9570(param_2,&UNK_0c610afd);
    func_0x0c4c83f0(param_2,&UNK_0c610afd,4,0);
    func_0x0c4c8d60(puVar8,0x2cb417c4,0x2cb2de68);
    func_0x0c4c7fa0(puStack_a0,0x2cbd3ad8);
    puVar10 = (undefined *)func_0x0c4c8960(iStack_9c,1);
    if (sRam2011ae44 == 3) {
      return puVar10;
    }
    uVar11 = FUN_0c125c38(0x2cbd2a30);
    func_0x0c4c8d60(puVar6,0x2cb417c4,uVar11);
    func_0x0c4c8d60(uVar7,0x2cb417c4,0x2cbd20fc);
    puVar6 = (undefined *)func_0x0c4c8d60(uVar9,0x2cb417c4,0x2cbd20fc);
    return puVar6;
  }
  uVar2 = (undefined1)sRam2011ae44;
  uStack_98._0_3_ = CONCAT12(uVar2,(undefined2)uStack_98);
  uStack_98 = CONCAT13(uVar2,(undefined3)uStack_98);
  FUN_0c548740(piStack_a4,(int)&uStack_98 + 2,(int)&uStack_98 + 3);
  uVar26 = uStack_98 >> 0x10 & 0xff;
  func_0x0c4c8d60(uVar7,0x2cbe5ea4,uVar26,uStack_98._3_1_);
  piVar28 = piStack_a4;
  uStack_94._0_2_ = CONCAT11(uVar2,uVar2);
  FUN_0c548770(piStack_a4,&uStack_94,(int)&uStack_94 + 1);
  uVar22 = uStack_94 & 0xff;
  func_0x0c4c8d60(uVar9,0x2cbe5ea4,uVar22,uStack_94._1_1_);
  uStack_94 = CONCAT13(uVar2,CONCAT12(uVar2,(undefined2)uStack_94));
  FUN_0c548434(piVar28,(int)&uStack_94 + 2,(int)&uStack_94 + 3);
  pcVar12 = (code *)FUN_0c545a48();
  if ((uStack_98._2_1_ == '\0' && uStack_98._3_1_ == '\0') && (byte)uStack_94 == '\0') {
    uStack_98._0_3_ = CONCAT12(6,(undefined2)uStack_98);
    uStack_94 = CONCAT31(uStack_94._1_3_,0x12);
  }
  uStack_b8 = uStack_94 >> 0x10 & 0xff;
  uStack_b4 = uVar26;
  uStack_b0 = uVar22;
  pcStack_ac = pcVar12;
  FUN_0c130d20(6,0x2cbd3b04,0x2cbd229c,0x2cd36070);
  iVar5 = iStack_9c;
  if (uStack_94._2_1_ == uStack_98._2_1_) {
    if (uStack_98 >> 0x18 <= (uint)uStack_94._3_1_) goto LAB_0c552b9e;
LAB_0c552b56:
    func_0x0c4c7fa0(iStack_9c,0x2cbd3b40);
    func_0x0c4c9188(iVar5,1,0x47,0x99);
LAB_0c552b6c:
    puVar10 = (undefined *)func_0x0c4c8980(aiStack_88,0,0x60);
    switch(pcVar12) {
    case (code *)0x0:
      iVar5 = 0;
      uVar7 = FUN_0c125c38(0x2cbd208c);
      func_0x0c4c8d60(puVar6,0x2cb417c4,uVar7);
      uStack_b4 = uStack_98 >> 0x18;
      uStack_b8 = uStack_98 >> 0x10 & 0xff;
      FUN_0c545780(aiStack_88,0x60,uStack_94._2_1_,uStack_94._3_1_);
      func_0x0c4c9490(puVar8,aiStack_88);
      puVar10 = (undefined *)func_0x0c4c7fa0(puStack_a0,0x2cbd3bc8);
      if (uStack_94._2_1_ == uStack_98._2_1_) {
        if (uStack_98._3_1_ <= uStack_94._3_1_) break;
      }
      else if (uStack_98._2_1_ <= uStack_94._2_1_) break;
      puVar10 = (undefined *)func_0x0c4c7fa0(iStack_9c,0x2cbd3bf0);
      break;
    case (code *)0x1:
    case (code *)0x2:
      uVar22 = (uint)uStack_94._2_1_;
      uVar26 = uStack_98 >> 0x10 & 0xff;
      uVar27 = (uint)uStack_94._3_1_ + uVar22 * 0x3c;
      uVar25 = (uStack_98 >> 0x18) + uVar26 * 0x3c;
      if (uVar22 == uVar26) {
        if ((uint)uStack_94._3_1_ < uStack_98 >> 0x18) goto code_r0x0c552c7e;
      }
      else if (uVar22 < uVar26) {
code_r0x0c552c7e:
        func_0x0c4c7fa0(iStack_9c,0x2cbd3bf0);
      }
      iVar5 = 0;
      if ((uVar27 < uVar25) || (uVar25 + 10 < uVar27)) {
        uVar7 = FUN_0c125c38(0x2cbd2a38);
        func_0x0c4c8d60(puVar6,0x2cb417c4,uVar7);
        func_0x0c4c7fa0(puStack_a0,0x2cbd3c58);
        func_0x0c4c91b0(puVar8,1);
        uStack_b4 = uStack_94 >> 8 & 0xff;
        uStack_b8 = uStack_94 & 0xff;
        FUN_0c545780(aiStack_88,0x60,uStack_94._2_1_,uStack_94._3_1_);
        puVar10 = (undefined *)func_0x0c4c9490(puVar8,aiStack_88);
      }
      else {
        uVar7 = FUN_0c125c38(0x2cbd3c1c);
        func_0x0c4c8d60(puVar6,0x2cb417c4,uVar7);
        func_0x0c4c7fa0(puStack_a0,0x2cbd3c30);
        puVar10 = (undefined *)func_0x0c4c8960(puVar8,1);
      }
      break;
    case (code *)0x3:
      uVar7 = FUN_0c125c38(0x2cbd2a38);
      func_0x0c4c8d60(puVar6,0x2cb417c4,uVar7);
      uStack_b4 = uStack_94 >> 8 & 0xff;
      uStack_b8 = uStack_94 & 0xff;
      FUN_0c545780(aiStack_88,0x60,uStack_94._2_1_,uStack_94._3_1_);
      func_0x0c4c9490(puVar8,aiStack_88);
      puVar10 = (undefined *)func_0x0c4c7fa0(puStack_a0,0x2cbd3c80);
      iVar5 = 0;
      break;
    case (code *)0x4:
      uVar7 = FUN_0c125c38(0x2cbd2a38);
      func_0x0c4c8d60(puVar6,0x2cb417c4,uVar7);
      uStack_b4 = uStack_94 >> 8 & 0xff;
      uStack_b8 = uStack_94 & 0xff;
      FUN_0c545780(aiStack_88,0x60,uStack_94._2_1_,uStack_94._3_1_);
      func_0x0c4c9490(puVar8,aiStack_88);
      puVar10 = (undefined *)func_0x0c4c7fa0(puStack_a0,0x2cbd3ca8);
      iVar5 = 0;
      break;
    case (code *)0x5:
    case (code *)0x6:
      iVar5 = 0;
      uVar22 = (uint)uStack_94._3_1_ + (uint)uStack_94._2_1_ * 0x3c;
      uVar26 = (uStack_94 >> 8 & 0xff) + (uStack_94 & 0xff) * 0x3c;
      if ((uVar22 < uVar26) || (uVar26 + 10 < uVar22)) {
        uVar7 = FUN_0c125c38(0x2cbd208c);
        func_0x0c4c8d60(puVar6,0x2cb417c4,uVar7);
        func_0x0c4c7fa0(puStack_a0,0x2cbd3d38);
        func_0x0c4c91b0(puVar8,1);
        uStack_b4 = uStack_98 >> 0x18;
        uStack_b8 = uStack_98 >> 0x10 & 0xff;
        FUN_0c545780(aiStack_88,0x60,uStack_94._2_1_,uStack_94._3_1_);
        puVar10 = (undefined *)func_0x0c4c9490(puVar8,aiStack_88);
        if (uStack_94._2_1_ == (byte)uStack_94) {
          if (uStack_94._3_1_ <= uStack_94._1_1_) break;
        }
        else if (uStack_94._2_1_ <= (byte)uStack_94) break;
        puVar10 = (undefined *)func_0x0c4c7fa0(iStack_9c,0x2cbd3d60);
      }
      else {
        uVar7 = FUN_0c125c38(0x2cbd3cd0);
        func_0x0c4c8d60(puVar6,0x2cb417c4,uVar7);
        func_0x0c4c7fa0(puStack_a0,0x2cbd3ce4);
        puVar10 = (undefined *)func_0x0c4c8960(puVar8,1);
        if (uStack_94._2_1_ == (byte)uStack_94) {
          if (uStack_94._3_1_ <= uStack_94._1_1_) break;
        }
        else if (uStack_94._2_1_ <= (byte)uStack_94) break;
        puVar10 = (undefined *)func_0x0c4c7fa0(iStack_9c,0x2cbd3d0c);
      }
      break;
    case (code *)0x7:
      uVar7 = FUN_0c125c38(0x2cbd208c);
      func_0x0c4c8d60(puVar6,0x2cb417c4,uVar7);
      uStack_b4 = uStack_98 >> 0x18;
      uStack_b8 = uStack_98 >> 0x10 & 0xff;
      FUN_0c545780(aiStack_88,0x60,uStack_94._2_1_,uStack_94._3_1_);
      func_0x0c4c9490(puVar8,aiStack_88);
      puVar10 = (undefined *)func_0x0c4c7fa0(puStack_a0,0x2cbd3d8c);
      if (uStack_94._2_1_ == (byte)uStack_94) {
        if (uStack_94._1_1_ < uStack_94._3_1_) goto code_r0x0c552ea8;
      }
      else if ((byte)uStack_94 < uStack_94._2_1_) {
code_r0x0c552ea8:
        puVar10 = (undefined *)func_0x0c4c7fa0(iStack_9c,0x2cbd3db4);
      }
      if (uStack_98._2_1_ == uStack_94._2_1_) {
        iVar5 = 0;
        if (uStack_98._3_1_ <= uStack_94._3_1_) break;
      }
      else {
        iVar5 = 0;
        if (uStack_98._2_1_ <= uStack_94._2_1_) break;
      }
      puVar10 = (undefined *)func_0x0c4c7fa0(iStack_9c,0x2cbd3db4);
      iVar5 = 0;
      break;
    default:
      return puVar10;
    }
LAB_0c552c40:
    if (iVar5 != 0xa2) {
      return puVar10;
    }
    puVar6 = (undefined *)func_0x0c4c7fa0(puStack_a0,0x2cbd3de0);
    return puVar6;
  }
  if (uStack_94._2_1_ < uStack_98._2_1_) goto LAB_0c552b56;
LAB_0c552b9e:
  if (uStack_94._2_1_ == (byte)uStack_94) {
    if (uStack_94._1_1_ < uStack_94._3_1_) goto LAB_0c552baa;
  }
  else if ((byte)uStack_94 < uStack_94._2_1_) {
LAB_0c552baa:
    func_0x0c4c7fa0(iStack_9c,0x2cbd3b70);
    func_0x0c4c9188(iVar5,1,0xdf,0x99);
    goto LAB_0c552b6c;
  }
  func_0x0c4c7fa0(iStack_9c,0x2cbd3b9c);
  iVar5 = (uStack_98 >> 0x18) + (uStack_98 >> 0x10 & 0xff) * 0x3c;
  iVar5 = (int)(((float)(longlong)
                        (int)(((uStack_94 >> 0x18) + (uStack_94 >> 0x10 & 0xff) * 0x3c) - iVar5) *
                132.0) / (float)(longlong)
                                (int)(((uStack_94 >> 8 & 0xff) + (uStack_94 & 0xff) * 0x3c) - iVar5)
               + 97.0);
  if (iVar5 != 0x61) {
    if (iVar5 == 0xe5) {
      uVar11 = 0x84;
      iVar16 = 0xd5;
      uVar9 = 0x8d;
      uVar7 = 0xdd;
      goto LAB_0c552f7e;
    }
    if (iVar5 - 0x62U < 5) {
      uVar11 = 0x7e;
      iVar16 = 0x54;
      uVar9 = 0x87;
      uVar7 = 0x5c;
      iVar5 = 100;
      goto LAB_0c552f7e;
    }
    fVar35 = (float)(longlong)iVar5;
    iVar16 = 1;
    iVar18 = 0x2cd36348;
    do {
      if ((*(float *)(iVar18 + 8) <= fVar35) &&
         (fVar34 = *(float *)(iVar18 + 0x10),
         fVar34 != fVar35 && fVar34 < fVar35 == (NAN(fVar34) || NAN(fVar35)))) {
        iVar5 = (int)*(float *)(iVar18 + 8);
        iVar23 = (int)*(float *)(iVar16 * 8 + 0x2cd3634c);
        iVar18 = iVar23 + -7;
        iVar23 = iVar23 + -0x10;
        goto LAB_0c552dd4;
      }
      iVar16 = iVar16 + 1;
      iVar18 = iVar18 + 8;
    } while (iVar16 != 0x13);
    iVar23 = -0x10;
    iVar18 = -7;
LAB_0c552dd4:
    iVar16 = iVar5 + -0x10;
    func_0x0c4c7c08(iStack_9c,iVar5 + -8,iVar18);
    uVar7 = uStack_a8;
    func_0x0c4c7c08(uStack_a8,iVar16,iVar23);
    piVar14 = aiStack_88;
    func_0x0c4c91b0(uVar7,1);
    puVar17 = (undefined *)0x60;
    uVar36 = func_0x0c4c8980(piVar14,0);
    puVar10 = (undefined *)uVar36;
    bVar33 = SBORROW4((int)pcVar12,7);
    bVar31 = (int)(pcVar12 + -7) < 0;
    bVar32 = pcVar12 == (code *)0x7;
    puVar19 = &UNK_0c552e0c;
    puVar30 = &uStack_b8;
    puVar3 = &uStack_b8;
    puVar29 = &uStack_b8;
    puVar4 = &uStack_b8;
    switch(pcVar12) {
    case (code *)0x0:
      goto FUN_0c612f04;
    case (code *)0x1:
    case (code *)0x2:
      goto FUN_0c612c56;
    case (code *)0x3:
      goto FUN_0c612e30;
    case (code *)0x4:
      goto FUN_0c612eca;
    case (code *)0x5:
    case (code *)0x6:
      goto FUN_0c612bc6;
    case (code *)0x7:
      goto FUN_0c612e6a;
    default:
      goto LAB_0c552c40;
    }
  }
  uVar11 = 0x84;
  iVar16 = 0x51;
  uVar9 = 0x8d;
  uVar7 = 0x59;
LAB_0c552f7e:
  func_0x0c4c7c08(iStack_9c,uVar7,uVar9);
  uVar7 = uStack_a8;
  func_0x0c4c7c08(uStack_a8,iVar16,uVar11);
  piVar14 = aiStack_88;
  func_0x0c4c91b0(uVar7,1);
  puVar17 = (undefined *)0x60;
  uVar36 = func_0x0c4c8980(piVar14,0);
  bVar33 = SBORROW4((int)pcVar12,7);
  bVar31 = (int)(pcVar12 + -7) < 0;
  bVar32 = pcVar12 == (code *)0x7;
  puVar19 = &UNK_0c552fb4;
  puVar3 = &uStack_b8;
  puVar29 = &uStack_b8;
  puVar4 = &uStack_b8;
  switch(pcVar12) {
  case (code *)0x0:
    goto FUN_0c612f04;
  case (code *)0x1:
  case (code *)0x2:
FUN_0c612c56:
    if (iVar5 < *(int *)(pcVar12 + 0x1c) - (int)puVar17 >> 4) {
code_r0x0c612c62:
      if ((int)puVar8 <= (int)puVar6) {
        puVar19 = puVar19 + aiStack_88[0];
        puVar20 = puVar8;
        do {
          puVar20 = (undefined4 *)((int)puVar20 + 1);
          puVar19[8] = 0;
          puVar19 = puVar19 + 0x10;
        } while ((int)puVar20 <= (int)puVar6);
        iVar5 = (int)puVar6 - (int)puVar8;
        if ((int)puVar6 < (int)puVar8) {
          iVar5 = 0;
        }
        puVar19 = (undefined *)(((int)puVar8 + iVar5 + 1) * 0x10);
      }
      *(undefined **)(pcVar12 + 0xc) = puVar19 + aiStack_88[0];
      return puVar19 + aiStack_88[0];
    }
    iVar18 = *(int *)(pcVar12 + 100) * 2;
    if (*(int *)(pcVar12 + 100) < 0xf4241) {
      if (999999 < iVar18) {
        iVar18 = 1000000;
      }
      iVar23 = iVar5 + ((int)puVar17 - *(int *)(pcVar12 + 0x20) >> 4) + 5;
      if (iVar23 < iVar18) {
        iVar23 = iVar18;
      }
      puVar17 = (undefined *)0x1;
      pcVar13 = pcVar12;
      if (iVar23 < 0xf4241) {
        FUN_0c6124b0(pcVar12);
        if (*(int *)(*(int *)(pcVar12 + 0x10) + 0xc) < 1) {
          puVar19 = (undefined *)((int)puVar8 << 4);
        }
        else {
          FUN_0c6165e4(pcVar12);
          puVar19 = (undefined *)((int)puVar8 << 4);
        }
        goto code_r0x0c612c62;
      }
    }
    else {
      pcVar13 = (code *)FUN_0c61230c(pcVar12,5);
    }
    FUN_0c6124b0(pcVar13,0xf4308);
    puVar10 = &UNK_0c612d1f;
    uVar36 = FUN_0c611ff0(pcVar12,0x2cb3a954);
    uStack_d0 = (uint)((ulonglong)uVar36 >> 0x20);
    piVar14 = (int *)(-(int)uVar36 | uStack_d0);
    puStack_bc = puVar10;
    piStack_c0 = piVar28;
    iStack_c4 = iVar16;
    iStack_c8 = iVar5;
    pcStack_cc = pcVar12;
    puStack_d4 = puVar6;
    puStack_d8 = puVar8;
    piStack_dc = aiStack_88;
    puVar30 = (uint *)auStack_f0;
    puVar20 = auStack_e8;
    piVar28 = (int *)&stack0x00000098;
    puVar6 = puVar17;
    bVar1 = in_stack_000000a0;
    while (bVar1 = bVar1 & 0x3f, bVar1 != 0x16) {
      if (bVar1 == 0x26) {
        pcVar12 = *(code **)(*piVar28 + 0xc);
        puVar8 = *(undefined4 **)(piVar14[5] + 0xc);
        goto joined_r0x0c612eda;
      }
      if (bVar1 == 6) {
        puVar8 = *(undefined4 **)(piVar14[5] + 0xc);
        if (puVar8 == (undefined4 *)0x0) goto code_r0x0c612f96;
        goto code_r0x0c612d5e;
      }
      if (piVar14[7] - piVar14[3] < 0x11) {
        piVar28 = (int *)((int)piVar28 - piVar14[8]);
        bVar31 = *(int *)(piVar14[4] + 0xc) < 0;
        bVar32 = *(int *)(piVar14[4] + 0xc) == 0;
        bVar33 = false;
        puVar29 = puVar30;
FUN_0c612e30:
        if (!bVar32 && bVar31 == bVar33) {
          FUN_0c6165e4(piVar14);
        }
        iVar5 = piVar14[0x19] * 2;
        if (1000000 < piVar14[0x19]) goto code_r0x0c612f7c;
        if (999999 < iVar5) {
          iVar5 = 1000000;
        }
        iVar16 = (piVar14[3] - piVar14[8] >> 4) + 6;
        if (iVar16 < iVar5) {
          iVar16 = iVar5;
        }
        if (1000000 < iVar16) goto code_r0x0c612f84;
        FUN_0c6124b0(piVar14,iVar16,1);
        puVar4 = puVar29;
FUN_0c612e6a:
        puVar30 = puVar4;
        piVar28 = (int *)((int)piVar28 + piVar14[8]);
      }
      piVar15 = (int *)FUN_0c61e830(piVar14,piVar28,0x17);
      if ((*(byte *)(piVar15 + 2) & 0xf) == 0) {
        FUN_0c612048(piVar14,piVar28,0x2cb4fc10);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar21 = (int *)piVar14[3];
      if (piVar28 < piVar21) {
        do {
          *piVar21 = piVar21[-4];
          piVar21[1] = piVar21[-3];
          *(char *)(piVar21 + 2) = (char)piVar21[-2];
          piVar21 = piVar21 + -4;
        } while (piVar28 < piVar21);
        piVar21 = (int *)piVar14[3];
      }
      piVar14[3] = (int)(piVar21 + 4);
      iVar5 = piVar15[1];
      *piVar28 = *piVar15;
      piVar28[1] = iVar5;
      bVar1 = *(byte *)(piVar15 + 2);
      *(byte *)(piVar28 + 2) = bVar1;
    }
    pcVar12 = (code *)*piVar28;
    puVar8 = *(undefined4 **)(piVar14[5] + 0xc);
joined_r0x0c612eda:
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)FUN_0c61ce70(piVar14);
      puVar3 = puVar30;
      goto FUN_0c612eca;
    }
    break;
  case (code *)0x3:
    goto FUN_0c612e30;
  case (code *)0x4:
FUN_0c612eca:
    puVar30 = puVar3;
    break;
  case (code *)0x5:
  case (code *)0x6:
FUN_0c612bc6:
    iStack_9c = (int)((ulonglong)uVar36 >> 0x20);
    puVar20 = (undefined4 *)uVar36;
    *puVar20 = puVar17;
    puVar20[1] = aiStack_88;
    piStack_a4 = (int *)puVar19;
    puStack_a0 = puVar17;
    iVar5 = FUN_0c1261bc(puVar20 + 2);
    if (iVar5 == 0) {
      FUN_0c612ae0(uStack_94,uStack_a8);
    }
    *(int *)(uStack_94 + 0x30) = uStack_8c;
    *(undefined **)(uStack_94 + 0x60) =
         (undefined *)((int)piStack_a4 + *(int *)(uStack_98 + 0x2e0)) + (int)puStack_a0 +
         (-(uint)*(ushort *)(uStack_94 + 8) - iStack_9c);
    return unaff_r6;
  case (code *)0x7:
    goto FUN_0c612e6a;
  default:
    return (undefined *)uVar36;
  }
  uVar24 = SUB42(puVar6,0);
  if (piVar14[7] - piVar14[3] < 0x141) {
    piVar28 = (int *)((int)piVar28 - piVar14[8]);
    if (0 < *(int *)(piVar14[4] + 0xc)) {
      FUN_0c6165e4(piVar14);
    }
    puVar17 = (undefined *)0xf4240;
    puVar19 = (undefined *)(piVar14[0x19] * 2);
    if (1000000 < piVar14[0x19]) goto code_r0x0c612f7c;
    bVar33 = SBORROW4((int)puVar19,1000000);
    bVar31 = (int)(puVar19 + -1000000) < 0;
FUN_0c612f04:
    uVar24 = SUB42(puVar6,0);
    if (bVar31 == bVar33) {
      puVar19 = puVar17;
    }
    puVar10 = (undefined *)((piVar14[3] - piVar14[8] >> 4) + 0x19);
    if ((int)puVar10 < (int)puVar19) {
      puVar10 = puVar19;
    }
    if ((int)puVar17 < (int)puVar10) {
code_r0x0c612f84:
      do {
        FUN_0c6124b0(piVar14,0xf4308,1);
        FUN_0c611ff0(piVar14,0x2cb3a954);
code_r0x0c612f96:
        puVar8 = (undefined4 *)FUN_0c61ce70(piVar14);
code_r0x0c612d5e:
        iVar5 = *(int *)(*piVar28 + 0xc);
        uVar26 = (uint)*(byte *)(iVar5 + 8);
        bVar1 = *(byte *)(iVar5 + 6);
        uVar22 = (piVar14[3] - (int)piVar28 >> 4) - 1;
        if ((int)uVar26 < piVar14[7] - piVar14[3] >> 4) goto code_r0x0c612dd6;
        piVar28 = (int *)((int)piVar28 - piVar14[8]);
        if (0 < *(int *)(piVar14[4] + 0xc)) {
          puVar20[1] = iVar5;
          FUN_0c6165e4(piVar14);
          iVar5 = puVar20[1];
        }
        iVar16 = piVar14[0x19];
        puVar20[1] = iVar5;
        iVar5 = iVar16 * 2;
        if (1000000 < iVar16) {
code_r0x0c612f7c:
          FUN_0c61230c(piVar14,5);
          goto code_r0x0c612f84;
        }
        if (999999 < iVar5) {
          iVar5 = 1000000;
        }
        iVar16 = uVar26 + (piVar14[3] - piVar14[8] >> 4) + 5;
        if (iVar16 < iVar5) {
          iVar16 = iVar5;
        }
        if (iVar16 < 0xf4241) {
          FUN_0c6124b0(piVar14,iVar16,1);
          iVar5 = puVar20[1];
          piVar28 = (int *)((int)piVar28 + piVar14[8]);
code_r0x0c612dd6:
          *(short *)(puVar8 + 8) = (short)puVar6;
          puVar8[4] = *(undefined4 *)(iVar5 + 0x34);
          *puVar8 = piVar28;
          puVar8[1] = piVar28 + (uVar26 + 1) * 4;
          *(undefined2 *)((int)puVar8 + 0x22) = 0;
          piVar14[5] = (int)puVar8;
          if ((int)uVar22 < (int)(uint)bVar1) {
            do {
              iVar5 = piVar14[3];
              uVar22 = uVar22 + 1;
              piVar14[3] = iVar5 + 0x10;
              *(undefined1 *)(iVar5 + 8) = 0;
            } while (bVar1 != uVar22);
          }
          puVar6 = (undefined *)FUN_0c620d10(piVar14,puVar8);
          return puVar6;
        }
      } while( true );
    }
    FUN_0c6124b0(piVar14,puVar10,1);
    piVar28 = (int *)((int)piVar28 + piVar14[8]);
  }
  *(undefined2 *)(puVar8 + 8) = uVar24;
  *(undefined2 *)((int)puVar8 + 0x22) = 2;
  iVar5 = piVar14[3];
  *puVar8 = piVar28;
  puVar8[1] = iVar5 + 0x140;
  piVar14[5] = (int)puVar8;
  if (piVar14[0x1c] << 0x1f < 0) {
    *puVar30 = (piVar14[3] - (int)piVar28 >> 4) + -1;
    FUN_0c612710(piVar14,0,0xffffffff,1);
  }
  uVar7 = (*pcVar12)(piVar14);
  puVar6 = (undefined *)FUN_0c612970(piVar14,puVar8,uVar7);
  return puVar6;
}


