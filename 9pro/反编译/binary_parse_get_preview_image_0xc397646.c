// binary_parse_get_preview_image @ 0xc397646  (thumb)

void binary_parse_get_preview_image(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [16];
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_1c,param_2,uVar1);
  uVar1 = func_0x0c41811c(auStack_1c);
  func_0x0c1bea4c(uVar2,uVar1);
  func_0x0c0761d8(auStack_1c);
  return;
}


