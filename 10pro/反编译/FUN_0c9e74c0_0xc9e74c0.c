// FUN_0c9e74c0 @ 0xc9e74c0  (thumb)

undefined4 FUN_0c9e74c0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    FUN_0c609d88();
    return 1;
  }
  FUN_0c609f5c();
  FUN_0c60a2a8();
  iVar1 = FUN_0c6093a8();
  if (0 < iVar1) {
    return 1;
  }
  FUN_0c6090bc();
  piVar2 = (int *)draw_detail_description();
  *piVar2 = param_1;
  burial_point_page_view_event();
  create_messura();
  FUN_0c609f5c();
  FUN_0c609338();
  FUN_0c60a8d8();
  return 1;
}


