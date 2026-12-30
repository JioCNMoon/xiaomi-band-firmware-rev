// FUN_0c124bd8 @ 0xc124bd8  (thumb)

void FUN_0c124bd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_1c = param_1;
  uStack_18 = param_4;
  uStack_14 = param_4;
  while (iVar1 = draw_message_empty(&uStack_1c), iVar1 != 0) {
    silent_ota_file_is_exist(*(undefined4 *)(iVar1 + 0xc));
  }
  silent_ota_file_is_exist(param_1);
  return;
}


