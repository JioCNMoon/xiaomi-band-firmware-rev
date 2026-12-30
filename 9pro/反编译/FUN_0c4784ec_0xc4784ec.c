// FUN_0c4784ec @ 0xc4784ec  (thumb)

void FUN_0c4784ec(byte param_1,undefined4 param_2,undefined1 param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  *(undefined4 *)((uint)param_1 * 0x10 + 0x200b7df0) = param_2;
  *(undefined1 *)((uint)param_1 * 0x10 + 0x200b7df8) = param_3;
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
  FUN_0c498aec();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return;
}


