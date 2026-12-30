// FUN_0c124bd6 @ 0xc124bd6  (thumb)

void FUN_0c124bd6(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = param_1;
  while (iVar1 = draw_message_empty(&uStack_1c), iVar1 != 0) {
    silent_ota_file_is_exist(*(undefined4 *)(iVar1 + 0xc));
  }
  silent_ota_file_is_exist(param_1);
  return;
}


