// FUN_0c3e7fd0 @ 0xc3e7fd0  (thumb)

void FUN_0c3e7fd0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1_00;
  undefined4 in_r3;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  undefined1 unaff_r5;
  uint uVar7;
  uint uVar8;
  int unaff_r6;
  int unaff_r7;
  int iVar9;
  undefined4 unaff_r11;
  bool bVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uStack0000001c;
  uint uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  uint uStack0000002c;
  undefined4 uStack00000030;
  
  uStack0000002c = (uint)*(ushort *)(unaff_r6 + 0x7c6);
  uStack00000028 = (uint)*(ushort *)(unaff_r4 + 0x813);
  uStack00000024 = (uint)*(ushort *)(unaff_r4 + 0x811);
  uStack00000020 = (uint)*(ushort *)(unaff_r4 + 0x80f);
  uStack0000001c = (uint)*(ushort *)(unaff_r4 + 0x80d);
  uStack00000030 = in_r3;
  FUN_0c130d20();
  uVar3 = extraout_r1;
  if ((*(char *)(unaff_r7 + 0x48) == '\x1e') && (*(char *)(unaff_r6 + 0x7c4) != '\0')) {
    *(undefined1 *)(unaff_r6 + 0x7c4) = unaff_r5;
    func_0x0c4c8980(unaff_r7 + 0x70);
    uVar1 = uRam2cb74224;
    uVar3 = uRam2cb74220;
    *(undefined4 *)(unaff_r7 + 0x70) = uRam2cb7421c;
    *(undefined4 *)(unaff_r7 + 0x74) = uVar3;
    *(char *)(unaff_r7 + 0x78) = (char)uVar1;
    uVar11 = FUN_0c3e7938();
    iVar9 = (int)uVar11;
    if (iVar9 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb74228,0x2cb8044c,*puVar2);
      return;
    }
    uVar12 = FUN_0c110524(iVar9,(int)((ulonglong)uVar11 >> 0x20),0,0);
    uVar8 = (uint)(uVar12 >> 0x20);
    uVar7 = (uint)uVar12;
    uVar5 = (int)(uVar12 & 0xffffff0fffffff) +
            (uVar7 >> 0x1c | (int)((uVar12 & 0xffffff0fffffff) >> 0x20) << 4) + (uVar8 >> 0x18) +
            ((int)uVar8 >> 0x1f & 3U);
    uVar6 = (uVar5 - (((uint)((ulonglong)uVar5 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar5 / 5)) +
            ((int)uVar8 >> 0x1f & 0xfffffffcU);
    lVar13 = (ulonglong)(uVar7 - uVar6) * 0xcccccccd;
    uVar5 = (uint)lVar13;
    iVar4 = ((uVar8 - ((int)uVar6 >> 0x1f)) - (uint)(uVar7 < uVar6)) * -0x33333333 +
            (uVar7 - uVar6) * -0x33333334 + (int)((ulonglong)lVar13 >> 0x20);
    if (iVar4 < 0) {
      bVar10 = 0xfffffffc < uVar5;
      uVar5 = uVar5 + 3;
      iVar4 = iVar4 + (uint)bVar10;
    }
    uVar7 = uVar5 >> 2 | iVar4 << 0x1e;
    iVar4 = iVar4 >> 2;
    if (1 < *(ushort *)(unaff_r6 + 0x7c6)) {
      bVar10 = uVar7 == 0;
      uVar7 = uVar7 - 1;
      iVar4 = iVar4 - (uint)bVar10;
    }
    FUN_0c130d20(3,0x2cb80728,0x2cb8044c);
    uVar5 = iVar4 << 2 | uVar7 >> 0x1e;
    uVar8 = (iVar4 + uVar5 + CARRY4(uVar7 * 4,uVar7)) * 4 | uVar7 * 5 >> 0x1e;
    lVar13 = FUN_0c110524(iVar9,uVar5,uVar7 * 0x14,uVar8);
    if (lVar13 == CONCAT44(uVar8,uVar7 * 0x14)) {
      iVar4 = FUN_0c112640(iVar9,unaff_r4 + 0x809,0x14);
      if (iVar4 == 0x14) {
        uVar11 = FUN_0c0f9e48(iVar9);
        uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 < 0) {
          puVar2 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb742cc,0x2cb8044c,*puVar2);
          uVar3 = extraout_r1_00;
        }
        goto LAB_0c3e8006;
      }
    }
    else {
      FUN_0c130d20(3,0x2cb7d30c,0x2cb8044c);
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7dcc4,0x2cb8044c,*puVar2);
    iVar9 = FUN_0c0f9e48(iVar9);
    if (iVar9 < 0) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb742cc,0x2cb8044c,*puVar2);
    }
  }
  else {
LAB_0c3e8006:
    iVar9 = 0;
    *(undefined4 *)(unaff_r4 + 0x17c8) = 0;
    *(undefined4 *)(unaff_r4 + 0x17cb) = 0;
    *(undefined1 *)(unaff_r6 + 1999) = 0;
    FUN_0c31b064(0x2cb74174,uVar3,7,0);
    FUN_0c3e7b50();
    if (*(short *)(unaff_r4 + 0x32) != 0) {
      *(undefined4 *)(unaff_r7 + 4) = unaff_r11;
      do {
        *(undefined4 *)(unaff_r7 + 0x70) = 0;
        *(undefined4 *)(unaff_r7 + 0x74) = 0;
        *(undefined4 *)(unaff_r7 + 0x78) = 0;
        *(undefined4 *)(unaff_r7 + 0x7c) = 0;
        FUN_0c141fe0(0,unaff_r7 + 0x70);
        uStack00000028 = (uint)*(ushort *)(unaff_r6 + 0x7c6);
        iVar4 = unaff_r4 + iVar9 * 0x14;
        uStack00000024 = (uint)*(ushort *)(iVar4 + 0x827);
        uStack00000020 = (uint)*(ushort *)(iVar4 + 0x825);
        iVar9 = iVar9 + 1;
        uStack0000001c = (uint)*(ushort *)(iVar4 + 0x823);
        FUN_0c130d20(6,0x2cb80738,0x2cb8044c);
      } while (iVar9 < (int)(uint)*(ushort *)(unaff_r4 + 0x32));
      FUN_0c6b9648(unaff_r7 + 8,*(undefined4 *)(unaff_r7 + 4),(char)*(ushort *)(unaff_r4 + 0x32));
      *(undefined1 *)(unaff_r6 + 0x7c1) = *(undefined1 *)(unaff_r7 + 0xc);
      *(undefined4 *)(unaff_r6 + 0x7bd) = *(undefined4 *)(unaff_r7 + 8);
      FUN_0c130d20(3,0x2cb8076c,0x2cb8044c,*(undefined2 *)(unaff_r6 + 0x7c0));
      *(undefined4 *)(unaff_r7 + 0x6a) = *(undefined4 *)(unaff_r6 + 0x7be);
      *(undefined1 *)(unaff_r7 + 0x68) = *(undefined1 *)(unaff_r6 + 0x7bd);
      *(undefined4 *)(unaff_r7 + 0x70) = 0;
      *(undefined4 *)(unaff_r7 + 0x74) = 0;
      *(undefined4 *)(unaff_r7 + 0x78) = 0;
      *(undefined4 *)(unaff_r7 + 0x7c) = 0;
      FUN_0c141fe0(0,unaff_r7 + 0x70);
      LE_Set_Resolvable_Private_Address_Timeout();
    }
    if (0 < *(int *)(unaff_r4 + 0x24)) {
      FUN_0c2297a0(*(int *)(unaff_r4 + 0x24),unaff_r7 + 0x38,uRam2cd11300);
    }
  }
  return;
}


