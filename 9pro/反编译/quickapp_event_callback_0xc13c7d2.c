// quickapp_event_callback @ 0xc13c7d2  (thumb)

char quickapp_event_callback(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined4 uStack_14;
  char cStack_10;
  
  cStack_10 = '\0';
  uStack_14 = param_1;
  alarm_add_new_alarm(&uStack_14,&UNK_0c1b30e5,in_stack_00000000);
  if (cStack_10 != '\0') {
    FUN_0c13bf3c(uStack_14);
    cStack_10 = '\x1b';
  }
  return cStack_10;
}


