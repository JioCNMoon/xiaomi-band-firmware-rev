/* update_city_list_item_data @ 0xc7fa0b8 */

int * update_city_list_item_data(int *param_1,int param_2)

{
  int iVar1;
  undefined1 unaff_r4;
  
  *(undefined1 *)(param_2 + 0xf) = unaff_r4;
  iVar1 = iRam0c7fa0dc + 0x50;
  *param_1 = iRam0c7fa0dc;
  param_1[2] = iVar1;
  func_0x0c7ef454();
  func_0x0c7ef460(param_1);
  return param_1;
}

