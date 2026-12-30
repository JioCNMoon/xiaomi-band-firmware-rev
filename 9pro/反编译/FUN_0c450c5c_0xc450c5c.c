// FUN_0c450c5c @ 0xc450c5c  (thumb)

uint FUN_0c450c5c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r7;
  
  uVar1 = FUN_0c09f7e4(param_1,0);
  if (uVar1 == 0) {
    uVar2 = 0;
    while( true ) {
      uVar3 = uVar2 & 0xff;
      uVar2 = uVar2 + 1;
      if (unaff_r4 <= uVar3) break;
      uVar1 = uVar1 | *(byte *)(*(int *)(unaff_r7 + 0x38) + uVar3) ^ *(byte *)(uVar3 + unaff_r7);
    }
    if (uVar1 != 0) {
      lv_disp_is_invalidation_enabled();
      uVar1 = 0xfffffff1;
    }
  }
  return uVar1;
}


