// topic_algo_sleep_cb @ 0xc42979c  (FUN_0c3a2658)

void topic_algo_sleep_cb(undefined4 param_1,int param_2)

{
  if (param_2 == 0x12) {
    uRam2010ed24 = func_0x0c3fb858();
    func_0x0c429590();
    return;
  }
  if (param_2 == 0x15) {
    dnd_rule_to_json();
    if (cRam2010ed30 == '\0') {
      func_0x0c7a0608(&UNK_0c4e7aa5);
      return;
    }
  }
  return;
}


