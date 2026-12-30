// FUN_0c130788 @ 0xc130788  (thumb)

void FUN_0c130788(int *param_1)

{
  if (*param_1 != 0) {
    FUN_0c03cd1c();
    (*pcRam200a19cc)(*param_1);
  }
  (*pcRam200a19cc)(param_1[3]);
  if (param_1[8] != 0) {
    change_sms_default_reply();
  }
  if (param_1[6] != -1) {
    FUN_0c2fdba4();
  }
  func_0x0c4349c0(param_1,0,0x48);
  return;
}


