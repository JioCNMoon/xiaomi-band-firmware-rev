// nfc_data_init @ 0xc0eb138  (thumb)

void nfc_data_init(int param_1)

{
  undefined1 auStack_c [4];
  
  if (param_1 != 0) {
    param_1 = 3;
  }
  auStack_c[0] = (undefined1)param_1;
  FUN_0c0eb058(5,auStack_c);
  return;
}


