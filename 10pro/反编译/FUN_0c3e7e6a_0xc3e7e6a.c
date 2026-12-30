// FUN_0c3e7e6a @ 0xc3e7e6a  (thumb)

void FUN_0c3e7e6a(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1_00;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  bool bVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  longlong lVar27;
  undefined1 auStack_118 [4];
  int iStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  char cStack_d0;
  undefined4 uStack_ce;
  undefined4 uStack_ca;
  undefined4 uStack_c6;
  undefined8 uStack_c0;
  undefined2 uStack_b8;
  undefined2 uStack_b6;
  undefined1 uStack_b0;
  undefined4 uStack_ae;
  uint uStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  
  func_0x0c4c8980(auStack_118 + param_3,0);
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_f4 = 0;
  *(undefined4 *)(param_1 + 0x81d) = 0;
  *(undefined4 *)(param_1 + 0x821) = 0;
  *(undefined4 *)(param_1 + 0x825) = 0;
  *(undefined4 *)(param_1 + 0x829) = 0;
  *(undefined4 *)(param_1 + 0x82d) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  if (*(short *)(param_1 + 0x30) != 0) {
    FUN_0c6b8fe0(&uStack_110,param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x808) = uStack_110;
    *(undefined4 *)(param_1 + 0x80c) = uStack_10c;
    *(undefined4 *)(param_1 + 0x810) = uStack_108;
    *(undefined4 *)(param_1 + 0x814) = uStack_104;
    *(undefined4 *)(param_1 + 0x818) = uStack_100;
    *(undefined1 *)(param_1 + 0x81c) = uStack_fc;
    FUN_0c130d20(3,0x2cb80678,0x2cb8044c,*(undefined1 *)(param_1 + 0x808),
                 *(undefined4 *)(param_1 + 0x815),*(undefined4 *)(param_1 + 0x819),
                 *(undefined2 *)(param_1 + 0x80b),*(undefined2 *)(param_1 + 0x80f),
                 *(undefined2 *)(param_1 + 0x813),*(undefined2 *)(param_1 + 0x811),
                 *(undefined2 *)(param_1 + 0x80d),*(undefined2 *)(param_1 + 0x809));
    uStack_ca = *(undefined4 *)(param_1 + 0x80d);
    cStack_d0 = *(char *)(param_1 + 0x808);
    uStack_ce = *(undefined4 *)(param_1 + 0x809);
    uStack_c6 = *(undefined4 *)(param_1 + 0x811);
    uStack_b8 = *(undefined2 *)(param_1 + 0x36);
    uStack_b6 = *(undefined2 *)(param_1 + 0x34);
    uStack_c0 = FUN_0c67e7f8(*(undefined4 *)(param_1 + 0x815),*(undefined4 *)(param_1 + 0x819),1000,
                             0);
    iVar5 = iRam2010bd14 + (*(ushort *)(param_1 + 0x30) - 1) * 10;
    FUN_0c130d20(6,0x2cb806a0,0x2cb8044c,*(undefined4 *)(iRam2010bd14 + 0x3e),
                 *(undefined4 *)(iRam2010bd14 + 0x3a),*(undefined4 *)(iRam2010bd14 + 0x3e),
                 *(undefined4 *)(iVar5 + 0x3a),*(undefined4 *)(iVar5 + 0x3e));
  }
  uStack_a8 = 0;
  iStack_a4 = 0;
  iStack_a0 = 0;
  uStack_9c = 0;
  FUN_0c141fe0(0,&uStack_a8);
  uVar6 = iStack_a0 / 1000000;
  LE_Set_Resolvable_Private_Address_Timeout
            (param_1,0,0x2cb806c0,*(undefined4 *)(param_1 + 0x819),uStack_a8 * 1000 + uVar6,
             ((iStack_a4 +
              ((((iStack_a4 << 5 | uStack_a8 >> 0x1b) - iStack_a4) -
               (uint)(uStack_a8 * 0x20 < uStack_a8)) * 4 | uStack_a8 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_a8 * 0x7c,uStack_a8)) * 8 | uStack_a8 * 0x7d >> 0x1d) +
             ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_a8 * 1000,uVar6),
             *(undefined4 *)(param_1 + 0x815),*(undefined4 *)(param_1 + 0x819),
             *(undefined1 *)(param_1 + 0x808),*(undefined2 *)(param_1 + 0x809),
             *(undefined2 *)(param_1 + 0x80b),*(undefined2 *)(param_1 + 0x80d),
             *(undefined2 *)(param_1 + 0x80f),*(undefined2 *)(param_1 + 0x811),
             *(undefined2 *)(param_1 + 0x813));
  uStack_a8 = 0;
  iStack_a4 = 0;
  iStack_a0 = 0;
  uStack_9c = 0;
  FUN_0c141fe0(0,&uStack_a8);
  uVar6 = iStack_a0 / 1000000;
  iVar5 = uStack_a8 * 1000 + uVar6;
  iVar20 = ((iStack_a4 +
            ((((iStack_a4 << 5 | uStack_a8 >> 0x1b) - iStack_a4) -
             (uint)(uStack_a8 * 0x20 < uStack_a8)) * 4 | uStack_a8 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_a8 * 0x7c,uStack_a8)) * 8 | uStack_a8 * 0x7d >> 0x1d) +
           ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_a8 * 1000,uVar6);
  uVar6 = (uint)*(ushort *)(param_1 + 0x80b);
  uVar7 = (uint)*(ushort *)(param_1 + 0x809);
  uVar8 = (uint)*(byte *)(param_1 + 0x808);
  iVar9 = *(int *)(param_1 + 0x815);
  uVar10 = *(uint *)(param_1 + 0x819);
  uVar11 = (uint)*(byte *)(param_1 + 0x17c4);
  uVar12 = (uint)*(ushort *)(param_1 + 0x17c6);
  uVar13 = (uint)*(ushort *)(param_1 + 0x813);
  uVar14 = (uint)*(ushort *)(param_1 + 0x811);
  uVar15 = (uint)*(ushort *)(param_1 + 0x80f);
  uVar16 = (uint)*(ushort *)(param_1 + 0x80d);
  FUN_0c130d20(3,0x2cb806e8,0x2cb8044c,uVar16,iVar5,iVar20,iVar9,uVar10,uVar8,uVar7,uVar6,uVar16,
               uVar15,uVar14,uVar13,uVar12,uVar11);
  uVar3 = extraout_r1;
  if ((cStack_d0 == '\x1e') && (*(char *)(param_1 + 0x17c4) != '\0')) {
    *(undefined1 *)(param_1 + 0x17c4) = 0;
    func_0x0c4c8980(&uStack_a8,0,0x80);
    uStack_a8 = uRam2cb7421c;
    iStack_a4 = iRam2cb74220;
    iStack_a0 = CONCAT31(iStack_a0._1_3_,(char)uRam2cb74224);
    uVar25 = FUN_0c3e7938(param_1,&uStack_a8,7);
    iVar1 = (int)uVar25;
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb74228,0x2cb8044c,*puVar2,iVar5,iVar20,iVar9,uVar10,uVar8,uVar7,uVar6,
                   uVar16,uVar15,uVar14,uVar13,uVar12,uVar11);
      return;
    }
    uVar26 = FUN_0c110524(iVar1,(int)((ulonglong)uVar25 >> 0x20),0,0,2);
    uVar4 = (uint)(uVar26 >> 0x20);
    uVar19 = (uint)uVar26;
    uVar17 = (int)(uVar26 & 0xffffff0fffffff) +
             (uVar19 >> 0x1c | (int)((uVar26 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar4 >> 0x18) +
             ((int)uVar4 >> 0x1f & 3U);
    uVar18 = (uVar17 - (((uint)((ulonglong)uVar17 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar17 / 5))
             + ((int)uVar4 >> 0x1f & 0xfffffffcU);
    lVar27 = (ulonglong)(uVar19 - uVar18) * 0xcccccccd;
    uVar17 = (uint)lVar27;
    iVar5 = ((uVar4 - ((int)uVar18 >> 0x1f)) - (uint)(uVar19 < uVar18)) * -0x33333333 +
            (uVar19 - uVar18) * -0x33333334 + (int)((ulonglong)lVar27 >> 0x20);
    if (iVar5 < 0) {
      bVar24 = 0xfffffffc < uVar17;
      uVar17 = uVar17 + 3;
      iVar5 = iVar5 + (uint)bVar24;
    }
    uVar19 = uVar17 >> 2 | iVar5 << 0x1e;
    iVar5 = iVar5 >> 2;
    if (1 < *(ushort *)(param_1 + 0x17c6)) {
      bVar24 = uVar19 == 0;
      uVar19 = uVar19 - 1;
      iVar5 = iVar5 - (uint)bVar24;
    }
    iVar22 = 0;
    iVar20 = iVar5;
    FUN_0c130d20(3,0x2cb80728,0x2cb8044c,*(ushort *)(param_1 + 0x17c6),uVar19,iVar5,iVar9,uVar10,
                 uVar8,uVar7,uVar6,uVar16,uVar15,uVar14,uVar13,uVar12,uVar11);
    uVar7 = iVar5 << 2 | uVar19 >> 0x1e;
    uVar6 = (iVar5 + uVar7 + CARRY4(uVar19 * 4,uVar19)) * 4 | uVar19 * 5 >> 0x1e;
    iVar21 = uVar19 * 0x14;
    lVar27 = FUN_0c110524(iVar1,uVar7,iVar21,uVar6,0);
    iVar5 = (int)((ulonglong)lVar27 >> 0x20);
    if (lVar27 == CONCAT44(uVar6,iVar21)) {
      iVar22 = FUN_0c112640(iVar1,param_1 + 0x809,0x14);
      iVar5 = iVar20;
      iVar21 = iVar9;
      uVar6 = uVar10;
      if (iVar22 == 0x14) {
        uVar25 = FUN_0c0f9e48(iVar1);
        uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
        if ((int)uVar25 < 0) {
          puVar2 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb742cc,0x2cb8044c,*puVar2);
          uVar3 = extraout_r1_00;
        }
        goto LAB_0c3e8006;
      }
    }
    else {
      FUN_0c130d20(3,0x2cb7d30c,0x2cb8044c,iVar5,lVar27,iVar21,uVar6);
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7dcc4,0x2cb8044c,*puVar2,iVar22,iVar5,iVar21,uVar6);
    iVar5 = FUN_0c0f9e48(iVar1);
    if (iVar5 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb742cc,0x2cb8044c,*puVar2,iVar22);
    }
  }
  else {
LAB_0c3e8006:
    iVar9 = 0;
    *(undefined4 *)(param_1 + 0x17c8) = 0;
    *(undefined4 *)(param_1 + 0x17cb) = 0;
    *(undefined1 *)(param_1 + 0x17cf) = 0;
    FUN_0c31b064(0x2cb74174,uVar3,7,0);
    FUN_0c3e7b50(param_1);
    iVar5 = param_1 + 0x81d;
    if (*(short *)(param_1 + 0x32) != 0) {
      do {
        iStack_114 = iVar5;
        uStack_a8 = 0;
        iStack_a4 = 0;
        iStack_a0 = 0;
        uStack_9c = 0;
        FUN_0c141fe0(0,&uStack_a8);
        uVar7 = (uint)*(ushort *)(param_1 + 0x17c6);
        iVar5 = param_1 + iVar9 * 0x14;
        uVar8 = (uint)*(ushort *)(iVar5 + 0x827);
        uVar10 = (uint)*(ushort *)(iVar5 + 0x825);
        iVar9 = iVar9 + 1;
        uVar11 = (uint)*(ushort *)(iVar5 + 0x823);
        uVar12 = (uint)*(ushort *)(iVar5 + 0x821);
        uVar14 = (uint)*(ushort *)(iVar5 + 0x81f);
        uVar6 = iStack_a0 / 1000000;
        iVar20 = uStack_a8 * 1000 + uVar6;
        uVar13 = (uint)*(ushort *)(iVar5 + 0x81d);
        uVar23 = *(undefined4 *)(iVar5 + 0x829);
        uVar3 = *(undefined4 *)(iVar5 + 0x82d);
        FUN_0c130d20(6,0x2cb80738,0x2cb8044c,iVar20,iVar20,
                     ((iStack_a4 +
                      ((((iStack_a4 << 5 | uStack_a8 >> 0x1b) - iStack_a4) -
                       (uint)(uStack_a8 * 0x20 < uStack_a8)) * 4 | uStack_a8 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uStack_a8 * 0x7c,uStack_a8)) * 8 | uStack_a8 * 0x7d >> 0x1d) +
                     ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_a8 * 1000,uVar6),uVar23,uVar3,uVar13
                     ,uVar14,uVar12,uVar11,uVar10,uVar8,uVar7);
        iVar5 = iStack_114;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x32));
      FUN_0c6b9648(&uStack_110,iStack_114,(char)*(ushort *)(param_1 + 0x32));
      *(undefined1 *)(param_1 + 0x17c1) = (undefined1)uStack_10c;
      *(undefined4 *)(param_1 + 0x17bd) = uStack_110;
      FUN_0c130d20(3,0x2cb8076c,0x2cb8044c,*(undefined2 *)(param_1 + 0x17c0),
                   *(undefined2 *)(param_1 + 0x17be),*(undefined1 *)(param_1 + 0x17bd),uVar23,uVar3,
                   uVar13,uVar14,uVar12,uVar11,uVar10,uVar8,uVar7);
      uStack_ae = *(undefined4 *)(param_1 + 0x17be);
      uStack_b0 = *(undefined1 *)(param_1 + 0x17bd);
      uStack_a8 = 0;
      iStack_a4 = 0;
      iStack_a0 = 0;
      uStack_9c = 0;
      FUN_0c141fe0(0,&uStack_a8);
      uVar6 = iStack_a0 / 1000000;
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb80780,*(undefined1 *)(param_1 + 0x17bd),uStack_a8 * 1000 + uVar6,
                 ((iStack_a4 +
                  ((((iStack_a4 << 5 | uStack_a8 >> 0x1b) - iStack_a4) -
                   (uint)(uStack_a8 * 0x20 < uStack_a8)) * 4 | uStack_a8 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_a8 * 0x7c,uStack_a8)) * 8 | uStack_a8 * 0x7d >> 0x1d) +
                 ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_a8 * 1000,uVar6),
                 *(undefined1 *)(param_1 + 0x17bd),*(undefined2 *)(param_1 + 0x17c0),
                 *(undefined2 *)(param_1 + 0x17be));
    }
    if (0 < *(int *)(param_1 + 0x24)) {
      FUN_0c2297a0(*(int *)(param_1 + 0x24),auStack_e0,uRam2cd11300);
    }
  }
  return;
}


