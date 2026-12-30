// FUN_0c450c48 @ 0xc450c48  (thumb)

uint FUN_0c450c48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  uint uStack00000018;
  
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x2c);
  uVar4 = *(uint *)(unaff_r7 + 0x3c);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x28);
  uStack00000000 = param_4;
  uStack0000000c = param_2;
  uStack00000018 = uVar4;
  uVar1 = FUN_0c09f7e4(param_1,0);
  if (uVar1 == 0) {
    uVar2 = 0;
    while( true ) {
      uVar3 = uVar2 & 0xff;
      uVar2 = uVar2 + 1;
      if (uVar4 <= uVar3) break;
      uVar1 = uVar1 | *(byte *)(*(int *)(unaff_r7 + 0x38) + uVar3) ^ *(byte *)(uVar3 + unaff_r7);
    }
    if (uVar1 != 0) {
      lv_disp_is_invalidation_enabled();
      uVar1 = 0xfffffff1;
    }
  }
  return uVar1;
}


