// reinstall_app @ 0xc13c7d0  (thumb)

char reinstall_app(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_20;
  char cStack_1c;
  
  cStack_1c = '\0';
  uStack_20 = param_1;
  alarm_add_new_alarm(&uStack_20,&UNK_0c1b30e5,param_2);
  if (cStack_1c != '\0') {
    FUN_0c13bf3c(uStack_20);
    cStack_1c = '\x1b';
  }
  return cStack_1c;
}


