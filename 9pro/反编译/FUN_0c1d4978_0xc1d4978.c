// FUN_0c1d4978 @ 0xc1d4978  (thumb)

void FUN_0c1d4978(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(byte *)(param_1 + 0x3d) & 1;
  if ((*(byte *)(param_1 + 0x3d) & 1) == 0) {
    iVar1 = FUN_0c1d78e8((uint)*(ushort *)(param_1 + 0x30) << 1);
    watch_breath(iVar1,*(undefined4 *)((uint)*(byte *)(param_1 + 0x3c) * 4 + 0x2c6832a8),
                 (uint)*(ushort *)(param_1 + 0x30) << 1);
    for (; (uVar2 & 0xffff) < (uint)*(ushort *)(param_1 + 0x30); uVar2 = uVar2 + 1) {
      *(ushort *)(iVar1 + (uVar2 & 0xffff) * 2) = *(ushort *)(iVar1 + (uVar2 & 0xffff) * 2) & 0xfdff
      ;
    }
    watch_breath(*(undefined4 *)(param_1 + 0x2c),iVar1,(uint)*(ushort *)(param_1 + 0x30) << 1);
    FUN_0c1d94bc(param_1,*(undefined4 *)(param_1 + 0x24));
    FUN_0c1d8498(iVar1);
  }
  else {
    watch_breath(*(undefined4 *)(param_1 + 0x2c),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0x3c) * 4 + 0x2c6832a8));
    FUN_0c1d94bc(param_1,*(undefined4 *)(param_1 + 0x24));
  }
  return;
}


