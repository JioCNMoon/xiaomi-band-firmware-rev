// FUN_0c03a6e4 @ 0xc03a6e4  (thumb)

void FUN_0c03a6e4(undefined4 param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte bVar7;
  byte bVar9;
  undefined4 uVar8;
  
  uVar5 = uRam200af878;
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  bVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar9 = (byte)uVar8;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  puVar6 = (undefined4 *)0x200b2c48;
  puVar4 = (undefined4 *)0x200b2c48;
  for (uVar3 = 0; uVar2 = uRam200af878, uVar3 != uVar5; uVar3 = uVar3 + 1) {
    if ((int)uVar3 < 1) {
      *puVar4 = 0;
      puVar4[1] = 0;
    }
    puVar4 = puVar4 + 3;
  }
  iRam200af874 = 0;
  uRam200af870 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar9);
  }
  if (((param_3 | param_2) != 0) && (param_4 != 0)) {
    uRam200af870 = param_5;
    iRam200af874 = param_4;
    for (uVar5 = 0; uVar2 != uVar5; uVar5 = uVar5 + 1) {
      if (((1 << (uVar5 & 0xff) & (param_3 | param_2)) != 0) && ((int)uVar5 < 1)) {
        *puVar6 = &UNK_0c0bdf65;
        puVar6[1] = 0;
      }
      puVar6 = puVar6 + 3;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  return;
}


