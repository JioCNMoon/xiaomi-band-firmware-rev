//  @ 0xc179248  (thumb)

undefined4 FUN_0c179248(undefined4 param_1)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint *puVar23;
  bool bVar24;
  ulonglong uVar25;
  longlong lVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 *in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar2 = FUN_0c179198(param_1,&uStack_40);
  lVar26 = CONCAT44(iVar2,iVar2);
  if (iVar2 == 0) {
    iVar2 = func_0x0c48660c(uStack_40,uStack_3c,uStack_40,uStack_3c);
    if (iVar2 == 0) {
      lVar26 = func_0x0c486aa4(uStack_40,uStack_3c);
      if (in_stack_00000004 == 0) {
        iStack_44 = in_stack_00000004;
        iVar2 = 0;
      }
      else {
        iVar2 = on_reminder_destroy();
        iVar2 = -iVar2;
        iStack_44 = iVar2 >> 0x1f;
        lVar26 = (longlong)iVar2 * 60000 + lVar26;
      }
    }
    else {
      if (in_stack_00000008 == 0) {
        return 0;
      }
      iVar2 = 0;
      iStack_44 = 0;
    }
    uVar4 = 86400000;
    iVar9 = 0;
    func_0x0c486984((int)lVar26,(int)((ulonglong)lVar26 >> 0x20),86400000);
    uVar15 = 86400000;
    if (-1 < iVar9) {
      uVar15 = 0;
    }
    uVar16 = uVar15 + uVar4;
    iVar9 = iVar9 + (uint)CARRY4(uVar15,uVar4);
    lVar26 = lVar26 - CONCAT44(iVar9,uVar16);
    uVar25 = func_0x0c486984((int)lVar26,(int)((ulonglong)lVar26 >> 0x20),86400000,0);
    uVar4 = 1000;
    iVar10 = 0;
    func_0x0c486984(uVar16,iVar9);
    lVar26 = func_0x0c486984(uVar16 - uVar4,(iVar9 - iVar10) - (uint)(uVar16 < uVar4),1000,0);
    uVar5 = 0x3c;
    uVar11 = 0;
    func_0x0c486984();
    lVar26 = lVar26 - CONCAT44(uVar11,uVar5);
    lVar26 = func_0x0c486984((int)lVar26,(int)((ulonglong)lVar26 >> 0x20),0x3c,0);
    uVar6 = 0x3c;
    uVar12 = 0;
    func_0x0c486984();
    lVar26 = lVar26 - CONCAT44(uVar12,uVar6);
    uVar27 = func_0x0c486984((int)lVar26,(int)((ulonglong)lVar26 >> 0x20),0x3c,0);
    uVar15 = 7;
    iVar9 = 0;
    func_0x0c486984((int)(uVar25 + 4),(int)(uVar25 + 4 >> 0x20),7);
    if (iVar9 < 0) {
      uVar16 = 7;
    }
    else {
      uVar16 = 0;
    }
    lVar26 = (uVar25 & 0xffffffff) * 10000;
    uVar19 = (uint)lVar26;
    iVar17 = (int)(uVar25 >> 0x20) * 10000 + (int)((ulonglong)lVar26 >> 0x20);
    uVar7 = 0x37bb49;
    iVar13 = 0;
    func_0x0c486984(uVar19,iVar17,0x37bb49);
    uVar3 = 0x37bb49;
    if (-1 < iVar13) {
      uVar3 = 0;
    }
    lVar26 = func_0x0c486984(uVar19 - (uVar3 + uVar7),
                             (iVar17 - (iVar13 + (uint)CARRY4(uVar3,uVar7))) -
                             (uint)(uVar19 < uVar3 + uVar7),0x37bb49,0);
    uVar1 = lVar26 + 0x7b2;
    while( true ) {
      while( true ) {
        iVar22 = (int)(uVar1 >> 0x20);
        iVar13 = (int)uVar1;
        lVar26 = FUN_0c177ccc(iVar13,iVar22);
        lVar26 = uVar25 - lVar26;
        iVar17 = (int)((ulonglong)lVar26 >> 0x20);
        if (-1 < lVar26) break;
        uVar1 = CONCAT44(iVar22 - (uint)(iVar13 == 0),iVar13 + -1);
      }
      iVar8 = 100;
      iVar14 = 0;
      if ((uVar1 & 3) == 0) {
        uVar3 = 0x16e;
      }
      else {
        uVar3 = 0x16d;
      }
      func_0x0c486984(iVar13,iVar22);
      if (iVar14 == 0 && iVar8 == 0) {
        uVar3 = uVar3 - 1;
      }
      iVar8 = 400;
      iVar14 = 0;
      func_0x0c486984(iVar13,iVar22);
      if (iVar14 == 0 && iVar8 == 0) {
        uVar3 = uVar3 + 1;
      }
      iVar8 = (int)uVar3 >> 0x1f;
      bVar24 = (uint)lVar26 < uVar3;
      if ((int)((iVar17 - iVar8) - (uint)bVar24) < 0 !=
          (SBORROW4(iVar17,iVar8) != SBORROW4(iVar17 - iVar8,(uint)bVar24))) break;
      uVar1 = uVar1 + 1;
    }
    iVar17 = 0;
    uVar7 = 0;
    puVar23 = (uint *)0x2c665a4c;
    do {
      iVar20 = (int)((ulonglong)lVar26 >> 0x20);
      uVar19 = *puVar23;
      iVar14 = (int)uVar19 >> 0x1f;
      if (uVar7 == 1 && iVar17 == 0) {
        bVar24 = CARRY4(uVar3 - 0x16d,uVar19);
        uVar19 = (uVar3 - 0x16d) + uVar19;
        iVar14 = iVar14 + (iVar8 - (uint)(uVar3 < 0x16d)) + (uint)bVar24;
      }
      bVar24 = (uint)lVar26 < uVar19;
      uVar21 = uVar7;
      if ((int)((iVar20 - iVar14) - (uint)bVar24) < 0 !=
          (SBORROW4(iVar20,iVar14) != SBORROW4(iVar20 - iVar14,(uint)bVar24))) break;
      lVar26 = lVar26 - CONCAT44(iVar14,uVar19);
      uVar21 = uVar7 + 1;
      iVar17 = iVar17 + (uint)(0xfffffffe < uVar7);
      bVar24 = uVar7 != 10;
      uVar7 = uVar21;
      puVar23 = puVar23 + 1;
    } while (bVar24 || iVar17 != 0);
    uVar28 = func_0x0c48607c(iVar13,iVar22);
    uVar18 = 1;
    *in_stack_00000000 = uVar28;
    uVar28 = func_0x0c48607c(uVar21,iVar17);
    in_stack_00000000[1] = uVar28;
    uVar28 = func_0x0c48607c((int)(lVar26 + 1),(int)((ulonglong)(lVar26 + 1) >> 0x20));
    in_stack_00000000[2] = uVar28;
    uVar27 = func_0x0c48607c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
    in_stack_00000000[3] = uVar27;
    uVar27 = func_0x0c48607c(uVar6,uVar12);
    in_stack_00000000[4] = uVar27;
    uVar27 = func_0x0c48607c(uVar5,uVar11);
    in_stack_00000000[5] = uVar27;
    uVar27 = func_0x0c48607c(uVar4,iVar10);
    in_stack_00000000[6] = uVar27;
    uVar27 = func_0x0c48607c(uVar16 + uVar15,iVar9 + (uint)CARRY4(uVar16,uVar15));
    in_stack_00000000[7] = uVar27;
    uVar27 = func_0x0c48607c(iVar2,iStack_44);
    in_stack_00000000[8] = uVar27;
  }
  else {
    uVar18 = 0xffffffff;
  }
  return uVar18;
}


