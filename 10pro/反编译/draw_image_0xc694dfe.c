// draw_image @ 0xc694dfe  (thumb)

void draw_image(int *param_1)

{
  bthci_send(param_1[2],0,*param_1 << 2);
  func_0x0c4c8980(param_1[3],0,*param_1 << 2);
  return;
}


