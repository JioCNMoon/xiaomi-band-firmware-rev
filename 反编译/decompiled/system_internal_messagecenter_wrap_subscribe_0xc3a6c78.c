/* system_internal_messagecenter_wrap_subscribe @ 0xc3a6c78 */

undefined4
system_internal_messagecenter_wrap_subscribe
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(param_4 + 8) + 0x74) = param_2;
  iVar1 = *(int *)(param_4 + 0x10);
  *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(iVar1 + 0xa0) = param_2;
  return 1;
}

