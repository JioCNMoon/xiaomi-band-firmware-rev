// FUN_0c0c641c @ 0xc0c641c  (FUN_0c3a2658)

void FUN_0c0c641c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  reminder_on_ota(param_2,2);
  uVar1 = H1(param_2,0);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  lv_freetype_context_t(uVar1,0x200007d1);
  func_0x0c0c7a10(*(undefined4 *)(param_2 + 0x34),0);
  func_0x0c0c7e10(*(undefined4 *)(param_2 + 0x34),0);
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  func_0x0c0c7a98(uVar1,0);
  func_0x0c0c7f38(uVar1,0);
  func_0x0c0c7de0(uVar1,0);
  func_0x0c0c7ff8(uVar1,0);
  func_0x0c0c7f68(*(undefined4 *)(param_2 + 0x34),0);
  func_0x0c0c7cd0(*(undefined4 *)(param_2 + 0x34),0);
  func_0x0c0a13f8(*(undefined4 *)(param_2 + 0x34),0);
  func_0x0c0a1410(*(undefined4 *)(param_2 + 0x34),0,1);
  reminder_on_ota(*(undefined4 *)(param_2 + 0x34),2);
  *(undefined4 *)(param_2 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined1 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0xffffffff;
  *(undefined1 *)(param_2 + 0x4c) = 0;
  return;
}


