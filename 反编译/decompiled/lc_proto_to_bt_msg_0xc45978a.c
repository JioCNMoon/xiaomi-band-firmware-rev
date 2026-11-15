/* lc_proto_to_bt_msg @ 0xc45978a */

undefined4 lc_proto_to_bt_msg(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  bool in_ZR;
  bool in_CY;
  
  if ((((in_CY && !in_ZR) && (param_3 != 0)) && (param_4 != 0)) && (param_4 <= param_2)) {
    func_0x0c4c89d4(param_1,0,param_2);
    func_0x0c4c8e04();
    return 1;
  }
  return 0;
}

