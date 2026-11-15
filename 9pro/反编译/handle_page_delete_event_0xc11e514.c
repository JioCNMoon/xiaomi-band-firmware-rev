// handle_page_delete_event @ 0xc11e514  (thumb)

void handle_page_delete_event(byte *param_1,uint param_2,byte param_3,ushort *param_4)

{
  uint unaff_r4;
  uint unaff_r5;
  
  while( true ) {
    if (param_2 == unaff_r5) {
      *param_1 = *param_1 & 0xf7 | 0x14;
      return;
    }
    if (unaff_r4 <= param_3) break;
    param_4 = param_4 + 1;
    param_2 = (uint)*param_4;
    param_3 = param_3 + 1;
  }
  return;
}


