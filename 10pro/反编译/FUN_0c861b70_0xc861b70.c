// FUN_0c861b70 @ 0xc861b70  (thumb)

void FUN_0c861b70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x14) << 0x1f;
  if (iVar1 < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x1c),*(uint *)(param_1 + 0x14) & 0xfffffffe,iVar1,
                 (uint)*(byte *)(param_1 + 0x14),param_4);
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 8) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 8) & 0xfffffffe);
  return;
}


