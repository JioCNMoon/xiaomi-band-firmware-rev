// FUN_0c1b041a @ 0xc1b041a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1b0506) */
/* WARNING: Removing unreachable block (ram,0x0c1b0446) */
/* WARNING: Removing unreachable block (ram,0x0c1b04fc) */
/* WARNING: Removing unreachable block (ram,0x0c1b0464) */

void FUN_0c1b041a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x40) = param_1;
  software_hlt(0x1c);
  FUN_0c40e850(unaff_r5 + 0x90,param_2,param_3,0xc1b04c4);
  city_list_destory();
  add_list_refresh();
  sleep_setting_topic_push(0xc1b047c,0,0x2c67a3a2);
  return;
}


