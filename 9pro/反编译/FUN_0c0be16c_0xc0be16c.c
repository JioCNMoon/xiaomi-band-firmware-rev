// FUN_0c0be16c @ 0xc0be16c  (thumb)

void FUN_0c0be16c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_r4;
  ushort unaff_r6;
  int iVar5;
  undefined2 unaff_r9;
  int iVar6;
  
  uVar1 = (**(code **)(param_1 + 600))(param_1,param_4);
  iVar5 = (uint)unaff_r6 * 8;
  if (*(short *)(unaff_r4 + 0x15c) == 0) {
    iVar6 = *(int *)(unaff_r4 + 0x30);
    uVar2 = FUN_0c0bda5e(uVar1,(int)*(short *)(unaff_r4 + 0x12e));
    *(undefined4 *)(iVar6 + (uint)unaff_r6 * 8) = uVar2;
    iVar6 = *(int *)(unaff_r4 + 0x30);
    uVar1 = FUN_0c0bda5e(uVar1,(int)*(short *)(unaff_r4 + 0x130));
    *(undefined4 *)(iVar6 + iVar5 + 4) = uVar1;
    puVar4 = (undefined4 *)(*(int *)(unaff_r4 + 0x34) + iVar5);
    puVar3 = (undefined4 *)(*(int *)(unaff_r4 + 0x30) + iVar5);
    uVar1 = puVar3[1];
    *puVar4 = *puVar3;
    puVar4[1] = uVar1;
  }
  (**(code **)(unaff_r4 + 0x240))();
  if ((int)((uint)*(byte *)(unaff_r4 + 0x174) << 0x1f) < 0) {
    (**(code **)(unaff_r4 + 0x23c))();
  }
  (**(code **)(unaff_r4 + 0x24c))();
  *(undefined2 *)(unaff_r4 + 0x120) = unaff_r9;
  *(undefined2 *)(unaff_r4 + 0x122) = unaff_r9;
  return;
}


