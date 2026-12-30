// FUN_0c625b6c @ 0xc625b6c  (thumb)

void FUN_0c625b6c(undefined4 param_1)

{
  undefined4 *puVar1;
  
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc05bc4);
  puVar1 = (undefined4 *)FUN_0c609bd8(param_1,0xffffffff);
  if (puVar1[1] != 0) {
    FUN_0c6256a4(param_1,*puVar1,1);
    return;
  }
  FUN_0c60b864(param_1,0x2cc05bd0,0x2cc05bc8);
  FUN_0c6256a4(param_1,*puVar1,1);
  return;
}


