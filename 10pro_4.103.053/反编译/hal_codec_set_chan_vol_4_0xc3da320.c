// hal_codec_set_chan_vol_4 @ 0xc3da320  (thumb)

void hal_codec_set_chan_vol_4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 in_stack_00000000;
  undefined1 auStack_20 [4];
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c3a09a0();
  if (iVar1 == 0) {
    puStack_1c = &stack0xfffffff8;
    FUN_0ca4ef74(3,0x2cc18c64);
    return;
  }
  FUN_0c3a0c34(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x38));
  *(undefined4 *)(iVar1 + 0x38) = in_stack_00000000;
  if (*(char *)(iVar1 + 0x15) == '\0') {
    return;
  }
  FUN_0c3d83c4(1,0x2cc18fb4,0x2cc18fa4,0x2c4);
  if (*(int *)(iVar1 + 0x38) != 0) {
    if (*(int *)(iVar1 + 0x30) == 0) {
      FUN_0c3d83e8(3,0x2cc18fe8,0x2cc18fa4,0x2ca);
    }
    else {
      uVar2 = FUN_0c3a09f4();
      FUN_0c3a0218(&uStack_18,uVar2);
      FUN_0c3a0140(auStack_20,uVar2,1);
      FUN_0c3a0240(uVar2,0x2cc19020,uStack_18,uStack_14,0x2cc19020);
      FUN_0c3a0bd0(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x38),&uStack_18);
      FUN_0c3a0250(uVar2,extraout_r1,uStack_18,uStack_14);
    }
  }
  *(undefined1 *)(iVar1 + 0x15) = 0;
  return;
}


