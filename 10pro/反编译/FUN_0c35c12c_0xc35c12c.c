// FUN_0c35c12c @ 0xc35c12c  (thumb)

void FUN_0c35c12c(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iStack_64;
  uint uStack_54;
  undefined1 auStack_4c [4];
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined2 uStack_44;
  byte bStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  byte bStack_3f;
  ushort uStack_3e;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  uStack_40 = 0;
  bStack_3f = 0;
  uStack_3e = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  auStack_4c[0] = 0;
  uStack_44 = 0;
  bStack_42 = 0;
  uStack_41 = 0;
  uStack_46 = 0;
  FUN_0c142194(&uStack_38);
  iVar12 = iStack_34 +
           ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
            (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar15 = iStack_30 / 1000;
  FUN_0c130d20(6,0x2cb7011c,uStack_38 * 1000000 + uVar15,
               iStack_34 +
               (((iVar12 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar12) -
               (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
               (uint)CARRY4(uStack_38 * 999999,uStack_38) +
               ((int)uVar15 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar15));
  uVar16 = 0;
  uVar15 = 0;
  iStack_64 = 2;
  do {
    uVar3 = FUN_0c358284(0xb4,&uStack_48,2);
    uVar10 = (uint)(byte)uStack_48 | (uStack_48._1_1_ & 1) << 8;
    FUN_0c130d20(6,0x2cb70138,uVar10,uVar3);
    if (uVar10 < 4) {
      FUN_0c135d0c(5000);
    }
    FUN_0c358284(0xb8,&uStack_44,0xc);
    uVar2 = uStack_44;
    bVar7 = bStack_42 & 7;
    bVar9 = bStack_3f & 7;
    uVar10 = (uint)CONCAT11(uStack_40,uStack_41);
    if (bVar9 == 4) {
      uVar8 = 0;
      iVar6 = 1;
      iVar12 = 0;
      uVar15 = uVar15 + 1 & 0xffff;
      uVar17 = uVar10;
    }
    else if (bVar9 == 5) {
      iVar6 = 1;
      iVar12 = 0;
      uVar16 = uVar16 + 1 & 0xffff;
      uVar8 = uVar10;
      uVar17 = 0;
    }
    else {
      uVar8 = 0;
      if (bVar9 == 1) {
        iVar6 = 2;
        iVar12 = 1;
        uVar17 = 0;
      }
      else {
        iVar6 = 1;
        iVar12 = 0;
        uVar17 = uVar8;
      }
    }
    uVar4 = (uint)uStack_3e;
    uVar11 = uStack_3c & 7;
    if (uVar11 == 4) {
      uVar15 = uVar15 + 1 & 0xffff;
      uVar17 = uVar17 + uVar4;
LAB_0c35c268:
      uVar14 = 0;
    }
    else if (uVar11 == 5) {
      uVar14 = 0;
      uVar16 = uVar16 + 1 & 0xffff;
      uVar8 = uVar8 + uVar4;
    }
    else {
      if (uVar11 != 1) goto LAB_0c35c268;
      if (iVar12 == 1) {
        iVar6 = 3;
        iVar12 = 2;
        uVar14 = uVar4;
      }
      else {
        iVar6 = 2;
        uVar14 = 0;
        iVar12 = 1;
      }
    }
    uVar5 = uStack_3c >> 8 & 0xffff;
    uVar13 = uStack_3c >> 0x18 & 7;
    if (uVar13 == 4) {
      if (iVar12 != 2) {
        uVar14 = 0;
      }
      uVar15 = uVar15 + 1 & 0xffff;
      uVar17 = uVar17 + uVar5;
      iVar6 = iVar12;
    }
    else {
      if (uVar13 == 5) {
        uVar16 = uVar16 + 1 & 0xffff;
        uVar8 = uVar8 + uVar5;
      }
      else if (uVar13 == 1) {
        if (iVar6 == 1) {
          uVar14 = 0;
          iVar6 = 1;
        }
        else {
          uVar14 = (uVar14 + uVar5) / (iVar6 - 1U);
        }
        goto joined_r0x0c35c3be;
      }
      iVar6 = iVar12;
      if (iVar12 != 2) {
        uVar14 = 0;
      }
    }
joined_r0x0c35c3be:
    uVar1 = uVar15;
    if (uVar15 != 0) {
      uVar1 = uVar17 / uVar15;
    }
    uStack_54 = uVar16;
    if (uVar16 != 0) {
      uStack_54 = uVar8 / uVar16;
    }
    FUN_0c130d20(6,0x2cb70154,iVar6,uVar15,uVar16);
    FUN_0c130d20(6,0x2cb70180,uVar14,uVar1,uStack_54);
    FUN_0c130d20(6,0x2cb701b0,uVar2,uVar10,uVar4,uVar5);
    FUN_0c130d20(6,0x2cb701d8,bVar7,bVar9,uVar11,uVar13);
    if (uVar14 < 0x5dc) {
      if (sRam200cc4d6 != 0x40) goto LAB_0c35c30c;
      uStack_38._0_1_ = 6;
      uVar3 = FUN_0c3581d8(0xb0,&uStack_38);
      FUN_0c130d20(6,0x2cb70100,uVar3);
      auStack_4c[0] = 0;
      FUN_0c3581d8(0x20,auStack_4c);
      auStack_4c[0] = 0x50;
      FUN_0c3581d8(0x42,auStack_4c);
      sRam200cc4d6 = 8;
      auStack_4c[0] = 5;
      FUN_0c3581d8(0x20,auStack_4c);
      uStack_38 = CONCAT31(uStack_38._1_3_,7);
      uVar3 = FUN_0c3581d8(0xb0,&uStack_38);
      FUN_0c130d20(6,0x2cb70100,uVar3);
      FUN_0c135d0c(15000);
    }
    else {
      if ((uVar14 < 0x7531) || (sRam200cc4d6 != 8)) {
LAB_0c35c30c:
        FUN_0c130d20(6,0x2cb70200,iRam2010905c,uRam20109066,uRam20109068,uVar13);
        iRam2010905c = uVar14 << 1;
        uRam20109068 = (undefined2)(uStack_54 << 1);
        uRam20109066 = (undefined2)(uVar1 << 1);
        uStack_38 = CONCAT31(uStack_38._1_3_,6);
        uVar3 = FUN_0c3581d8(0xb0,&uStack_38);
        FUN_0c130d20(6,0x2cb70100,uVar3);
        auStack_4c[0] = 0;
        FUN_0c3581d8(0x20,auStack_4c);
        auStack_4c[0] = 8;
        FUN_0c3581d8(0x40,auStack_4c);
        auStack_4c[0] = 0x24;
        FUN_0c3581d8(0x41,auStack_4c);
        auStack_4c[0] = 0x28;
        FUN_0c3581d8(0x58,auStack_4c);
        auStack_4c[0] = 0x24;
        FUN_0c3581d8(0x59,auStack_4c);
        auStack_4c[0] = 5;
        FUN_0c3581d8(0x20,auStack_4c);
        return;
      }
      uStack_38._0_1_ = 6;
      uVar3 = FUN_0c3581d8(0xb0,&uStack_38);
      FUN_0c130d20(6,0x2cb70100,uVar3);
      auStack_4c[0] = 0;
      FUN_0c3581d8(0x20,auStack_4c);
      auStack_4c[0] = 0x20;
      FUN_0c3581d8(0x42,auStack_4c);
      sRam200cc4d6 = 0x40;
      auStack_4c[0] = 5;
      FUN_0c3581d8(0x20,auStack_4c);
      uStack_38 = CONCAT31(uStack_38._1_3_,7);
      uVar3 = FUN_0c3581d8(0xb0,&uStack_38);
      FUN_0c130d20(6,0x2cb70100,uVar3);
      FUN_0c135d0c(15000);
    }
    if (iStack_64 == 1) goto LAB_0c35c30c;
    iStack_64 = 1;
  } while( true );
}


