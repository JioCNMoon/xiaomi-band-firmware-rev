// missed_reminder_end @ 0xc9f37ec  (thumb)

undefined4 missed_reminder_end(undefined4 param_1)

{
  is_temp_list_add_msg(param_1,1);
  nfc_continue_rf_on_or_off();
  return 0;
}


