// lc_wxpay_secure_read @ 0xc0fbca6  (thumb)

bool lc_wxpay_secure_read(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 0x10) == param_2;
  if (bVar1) {
    draw_bind_success();
  }
  return bVar1;
}


