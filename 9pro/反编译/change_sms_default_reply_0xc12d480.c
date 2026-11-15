// change_sms_default_reply @ 0xc12d480  (thumb)

void change_sms_default_reply(int param_1)

{
  while (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0x1c);
    (*pcRam200a19cc)();
  }
  return;
}


