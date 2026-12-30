// FUN_0c023f8c @ 0xc023f8c  (thumb)

undefined4 FUN_0c023f8c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (param_1 << 0x14) >> 0x1c;
  uVar5 = param_1 >> 0xc;
  if (5 < uVar4) {
    return 0xffffffff;
  }
  uVar1 = FUN_0c028ce8();
  if ((uVar5 == 2) && (uVar4 != 0)) {
    FUN_0c023a84(1);
  }
  if (bRam200b27c4 == uVar5) goto LAB_0c023fde;
  uVar3 = bRam200b27c4 - 3 & 0xff;
  if (uVar5 - 3 < 2) {
    if (1 < uVar3) {
      uVar2 = 0x200b27b0;
LAB_0c023fd0:
      FUN_0c02485c(uVar2);
    }
  }
  else if (uVar3 < 2) {
    uVar2 = 0x200b279c;
    goto LAB_0c023fd0;
  }
  FUN_0c024820(uVar5);
  bRam200b27c4 = (byte)uVar5;
LAB_0c023fde:
  if (uVar4 != 0) {
    FUN_0c023ec0(0,*(undefined2 *)(uVar4 * 2 + 0x200b051e));
  }
  uVar2 = FUN_0c023ec0(param_1 & 0xff,param_2);
  if ((uVar4 != 0) && (FUN_0c023ec0(0,0xa000), uVar5 == 2)) {
    FUN_0c023a70(1);
  }
  FUN_0c028cf6(uVar1);
  return uVar2;
}


