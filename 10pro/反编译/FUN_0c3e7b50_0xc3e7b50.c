// FUN_0c3e7b50 @ 0xc3e7b50  (thumb)

void FUN_0c3e7b50(void)

{
  undefined2 uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uVar26;
  uint uVar27;
  uint uVar28;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [132];
  
  func_0x0c4c8980(auStack_a8,0,0x80);
  FUN_0c12a8bc(auStack_a8,0x80,0x2cb8055c,0x2cb7421c);
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  iVar3 = FUN_0c110a98(auStack_a8,0x403);
  iVar16 = iVar3;
  FUN_0c130d20(6,0x2cb80578,0x2cb8044c,auStack_a8,iVar3);
  if (iVar3 < 0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d7d4,0x2cb8044c,*puVar6,iVar16);
    return;
  }
  uVar23 = FUN_0c110524(iVar3,2,0,0,2);
  uVar7 = (uint)(uVar23 >> 0x20);
  uVar12 = (uint)uVar23;
  if ((int)uVar7 < (int)(uint)(uVar12 < 0x14)) {
    return;
  }
  uVar14 = (int)(uVar23 & 0xffffff0fffffff) +
           (uVar12 >> 0x1c | (int)((uVar23 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar7 >> 0x18) +
           ((int)uVar7 >> 0x1f & 3U);
  uVar15 = (uVar14 - (((uint)((ulonglong)uVar14 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar14 / 5)) +
           ((int)uVar7 >> 0x1f & 0xfffffffcU);
  lVar2 = (ulonglong)(uVar12 - uVar15) * 0xcccccccd;
  uVar14 = (uint)lVar2;
  iVar16 = ((uVar7 - ((int)uVar15 >> 0x1f)) - (uint)(uVar12 < uVar15)) * -0x33333333 +
           (uVar12 - uVar15) * -0x33333334 + (int)((ulonglong)lVar2 >> 0x20);
  if (iVar16 < 0) {
    bVar22 = 0xfffffffc < uVar14;
    uVar14 = uVar14 + 3;
    iVar16 = iVar16 + (uint)bVar22;
  }
  uVar15 = 0;
  uVar14 = uVar14 >> 2 | iVar16 << 0x1e;
  iVar16 = iVar16 >> 2;
  FUN_0c130d20(6,0x2cb80590,0x2cb8044c,uVar12,uVar23,uVar14,iVar16);
  iVar21 = 0;
  uVar8 = extraout_r1;
  while( true ) {
    uVar11 = uVar15 * 0x14 + 0x14;
    FUN_0c110524(iVar3,uVar8,uVar12 - uVar11,uVar7 - (uVar12 < uVar11),0);
    iVar4 = FUN_0c11129c(iVar3,&uStack_bc);
    if (iVar4 != 0x14) {
      puVar6 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb805ac,0x2cb8044c,*puVar6);
      FUN_0c0f9e48(iVar3);
      return;
    }
    uVar11 = uStack_b8 >> 0x10;
    uVar28 = uStack_b4 >> 0x10;
    uVar17 = uStack_b4 & 0xffff;
    uVar18 = uStack_b8 & 0xffff;
    uVar27 = uStack_bc >> 0x10;
    uVar19 = uStack_bc & 0xffff;
    uVar8 = uStack_b0;
    uVar26 = uStack_ac;
    FUN_0c130d20(3,0x2cb805bc,0x2cb8044c,uStack_ac,uStack_b0,uStack_ac,uVar19,uVar27,uVar18,uVar17,
                 uVar28,uVar11);
    uVar24 = FUN_0c67e7f8(uStack_b0,uStack_ac,1000,0);
    uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
    FUN_0c36f560();
    uVar25 = FUN_0c36f580();
    iVar4 = iRam2010bd14;
    uVar5 = (uint)uVar25;
    uVar10 = (int)((ulonglong)uVar25 >> 0x20) - (uint)(uVar5 < 0x112380);
    bVar22 = uVar5 - 0x112380 <= (uint)uVar24;
    if (uVar9 <= uVar10 && (uint)bVar22 <= uVar9 - uVar10) break;
    uVar13 = *(short *)(iRam2010bd14 + 0x32) + 1;
    *(ushort *)(iRam2010bd14 + 0x32) = uVar13;
    if (199 < uVar13) {
      FUN_0c130d20(3,0x2cb8063c,0x2cb8044c,uVar13,uVar8,uVar26,uVar19,uVar27,uVar18,uVar17,uVar28,
                   uVar11);
      iVar4 = iRam2010bd14;
      *(undefined2 *)(iRam2010bd14 + 0x32) = 199;
    }
    iVar20 = uVar15 * 0x14 + iVar4;
    *(uint *)(iVar20 + 0x81d) = uStack_bc;
    *(uint *)(iVar20 + 0x821) = uStack_b8;
    *(uint *)(iVar20 + 0x825) = uStack_b4;
    *(undefined4 *)(iVar20 + 0x829) = uStack_b0;
    *(undefined4 *)(iVar20 + 0x82d) = uStack_ac;
    if (*(byte *)(iVar4 + 0x17cf) < 7) {
      FUN_0c3e79f8(iVar4,uStack_b8,uStack_b0,uStack_ac);
      uVar1 = *(undefined2 *)(iRam2010bd14 + 0x32);
    }
    else {
      uVar1 = *(undefined2 *)(iVar4 + 0x32);
    }
    FUN_0c130d20(6,0x2cb80658,0x2cb8044c,auStack_a8,iVar3,uVar1);
    bVar22 = 0xfffffffe < uVar15;
    uVar15 = uVar15 + 1;
    iVar21 = iVar21 + (uint)bVar22;
    uVar8 = extraout_r1_00;
    if ((int)((iVar21 - iVar16) - (uint)(uVar15 < uVar14)) < 0 ==
        (SBORROW4(iVar21,iVar16) != SBORROW4(iVar21 - iVar16,(uint)(uVar15 < uVar14)))) {
LAB_0c3e7da8:
      if (iVar16 != 0 || *(ushort *)(iRam2010bd14 + 0x32) != uVar14) {
        uVar24 = FUN_0c112ae8(iVar3,iVar16,0,0);
        if (-1 < (int)uVar24) {
          FUN_0c110524(iVar3,(int)((ulonglong)uVar24 >> 0x20),0,0,0);
          uVar12 = (uint)*(ushort *)(iRam2010bd14 + 0x32);
          while (uVar12 != 0) {
            uVar12 = uVar12 - 1;
            FUN_0c112640(iVar3,iRam2010bd14 + uVar12 * 0x14 + 0x81d,0x14);
          }
        }
      }
      FUN_0c0f9e48(iVar3);
      return;
    }
  }
  FUN_0c36f560(uVar5,(uVar9 - uVar10) - (uint)!bVar22);
  uVar24 = FUN_0c36f580();
  iVar21 = (uint)uVar24 - 0x112380;
  FUN_0c130d20(3,0x2cb80624,0x2cb8044c,iVar21,iVar21,
               (int)((ulonglong)uVar24 >> 0x20) - (uint)((uint)uVar24 < 0x112380));
  goto LAB_0c3e7da8;
}


