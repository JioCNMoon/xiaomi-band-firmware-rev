// miwear_rcvr_unlock_data @ 0xc4c7358  (thumb)

int miwear_rcvr_unlock_data(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c0e9410(*(undefined4 *)(param_1 + 0x10));
  if (((iVar1 == 0) &&
      (iVar1 = complete_page_create(*(undefined4 *)(param_1 + 0x10),param_2,param_1), iVar1 == 0))
     && (uVar2 = FUN_0c4ca1c8(0x2c7af8bc), 3 < uVar2)) {
    draw_alipay_select_list(0x2c7af958,param_2);
  }
  return iVar1;
}


