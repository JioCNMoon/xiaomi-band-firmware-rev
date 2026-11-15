/* delayed_loading_of_report_page @ 0xc7f9fd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * delayed_loading_of_report_page(int *param_1)

{
  int iVar1;
  
  func_0x0c7ef420();
  iVar1 = _DAT_0c7f9ff8;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *param_1 = iVar1;
  param_1[2] = iVar1 + 0x50;
  *(undefined2 *)(param_1 + 0x13) = 0;
  return param_1;
}

