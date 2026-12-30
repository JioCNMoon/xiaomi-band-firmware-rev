// draw_detail_page @ 0xc104bde  (thumb)

void draw_detail_page(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = remove_future_calendars_info(param_1,param_4);
  FUN_0c104ae2(param_1,param_3,param_4,param_2,uVar1,0,param_5,0x2e,param_2 - 0x1cU & 0xff);
  return;
}


