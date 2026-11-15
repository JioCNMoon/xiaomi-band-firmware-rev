// get_today @ 0xc3c2f44  (thumb)

void get_today(int *param_1)

{
  *(byte *)(*param_1 + 199) = *(byte *)(*param_1 + 199) & 0xef;
  add_btn();
  return;
}


