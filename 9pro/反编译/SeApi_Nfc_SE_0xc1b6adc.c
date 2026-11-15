// SeApi_Nfc_SE @ 0xc1b6adc  (thumb)

void SeApi_Nfc_SE(int param_1,int param_2,int param_3,undefined4 param_4)

{
  if ((param_2 == 0x2c6784a0) && (param_3 == 0)) {
    if (*(char *)(param_1 + 0x16) == '\x02') {
      sync_todo_list_data();
    }
    func_0x0c4b37a4();
    *(undefined1 *)(param_1 + 0x16) = 0;
    func_0x0c06b0e8(6,0x2c676892,0x2c67b098,0,param_4);
  }
  return;
}


