// render_real_time_variable_data_cb @ 0xc169b1e  (thumb)

void render_real_time_variable_data_cb
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_3 + 0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c14b15c(param_1,param_2,*puVar1,puVar1[1],param_5);
  }
  return;
}


