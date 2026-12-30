// FUN_0c0c5ee8 @ 0xc0c5ee8  (FUN_0c3a2658)

void FUN_0c0c5ee8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = func_0x0c07c538(param_2);
  uVar2 = func_0x0c077b80();
  uVar1 = func_0x0c077b94(uVar1);
  lv_freetype_context_t(param_2,uVar2,uVar1);
  func_0x0c0a13f8(param_2,1);
  uVar1 = H1(param_2,0);
  func_0x0c07c4b8(param_2);
  iVar3 = func_0x0c07cd94();
  lv_freetype_context_t(uVar1,0x20000064,iVar3 / 2);
  func_0x0c0a13f8(uVar1,0);
  func_0x0c0a1410(uVar1,0,2);
  uVar1 = H1(param_2,0);
  func_0x0c0a1440(uVar1,1);
  lvx_notification_remove_message_list(uVar1,0x20000064);
  return;
}


