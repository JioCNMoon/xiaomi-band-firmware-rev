// setting_page_item_state @ 0xc13d250  (thumb)

void setting_page_item_state(undefined4 *param_1)

{
  if (param_1[3] != 0) {
    (**(code **)(iRam200a1a08 + 0x48))();
    param_1[3] = 0;
    param_1[5] = 0;
    FUN_0c13d1e0(param_1 + 8);
    (*pcRam200a19cc)(*param_1);
    *param_1 = 0;
    (*pcRam200a19cc)(param_1[1]);
    param_1[1] = 0;
  }
  return;
}


