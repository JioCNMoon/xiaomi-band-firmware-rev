// FUN_0c0c89c2 @ 0xc0c89c2  (thumb)

undefined4 FUN_0c0c89c2(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  
  iVar5 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_0c0c893a(param_1,iVar5 + 1,param_2);
  if (iVar1 == 0) {
    puVar6 = *(uint **)(param_1 + 0x20);
    pbVar8 = (byte *)(iVar3 + 10);
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      uVar4 = *(uint *)(pbVar8 + 3);
      uVar9 = *(uint *)(pbVar8 + 7);
      uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
      if (((uVar4 != 0) &&
          (iVar1 = FUN_0c0c7538((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                                 (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18) +
                                *(int *)(param_1 + 0x10),param_3), iVar1 != 0)) ||
         ((puVar7 = puVar6, uVar9 != 0 &&
          (iVar1 = FUN_0c0c7584(*(int *)(param_1 + 0x10) + uVar9,param_3), iVar1 != 0)))) {
        puVar7 = puVar6 + 1;
        *puVar6 = (uint)pbVar8[1] << 8 | (uint)*pbVar8 << 0x10 | (uint)pbVar8[2];
      }
      puVar6 = puVar7;
      pbVar8 = pbVar8 + 0xb;
    }
    *puVar6 = 0;
    uVar2 = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


