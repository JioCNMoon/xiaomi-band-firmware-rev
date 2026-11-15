// disturb_view_refresh_ui @ 0xc0a6c98  (FUN_0c3a2658)

int disturb_view_refresh_ui(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c0aa5f0(*(undefined4 *)(param_1 + 0x34),0,*(undefined4 *)(param_1 + 0x30),0,0x400)
  ;
  return *(int *)(param_1 + 0x24) +
         ((*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24)) * iVar1 >> 10);
}


