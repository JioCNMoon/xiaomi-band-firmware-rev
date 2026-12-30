// FUN_0c03a5b8 @ 0xc03a5b8  (thumb)

void FUN_0c03a5b8(undefined4 *param_1)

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
  *param_1 = 0;
  puVar2 = param_1;
  if (puRam200b1230 != (undefined4 *)0x0) {
    *puRam200b1234 = param_1;
    puVar2 = puRam200b1230;
  }
  puRam200b1230 = puVar2;
  puRam200b1234 = param_1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


