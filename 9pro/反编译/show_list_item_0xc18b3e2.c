// show_list_item @ 0xc18b3e2  (thumb)

void show_list_item(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 1:
    func_0x0c06860c(0x200be268,0x100,param_5);
    uVar1 = 7;
    break;
  case 2:
    func_0x0c06860c(0x200be268,0x100,param_5);
    uVar1 = 6;
    break;
  case 3:
    func_0x0c06860c(0x200be268,0x100,param_5);
    uVar1 = 4;
    break;
  case 4:
  case 5:
    func_0x0c06860c(0x200be268,0x100,param_5);
    uVar1 = 3;
    break;
  default:
    goto LAB_0c18b41c;
  }
  func_0x0c06b0e8(uVar1,0x2c671d0c,0x2c671d05,param_2,0x200be268);
LAB_0c18b41c:
  return;
}


