// subscribe_all_pressure_uorb @ 0xc0e881c  (thumb)

void subscribe_all_pressure_uorb
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  if (*param_4 == 0x23) {
    func_0x0c0f0790(param_2,param_3,0x200babf0,1);
  }
  if (*param_4 == 0x21) {
    uStack_18 = uRam2c644ba9;
    uStack_14 = uRam2c644bad;
    uStack_12 = uRam2c644baf;
    func_0x0c0f0790(param_2,param_3,&uStack_18,7);
  }
  if (*param_4 == 0x1e) {
    uStack_18 = 0x111;
    func_0x0c0f0790(param_2,param_3,&uStack_18,4);
  }
  return;
}


