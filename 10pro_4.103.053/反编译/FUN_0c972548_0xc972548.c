// FUN_0c972548 @ 0xc972548  (thumb)

int FUN_0c972548(uint param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int unaff_r4;
  int iVar8;
  uint unaff_r5;
  int iVar9;
  int unaff_r6;
  uint uVar10;
  int unaff_r7;
  int iVar11;
  int iVar12;
  undefined4 in_cr2;
  undefined8 uVar13;
  uint uStack_10;
  
  if (param_1 != 0) {
    FUN_0ca4ef40(0x2903,0,0x2ccee35c,0x2ce0ec84,0xffffffe7);
    return -0x19;
  }
  uVar13 = FUN_0ca3dfe4(0x2ccee1c8,0x44a);
  uVar4 = (uint)((ulonglong)uVar13 >> 0x20);
  coprocessor_store(0xc,in_cr2,unaff_r4);
  *param_4 = uVar4;
  param_4[1] = param_1;
  uVar10 = ((int)(param_4 + 2) >> 6) - (unaff_r6 >> 0x1f);
  uVar6 = uVar4 * 0x3f + unaff_r5;
  *(uint *)(unaff_r4 + 0x150) = uVar6 + uVar10;
  *(uint *)(unaff_r4 + 0x154) =
       (int)uVar13 +
       (((param_1 << 6 | uVar4 >> 0x1a) - param_1) - (uint)(uVar4 * 0x40 < uVar4)) +
       (uint)CARRY4(uVar4 * 0x3f,unaff_r5) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar6,uVar10);
  if (*(char *)(unaff_r4 + 0x272e) != '\0') {
    FUN_0ca6c144(0,unaff_r4 + 0x178,&UNK_0c972bf9);
  }
  *(undefined4 *)(unaff_r4 + 0x2728) = 0;
  *(undefined2 *)(unaff_r4 + 0x272c) = 0;
  FUN_0ca61a5c(2,&uStack_10);
  iVar3 = unaff_r4 +
          ((((unaff_r4 << 5 | uStack_10 >> 0x1b) - unaff_r4) - (uint)(uStack_10 * 0x20 < uStack_10))
           * 0x200 | uStack_10 * 0x1f >> 0x17) + (uint)CARRY4(uStack_10 * 0x3e00,uStack_10);
  uVar4 = unaff_r7 / 1000;
  uVar13 = FUN_0ca9dd58(uStack_10 * 1000000 + uVar4,
                        unaff_r4 +
                        (((iVar3 * 0x40 | uStack_10 * 0x3e01 >> 0x1a) - iVar3) -
                        (uint)(uStack_10 * 0xf8040 < uStack_10 * 0x3e01)) +
                        (uint)CARRY4(uStack_10 * 999999,uStack_10) +
                        ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_10 * 1000000,uVar4),1000,0);
  FUN_0ca4ef40(0,0,0x2ccee448);
  FUN_0c9769a8();
  if (*(char *)(unaff_r4 + 0x2730) != '\0') {
    FUN_0ca4ef40(6,0,0x2ccee46c,*(char *)(unaff_r4 + 0x2730),uVar13);
    if (*(char *)(unaff_r4 + 0x2730) != '\0') {
      FUN_0c972644();
    }
  }
  iVar9 = unaff_r4 + 0x198;
  iVar3 = unaff_r4;
  pbVar7 = (byte *)(unaff_r4 + 0x2727);
  iVar8 = unaff_r4;
  do {
    pbVar1 = pbVar7 + 1;
    if ((*pbVar1 != 0) && (*(char *)(iVar8 + 0x35) != '\0')) {
      FUN_0ca4ef40(0,0,0x2ccee1a0,pbVar7 + (-0x2727 - unaff_r4),1,*pbVar1);
      uVar6 = *(uint *)(unaff_r4 + 0x150);
      iVar11 = *(int *)(unaff_r4 + 0x154);
      bVar2 = *pbVar1;
      uVar4 = (uint)bVar2;
      iVar3 = FUN_0ca9dd58(uVar6 - *(uint *)(unaff_r4 + 0x158),
                           (iVar11 - *(int *)(unaff_r4 + 0x15c)) -
                           (uint)(uVar6 < *(uint *)(unaff_r4 + 0x158)),uVar4,0);
      if (uVar4 != 0) {
        iVar5 = iVar9 + -0x198;
        uVar10 = iVar3 * (uVar4 - 1);
        iVar12 = (short)(ushort)bVar2 * 0x28 + iVar5;
        do {
          *(uint *)(iVar5 + 0x198) = uVar6 - uVar10;
          *(uint *)(iVar5 + 0x19c) = iVar11 - (uint)(uVar6 < uVar10);
          iVar5 = iVar5 + 0x28;
          uVar10 = uVar10 - iVar3;
        } while (iVar5 != iVar12);
      }
      iVar3 = (**(code **)(iVar8 + 0xc))(*(undefined4 *)(iVar8 + 0x1c),iVar9,uVar4 * 0x28);
    }
    iVar8 = iVar8 + 0x38;
    iVar9 = iVar9 + 0x640;
    pbVar7 = pbVar1;
  } while (pbVar1 != (byte *)(unaff_r4 + 0x272d));
  *(undefined4 *)(unaff_r4 + 0x158) = *(undefined4 *)(unaff_r4 + 0x150);
  *(undefined4 *)(unaff_r4 + 0x15c) = *(undefined4 *)(unaff_r4 + 0x154);
  return iVar3;
}


