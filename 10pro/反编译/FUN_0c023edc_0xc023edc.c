// FUN_0c023edc @ 0xc023edc  (thumb)

int FUN_0c023edc(uint param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_28;
  undefined2 *puStack_24;
  
  uVar5 = (param_1 << 0x14) >> 0x1c;
  uVar6 = param_1 >> 0xc;
  if (5 < uVar5) {
    return -1;
  }
  uStack_28 = param_1;
  puStack_24 = param_2;
  uVar1 = FUN_0c028ce8();
  if (bRam200b27c4 == uVar6) goto LAB_0c023f24;
  uVar4 = bRam200b27c4 - 3 & 0xff;
  if (uVar6 - 3 < 2) {
    if (1 < uVar4) {
      uVar2 = 0x200b27b0;
LAB_0c023f16:
      FUN_0c02485c(uVar2);
    }
  }
  else if (uVar4 < 2) {
    uVar2 = 0x200b279c;
    goto LAB_0c023f16;
  }
  FUN_0c024820(uVar6);
  bRam200b27c4 = (byte)uVar6;
LAB_0c023f24:
  if (uVar5 != 0) {
    FUN_0c023ec0(0,*(undefined2 *)(uVar5 * 2 + 0x200b051e));
  }
  puStack_24 = (undefined2 *)((param_1 & 0xff) << 0x12 | 0x4000000);
  uStack_28 = 0;
  iVar3 = FUN_0c02487c(&puStack_24,&uStack_28);
  if (iVar3 == 0) {
    *param_2 = (short)(uStack_28 >> 2);
  }
  if (uVar5 != 0) {
    FUN_0c023ec0(0,0xa000);
  }
  FUN_0c028cf6(uVar1);
  return iVar3;
}


