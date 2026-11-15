// pt_PT @ 0xc1ddcb8  (thumb)

void pt_PT(int param_1,ushort param_2)

{
  ushort uVar1;
  
  for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x30); uVar1 = uVar1 + 1) {
    *(ushort *)(*(int *)(param_1 + 0x2c) + (uint)uVar1 * 2) =
         *(ushort *)(*(int *)(param_1 + 0x2c) + (uint)uVar1 * 2) & ~param_2;
    FUN_0c1ddbfe(param_1);
  }
  return;
}


