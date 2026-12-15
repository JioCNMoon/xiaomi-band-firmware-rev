// FUN_0c972218 @ 0xc972218  (thumb)

void FUN_0c972218(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  iVar9 = param_1 + 0x198;
  pbVar7 = (byte *)(param_1 + 0x2727);
  iVar8 = param_1;
  do {
    pbVar1 = pbVar7 + 1;
    if ((*pbVar1 != 0) && (*(char *)(iVar8 + 0x35) != '\0')) {
      FUN_0ca4ef40(0,0,0x2ccee1a0,pbVar7 + (-0x2727 - param_1),1,*pbVar1);
      uVar10 = *(uint *)(param_1 + 0x150);
      iVar11 = *(int *)(param_1 + 0x154);
      bVar2 = *pbVar1;
      uVar5 = (uint)bVar2;
      iVar3 = FUN_0ca9dd58(uVar10 - *(uint *)(param_1 + 0x158),
                           (iVar11 - *(int *)(param_1 + 0x15c)) -
                           (uint)(uVar10 < *(uint *)(param_1 + 0x158)),uVar5,0);
      if (uVar5 != 0) {
        iVar6 = iVar9 + -0x198;
        uVar4 = iVar3 * (uVar5 - 1);
        iVar12 = (short)(ushort)bVar2 * 0x28 + iVar6;
        do {
          *(uint *)(iVar6 + 0x198) = uVar10 - uVar4;
          *(uint *)(iVar6 + 0x19c) = iVar11 - (uint)(uVar10 < uVar4);
          iVar6 = iVar6 + 0x28;
          uVar4 = uVar4 - iVar3;
        } while (iVar6 != iVar12);
      }
      (**(code **)(iVar8 + 0xc))(*(undefined4 *)(iVar8 + 0x1c),iVar9,uVar5 * 0x28);
    }
    iVar8 = iVar8 + 0x38;
    iVar9 = iVar9 + 0x640;
    pbVar7 = pbVar1;
  } while (pbVar1 != (byte *)(param_1 + 0x272d));
  *(undefined4 *)(param_1 + 0x158) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x15c) = *(undefined4 *)(param_1 + 0x154);
  return;
}


