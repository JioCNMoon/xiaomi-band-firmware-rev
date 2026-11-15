// title_string_deal @ 0xc1203c8  (thumb)

void title_string_deal(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  uRam200bd460 = *param_1;
  uRam200bd461 = param_1[1];
  func_0x0c4349f0(0x200bd462,param_1 + 2,param_1[1],uRam200bd461,param_4);
  iVar1 = FUN_0c11f9fc(0x200bd0dc,5,0x200bd460);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c653993,0x2c651255);
  }
  return;
}


