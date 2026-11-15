// char32_t @ 0xc626658  (FUN_0c3a2658)

void char32_t(undefined4 param_1)

{
  undefined4 *puVar1;
  
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc05c94);
  puVar1 = (undefined4 *)func_0x0c609bd8(param_1,0xffffffff);
  if (puVar1[1] != 0) {
    func_0x0c6261c0(param_1,*puVar1,1);
    return;
  }
  func_0x0c60b864(param_1,0x2cc05bd0,0x2cc05c98);
  func_0x0c6261c0(param_1,*puVar1,1);
  return;
}


