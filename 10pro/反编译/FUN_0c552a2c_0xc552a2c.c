// FUN_0c552a2c @ 0xc552a2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined * FUN_0c552a2c(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  code *pcVar8;
  code *pcVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined *puVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  undefined *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  int iVar20;
  undefined4 uVar21;
  undefined2 uVar22;
  undefined *unaff_r6;
  undefined4 *unaff_r7;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  uint in_stack_00000000;
  uint in_stack_00000004;
  uint in_stack_00000008;
  code *in_stack_0000000c;
  byte in_stack_00000158;
  undefined1 auStack_38 [8];
  undefined4 auStack_30 [3];
  int *piStack_24;
  undefined4 *puStack_20;
  
  func_0x0c4c8830();
  func_0x0c4c9188();
  puVar3 = (undefined4 *)func_0x0c4c8f30();
  func_0x0c4c8420(puVar3,0x11e);
  func_0x0c4c8bf8(puVar3,3);
  FUN_0c3ff898(puVar3,0x2010d054,0xff,0);
  func_0x0c4c9188(puVar3,1,0x14,0x2c);
  func_0x0c4c8830(puVar3,1,0);
  func_0x0c4c91b0(puVar3,1);
  iVar4 = FUN_0c3fb834();
  if (iVar4 != 0) {
    func_0x0c4c8830(puVar3,3,0);
    func_0x0c4c9188(puVar3,3,0xffffffec,0x2c);
  }
  uVar5 = func_0x0c4c8f30();
  func_0x0c4c9160(uVar5,0);
  FUN_0c3ff898(uVar5,0x2010d024,0xe5,0);
  func_0x0c4c9188(uVar5,4,0x16,0xffffffec);
  func_0x0c4c8830(uVar5,1,0);
  uVar6 = func_0x0c4c8f30();
  func_0x0c4c9160(uVar6,0);
  func_0x0c4c8420(uVar6,0x50);
  FUN_0c3ff898(uVar6,0x2010d024,0xe5,0);
  func_0x0c4c9188(uVar6,4,0xfc,0xffffffec);
  func_0x0c4c8830(uVar6,1,0);
  iVar4 = FUN_0c543448();
  iVar4 = FUN_0c543ee8(iVar4 + 0x198e);
  unaff_r7[1] = iVar4;
  if ((iVar4 == 0) || (sRam2011ae44 != 0)) {
    in_stack_00000000 = (int)sRam2011ae44;
    FUN_0c130d20(6,0x2cbd3ab0,0x2cbd229c,0x2cd36070);
    func_0x0c4c9570();
    func_0x0c4c9570();
    func_0x0c4c9570();
    func_0x0c4c9570();
    func_0x0c4c9570();
    func_0x0c4c9570();
    func_0x0c4c83f0();
    func_0x0c4c8d60(puVar3,0x2cb417c4,0x2cb2de68);
    func_0x0c4c7fa0(unaff_r7[2],0x2cbd3ad8);
    puVar7 = (undefined *)func_0x0c4c8960(unaff_r7[3],1);
    if (sRam2011ae44 == 3) {
      return puVar7;
    }
    FUN_0c125c38(0x2cbd2a30);
    func_0x0c4c8d60();
    func_0x0c4c8d60(uVar5,0x2cb417c4,0x2cbd20fc);
    puVar7 = (undefined *)func_0x0c4c8d60(uVar6,0x2cb417c4,0x2cbd20fc);
    return puVar7;
  }
  uVar2 = (undefined1)sRam2011ae44;
  *(undefined1 *)((int)unaff_r7 + 0x12) = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x13) = uVar2;
  FUN_0c548740(iVar4,(int)unaff_r7 + 0x12,(int)unaff_r7 + 0x13);
  bVar1 = *(byte *)((int)unaff_r7 + 0x12);
  func_0x0c4c8d60(uVar5,0x2cbe5ea4,(uint)bVar1,*(undefined1 *)((int)unaff_r7 + 0x13));
  piVar25 = (int *)unaff_r7[1];
  *(undefined1 *)(unaff_r7 + 5) = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x15) = uVar2;
  FUN_0c548770(piVar25,unaff_r7 + 5,(int)unaff_r7 + 0x15);
  bVar14 = *(byte *)(unaff_r7 + 5);
  func_0x0c4c8d60(uVar6,0x2cbe5ea4,(uint)bVar14,*(undefined1 *)((int)unaff_r7 + 0x15));
  *(undefined1 *)((int)unaff_r7 + 0x16) = uVar2;
  *(undefined1 *)((int)unaff_r7 + 0x17) = uVar2;
  FUN_0c548434(piVar25,(int)unaff_r7 + 0x16,(int)unaff_r7 + 0x17);
  pcVar8 = (code *)FUN_0c545a48();
  if ((*(char *)((int)unaff_r7 + 0x12) == '\0' && *(char *)((int)unaff_r7 + 0x13) == '\0') &&
      *(char *)(unaff_r7 + 5) == '\0') {
    *(undefined1 *)((int)unaff_r7 + 0x12) = 6;
    *(undefined1 *)(unaff_r7 + 5) = 0x12;
  }
  in_stack_00000000 = (uint)*(byte *)((int)unaff_r7 + 0x16);
  in_stack_00000004 = (uint)bVar1;
  in_stack_00000008 = (uint)bVar14;
  in_stack_0000000c = pcVar8;
  FUN_0c130d20(6,0x2cbd3b04,0x2cbd229c,0x2cd36070);
  bVar14 = *(byte *)((int)unaff_r7 + 0x16);
  if (bVar14 == *(byte *)((int)unaff_r7 + 0x12)) {
    if (*(byte *)((int)unaff_r7 + 0x13) <= *(byte *)((int)unaff_r7 + 0x17)) goto LAB_0c552b9e;
LAB_0c552b56:
    uVar5 = unaff_r7[3];
    func_0x0c4c7fa0(uVar5,0x2cbd3b40);
    func_0x0c4c9188(uVar5,1,0x47,0x99);
LAB_0c552b6c:
    puVar18 = unaff_r7 + 8;
    puVar7 = (undefined *)func_0x0c4c8980(puVar18,0,0x60);
    switch(pcVar8) {
    case (code *)0x0:
      iVar4 = 0;
      FUN_0c125c38(0x2cbd208c);
      func_0x0c4c8d60();
      in_stack_00000004 = (uint)*(byte *)((int)unaff_r7 + 0x13);
      in_stack_00000000 = (uint)*(byte *)((int)unaff_r7 + 0x12);
      FUN_0c545780(puVar18,0x60,*(undefined1 *)((int)unaff_r7 + 0x16),
                   *(undefined1 *)((int)unaff_r7 + 0x17));
      func_0x0c4c9490(puVar3,puVar18);
      puVar7 = (undefined *)func_0x0c4c7fa0(unaff_r7[2],0x2cbd3bc8);
      if (*(byte *)((int)unaff_r7 + 0x16) == *(byte *)((int)unaff_r7 + 0x12)) {
        if (*(byte *)((int)unaff_r7 + 0x13) <= *(byte *)((int)unaff_r7 + 0x17)) break;
      }
      else if (*(byte *)((int)unaff_r7 + 0x12) <= *(byte *)((int)unaff_r7 + 0x16)) break;
      puVar7 = (undefined *)func_0x0c4c7fa0(unaff_r7[3],0x2cbd3bf0);
      break;
    case (code *)0x1:
    case (code *)0x2:
      uVar11 = (uint)*(byte *)((int)unaff_r7 + 0x16);
      uVar15 = (uint)*(byte *)((int)unaff_r7 + 0x12);
      uVar24 = (uint)*(byte *)((int)unaff_r7 + 0x17) + uVar11 * 0x3c;
      uVar23 = (uint)*(byte *)((int)unaff_r7 + 0x13) + uVar15 * 0x3c;
      if (uVar11 == uVar15) {
        if ((uint)*(byte *)((int)unaff_r7 + 0x17) < (uint)*(byte *)((int)unaff_r7 + 0x13))
        goto LAB_0c552c7e;
      }
      else if (uVar11 < uVar15) {
LAB_0c552c7e:
        func_0x0c4c7fa0(unaff_r7[3],0x2cbd3bf0);
      }
      iVar4 = 0;
      if ((uVar24 < uVar23) || (uVar23 + 10 < uVar24)) {
        FUN_0c125c38(0x2cbd2a38);
        func_0x0c4c8d60();
        func_0x0c4c7fa0(unaff_r7[2],0x2cbd3c58);
        func_0x0c4c91b0(puVar3,1);
        in_stack_00000004 = (uint)*(byte *)((int)unaff_r7 + 0x15);
        in_stack_00000000 = (uint)*(byte *)(unaff_r7 + 5);
        FUN_0c545780(puVar18,0x60,*(undefined1 *)((int)unaff_r7 + 0x16),
                     *(undefined1 *)((int)unaff_r7 + 0x17));
        puVar7 = (undefined *)func_0x0c4c9490(puVar3,puVar18);
      }
      else {
        FUN_0c125c38(0x2cbd3c1c);
        func_0x0c4c8d60();
        func_0x0c4c7fa0(unaff_r7[2],0x2cbd3c30);
        puVar7 = (undefined *)func_0x0c4c8960(puVar3,1);
      }
      break;
    case (code *)0x3:
      FUN_0c125c38(0x2cbd2a38);
      func_0x0c4c8d60();
      in_stack_00000004 = (uint)*(byte *)((int)unaff_r7 + 0x15);
      in_stack_00000000 = (uint)*(byte *)(unaff_r7 + 5);
      FUN_0c545780(puVar18,0x60,*(undefined1 *)((int)unaff_r7 + 0x16),
                   *(undefined1 *)((int)unaff_r7 + 0x17));
      func_0x0c4c9490(puVar3,puVar18);
      puVar7 = (undefined *)func_0x0c4c7fa0(unaff_r7[2],0x2cbd3c80);
      iVar4 = 0;
      break;
    case (code *)0x4:
      FUN_0c125c38(0x2cbd2a38);
      func_0x0c4c8d60();
      in_stack_00000004 = (uint)*(byte *)((int)unaff_r7 + 0x15);
      in_stack_00000000 = (uint)*(byte *)(unaff_r7 + 5);
      FUN_0c545780(puVar18,0x60,*(undefined1 *)((int)unaff_r7 + 0x16),
                   *(undefined1 *)((int)unaff_r7 + 0x17));
      func_0x0c4c9490(puVar3,puVar18);
      puVar7 = (undefined *)func_0x0c4c7fa0(unaff_r7[2],0x2cbd3ca8);
      iVar4 = 0;
      break;
    case (code *)0x5:
    case (code *)0x6:
      iVar4 = 0;
      uVar11 = (uint)*(byte *)((int)unaff_r7 + 0x17) + (uint)*(byte *)((int)unaff_r7 + 0x16) * 0x3c;
      uVar15 = (uint)*(byte *)((int)unaff_r7 + 0x15) + (uint)*(byte *)(unaff_r7 + 5) * 0x3c;
      if ((uVar11 < uVar15) || (uVar15 + 10 < uVar11)) {
        FUN_0c125c38(0x2cbd208c);
        func_0x0c4c8d60();
        func_0x0c4c7fa0(unaff_r7[2],0x2cbd3d38);
        func_0x0c4c91b0(puVar3,1);
        in_stack_00000004 = (uint)*(byte *)((int)unaff_r7 + 0x13);
        in_stack_00000000 = (uint)*(byte *)((int)unaff_r7 + 0x12);
        FUN_0c545780(puVar18,0x60,*(undefined1 *)((int)unaff_r7 + 0x16),
                     *(undefined1 *)((int)unaff_r7 + 0x17));
        puVar7 = (undefined *)func_0x0c4c9490(puVar3,puVar18);
        if (*(byte *)((int)unaff_r7 + 0x16) == *(byte *)(unaff_r7 + 5)) {
          if (*(byte *)((int)unaff_r7 + 0x17) <= *(byte *)((int)unaff_r7 + 0x15)) break;
        }
        else if (*(byte *)((int)unaff_r7 + 0x16) <= *(byte *)(unaff_r7 + 5)) break;
        puVar7 = (undefined *)func_0x0c4c7fa0(unaff_r7[3],0x2cbd3d60);
      }
      else {
        FUN_0c125c38(0x2cbd3cd0);
        func_0x0c4c8d60();
        func_0x0c4c7fa0(unaff_r7[2],0x2cbd3ce4);
        puVar7 = (undefined *)func_0x0c4c8960(puVar3,1);
        if (*(byte *)((int)unaff_r7 + 0x16) == *(byte *)(unaff_r7 + 5)) {
          if (*(byte *)((int)unaff_r7 + 0x17) <= *(byte *)((int)unaff_r7 + 0x15)) break;
        }
        else if (*(byte *)((int)unaff_r7 + 0x16) <= *(byte *)(unaff_r7 + 5)) break;
        puVar7 = (undefined *)func_0x0c4c7fa0(unaff_r7[3],0x2cbd3d0c);
      }
      break;
    case (code *)0x7:
      FUN_0c125c38(0x2cbd208c);
      func_0x0c4c8d60();
      in_stack_00000004 = (uint)*(byte *)((int)unaff_r7 + 0x13);
      in_stack_00000000 = (uint)*(byte *)((int)unaff_r7 + 0x12);
      FUN_0c545780(puVar18,0x60,*(undefined1 *)((int)unaff_r7 + 0x16),
                   *(undefined1 *)((int)unaff_r7 + 0x17));
      func_0x0c4c9490(puVar3,puVar18);
      puVar7 = (undefined *)func_0x0c4c7fa0(unaff_r7[2],0x2cbd3d8c);
      bVar14 = *(byte *)((int)unaff_r7 + 0x16);
      if (bVar14 == *(byte *)(unaff_r7 + 5)) {
        if (*(byte *)((int)unaff_r7 + 0x15) < *(byte *)((int)unaff_r7 + 0x17))
        goto code_r0x0c552ea8;
      }
      else if (*(byte *)(unaff_r7 + 5) < bVar14) {
code_r0x0c552ea8:
        puVar7 = (undefined *)func_0x0c4c7fa0(unaff_r7[3],0x2cbd3db4);
        bVar14 = *(byte *)((int)unaff_r7 + 0x16);
      }
      if (*(byte *)((int)unaff_r7 + 0x12) == bVar14) {
        iVar4 = 0;
        if (*(byte *)((int)unaff_r7 + 0x13) <= *(byte *)((int)unaff_r7 + 0x17)) break;
      }
      else {
        iVar4 = 0;
        if (*(byte *)((int)unaff_r7 + 0x12) <= bVar14) break;
      }
      puVar7 = (undefined *)func_0x0c4c7fa0(unaff_r7[3],0x2cbd3db4);
      iVar4 = 0;
      break;
    default:
      return puVar7;
    }
LAB_0c552c40:
    if (iVar4 != 0xa2) {
      return puVar7;
    }
    puVar7 = (undefined *)func_0x0c4c7fa0(unaff_r7[2],0x2cbd3de0);
    return puVar7;
  }
  if (bVar14 < *(byte *)((int)unaff_r7 + 0x12)) goto LAB_0c552b56;
LAB_0c552b9e:
  if (bVar14 == *(byte *)(unaff_r7 + 5)) {
    if (*(byte *)((int)unaff_r7 + 0x15) < *(byte *)((int)unaff_r7 + 0x17)) goto LAB_0c552baa;
  }
  else if (*(byte *)(unaff_r7 + 5) < bVar14) {
LAB_0c552baa:
    uVar5 = unaff_r7[3];
    func_0x0c4c7fa0(uVar5,0x2cbd3b70);
    func_0x0c4c9188(uVar5,1,0xdf,0x99);
    goto LAB_0c552b6c;
  }
  func_0x0c4c7fa0(unaff_r7[3],0x2cbd3b9c);
  iVar4 = (uint)*(byte *)((int)unaff_r7 + 0x13) + (uint)*(byte *)((int)unaff_r7 + 0x12) * 0x3c;
  iVar4 = (int)(((float)(longlong)
                        (int)(((uint)*(byte *)((int)unaff_r7 + 0x17) +
                              (uint)*(byte *)((int)unaff_r7 + 0x16) * 0x3c) - iVar4) * 132.0) /
                (float)(longlong)
                       (int)(((uint)*(byte *)((int)unaff_r7 + 0x15) +
                             (uint)*(byte *)(unaff_r7 + 5) * 0x3c) - iVar4) + 97.0);
  if (iVar4 != 0x61) {
    if (iVar4 == 0xe5) {
      uVar21 = 0x84;
      iVar12 = 0xd5;
      uVar6 = 0x8d;
      uVar5 = 0xdd;
      goto LAB_0c552f7e;
    }
    if (iVar4 - 0x62U < 5) {
      uVar21 = 0x7e;
      iVar12 = 0x54;
      uVar6 = 0x87;
      uVar5 = 0x5c;
      iVar4 = 100;
      goto LAB_0c552f7e;
    }
    fVar30 = (float)(longlong)iVar4;
    iVar12 = 1;
    iVar16 = 0x2cd36348;
    do {
      if ((*(float *)(iVar16 + 8) <= fVar30) &&
         (fVar29 = *(float *)(iVar16 + 0x10),
         fVar29 != fVar30 && fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30)))) {
        iVar4 = (int)*(float *)(iVar16 + 8);
        iVar20 = (int)*(float *)(iVar12 * 8 + 0x2cd3634c);
        iVar16 = iVar20 + -7;
        iVar20 = iVar20 + -0x10;
        goto LAB_0c552dd4;
      }
      iVar12 = iVar12 + 1;
      iVar16 = iVar16 + 8;
    } while (iVar12 != 0x13);
    iVar20 = -0x10;
    iVar16 = -7;
LAB_0c552dd4:
    iVar12 = iVar4 + -0x10;
    func_0x0c4c7c08(unaff_r7[3],iVar4 + -8,iVar16);
    uVar5 = *unaff_r7;
    func_0x0c4c7c08(uVar5,iVar12,iVar20);
    puVar18 = unaff_r7 + 8;
    func_0x0c4c91b0(uVar5,1);
    puVar13 = (undefined *)0x60;
    uVar31 = func_0x0c4c8980(puVar18,0);
    puVar7 = (undefined *)uVar31;
    bVar28 = SBORROW4((int)pcVar8,7);
    bVar26 = (int)(pcVar8 + -7) < 0;
    bVar27 = pcVar8 == (code *)0x7;
    puVar17 = (undefined *)0xc552e0c;
    switch(pcVar8) {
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
  uVar21 = 0x84;
  iVar12 = 0x51;
  uVar6 = 0x8d;
  uVar5 = 0x59;
LAB_0c552f7e:
  func_0x0c4c7c08(unaff_r7[3],uVar5,uVar6);
  uVar5 = *unaff_r7;
  func_0x0c4c7c08(uVar5,iVar12,uVar21);
  puVar18 = unaff_r7 + 8;
  func_0x0c4c91b0(uVar5,1);
  puVar13 = (undefined *)0x60;
  uVar31 = func_0x0c4c8980(puVar18,0);
  bVar28 = SBORROW4((int)pcVar8,7);
  bVar26 = (int)(pcVar8 + -7) < 0;
  bVar27 = pcVar8 == (code *)0x7;
  puVar17 = &UNK_0c552fb4;
  switch(pcVar8) {
  case (code *)0x0:
    goto FUN_0c612f04;
  case (code *)0x1:
  case (code *)0x2:
FUN_0c612c56:
    if (iVar4 < *(int *)(pcVar8 + 0x1c) - (int)puVar13 >> 4) {
code_r0x0c612c62:
      iVar16 = unaff_r7[8];
      if ((int)puVar3 <= (int)unaff_r6) {
        puVar17 = puVar17 + iVar16;
        puVar18 = puVar3;
        do {
          puVar18 = (undefined4 *)((int)puVar18 + 1);
          puVar17[8] = 0;
          puVar17 = puVar17 + 0x10;
        } while ((int)puVar18 <= (int)unaff_r6);
        iVar20 = (int)unaff_r6 - (int)puVar3;
        if ((int)unaff_r6 < (int)puVar3) {
          iVar20 = 0;
        }
        puVar17 = (undefined *)(((int)puVar3 + iVar20 + 1) * 0x10);
      }
      unaff_r7[9] = iVar16 + (iVar4 + 1) * 0x10;
      unaff_r7[0xc] = *(undefined4 *)(iVar12 + 0x34);
      *(ushort *)((int)unaff_r7 + 0x42) = *(ushort *)((int)unaff_r7 + 0x42) | 0x10;
      *(undefined **)(pcVar8 + 0xc) = puVar17 + iVar16;
      return puVar17 + iVar16;
    }
    iVar16 = *(int *)(pcVar8 + 100) * 2;
    if (*(int *)(pcVar8 + 100) < 0xf4241) {
      if (999999 < iVar16) {
        iVar16 = 1000000;
      }
      iVar20 = iVar4 + ((int)puVar13 - *(int *)(pcVar8 + 0x20) >> 4) + 5;
      if (iVar20 < iVar16) {
        iVar20 = iVar16;
      }
      puVar13 = (undefined *)0x1;
      pcVar9 = pcVar8;
      if (iVar20 < 0xf4241) {
        FUN_0c6124b0(pcVar8);
        if (*(int *)(*(int *)(pcVar8 + 0x10) + 0xc) < 1) {
          puVar17 = (undefined *)((int)puVar3 << 4);
        }
        else {
          FUN_0c6165e4(pcVar8);
          puVar17 = (undefined *)((int)puVar3 << 4);
        }
        goto code_r0x0c612c62;
      }
    }
    else {
      pcVar9 = (code *)FUN_0c61230c(pcVar8,5);
    }
    FUN_0c6124b0(pcVar9,0xf4308);
    uVar31 = FUN_0c611ff0(pcVar8,0x2cb3a954);
    puVar18 = (undefined4 *)(-(int)uVar31 | (uint)((ulonglong)uVar31 >> 0x20));
    piVar25 = (int *)&stack0x00000150;
    puStack_20 = puVar3;
    piStack_24 = unaff_r7 + 8;
    unaff_r7 = auStack_30;
    unaff_r6 = puVar13;
    register0x00000054 = (BADSPACEBASE *)auStack_38;
    bVar14 = in_stack_00000158;
    while (bVar14 = bVar14 & 0x3f, bVar14 != 0x16) {
      if (bVar14 == 0x26) {
        pcVar8 = *(code **)(*piVar25 + 0xc);
        puVar3 = *(undefined4 **)(puVar18[5] + 0xc);
        goto joined_r0x0c612eda;
      }
      if (bVar14 == 6) {
        puVar3 = *(undefined4 **)(puVar18[5] + 0xc);
        if (puVar3 == (undefined4 *)0x0) goto code_r0x0c612f96;
        goto code_r0x0c612d5e;
      }
      if ((int)(puVar18[7] - puVar18[3]) < 0x11) {
        piVar25 = (int *)((int)piVar25 - puVar18[8]);
        bVar26 = *(int *)(puVar18[4] + 0xc) < 0;
        bVar27 = *(int *)(puVar18[4] + 0xc) == 0;
        bVar28 = false;
FUN_0c612e30:
        if (!bVar27 && bVar26 == bVar28) {
          FUN_0c6165e4(puVar18);
        }
        iVar4 = puVar18[0x19] * 2;
        if (1000000 < (int)puVar18[0x19]) goto code_r0x0c612f7c;
        if (999999 < iVar4) {
          iVar4 = 1000000;
        }
        iVar12 = ((int)(puVar18[3] - puVar18[8]) >> 4) + 6;
        if (iVar12 < iVar4) {
          iVar12 = iVar4;
        }
        if (1000000 < iVar12) goto code_r0x0c612f84;
        FUN_0c6124b0(puVar18,iVar12,1);
FUN_0c612e6a:
        piVar25 = (int *)((int)piVar25 + puVar18[8]);
      }
      piVar10 = (int *)FUN_0c61e830(puVar18,piVar25,0x17);
      if ((*(byte *)(piVar10 + 2) & 0xf) == 0) {
        FUN_0c612048(puVar18,piVar25,0x2cb4fc10);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar19 = (int *)puVar18[3];
      if (piVar25 < piVar19) {
        do {
          *piVar19 = piVar19[-4];
          piVar19[1] = piVar19[-3];
          *(char *)(piVar19 + 2) = (char)piVar19[-2];
          piVar19 = piVar19 + -4;
        } while (piVar25 < piVar19);
        piVar19 = (int *)puVar18[3];
      }
      puVar18[3] = piVar19 + 4;
      iVar4 = piVar10[1];
      *piVar25 = *piVar10;
      piVar25[1] = iVar4;
      bVar14 = *(byte *)(piVar10 + 2);
      *(byte *)(piVar25 + 2) = bVar14;
    }
    pcVar8 = (code *)*piVar25;
    puVar3 = *(undefined4 **)(puVar18[5] + 0xc);
joined_r0x0c612eda:
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0c61ce70(puVar18);
      goto FUN_0c612eca;
    }
    break;
  case (code *)0x3:
    goto FUN_0c612e30;
  case (code *)0x4:
FUN_0c612eca:
    break;
  case (code *)0x5:
  case (code *)0x6:
FUN_0c612bc6:
    puVar3 = (undefined4 *)uVar31;
    *puVar3 = puVar13;
    puVar3[1] = unaff_r7 + 8;
    unaff_r7[3] = (int)((ulonglong)uVar31 >> 0x20);
    unaff_r7[2] = puVar13;
    unaff_r7[1] = puVar17;
    iVar4 = FUN_0c1261bc(puVar3 + 2);
    if (iVar4 == 0) {
      FUN_0c612ae0(unaff_r7[5],*unaff_r7);
    }
    iVar12 = unaff_r7[5];
    iVar4 = unaff_r7[1];
    *(undefined4 *)(iVar12 + 0x30) = unaff_r7[7];
    puVar7 = (undefined *)unaff_r7[0x23];
    *(uint *)(iVar12 + 0x60) =
         ((iVar4 + *(int *)(unaff_r7[4] + 0x2e0) + unaff_r7[2]) - unaff_r7[3]) -
         (uint)*(ushort *)(iVar12 + 8);
    return puVar7;
  case (code *)0x7:
    goto FUN_0c612e6a;
  default:
    return (undefined *)uVar31;
  }
  uVar22 = SUB42(unaff_r6,0);
  if ((int)(puVar18[7] - puVar18[3]) < 0x141) {
    piVar25 = (int *)((int)piVar25 - puVar18[8]);
    if (0 < *(int *)(puVar18[4] + 0xc)) {
      FUN_0c6165e4(puVar18);
    }
    puVar13 = (undefined *)0xf4240;
    puVar17 = (undefined *)(puVar18[0x19] * 2);
    if (1000000 < (int)puVar18[0x19]) goto code_r0x0c612f7c;
    bVar28 = SBORROW4((int)puVar17,1000000);
    bVar26 = (int)(puVar17 + -1000000) < 0;
FUN_0c612f04:
    uVar22 = SUB42(unaff_r6,0);
    if (bVar26 == bVar28) {
      puVar17 = puVar13;
    }
    puVar7 = (undefined *)(((int)(puVar18[3] - puVar18[8]) >> 4) + 0x19);
    if ((int)puVar7 < (int)puVar17) {
      puVar7 = puVar17;
    }
    if ((int)puVar13 < (int)puVar7) {
code_r0x0c612f84:
      do {
        FUN_0c6124b0(puVar18,0xf4308,1);
        FUN_0c611ff0(puVar18,0x2cb3a954);
code_r0x0c612f96:
        puVar3 = (undefined4 *)FUN_0c61ce70(puVar18);
code_r0x0c612d5e:
        iVar4 = *(int *)(*piVar25 + 0xc);
        uVar15 = (uint)*(byte *)(iVar4 + 8);
        bVar14 = *(byte *)(iVar4 + 6);
        uVar11 = (puVar18[3] - (int)piVar25 >> 4) - 1;
        if ((int)uVar15 < (int)(puVar18[7] - puVar18[3]) >> 4) goto code_r0x0c612dd6;
        piVar25 = (int *)((int)piVar25 - puVar18[8]);
        if (0 < *(int *)(puVar18[4] + 0xc)) {
          unaff_r7[1] = iVar4;
          FUN_0c6165e4(puVar18);
          iVar4 = unaff_r7[1];
        }
        iVar12 = puVar18[0x19];
        unaff_r7[1] = iVar4;
        iVar4 = iVar12 * 2;
        if (1000000 < iVar12) {
code_r0x0c612f7c:
          FUN_0c61230c(puVar18,5);
          goto code_r0x0c612f84;
        }
        if (999999 < iVar4) {
          iVar4 = 1000000;
        }
        iVar12 = uVar15 + ((int)(puVar18[3] - puVar18[8]) >> 4) + 5;
        if (iVar12 < iVar4) {
          iVar12 = iVar4;
        }
        if (iVar12 < 0xf4241) {
          FUN_0c6124b0(puVar18,iVar12,1);
          iVar4 = unaff_r7[1];
          piVar25 = (int *)((int)piVar25 + puVar18[8]);
code_r0x0c612dd6:
          *(short *)(puVar3 + 8) = (short)unaff_r6;
          puVar3[4] = *(undefined4 *)(iVar4 + 0x34);
          *puVar3 = piVar25;
          puVar3[1] = piVar25 + (uVar15 + 1) * 4;
          *(undefined2 *)((int)puVar3 + 0x22) = 0;
          puVar18[5] = puVar3;
          if ((int)uVar11 < (int)(uint)bVar14) {
            do {
              iVar4 = puVar18[3];
              uVar11 = uVar11 + 1;
              puVar18[3] = iVar4 + 0x10;
              *(undefined1 *)(iVar4 + 8) = 0;
            } while (bVar14 != uVar11);
          }
          puVar7 = (undefined *)FUN_0c620d10(puVar18,puVar3);
          return puVar7;
        }
      } while( true );
    }
    FUN_0c6124b0(puVar18,puVar7,1);
    piVar25 = (int *)((int)piVar25 + puVar18[8]);
  }
  *(undefined2 *)(puVar3 + 8) = uVar22;
  *(undefined2 *)((int)puVar3 + 0x22) = 2;
  iVar4 = puVar18[3];
  *puVar3 = piVar25;
  puVar3[1] = iVar4 + 0x140;
  puVar18[5] = puVar3;
  if ((int)(puVar18[0x1c] << 0x1f) < 0) {
    *(int *)register0x00000054 = (puVar18[3] - (int)piVar25 >> 4) + -1;
    FUN_0c612710(puVar18,0,0xffffffff,1);
  }
  uVar5 = (*pcVar8)(puVar18);
  puVar7 = (undefined *)FUN_0c612970(puVar18,puVar3,uVar5);
  return puVar7;
}


