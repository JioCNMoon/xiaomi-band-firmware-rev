// resource_manager_get_one_of_imgarray @ 0xc5efed8  (thumb)

void resource_manager_get_one_of_imgarray
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c9c1e5c(param_3);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 8) = param_3;
  (*(code *)0x2766a1)(uVar1,param_2,param_3,param_4);
  return;
}


