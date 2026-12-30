// FUN_0c45b6c8 @ 0xc45b6c8  (thumb)

void FUN_0c45b6c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  bVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((*(char *)(param_1 + 0x1c) == '\x05') &&
     ((int)((uint)*(byte *)(*(int *)(param_1 + 0x4c) + 2) << 0x1d) < 0)) {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
    FUN_0c068350(param_2,0x20,0x2c77eba7,*(undefined4 *)(*(int *)(param_1 + 0x4c) + 0xc));
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
    FUN_0c0669c8(param_2,*(undefined4 *)((uint)*(byte *)(param_1 + 0x1c) * 4 + 0x2c792050),0x20,
                 0x2c792050,param_4);
  }
  return;
}


