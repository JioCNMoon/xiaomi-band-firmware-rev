// char8_t @ 0xc625de4  (FUN_0c3a2658)

void char8_t(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = func_0x0c6093a8(param_1,1);
  if (iVar1 == -1) {
    burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc05bc4);
  }
  iVar1 = func_0x0c60c160(param_1,1,0x2cc05b94);
  if (*(int *)(iVar1 + 4) == 0) {
    func_0x0c60b864(param_1,0x2cc05c24);
  }
  iVar1 = func_0x0c60c160(param_1,1,0x2cc05b94);
  pcVar2 = *(code **)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 4) = 0;
  (*pcVar2)(param_1);
  return;
}


