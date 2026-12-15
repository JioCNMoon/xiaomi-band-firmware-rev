// FUN_0c3793c0 @ 0xc3793c0  (thumb)

undefined4 FUN_0c3793c0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  FUN_0ca61a5c(2,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  uVar5 = uStack_30 * 1000 + uVar1;
  iVar6 = ((iStack_2c +
           ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
            (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
          ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1) + (uint)(0xfffff82f < uVar5);
  do {
    iVar2 = FUN_0c54c764(0x2cbc53b4,0);
    if (iVar2 != 0) {
LAB_0c379484:
      iVar6 = ps_record_2(1,0x84);
      if (iVar6 != 0) {
        *(undefined4 *)(iVar6 + 8) = 0;
        *(undefined4 *)(iVar6 + 0xc) = 0;
        *(undefined4 *)(iVar6 + 0x10) = 0;
        *(undefined4 *)(iVar6 + 0x14) = 0;
        *(undefined4 *)(iVar6 + 0x18) = 0;
        *(undefined4 *)(iVar6 + 0x1c) = 0;
        *(undefined4 *)(iVar6 + 0x20) = 0;
        *(undefined4 *)(iVar6 + 0x24) = 0;
        *(undefined4 *)(iVar6 + 0x28) = 0;
        *(undefined4 *)(iVar6 + 0x2c) = 0;
        *(undefined4 *)(iVar6 + 0x30) = 0;
        *(undefined4 *)(iVar6 + 0x34) = 0;
        *(undefined4 *)(iVar6 + 0x38) = 0;
        *(undefined4 *)(iVar6 + 0x3c) = 0;
        *(undefined4 *)(iVar6 + 0x40) = 0;
        *(undefined4 *)(iVar6 + 0x44) = 0;
        *(undefined4 *)(iVar6 + 0x48) = 0;
        *(undefined4 *)(iVar6 + 0x4c) = 0;
        *(undefined4 *)(iVar6 + 0x50) = 0;
        *(undefined4 *)(iVar6 + 0x54) = 0;
        *(undefined4 *)(iVar6 + 0x58) = 0;
        *(undefined4 *)(iVar6 + 0x5c) = 0;
        *(undefined4 *)(iVar6 + 0x60) = 0;
        *(undefined4 *)(iVar6 + 100) = 0;
        *(undefined4 *)(iVar6 + 0x68) = 0;
        *(undefined4 *)(iVar6 + 0x6c) = 0;
        *(undefined4 *)(iVar6 + 0x70) = 0;
        *(undefined4 *)(iVar6 + 0x74) = 0;
        *(undefined4 *)(iVar6 + 0x78) = 0;
        *(undefined4 *)(iVar6 + 0x7c) = 0;
        uVar3 = FUN_0c379dec();
        iVar2 = 0;
        *(undefined4 *)(iVar6 + 0x80) = uVar3;
        while( true ) {
          iVar4 = FUN_0c36e1d8(param_1,0x2cbc53c4,0,0,iVar6);
          iVar2 = iVar2 + 1;
          if (-1 < iVar4) {
            FUN_0ca4ef40(6,0,0x2cc089c8,0x2cda2f70,0x97);
            FUN_0c36e4cc(5,&UNK_0c37a3d5);
            FUN_0c36e4cc(6,&UNK_0c37af95);
            return 0;
          }
          if (iVar2 == 3) break;
          FUN_0ca4ef40(4,0,0x2cc08984,0x2cda2f70,0x93,iVar2,3);
          FUN_0c2792c0(1000);
        }
        FUN_0ca4ef40(4,0,0x2cc08944,0x2cda2f70,0x90,3);
        FUN_0ca57f88(iVar6);
      }
      return 0xffffffff;
    }
    FUN_0ca61a5c(2,&uStack_30);
    uVar1 = iStack_28 / 1000000;
    iVar2 = ((iStack_2c +
             ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
              (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
            ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1);
    bVar7 = uStack_30 * 1000 + uVar1 < uVar5 + 2000;
    if ((int)((iVar2 - iVar6) - (uint)bVar7) < 0 ==
        (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)bVar7))) {
      FUN_0ca4ef40(6,0,0x2cc089fc,0x2cda2f70,0x6e);
      goto LAB_0c379484;
    }
    FUN_0c2792c0(100);
  } while( true );
}


