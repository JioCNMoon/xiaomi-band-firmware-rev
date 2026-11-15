// wxpay_gap_adv_start @ 0xc056e28  (thumb)

void wxpay_gap_adv_start(undefined4 param_1,undefined4 param_2)

{
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uStack_24 = uRam2c5de45b;
  uStack_22 = 0;
  (*pcRam200b48e4)(0);
  uStack_24 = 0xaaf0;
  uStack_22 = 0xaa;
  (*pcRam200b48ec)(&uStack_24,3);
  bluelet_gap_get_acl_handle(4);
  (*pcRam200b48e4)(1);
  bluelet_gap_get_acl_handle(3);
  (*pcRam200b48e4)(0);
  uStack_24 = CONCAT11(uStack_24._1_1_,0xf1);
  (*pcRam200b48ec)(&uStack_24,1);
  (*pcRam200b48e8)(param_1,param_2);
  bluelet_gap_get_acl_handle(4);
  (*pcRam200b48e4)(1);
  bluelet_gap_get_acl_handle(3);
  return;
}


