// miwear_char_sar_info_init @ 0xc4d6c48  (thumb)

undefined4
miwear_char_sar_info_init
          (int param_1,int param_2,undefined4 param_3,int param_4,ushort *param_5,ushort param_6,
          undefined1 *param_7)

{
  int iVar1;
  
  if (*(char *)(param_4 + (uint)*param_5) == '\0') {
    *(undefined2 *)(param_2 + 0x20) = *(undefined2 *)(param_1 + 8);
    *param_5 = *param_5 + 1;
    return 2;
  }
  iVar1 = FUN_0c4ca1c8(0x2c7b6c38);
  if (iVar1 != 0) {
    draw_alipay_select_list(0x2c7b6e28);
  }
  *param_7 = 1;
  *param_5 = param_6;
  return 0;
}


