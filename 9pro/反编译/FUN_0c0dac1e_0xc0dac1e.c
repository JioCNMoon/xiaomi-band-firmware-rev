// FUN_0c0dac1e @ 0xc0dac1e  (thumb)

undefined4 FUN_0c0dac1e(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  bool bVar10;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar5 = *(uint *)(param_1 + 0x19c);
  iVar7 = *(int *)(param_1 + 0x1bc);
  if (((*(int *)(param_1 + 0x114) == 0) || (*(int *)(iVar7 + 0x28) != 0)) ||
     (iVar8 = FUN_0c0d4fe4(), iVar8 != 0)) {
    iVar8 = 0;
    uStack_34 = **(undefined4 **)(param_1 + 0x18);
    uStack_30 = (*(undefined4 **)(param_1 + 0x18))[1];
    uVar3 = *(uint *)(iVar7 + 0xc);
    uVar4 = *(uint *)(iVar7 + 0x10);
    iStack_24 = param_1;
    while (iVar8 < *(int *)(param_1 + 0x164)) {
      puVar9 = *(ushort **)(param_2 + iVar8 * 4);
      if (((int)uVar4 < 1) &&
         (iVar2 = FUN_0c0dab54(&uStack_34,uVar3,uVar4,1), uVar3 = uStack_2c, uVar4 = uStack_28,
         iVar2 == 0)) goto LAB_0c0dac88;
      uVar4 = uVar4 - 1;
      uVar6 = (uVar3 >> (uVar4 & 0xff)) << 0x1f;
      bVar10 = (int)uVar6 < 0;
      if (bVar10) {
        uVar6 = (uint)*puVar9;
      }
      iVar8 = iVar8 + 1;
      if (bVar10) {
        *puVar9 = (ushort)(1 << (uVar5 & 0xff)) | (ushort)uVar6;
      }
    }
    **(undefined4 **)(param_1 + 0x18) = uStack_34;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = uStack_30;
    *(uint *)(iVar7 + 0xc) = uVar3;
    *(uint *)(iVar7 + 0x10) = uVar4;
    if (*(int *)(param_1 + 0x114) != 0) {
      *(int *)(iVar7 + 0x28) = *(int *)(iVar7 + 0x28) + -1;
    }
    uVar1 = 1;
  }
  else {
LAB_0c0dac88:
    uVar1 = 0;
  }
  return uVar1;
}


