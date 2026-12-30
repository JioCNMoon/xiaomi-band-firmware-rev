// FUN_0c481b20 @ 0xc481b20  (thumb)

void FUN_0c481b20(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((int)((uint)uRam20097ffc << 0x10) < 0) {
    puVar2 = (undefined4 *)0x200e2788;
  }
  else {
    puVar2 = (undefined4 *)0x200afd44;
  }
  *param_1 = *puVar2;
  *puVar2 = param_1;
  FUN_0c03caf8(0x20097ffc);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


