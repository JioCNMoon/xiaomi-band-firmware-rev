// FUN_0c201c28 @ 0xc201c28  (thumb)

undefined4 FUN_0c201c28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint *unaff_r4;
  uint uVar1;
  int *unaff_r8;
  
  FUN_0c06b0e8(param_1,0x2c692b4b,param_3,0x2c69498f);
  for (uVar1 = 0; uVar1 < *unaff_r4; uVar1 = uVar1 + 1) {
    FUN_0c201a24(*(undefined4 *)(*unaff_r8 + uVar1 * 8),*(undefined2 *)(*unaff_r8 + uVar1 * 8 + 4));
  }
  FUN_0c06b0e8(4,0x2c692b88,0x2c68a8b2,0x2c69498f);
  uRam200ca310 = 1;
  return 0;
}


