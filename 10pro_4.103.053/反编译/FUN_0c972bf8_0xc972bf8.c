// FUN_0c972bf8 @ 0xc972bf8  (thumb)

int FUN_0c972bf8(int param_1)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  
  if (param_1 != 0) {
    FUN_0ca61a5c(2,&uStack_30);
    iVar4 = uStack_2c +
            ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar9 = iStack_28 / 1000;
    *(uint *)(param_1 + 0x150) = uStack_30 * 1000000 + uVar9;
    *(uint *)(param_1 + 0x154) =
         uStack_2c +
         (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
         (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
         (uint)CARRY4(uStack_30 * 999999,uStack_30) +
         ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar9);
    if (*(char *)(param_1 + 0x272e) != '\0') {
      FUN_0ca6c144(0,param_1 + 0x178,0xc972bf9,param_1,*(uint *)(param_1 + 0x271c) / 100,0);
    }
    *(undefined4 *)(param_1 + 0x2728) = 0;
    *(undefined2 *)(param_1 + 0x272c) = 0;
    FUN_0ca61a5c(2,&uStack_30);
    iVar4 = uStack_2c +
            ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar9 = iStack_28 / 1000;
    FUN_0ca9dd58(uStack_30 * 1000000 + uVar9,
                 uStack_2c +
                 (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
                 (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                 (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                 ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar9),1000,0);
    FUN_0ca4ef40(0,0,0x2ccee448);
    FUN_0c9769a8();
    if (*(char *)(param_1 + 0x2730) != '\0') {
      FUN_0ca4ef40(6,0,0x2ccee46c);
      if (*(char *)(param_1 + 0x2730) != '\0') {
        FUN_0c972644(param_1);
      }
    }
    iVar8 = param_1 + 0x198;
    iVar4 = param_1;
    pbVar6 = (byte *)(param_1 + 0x2727);
    iVar7 = param_1;
    do {
      pbVar1 = pbVar6 + 1;
      if ((*pbVar1 != 0) && (*(char *)(iVar7 + 0x35) != '\0')) {
        FUN_0ca4ef40(0,0,0x2ccee1a0,pbVar6 + (-0x2727 - param_1),1,*pbVar1);
        uVar9 = *(uint *)(param_1 + 0x150);
        iVar10 = *(int *)(param_1 + 0x154);
        uStack_2c = (uint)*pbVar1;
        iVar4 = FUN_0ca9dd58(uVar9 - *(uint *)(param_1 + 0x158),
                             (iVar10 - *(int *)(param_1 + 0x15c)) -
                             (uint)(uVar9 < *(uint *)(param_1 + 0x158)),uStack_2c,0);
        if (uStack_2c != 0) {
          iVar5 = iVar8 + -0x198;
          uVar3 = iVar4 * (uStack_2c - 1);
          iVar11 = (short)uStack_2c * 0x28 + iVar5;
          do {
            *(uint *)(iVar5 + 0x198) = uVar9 - uVar3;
            *(uint *)(iVar5 + 0x19c) = iVar10 - (uint)(uVar9 < uVar3);
            iVar5 = iVar5 + 0x28;
            uVar3 = uVar3 - iVar4;
          } while (iVar5 != iVar11);
        }
        iVar4 = (**(code **)(iVar7 + 0xc))(*(undefined4 *)(iVar7 + 0x1c),iVar8,uStack_2c * 0x28);
      }
      iVar7 = iVar7 + 0x38;
      iVar8 = iVar8 + 0x640;
      pbVar6 = pbVar1;
    } while (pbVar1 != (byte *)(param_1 + 0x272d));
    *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x150);
    *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x154);
    return iVar4;
  }
  FUN_0ca3dfe4(0x2ccee1c8,0x531);
  param_1 = param_1 >> 0x15;
  piVar2 = *(int **)(*(int *)(param_1 + 400) + 0x18);
  (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(param_1 + 400) + 4),2);
  FUN_0ca6c144(0,param_1 + 0x160,0xc972d75,param_1,0);
  return 0;
}


