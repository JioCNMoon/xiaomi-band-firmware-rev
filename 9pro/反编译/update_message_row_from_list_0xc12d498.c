// update_message_row_from_list @ 0xc12d498  (thumb)

void update_message_row_from_list(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[4];
  param_1[4] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    change_sms_default_reply(*param_1);
    (*pcRam200a19cc)(param_1);
  }
  return;
}


