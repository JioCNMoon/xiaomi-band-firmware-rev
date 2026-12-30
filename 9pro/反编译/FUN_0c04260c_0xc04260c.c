// FUN_0c04260c @ 0xc04260c  (thumb)

void FUN_0c04260c(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  int aiStack_14 [2];
  undefined4 uVar5;
  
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
  puVar2 = puRam200afb4c;
  param_1[1] = puRam200afb50;
  puVar3 = param_1;
  if (puVar2 != (undefined4 *)0x0) {
    *puRam200afb50 = param_1;
    puVar3 = puRam200afb4c;
  }
  puRam200afb4c = puVar3;
  puRam200afb50 = param_1;
  FUN_0c064a16(0x200afb54,aiStack_14);
  if (aiStack_14[0] < 0) {
    FUN_0c03caf8(0x200afb54);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


