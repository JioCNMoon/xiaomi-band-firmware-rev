// get_text_buf_index @ 0xc1691a0  (thumb)

void get_text_buf_index(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *in_stack_00000004;
  
  if ((in_stack_00000004[1] + 0xbU < 0x12) && (in_stack_00000004[1] == -1)) {
    uVar3 = (uint)*(ushort *)(*in_stack_00000004 + 6);
    if ((uVar3 == 0x29) && (iVar1 = FUN_0c152312(), iVar1 != 0)) {
      uVar3 = 0xd;
    }
    uVar2 = *(undefined4 *)(uVar3 * 0x18 + *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 4);
  }
  else {
    uVar2 = 0x31;
  }
  FUN_0c14eba8(param_1,uVar2);
  return;
}


