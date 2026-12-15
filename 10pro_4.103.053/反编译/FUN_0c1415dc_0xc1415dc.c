// FUN_0c1415dc @ 0xc1415dc  (thumb)

void FUN_0c1415dc(int param_1,uint param_2)

{
  ushort uVar1;
  bool bVar2;
  
  FUN_0c13d7ac();
  uVar1 = *(ushort *)(*(int *)(param_1 + 8) + 0x36);
  bVar2 = ((uint)uVar1 << 0x16) >> 0x1c != param_2;
  if (bVar2) {
    uVar1 = uVar1 & 0xfc3f | (ushort)((param_2 & 0xf) << 6);
  }
  if (bVar2) {
    *(ushort *)(*(int *)(param_1 + 8) + 0x36) = uVar1;
  }
  return;
}


