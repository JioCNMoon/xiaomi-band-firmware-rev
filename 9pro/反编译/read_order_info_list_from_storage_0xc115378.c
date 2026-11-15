// read_order_info_list_from_storage @ 0xc115378  (thumb)

void read_order_info_list_from_storage(undefined4 param_1,undefined1 param_2)

{
  undefined1 auStack_a4 [156];
  
  if (pcRam200bc7ec != (code *)0x0) {
    auStack_a4[0] = param_2;
    (*pcRam200bc7ec)(param_1,auStack_a4);
  }
  return;
}


