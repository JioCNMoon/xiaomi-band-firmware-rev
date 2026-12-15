// FUN_0ca126a0 @ 0xca126a0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0ca126a0(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined4 uStack_140;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [4];
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  uint uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  short sStack_a8;
  undefined8 uStack_a0;
  char acStack_94 [112];
  
  func_0x0cbbb510(auStack_100,0,0x68);
  puVar7 = *(uint **)(param_1 + 0x20);
  uVar6 = *(uint *)(iRam200b8060 + 0x34);
  uVar5 = *puVar7;
  while( true ) {
    bVar9 = uVar5 == 0x7fffffff;
    if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(puVar7), bVar9)) {
      *puVar7 = uVar6;
    }
    if ((bVar9) || (iVar3 = FUN_0ca67ca8(puVar7), -1 < iVar3)) break;
    if ((iVar3 != -4) && (iVar3 != -0x7d)) {
      return iVar3;
    }
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    uVar5 = *puVar7;
  }
  iVar3 = FUN_0ca1b0a8(puVar7 + 0x34,param_2,acStack_94);
  iVar4 = iVar3;
  uStack_c8 = CONCAT44(uStack_c8._4_4_,(undefined4)uStack_c8);
  uStack_b8 = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_b8);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,(undefined4)uStack_a0);
  if (iVar3 < 0) goto FUN_0ca127ba;
  iVar3 = FUN_0ca1b0e4(puVar7 + 0x34,param_2,0,auStack_128,0x28);
  uVar6 = uStack_124;
  uVar2 = CONCAT44(uStack_a0._4_4_,(undefined4)uStack_a0);
  uVar1 = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_b8);
  uVar10 = CONCAT44(uStack_c8._4_4_,(undefined4)uStack_c8);
  iVar4 = iVar3;
  uStack_c8 = CONCAT44(uStack_c8._4_4_,(undefined4)uStack_c8);
  uStack_b8 = CONCAT44(uStack_b8._4_4_,(undefined4)uStack_b8);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,(undefined4)uStack_a0);
  switch(iVar3) {
  case -0x54:
    ExclusiveAccess(puVar7);
    bVar9 = *puVar7 == (*puVar7 & 0x7fffffff);
    if (bVar9) {
      *puVar7 = 0x7fffffff;
      iVar3 = 0;
    }
    bVar8 = iVar3 == 0;
    iVar3 = -0xe;
    if (bVar9 && bVar8) {
      return -0xe;
    }
    goto LAB_0ca12a72;
  default:
    uStack_c8 = uVar10;
    uStack_b8 = uVar1;
    uStack_a0 = uVar2;
    if (-1 < iVar3) {
      uStack_130 = 1000000000;
      uVar10 = FUN_0ca9dd58(uStack_118,uStack_114,1000000000,0);
      uStack_12c = 1000000000;
      uStack_c8 = FUN_0ca9dd58(uStack_110,uStack_10c,1000000000,0);
      uStack_b0 = 1000000000;
      uStack_b8 = FUN_0ca9dd58(uStack_108,uStack_104,1000000000,0);
      uStack_ec = uStack_11c;
      goto code_r0x0ca12824;
    }
    break;
  case -0x3d:
    func_0x0cbbb510(auStack_128,0,0x28);
    uStack_120 = 0;
    uStack_b0 = 0;
    uStack_b8 = 0;
    uVar6 = 0x1ff;
    uStack_124 = 0x1ff;
    uStack_c8 = 0;
    uVar10 = 0;
    uStack_12c = 0;
    uStack_130 = 0;
    uStack_ec = uStack_b0;
code_r0x0ca12824:
    uStack_140 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uStack_d8 = (undefined4)uVar10;
    uStack_d4 = uStack_140;
    sStack_a8 = (short)puVar7[0x28];
    iVar3 = (int)sStack_a8;
    uStack_d0 = uStack_130;
    uStack_c0 = uStack_12c;
    uStack_f0 = uStack_120;
    uStack_a0 = FUN_0ca9dcb8(iVar3 + -1,(iVar3 >> 0x1f) - (uint)(iVar3 == 0));
    iVar3 = (int)uStack_a0;
    if (acStack_94[0] == '\x01') {
      uStack_dc = 0;
      uStack_f8 = uVar6 | 0x8000;
    }
    else {
      uStack_f8 = uVar6 | 0x4000;
    }
    ExclusiveAccess(puVar7);
    bVar9 = *puVar7 != (*puVar7 & 0x7fffffff);
    if (!bVar9) {
      *puVar7 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar9 || iVar3 != 0) {
      FUN_0ca67ffc(puVar7);
    }
    if ((uStack_f8 & 0xf000) != 0x4000) {
      return -0x14;
    }
    puVar7 = *(uint **)(param_1 + 0x20);
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    uVar5 = *puVar7;
    while( true ) {
      bVar9 = uVar5 == 0x7fffffff;
      if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(puVar7), bVar9)) {
        *puVar7 = uVar6;
      }
      if (bVar9) break;
      iVar3 = FUN_0ca67ca8(puVar7);
      if (-1 < iVar3) break;
      if ((iVar3 != -4) && (iVar3 != -0x7d)) {
        return iVar3;
      }
      uVar6 = *(uint *)(iRam200b8060 + 0x34);
      uVar5 = *puVar7;
    }
    iVar3 = FUN_0ca1a7d4(puVar7 + 0x34,param_2);
    iVar4 = iVar3;
    switch(iVar3) {
    case -0x54:
      iVar4 = -0xe;
    }
    break;
  case -0x27:
  case -0x24:
  case -0x1c:
  case -0x1b:
  case -0x16:
  case -0x15:
  case -0x11:
  case -0xc:
  case -9:
  case -5:
  case -2:
    break;
  case -0x14:
    ExclusiveAccess(puVar7);
    bVar9 = *puVar7 == (*puVar7 & 0x7fffffff);
    if (bVar9) {
      *puVar7 = 0x7fffffff;
      iVar4 = 0;
    }
    if (bVar9 && iVar4 == 0) {
      return -0x14;
    }
    goto LAB_0ca12a72;
  }
FUN_0ca127ba:
  ExclusiveAccess(puVar7);
  bVar9 = *puVar7 == (*puVar7 & 0x7fffffff);
  if (bVar9) {
    *puVar7 = 0x7fffffff;
    iVar3 = 0;
  }
  bVar8 = iVar3 == 0;
  iVar3 = iVar4;
  uVar10 = uStack_c8;
  uVar1 = uStack_b8;
  uVar2 = uStack_a0;
  if (bVar9 && bVar8) {
    return iVar4;
  }
LAB_0ca12a72:
  uStack_c8 = uVar10;
  uStack_b8 = uVar1;
  uStack_a0 = uVar2;
  FUN_0ca67ffc(puVar7);
  return iVar3;
}


