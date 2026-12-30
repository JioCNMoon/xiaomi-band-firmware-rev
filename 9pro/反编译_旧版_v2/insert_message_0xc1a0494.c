// insert_message @ 0xc1a0494  (thumb)

void insert_message(int param_1,char *param_2)

{
  char cVar1;
  
  if (*param_2 == '\a') {
    cVar1 = param_2[8];
    if (cVar1 == '\b') {
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      hide_obj();
    }
    else {
      if (cVar1 == '\t') {
        *(undefined1 *)(param_1 + 0x1c) = 0;
      }
      else {
        if (cVar1 != '\a') {
          return;
        }
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
        hide_obj();
        *(undefined1 *)(param_1 + 0x1c) = 0;
      }
      show_no_value_measuring_view(param_1);
    }
  }
  else if ((((*param_2 == '\x02') && (param_2[0x60] == '\n')) && (*(short *)(param_2 + 8) == 0x204))
          && (*(short *)(param_2 + 0xc) == 6)) {
    topic_off_body_handler(param_1,1);
  }
  return;
}


