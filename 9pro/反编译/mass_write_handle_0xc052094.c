// mass_write_handle @ 0xc052094  (thumb)

void mass_write_handle(undefined2 param_1)

{
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  uStack_a = 1;
  uStack_c = param_1;
  bind_new_phone_stage_1(0x604,0,&uStack_c);
  return;
}


