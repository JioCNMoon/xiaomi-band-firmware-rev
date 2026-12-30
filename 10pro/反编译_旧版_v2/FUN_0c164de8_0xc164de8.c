// FUN_0c164de8 @ 0xc164de8  (FUN_0c3a2658)

void FUN_0c164de8(int *param_1)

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
  if (0 < iRam200fda04) {
    *param_1 = iRam200fda0c * 0x1c + 0x200fda10;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar2);
  }
  return;
}


