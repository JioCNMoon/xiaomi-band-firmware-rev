//  @ 0xc1166f4  (thumb)

void FUN_0c1166f4(int param_1,int param_2,char *param_3)

{
  char acStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  
  if (param_1 == 5) {
    if (param_2 == 0x6000) {
      if (*param_3 == '\0') {
        acStack_c4[0] = *param_3;
        func_0x0c4349c0(0x200bcef0,0,0x1c4);
        puRam200bd0b4 = &UNK_0c19945d;
        uRam200bd0bc = 5;
        fetch_data_to_item_ll(&UNK_0c19d0f9);
        uRam200bcef0 = 1;
        uRam200bcef2 = 0x20;
        uRam200bcf24 = 0xf;
        uRam200bcf30 = 0xff00ff;
        uRam200bc664 = 3;
      }
      else {
        func_0x0c4760aa();
        trans_view_type_first();
      }
      goto LAB_0c116714;
    }
    if (param_2 == 0x6001) {
      uRam200bc664 = 2;
      acStack_c4[0] = *param_3;
      goto LAB_0c116714;
    }
  }
  acStack_c4[0] = '\x03';
LAB_0c116714:
  uStack_bc = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uRam200bc698 = 0;
  uRam200bc694 = 0;
  media_data_write_manage_file(0x2a,acStack_c4);
  FUN_0c115184();
  return;
}


