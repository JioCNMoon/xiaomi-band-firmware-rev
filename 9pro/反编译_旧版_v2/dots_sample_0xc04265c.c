// dots_sample @ 0xc04265c  (thumb)

void dots_sample(undefined4 *param_1)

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
  puVar2 = puRam200b0d18;
  param_1[1] = puRam200b0d1c;
  puVar3 = param_1;
  if (puVar2 != (undefined4 *)0x0) {
    *puRam200b0d1c = param_1;
    puVar3 = puRam200b0d18;
  }
  puRam200b0d18 = puVar3;
  puRam200b0d1c = param_1;
  func_0x0c064a16(0x200b0d20,aiStack_14);
  if (aiStack_14[0] < 0) {
    FUN_0c03caf8(0x200b0d20);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar4);
  }
  return;
}


