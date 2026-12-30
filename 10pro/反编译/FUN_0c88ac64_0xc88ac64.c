// FUN_0c88ac64 @ 0xc88ac64  (thumb)

void FUN_0c88ac64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = (uint)*(byte *)(param_1 + 0x14) << 0x1f;
  if (iVar2 < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x1c),*(uint *)(param_1 + 0x14) & 0xfffffffe,iVar2,
                 (uint)*(byte *)(param_1 + 0x14),param_4);
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
    bVar1 = *(byte *)(param_1 + 8);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    FUN_0c688864(param_1,0x20);
    return;
  }
  FUN_0c688864(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 8) & 0xfffffffe);
  FUN_0c688864(param_1,0x20);
  return;
}


