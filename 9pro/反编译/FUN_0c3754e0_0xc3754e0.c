// FUN_0c3754e0 @ 0xc3754e0  (thumb)

void FUN_0c3754e0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = *(undefined4 *)(param_3 + 4);
  uVar4 = *(undefined4 *)(param_2 + 4);
  puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
  *(undefined4 **)(param_2 + 4) = puVar1;
  *(undefined4 *)(param_3 + 4) = 0;
  puVar1[1] = uVar4;
  puVar1[2] = uVar3;
  *puVar1 = 0x2c74260c;
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  puVar1 = (undefined4 *)FUN_0c4916d8(8);
  *(undefined4 **)(param_3 + 4) = puVar1;
  *puVar1 = 0x2c742654;
  iVar2 = *(int *)(param_1 + 0x24);
  puVar1[1] = uVar3;
  *(undefined4 *)(iVar2 + 4) = 0;
  uVar3 = *(undefined4 *)(param_3 + 4);
  puVar1 = (undefined4 *)FUN_0c4916d8(8);
  puVar1[1] = uVar3;
  *puVar1 = 0x2c7426fc;
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 + 4);
  return;
}


