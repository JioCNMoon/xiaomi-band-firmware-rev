// draw_updata_solar_terms @ 0xc1056a2  (thumb)

void draw_updata_solar_terms(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_2 == 0) {
    set_clicked_day();
  }
  else {
    if (*(char *)(param_2 + 4) == '\x04') {
      uVar1 = (uint)*(byte *)(param_2 + 7);
    }
    else {
      uVar1 = *(uint *)(param_2 + 0xc);
    }
    set_clicked_day(param_1,uVar1 + 1,param_3,*(char *)(param_2 + 4),param_4);
    reminder_register_delay(param_1,param_2 + 0x10,uVar1);
  }
  return;
}


