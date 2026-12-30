// check_oldest_dfx_file_manager_file @ 0xc395eb0  (thumb)

void check_oldest_dfx_file_manager_file(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  update_temperature_unit();
  uVar1 = FUN_0c1bf09c();
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  FUN_0c1b913a(uVar1,100);
  FUN_0c1b916c(*(undefined4 *)(unaff_r4 + 0x14),0x50);
  FUN_0c382d38();
  return;
}


