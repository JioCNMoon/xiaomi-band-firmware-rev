/* _fusion_msg_send_to_phone @ 0xc67fbd0 */

void _fusion_msg_send_to_phone(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iStack_14;
  int iStack_10;
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  iStack_10 = *(int *)(param_3 + 0x4c) + 8;
  iVar1 = *(int *)(*(int *)(param_3 + 0x4c) + 4);
  iStack_14 = iVar1 << 8;
  uStack_b = (undefined1)((uint)iVar1 >> 0x18);
  uStack_c = param_4;
  func_0x0c67f8cc(param_2,&iStack_14);
  return;
}

