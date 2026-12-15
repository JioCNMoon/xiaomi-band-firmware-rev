// FUN_0c9d0ae0 @ 0xc9d0ae0  (thumb)

void FUN_0c9d0ae0(int *param_1)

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
  if (0 < iRam20126838) {
    *param_1 = iRam20126840 * 0x20 + 0x20126844;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return;
}


