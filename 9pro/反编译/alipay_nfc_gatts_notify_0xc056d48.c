// alipay_nfc_gatts_notify @ 0xc056d48  (thumb)

void alipay_nfc_gatts_notify(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  
  (*pcRam200b48e4)(0);
  uStack_20 = 0xf0;
  uStack_1f = (undefined1)((uint)param_1 >> 8);
  uStack_1d = 0;
  uStack_1c = 2;
  uStack_1b = (undefined1)((uint)param_2 >> 8);
  uStack_1e = (undefined1)param_1;
  uStack_1a = (undefined1)param_2;
  (*pcRam200b48ec)(&uStack_20,7);
  bluelet_gap_get_acl_handle(4);
  (*pcRam200b48e4)(1);
  bluelet_gap_get_acl_handle(3);
  return;
}


