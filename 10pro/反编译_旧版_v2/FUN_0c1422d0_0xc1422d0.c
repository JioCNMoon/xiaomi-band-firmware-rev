// FUN_0c1422d0 @ 0xc1422d0  (FUN_0c3a2658)

void FUN_0c1422d0(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  undefined8 uVar6;
  undefined4 uVar5;
  
  uVar6 = func_0x0c0ee490();
  uVar2 = uRam200f58a4;
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uRam200f58a4 = (uint)uVar6;
  if (uVar3 == 0 && (uVar2 <= (uint)uVar6) <= uVar3) {
    iRam200f58a8 = iRam200f58a8 + 1;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


