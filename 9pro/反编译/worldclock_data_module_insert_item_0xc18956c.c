// worldclock_data_module_insert_item @ 0xc18956c  (thumb)

void worldclock_data_module_insert_item
               (int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 != 0) {
    func_0x0c06b0e8(4,0x2c67155e,0x2c671504,param_2,param_4);
  }
  (**(code **)(*param_1 + 0x58))(param_1,0x29);
  (**(code **)(*param_1 + 0x58))(param_1,0x2a);
  (**(code **)(*param_1 + 0x58))(param_1,0x2b);
  iVar1 = FUN_0c1894a0(param_1,1);
  if (iVar1 != 0) {
    FUN_0c187ac8(param_1,1,0);
  }
  return;
}


