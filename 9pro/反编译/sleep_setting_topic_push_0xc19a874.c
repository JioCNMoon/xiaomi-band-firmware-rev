// sleep_setting_topic_push @ 0xc19a874  (thumb)

void sleep_setting_topic_push(int param_1,undefined1 param_2,undefined4 param_3)

{
  if ((cRam200be440 == *(char *)(param_1 + 0xe)) && (cRam200be440 != '\0')) {
    uRam200be458 = CONCAT11(param_2,cRam200be440);
    func_0x0c06860c(0x200be468,400,param_3);
  }
  else {
    if (iRam200be60c == 0) {
      return;
    }
    uRam200be458 = 0x100;
  }
  func_0x0c44d448(param_1);
  return;
}


