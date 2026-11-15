// all_list_view_create @ 0xc64d084  (FUN_0c3a2658)

undefined4 all_list_view_create(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (*(code **)(iVar1 + 100) != (code *)0x0) {
    (**(code **)(iVar1 + 100))();
    iVar1 = *(int *)(param_1 + 0x30);
  }
  func_0x0c130d20(6,0x2cc14d34,0x2cb9da58,0x2cd4acf0,iVar1 + 0x18);
  lvx_page_msgbox_destructor(0x2cc14d58,0);
  return 0;
}


