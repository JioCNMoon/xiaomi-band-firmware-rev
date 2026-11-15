/* media_protocol_parse_add_list @ 0xc946494 */

void media_protocol_parse_add_list(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  
  func_0x0ca00d64(param_1,param_2,param_3 + 0x40);
  func_0x0ca011ec();
  func_0x0ca00d74();
  iVar1 = func_0x0ca0048c(*(undefined4 *)(unaff_r5 + 0x14));
  iVar2 = func_0x0ca00a0c(*(undefined4 *)(unaff_r5 + 0x14));
  if (iVar1 < iVar2) {
    iVar1 = func_0x0ca0048c();
    *(int *)(unaff_r5 + 0x274) = unaff_r4 * 3 - iVar1;
    return;
  }
  iVar1 = func_0x0ca00a0c(*(undefined4 *)(unaff_r5 + 0x14));
  *(int *)(unaff_r5 + 0x274) = unaff_r4 * 3 - iVar1;
  return;
}

