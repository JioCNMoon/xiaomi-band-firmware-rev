// FUN_0c0ee708 @ 0xc0ee708  (thumb)

undefined4 FUN_0c0ee708(undefined4 param_1)

{
  char cVar1;
  int unaff_r5;
  undefined4 uStack00000000;
  
  uStack00000000 = param_1;
  FUN_0c06b0e8(6,0x2c643d5d,0x2c7439c5,0x2c645cc3);
  if (*(byte *)(unaff_r5 + 4) < 6) {
    cVar1 = *(char *)(*(byte *)(unaff_r5 + 4) + 0x2c645328);
  }
  else {
    cVar1 = 'd';
  }
  FUN_0c0efcaa(cVar1);
  if (cVar1 != '\x05') {
    bt_drv_reg_op_currentfreeaclbuf_get(0);
    calorie_widget_create();
  }
  return 1;
}


