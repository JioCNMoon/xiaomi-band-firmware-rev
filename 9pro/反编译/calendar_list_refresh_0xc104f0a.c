// calendar_list_refresh @ 0xc104f0a  (thumb)

void calendar_list_refresh
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5)

{
  undefined4 uVar1;
  
  uVar1 = calendar_page_main_language_update(param_1,param_5);
  FUN_0c0ff6c0(param_1,param_2,param_3,param_4,*(undefined4 *)(param_5 + 8),uVar1);
  return;
}


