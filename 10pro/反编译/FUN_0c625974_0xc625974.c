// double @ 0xc625974  (FUN_0c3a2658)

void double(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc05bc4);
  puVar1 = (undefined4 *)func_0x0c609bd8(param_1,0xffffffff);
  if (puVar1[1] == 0) {
    func_0x0c60b864(param_1,0x2cc05bd0,0x2cc05bc8);
  }
  iVar2 = func_0x0c12b678(*puVar1);
  func_0x0c60bfd0(param_1,iVar2 == 0,0);
  return;
}


