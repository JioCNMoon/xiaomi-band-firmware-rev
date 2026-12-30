// FUN_0c14bbce @ 0xc14bbce  (thumb)

void FUN_0c14bbce(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  while( true ) {
    uVar1 = param_2 & 0x7f;
    param_2 = param_2 >> 7;
    if (param_2 == 0) break;
    load_slot_position_from_file(param_1,uVar1 | 0x80);
  }
  load_slot_position_from_file(param_1,uVar1);
  return;
}


