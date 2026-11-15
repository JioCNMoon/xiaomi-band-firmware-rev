// wearmode_exit @ 0xc180714  (thumb)

undefined4 wearmode_exit(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = 0x168;
  iVar5 = 0;
  do {
    uVar3 = (uint)(iVar5 + iVar2) >> 1;
    uVar4 = *(uint *)(uVar3 * 4 + 0x2c66b830);
    if (param_1 < uVar4 >> 0xf) {
      iVar2 = uVar3 - 1;
    }
    else {
      if (param_1 < ((uVar4 << 0x11) >> 0x19) + (uVar4 >> 0xf)) {
        return 1;
      }
      iVar5 = uVar3 + 1;
    }
  } while (iVar5 <= iVar2);
  uVar1 = FUN_0c180694(param_1,0x2c66f9fa,0x2c66f9e8,6,param_4);
  return uVar1;
}


