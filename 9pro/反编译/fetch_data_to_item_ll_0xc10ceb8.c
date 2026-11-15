// fetch_data_to_item_ll @ 0xc10ceb8  (thumb)

undefined4 fetch_data_to_item_ll(uint param_1,uint param_2,int param_3,int param_4)

{
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      return 0;
    }
    if (((*(byte *)(param_4 + 0x3a8) == param_1) && (*(byte *)(param_4 + 0x3a9) == param_2)) &&
       (*(byte *)(param_4 + 0x3a7) == param_2)) break;
    param_3 = param_3 + 1;
    in_ZR = param_3 == 3;
    param_4 = param_4 + 5;
  }
  return 1;
}


