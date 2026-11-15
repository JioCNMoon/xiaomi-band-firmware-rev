// le_scan_result_callback @ 0xc056d9c  (thumb)

uint le_scan_result_callback(undefined4 param_1)

{
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  uStack_1c = uRam2c5de45b;
  uStack_1a = 0;
  (*pcRam200b48e4)(0);
  uStack_1a = (undefined1)param_1;
  uStack_1c._1_1_ = (undefined1)((uint)param_1 >> 8);
  uStack_1c._0_1_ = 0xf0;
  (*pcRam200b48ec)(&uStack_1c,3);
  bluelet_gap_get_acl_handle(4);
  (*pcRam200b48e4)(1);
  bluelet_gap_get_acl_handle(3);
  (*pcRam200b48e4)(0);
  uStack_1c = CONCAT11(uStack_1c._1_1_,0xf1);
  (*pcRam200b48ec)(&uStack_1c,1);
  (*pcRam200b48e8)(&uStack_1c,2);
  bluelet_gap_get_acl_handle(4);
  (*pcRam200b48e4)(1);
  bluelet_gap_get_acl_handle(3);
  return (uStack_1c & 0xff) << 8 | (uint)(uStack_1c >> 8);
}


