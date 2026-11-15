// active_wxpay_page @ 0xc16a57a  (thumb)

void active_wxpay_page(uint *param_1,uint *param_2,int param_3,int param_4)

{
  *param_1 = *param_1 | param_3 << (*param_2 & 0xff);
  *param_2 = param_4 + *param_2;
  return;
}


