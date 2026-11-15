// on_create @ 0xc19aff0  (thumb)

void on_create(undefined4 param_1,char *param_2)

{
  if (*param_2 == '\t') {
    if (param_2[8] == '\x02') {
      on_language_changed(param_1,0x2c6753eb);
    }
    else if (param_2[8] == '\x03') {
      func_0x0c064a70(0x2c5dc77d);
      func_0x0c064a70(0x2c6753ef);
    }
  }
  return;
}


