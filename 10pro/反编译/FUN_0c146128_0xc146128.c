// FUN_0c146128 @ 0xc146128  (thumb)

void FUN_0c146128(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((*(char *)(param_1 + 0x3c) == '\x05') &&
     ((int)((uint)*(byte *)(*(int *)(param_1 + 0x6c) + 2) << 0x1d) < 0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar2 & 0xff);
    }
    FUN_0c12a8bc(param_2,param_3,0x2cb2c008,*(undefined4 *)(*(int *)(param_1 + 0x6c) + 0xc),param_4);
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  FUN_0c130ab8(param_2,*(undefined4 *)((uint)*(byte *)(param_1 + 0x3c) * 4 + 0x2ccc0e04),param_3);
  return;
}


