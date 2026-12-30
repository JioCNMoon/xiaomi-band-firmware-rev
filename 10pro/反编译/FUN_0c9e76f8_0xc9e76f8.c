// FUN_0c9e76f8 @ 0xc9e76f8  (thumb)

undefined4 FUN_0c9e76f8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_0c60c160();
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    FUN_0c60b864();
    iVar3 = *piVar2;
  }
  iVar3 = func_0x0ca002f8(iVar3);
  if (iVar3 != 0) {
    FUN_0c609f5c();
    FUN_0c60a2a8();
    iVar1 = FUN_0c6093a8();
    if (0 < iVar1) {
      return 1;
    }
    FUN_0c6090bc();
    piVar2 = (int *)draw_detail_description();
    *piVar2 = iVar3;
    burial_point_page_view_event();
    create_messura();
    FUN_0c609f5c();
    FUN_0c609338();
    FUN_0c60a8d8();
    return 1;
  }
  FUN_0c609d88();
  return 1;
}


