// FUN_0c374a28 @ 0xc374a28  (thumb)

void FUN_0c374a28(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    puVar1 = (undefined4 *)FUN_0c4916d8(0xc);
    puVar1[1] = uVar3;
    *puVar1 = 0x2c74272c;
    iVar2 = *(int *)(param_1 + 0x24);
    puVar1[2] = param_2;
    *(undefined4 **)(iVar2 + 4) = puVar1;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  return;
}


