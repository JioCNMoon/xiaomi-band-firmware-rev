// FUN_0c3498c0 @ 0xc3498c0  (thumb)

undefined4 FUN_0c3498c0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (0 < param_2) {
    bRam200ad3ac = FUN_0c065b16(*param_3);
    if (6 < bRam200ad3ac) {
      bRam200ad3ac = 7;
    }
    FUN_0c417d64(0x2c6fc311);
    widget_read_data();
  }
  http_code(0x2c7036d3,bRam200ad3ac);
  return 0;
}


