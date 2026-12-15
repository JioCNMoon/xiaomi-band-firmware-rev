// btdrv_regop_tx_power_dig_comp @ 0xc96f6e4  (thumb)

void btdrv_regop_tx_power_dig_comp(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = (param_1 & 0xfff) / 0x22;
  uVar1 = (param_1 & 0xfff) % 0x22;
  if (uVar1 == 0) {
    puVar2 = *(uint **)(uVar3 * 4 + 0x2ce0e950);
    if (puVar2 != (uint *)0x0) {
      uVar1 = (uint)(byte)puVar2[3];
      if ((param_2 & 0xff) <= (uint)(byte)puVar2[3]) {
        uVar1 = param_2 & 0xff;
      }
      *(char *)(puVar2[1] + 8) = (char)uVar1;
      if (uVar1 != 0) {
        uRam2011c17c = *puVar2 | uRam2011c17c;
      }
    }
    return;
  }
  uVar1 = uVar1 - 2;
  if (0x1f < (uVar1 & 0xffff)) {
    return;
  }
  uVar1 = uVar1 & 0xff;
  iVar5 = *(int *)(uVar3 * 4 + 0x2ce0e950);
  FUN_0c970ba8(iVar5,uVar1 + 1 & 0xff,param_2 >> 8,uVar3,param_4);
  if (iVar5 != 0) {
    uVar4 = (uint)*(byte *)(iVar5 + 0xc);
    uVar3 = uVar4;
    if (uVar1 < uVar4) {
      uVar3 = *(uint *)(iVar5 + 0x10);
    }
    if (uVar1 < uVar4) {
      *(char *)(uVar3 + uVar1) = (char)param_2;
    }
  }
  return;
}


