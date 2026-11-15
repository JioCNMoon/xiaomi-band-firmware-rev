// bt_lowerpower_enter @ 0xc056d10  (thumb)

void bt_lowerpower_enter(undefined1 param_1)

{
  undefined1 auStack_14 [4];
  
  (*pcRam200b48e4)(0);
  auStack_14[0] = param_1;
  (*pcRam200b48ec)(auStack_14,1);
  (*pcRam200b48e4)(1);
  bluelet_gap_get_acl_handle(3);
  return;
}


