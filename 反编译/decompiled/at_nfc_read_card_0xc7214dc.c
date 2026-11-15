/* at_nfc_read_card @ 0xc7214dc */

undefined4 at_nfc_read_card(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  ushort *in_stack_00000010;
  ushort in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  if (param_1 < *(byte *)(param_3 + 1)) {
    if (*(byte *)(param_4 + (uint)*in_stack_00000010) != (*(byte *)(iRam0c721524 + param_1) & 0xf))
    {
      iVar1 = func_0x0c71475c(uRam0c721528);
      if (iVar1 != 0) {
        func_0x0c642824(uRam0c72152c,*(undefined1 *)(param_4 + (uint)*in_stack_00000010));
      }
      *in_stack_00000018 = 1;
      *in_stack_00000010 = in_stack_00000014;
      return 0;
    }
  }
  *in_stack_00000010 = *in_stack_00000010 + 1;
  return 5;
}

