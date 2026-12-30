// deal_order_image_list_info @ 0xc18b1c4  (thumb)

void deal_order_image_list_info(undefined4 param_1)

{
  int iVar1;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  *(undefined2 *)(unaff_r7 + 0x2a) = 0x1501;
  *(undefined4 *)(unaff_r7 + 0x30) = param_1;
  uStack00000000 = 0;
  uStack00000004 = 0;
  iVar1 = FUN_0c18ad54();
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c671c59,0x2c67cc51);
    FUN_0c2fdba4();
  }
  else {
    FUN_0c2fdba4();
    FUN_0c06b0e8(3,0x2c671c48,0x2c67cc51);
  }
  FUN_0c187518(unaff_r7 + 0x1c);
  iVar1 = FUN_0c0e0d04(unaff_r7 + 0x40);
  if (iVar1 != 0) {
    FUN_0c482c28();
  }
  FUN_0c48339c(*(undefined4 *)(*(int *)(unaff_r7 + 8) + 0x10));
  return;
}


