// hal_codec_rs_enable @ 0xc3da47d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hal_codec_rs_enable(void)

{
  int iVar1;
  undefined4 in_stack_00000000;
  
  iVar1 = func_0x0c3a09a0();
  if (iVar1 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3da4c4);
    return;
  }
  func_0x0c3a0c34(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x3c));
  *(undefined4 *)(iVar1 + 0x3c) = in_stack_00000000;
  if (*(int *)(iVar1 + 0x40) != 0) {
    func_0x0c3a0bd0(*(undefined4 *)(iVar1 + 0x30),in_stack_00000000);
    func_0x0c3a067c(*(undefined4 *)(iVar1 + 0x40));
    *(undefined4 *)(iVar1 + 0x40) = 0;
  }
  return;
}


