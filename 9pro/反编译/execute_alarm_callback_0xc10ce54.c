// execute_alarm_callback @ 0xc10ce54  (thumb)

void execute_alarm_callback(char param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  *param_2 = param_1;
  do {
    cVar1 = *param_2 + cVar2;
    cVar2 = cVar2 + '\x01';
    param_2 = param_2 + 1;
    *param_2 = cVar1;
  } while (cVar2 != '\b');
  return;
}


