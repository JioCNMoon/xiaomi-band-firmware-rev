// FUN_0c03a640 @ 0xc03a640  (thumb)

void FUN_0c03a640(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  
  (*(code *)param_1[0xb])(param_1[10]);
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
  *param_1 = 0;
  puVar2 = puRam200b0e58;
  param_1[1] = puRam200b0e5c;
  puVar3 = param_1;
  if (puVar2 != (undefined4 *)0x0) {
    *puRam200b0e5c = param_1;
    puVar3 = puRam200b0e58;
  }
  puRam200b0e58 = puVar3;
  puRam200b0e5c = param_1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


