// hal_codec_setup_stream_4 @ 0xc3da2a0  (thumb)

void hal_codec_setup_stream_4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000000;
  
  iVar1 = FUN_0c3a09a0();
  if (iVar1 == 0) {
    uVar2 = 0x2cc18c64;
  }
  else {
    if (param_1 == *(int *)(iVar1 + 0x30)) {
      FUN_0c3a0c34(param_1,*(undefined4 *)(iVar1 + 0x34));
      *(undefined4 *)(iVar1 + 0x34) = in_stack_00000000;
      return;
    }
    uVar2 = 0x2cc19a44;
  }
  FUN_0ca4ef74(3,uVar2);
  return;
}


