// FUN_0c115b1c @ 0xc115b1c  (thumb)

undefined4 FUN_0c115b1c(int param_1,uint param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  
  bVar1 = *param_3 ^ *param_4;
  uVar8 = (uint)bVar1;
  uVar2 = *(uint *)(param_3 + 4) ^ *(uint *)(param_4 + 4);
  uVar9 = *(uint *)(param_3 + 8) ^ *(uint *)(param_4 + 8);
  if ((uVar2 == 0 && uVar9 == 0) && uVar8 == 0) {
    return 0;
  }
  if ((~uVar9 == uVar2) && (((bVar1 ^ bVar1 >> 1) & 0x15) == 0x15)) {
    uVar9 = ((uVar8 << 0x1a) >> 0x1f) << 2;
    if ((int)(uVar8 << 0x1c) < 0) {
      uVar9 = uVar9 | 2;
    }
    if ((int)(uVar8 << 0x1e) < 0) {
      uVar9 = uVar9 | 1;
    }
    if (uVar2 < param_2) {
      *(byte *)(param_1 + uVar2) = (byte)(1 << uVar9) ^ *(byte *)(param_1 + uVar2);
      return 1;
    }
  }
  else {
    iVar3 = FUN_0c121618();
    iVar4 = FUN_0c121618(uVar9);
    iVar5 = FUN_0c121604(uVar8);
    if (iVar3 + iVar4 + iVar5 == 1) {
      uVar6 = *(undefined4 *)(param_4 + 4);
      uVar7 = *(undefined4 *)(param_4 + 8);
      *(undefined4 *)param_3 = *(undefined4 *)param_4;
      *(undefined4 *)(param_3 + 4) = uVar6;
      *(undefined4 *)(param_3 + 8) = uVar7;
      return 1;
    }
  }
  return 0xffffffff;
}


