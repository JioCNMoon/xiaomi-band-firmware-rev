// FUN_0c427828 @ 0xc427828  (thumb)

undefined4 FUN_0c427828(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int unaff_r5;
  
  if (unaff_r5 == 0) {
    param_4 = *param_1 & ~param_4;
  }
  else {
    param_4 = *param_1 | param_4;
  }
  *param_1 = param_4;
  FUN_0c417d64(0x2c6fc2d9);
  widget_read_data();
  FUN_0c06b0e8(7,0x2c76b8bc);
  return 0;
}


