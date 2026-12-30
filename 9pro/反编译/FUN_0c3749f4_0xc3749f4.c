// FUN_0c3749f4 @ 0xc3749f4  (thumb)

void FUN_0c3749f4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
    iVar3 = *(int *)(param_1 + 0x10) + 1;
    *(int *)(param_1 + 0x10) = iVar3;
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
    puVar1[1] = uVar4;
    *puVar1 = 0x2c742744;
    iVar2 = *(int *)(param_1 + 0x24);
    puVar1[2] = iVar3;
    *(undefined4 **)(iVar2 + 4) = puVar1;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  return;
}


