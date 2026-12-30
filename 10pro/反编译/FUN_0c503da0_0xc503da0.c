// FUN_0c503da0 @ 0xc503da0  (thumb)

ushort * FUN_0c503da0(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined3 uVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  ushort *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined1 uStack_af;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined1 auStack_78 [3];
  byte bStack_75;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  uint uStack_2c;
  
  if (puRam20117564 == (ushort *)0x0) {
    puRam20117564 = (ushort *)func_0x0c4c7a40(0xaf4);
    if (puRam20117564 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
  }
  func_0x0c4c9520(puRam20117564,0,0xaf4);
  FUN_0c503a4c(puRam20117564);
  FUN_0c4e1a6c();
  uVar5 = FUN_0c4e1a10();
  uVar14 = uVar5;
  FUN_0c130d20(6,0x2cbbfd3c,0x2cb7aa24,0x2cd2c218,uVar5);
  if ((uVar5 == 0) ||
     ((puRam20117568 == (ushort *)0x0 &&
      (puRam20117568 = (ushort *)func_0x0c4c7a40(0xaf4), puRam20117568 == (ushort *)0x0))))
  goto LAB_0c503f26;
  iVar6 = func_0x0c4c7a40(0x256);
  func_0x0c4c9520(puRam20117568,0,0xaf4);
  uVar18 = (uint)*puRam20117568;
  if (uVar18 < 10) {
    if (iVar6 == 0) {
      uVar15 = 0;
      do {
        uVar14 = uVar15;
        func_0x0c4c8980(&uStack_b8,0,0x40);
        iVar6 = FUN_0c4e1d60(uVar14,&uStack_b8,1);
        if (iVar6 < 0) goto LAB_0c50429e;
        puRam20117568[(uint)*puRam20117568 * 0xe + 2] = (ushort)uStack_b4;
        iVar6 = FUN_0c4e1e08(uStack_b4);
        uVar21 = uStack_ac;
        puVar17 = puRam20117568;
        if (iVar6 == 5) {
          uVar18 = (uint)*puRam20117568;
          puRam20117568[uVar18 * 0xe + 0xd] = 5;
          *(uint *)(puVar17 + uVar18 * 0xe + 0xe) = uStack_b8 & 0xffffff;
        }
        else {
          uVar18 = (uint)*puRam20117568;
          puRam20117568[uVar18 * 0xe + 0xd] = 6;
          puVar17[uVar18 * 0xe + 0xe] = (ushort)uStack_b8;
        }
        uVar3 = (undefined3)uStack_b8;
        *(undefined4 *)(puVar17 + uVar18 * 0xe + 10) = uStack_ac;
        func_0x0c4c8980(auStack_78,0,0x4c);
        uStack_64 = uStack_b0;
        uStack_6c = CONCAT13(uStack_b8._3_1_,uVar3);
        uStack_60 = uVar21;
        uStack_68 = uStack_b4;
        uStack_63 = uStack_af;
        uStack_5c = uStack_a8;
        uStack_58 = uStack_a4;
        uVar18 = (uint)*puVar17;
        uVar1 = *puVar17 + 1;
        if (puVar17[uVar18 * 0xe + 0xc] != 0) {
          *puVar17 = uVar1;
          uVar18 = (uint)uVar1;
        }
        uStack_2c = uVar14;
      } while ((uVar18 < 10) && (uVar15 = uVar14 + 1, uVar14 + 1 != uVar5));
    }
    else {
      uVar14 = 0;
      do {
        func_0x0c4c8980(&uStack_b8,0,0x40);
        iVar8 = FUN_0c4e1d60(uVar14,&uStack_b8,1);
        if (iVar8 < 0) goto LAB_0c50429e;
        puRam20117568[(uint)*puRam20117568 * 0xe + 2] = (ushort)uStack_b4;
        iVar8 = FUN_0c4e1e08(uStack_b4);
        uVar21 = uStack_ac;
        puVar17 = puRam20117568;
        uVar18 = (uint)*puRam20117568;
        if (iVar8 == 5) {
          puRam20117568[uVar18 * 0xe + 0xd] = 5;
          *(uint *)(puVar17 + uVar18 * 0xe + 0xe) = uStack_b8 & 0xffffff;
        }
        else {
          puRam20117568[uVar18 * 0xe + 0xd] = 6;
          puVar17[uVar18 * 0xe + 0xe] = (ushort)uStack_b8;
        }
        uVar3 = (undefined3)uStack_b8;
        *(undefined4 *)(puVar17 + uVar18 * 0xe + 10) = uStack_ac;
        uVar7 = func_0x0c4c8980(auStack_78,0,0x4c);
        uStack_64 = uStack_b0;
        uStack_6c = CONCAT13(uStack_b8._3_1_,uVar3);
        uStack_60 = uVar21;
        uStack_68 = uStack_b4;
        uStack_63 = uStack_af;
        uVar18 = uVar14 + 1;
        uStack_5c = uStack_a8;
        uStack_58 = uStack_a4;
        *(undefined1 *)(iVar6 + 0x99) = 0;
        *(undefined1 *)(iVar6 + 0x9a) = 0;
        uStack_2c = uVar14;
        FUN_0c4e08e8(uVar7,iVar6);
        puVar17 = puRam20117568;
        uVar2 = *(ushort *)(iVar6 + 0x99);
        uVar1 = *puRam20117568;
        puRam20117568[(uint)uVar1 * 0xe + 0xc] = uVar2;
        if (uVar2 != 0) {
          *puVar17 = uVar1 + 1;
        }
      } while ((*puVar17 < 10) && (uVar14 = uVar18, uVar18 != uVar5));
LAB_0c50414a:
      func_0x0c4c7aa8(iVar6);
      uVar18 = (uint)*puRam20117568;
    }
  }
  else if (iVar6 != 0) goto LAB_0c50414a;
  uVar5 = (uint)*puRam20117564;
  uVar14 = uVar18;
  FUN_0c130d20(6,0x2cbbfd70,0x2cb7aa24,0x2cd2c218,uVar18);
  puVar17 = puRam20117568;
  if (uVar18 == 0) {
joined_r0x0c504296:
    if (puVar17 == (ushort *)0x0) goto LAB_0c503f26;
  }
  else {
    uVar15 = 0;
    while( true ) {
      uVar10 = (uint)puRam20117568[uVar15 * 0xe + 2];
      uVar9 = (uint)puRam20117568[uVar15 * 0xe + 0xc];
      uVar21 = *(undefined4 *)(puRam20117568 + uVar15 * 0xe + 10);
      uVar14 = uVar15;
      if (puRam20117568[uVar15 * 0xe + 0xd] == 5) {
        uVar12 = *(uint *)(puRam20117568 + uVar15 * 0xe + 0xe);
        FUN_0c130d20(6,0x2cbbfda8,0x2cb7aa24,0x2cd2c218,uVar15,uVar10,uVar9,uVar21,uVar12);
        puVar4 = puRam20117564;
      }
      else {
        uVar12 = (uint)puRam20117568[uVar15 * 0xe + 0xe];
        FUN_0c130d20(6,0x2cbbfddc,0x2cb7aa24,0x2cd2c218,uVar15,uVar10,uVar9,uVar21,uVar12);
        puVar4 = puRam20117564;
      }
      puRam20117564 = puVar4;
      if (uVar18 == uVar15 + 1) break;
      uVar15 = uVar15 + 1;
    }
    if (uVar5 != 0) {
      puVar17 = puVar4 + uVar5 * 0xe;
      iVar6 = (uVar5 - 1) + uVar18;
      do {
        if (iVar6 < 100) {
          puVar16 = puVar17 + uVar18 * 0xe + -0xc;
          uVar7 = *(undefined4 *)(puVar17 + -10);
          uVar11 = *(undefined4 *)(puVar17 + -8);
          uVar13 = *(undefined4 *)(puVar17 + -6);
          *(undefined4 *)puVar16 = *(undefined4 *)(puVar17 + -0xc);
          *(undefined4 *)(puVar16 + 2) = uVar7;
          *(undefined4 *)(puVar16 + 4) = uVar11;
          *(undefined4 *)(puVar16 + 6) = uVar13;
          uVar7 = *(undefined4 *)(puVar17 + -2);
          uVar11 = *(undefined4 *)puVar17;
          *(undefined4 *)(puVar16 + 8) = *(undefined4 *)(puVar17 + -4);
          *(undefined4 *)(puVar16 + 10) = uVar7;
          *(undefined4 *)(puVar16 + 0xc) = uVar11;
        }
        puVar17 = puVar17 + -0xe;
        iVar6 = iVar6 + -1;
      } while (puVar4 != puVar17);
    }
    puVar17 = puRam20117568;
    if (0x62 < (int)uVar15) {
      uVar15 = 99;
    }
    iVar6 = 4;
    iVar8 = 0;
    do {
      puVar22 = (undefined4 *)((int)puVar17 + iVar6);
      puVar19 = (undefined4 *)((int)puVar4 + iVar6);
      uVar7 = puVar22[1];
      uVar11 = puVar22[2];
      uVar13 = puVar22[3];
      *puVar19 = *puVar22;
      puVar19[1] = uVar7;
      puVar19[2] = uVar11;
      puVar19[3] = uVar13;
      iVar8 = iVar8 + 1;
      uVar7 = puVar22[5];
      uVar11 = puVar22[6];
      iVar6 = iVar6 + 0x1c;
      puVar19[4] = puVar22[4];
      puVar19[5] = uVar7;
      puVar19[6] = uVar11;
    } while (iVar8 <= (int)uVar15);
    uVar15 = uVar5 + uVar18 & 0xffff;
    *puVar4 = (ushort)(uVar5 + uVar18);
    if (10 < uVar15) {
      FUN_0c130d20(6,0x2cbbfe10,0x2cb7aa24,0x2cd2c218,uVar15,uVar10,uVar9,uVar21,uVar12);
      puVar17 = puRam20117568;
      *puRam20117564 = 10;
      uVar14 = uVar15;
      goto joined_r0x0c504296;
    }
  }
  func_0x0c4c7aa8(puVar17);
  puRam20117568 = (ushort *)0x0;
LAB_0c503f26:
  FUN_0c4e1a6c();
  uVar5 = FUN_0c4e19fc();
  if (uVar5 == 0) {
    FUN_0c130d20(6,0x2cbbfe58,0x2cb7aa24,0x2cd2c200,uVar14);
  }
  else {
    func_0x0c4c9520(0x201172c0,0,0x208);
    iVar6 = 0;
    if (9 < uVar5) {
      uVar5 = 10;
    }
    uVar14 = 0;
    do {
      while( true ) {
        func_0x0c4c8980(auStack_78,0,0x40);
        iVar8 = FUN_0c4e1d60(uVar14,auStack_78,1);
        if (iVar8 < 0) {
          FUN_0c130d20(4,0x2cbbfe78,0x2cb7aa24,0x2cd2c200,uVar14);
          return puRam20117564;
        }
        if ((bStack_75 != 0) && (iVar6 < 10)) break;
LAB_0c503f54:
        uVar14 = uVar14 + 1;
        if (uVar14 == uVar5) goto LAB_0c503fd2;
      }
      iVar8 = FUN_0c4cc2c4(bStack_75,0);
      if ((iVar8 == 0) || (uVar18 = func_0x0c4c85b0(), 0x27 < uVar18)) {
        FUN_0c130d20(4,0x2cbbfeac,0x2cb7aa24,0x2cd2c200,bStack_75);
        goto LAB_0c503f54;
      }
      iVar20 = iVar6 * 0x34;
      *(undefined4 *)(iVar20 + 0x201172c0) = uStack_6c;
      *(undefined4 *)(iVar20 + 0x201172c4) = uStack_74;
      *(uint *)(iVar20 + 0x201172c8) = (uint)bStack_75;
      FUN_0c12a8bc(iVar20 + 0x201172cc,0x28,0x2cb417c4,iVar8);
      uVar14 = uVar14 + 1;
      iVar6 = iVar6 + 1;
    } while (uVar14 != uVar5);
LAB_0c503fd2:
    FUN_0c130d20(6,0x2cbbfee8,0x2cb7aa24,0x2cd2c200,iVar6);
  }
  return puRam20117564;
LAB_0c50429e:
  FUN_0c130d20(4,0x2cbb0318,0x2cb7aa24,0x2cd2c218,uVar14);
  goto LAB_0c503f26;
}


