// FUN_0c14347c @ 0xc14347c  (thumb)

void FUN_0c14347c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uStack_dc;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_87 [21];
  undefined1 auStack_72 [51];
  undefined1 auStack_3f [27];
  
  bVar3 = bRam200b2460;
  uVar12 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar12 = getCurrentExceptionNumber();
    uVar12 = uVar12 & 0x1f;
  }
  if (uVar12 == 0) {
    iVar7 = iRam200b24d4;
    if (bRam200b2460 < 7) goto LAB_0c1434b0;
LAB_0c14382c:
    FUN_0c0dd700(2);
    if (bVar3 < 5) goto LAB_0c1434b8;
LAB_0c14383a:
    bVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar11 = (byte)uVar8;
    }
    uStack_dc = (uint)bVar11;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    FUN_0c145eb4();
  }
  else {
    iVar7 = iRam200b24d0;
    if (6 < bRam200b2460) goto LAB_0c14382c;
LAB_0c1434b0:
    if (4 < bRam200b2460) goto LAB_0c14383a;
LAB_0c1434b8:
    uStack_dc = 0;
  }
  bRam200b2460 = 7;
  func_0x0c4c8980(&uStack_bc,0,0x20);
  FUN_0c0e0bc8(iVar7,&uStack_bc,8,0);
  iVar5 = param_1;
  if (param_1 == 0) {
    iVar5 = 0x2cb31d9c;
  }
  iVar13 = iVar7 + 0xc4;
  FUN_0c0e5540(0x16,0x3947d950,0x2cb2b8ac,0,iVar5,param_2,iVar13,0xc1434f4,uStack_bc,uStack_b8,
               uStack_b4,uStack_b0,uStack_ac,uStack_a8,uStack_a4,uStack_a0);
  if (param_4 == 0) {
    FUN_0c0db876(0x200f5dc0);
    param_4 = 0x200f5dc0;
  }
  else {
    func_0x0c4c8db0(0x200f5dc0,param_4,0xdc);
  }
  iStack_d0 = iVar7;
  iStack_cc = param_4;
  iStack_c8 = param_3;
  iStack_c4 = param_1;
  uStack_c0 = param_2;
  FUN_0c143948(bRam200b2460 < 7,&iStack_d0);
  FUN_0c0ed3c0();
  if ((*(undefined4 **)(iVar7 + 8) == (undefined4 *)0x0) || ((*(uint *)(iVar7 + 0x40) & 3) == 2)) {
    FUN_0c1267d0(&uStack_bc);
    FUN_0c130d20(1,0x2cb2b8f8,0x2ccc0d78,&uStack_bc,(int)&uStack_a8 + 1,auStack_87,auStack_72,
                 auStack_3f);
    if (param_3 != 0) goto LAB_0c1435aa;
    param_3 = 0x2cb31d9c;
    iVar10 = 0x2cb2b8a4;
  }
  else {
    iVar10 = FUN_0c145910(**(undefined4 **)(iVar7 + 8));
    FUN_0c1267d0(&uStack_bc);
    FUN_0c130d20(1,0x2cb2b8f8,0x2ccc0d78,&uStack_bc,(int)&uStack_a8 + 1,auStack_87,auStack_72,
                 auStack_3f);
    if (param_3 == 0) {
      param_3 = 0x2cb31d9c;
    }
    if (iVar10 == 0) {
LAB_0c1435aa:
      iVar10 = 0x2cb2b8a4;
    }
    else {
      iVar10 = iVar10 + 0xc4;
    }
  }
  uVar8 = *(undefined4 *)(iVar7 + 0x38);
  FUN_0c130d20(1,0x2cb2b920,0x2ccc0d78,param_3,iVar5,param_2,iVar13,iVar10,uVar8);
  FUN_0c0e007c(param_4);
  uVar4 = FUN_0c0e006c(param_4);
  uVar12 = FUN_0c0dffec(0);
  uVar15 = *(uint *)(iVar7 + 0x68);
  iVar16 = *(int *)(iVar7 + 0x60);
  uVar14 = uVar12 + 0x1000;
  uVar17 = uVar15 + iVar16;
  if ((uVar4 < uVar12) || (uVar14 <= uVar4)) {
    if ((uVar15 <= uVar4) && (uVar4 < uVar17)) {
      if (uVar4 == 0) goto LAB_0c14372e;
LAB_0c1436e8:
      FUN_0c0e0228(iVar7);
      FUN_0c130d20(1,0x2cb2b99c,0x2ccc0d5c,0x2cb2badc);
      FUN_0c130d20(1,0x2cb2b9ac,0x2ccc0d5c,uVar15);
      FUN_0c130d20(1,0x2cb2b9bc,0x2ccc0d5c,iVar16);
      FUN_0c130d20(1,0x2cb2bae4,0x2ccc0d5c,uVar4);
      uVar12 = uVar4 - 0x20;
      if (uVar4 - 0x20 < uVar15) {
        uVar12 = uVar4;
      }
      FUN_0c143200(uVar12,uVar17);
      goto LAB_0c14372e;
    }
    FUN_0c130d20(1,0x2cb2b964,0x2ccc0d6c,uVar14,iVar5,param_2,iVar13,iVar10,uVar8);
    iVar5 = FUN_0c0e0270(0);
    FUN_0c130d20(1,0x2cb2b99c,0x2ccc0d5c,0x2cb2b998);
    FUN_0c130d20(1,0x2cb2b9ac,0x2ccc0d5c,uVar12);
    FUN_0c130d20(1,0x2cb2b9bc,0x2ccc0d5c,0x1000);
    bVar2 = true;
    FUN_0c143200(uVar14 - iVar5);
    uVar12 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getCurrentExceptionNumber();
      uVar12 = uVar12 & 0x1f;
    }
    if (uVar12 != 0) goto LAB_0c1437f8;
LAB_0c14364e:
    if ((uVar15 == 0) && (uVar17 != 0)) {
LAB_0c143818:
      if (!bVar2) goto LAB_0c14372e;
    }
  }
  else {
    if (uVar4 == 0) goto LAB_0c14372e;
    FUN_0c0e0270(0);
    FUN_0c130d20(1,0x2cb2b99c,0x2ccc0d5c,0x2cb2b998);
    FUN_0c130d20(1,0x2cb2b9ac,0x2ccc0d5c,uVar12);
    FUN_0c130d20(1,0x2cb2b9bc,0x2ccc0d5c,0x1000);
    FUN_0c130d20(1,0x2cb2bae4,0x2ccc0d5c,uVar4);
    uVar6 = uVar4 - 0x20;
    if (uVar4 - 0x20 < uVar12) {
      uVar6 = uVar4;
    }
    FUN_0c143200(uVar6,uVar14);
    bVar2 = false;
    uVar12 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getCurrentExceptionNumber();
      uVar12 = uVar12 & 0x1f;
    }
    if (uVar12 == 0) goto LAB_0c14364e;
LAB_0c1437f8:
    uVar4 = FUN_0c0e006c(*(undefined4 *)(iRam200b24d0 + 0xbc));
    if ((uVar15 <= uVar4) && (uVar4 < uVar17)) {
      if (uVar4 != 0) goto LAB_0c1436e8;
      goto LAB_0c143818;
    }
  }
  iVar5 = FUN_0c0e0228(iVar7);
  FUN_0c130d20(1,0x2cb2b99c,0x2ccc0d5c,0x2cb2badc);
  FUN_0c130d20(1,0x2cb2b9ac,0x2ccc0d5c,uVar15);
  FUN_0c130d20(1,0x2cb2b9bc,0x2ccc0d5c,iVar16);
  FUN_0c143200(uVar17 - iVar5);
LAB_0c14372e:
  FUN_0c129f90(*(undefined4 *)(iVar7 + 0x2c));
  FUN_0c0ed3c0();
  if (6 < bRam200b2460) {
    FUN_0c130d20(1,0x2cb2b9d0,0x2ccc0d44);
    iVar7 = FUN_0c0e0270(0);
    if (iVar7 == 0) {
      uVar8 = FUN_0c0dffec();
      uVar9 = 0x20;
      uVar12 = 0;
      uVar4 = 0;
    }
    else {
      uVar8 = FUN_0c0dffec(0);
      uVar4 = (uint)(iVar7 * 1000) >> 0xc;
      uVar12 = uVar4 / 10;
      if (uVar4 < 800) {
        uVar9 = 0x20;
      }
      else {
        uVar9 = 0x21;
      }
      uVar4 = uVar4 % 10;
    }
    FUN_0c130d20(1,0x2cb2ba5c,0x2ccc0d44,uVar8,0x1000,iVar7,uVar12,uVar4,uVar9);
    FUN_0c145e54(&UNK_0c2032c9,0);
    FUN_0c145e54(&UNK_0c2032bd,0);
    FUN_0c0ed3c0();
    FUN_0c143948(2,&iStack_d0);
    FUN_0c143a14(2,0);
    FUN_0c0dd700(2);
  }
  if (4 < bVar3) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uStack_dc);
    }
    FUN_0c145ee8();
    return;
  }
  return;
}


