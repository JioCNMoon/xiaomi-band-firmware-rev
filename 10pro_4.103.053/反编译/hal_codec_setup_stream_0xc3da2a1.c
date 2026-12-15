// hal_codec_setup_stream @ 0xc3da2a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_codec_setup_stream(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000000;
  
  iVar1 = func_0x0c3a09a0();
  if (iVar1 == 0) {
    uVar2 = _DAT_0c3da2f0;
  }
  else {
    if (param_1 == *(int *)(iVar1 + 0x30)) {
      func_0x0c3a0c34(param_1,*(undefined4 *)(iVar1 + 0x34));
      *(undefined4 *)(iVar1 + 0x34) = in_stack_00000000;
      return;
    }
    uVar2 = _DAT_0c3da2ec;
  }
  func_0x0ca4ef74(3,uVar2);
  return;
}


