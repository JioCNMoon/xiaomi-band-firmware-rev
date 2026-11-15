/* scrollBottom @ 0xc9cc0d0 */

void scrollBottom(int param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  int unaff_r4;
  int in_stack_00000070;
  
  if (unaff_r4 < 0xcc) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x24,0xc9cc0c8);
    (*pcVar1)();
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar2 + 0x18) != 0) {
    if (param_3 < *(uint *)(iVar2 + 0x14)) {
      *(short *)(in_stack_00000070 + 0xc) =
           (short)*(undefined4 *)(*(int *)(iVar2 + 0x18) + param_3 * 8);
      *(short *)(in_stack_00000070 + 0xe) =
           (short)*(undefined4 *)(*(int *)(iVar2 + 0x18) + param_3 * 8 + 4);
    }
    return;
  }
  return;
}

