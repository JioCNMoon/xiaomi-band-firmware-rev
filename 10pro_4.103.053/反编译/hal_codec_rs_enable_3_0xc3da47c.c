// hal_codec_rs_enable_3 @ 0xc3da47c  (thumb)

void hal_codec_rs_enable_3(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  
  iVar1 = FUN_0c3a09a0();
  if (iVar1 != 0) {
    FUN_0c3a0c34(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x3c));
    *(undefined4 *)(iVar1 + 0x3c) = in_stack_00000000;
    if (*(int *)(iVar1 + 0x40) != 0) {
      FUN_0c3a0bd0(*(undefined4 *)(iVar1 + 0x30),in_stack_00000000);
      FUN_0c3a067c(*(undefined4 *)(iVar1 + 0x40));
      *(undefined4 *)(iVar1 + 0x40) = 0;
    }
    return;
  }
  FUN_0ca4ef74(3,0x2cc18c64);
  return;
}


