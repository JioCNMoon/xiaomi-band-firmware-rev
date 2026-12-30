// FUN_0c9e76c0 @ 0xc9e76c0  (thumb)

undefined4 FUN_0c9e76c0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0c6093a8();
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    piVar3 = (int *)FUN_0c60c160();
    iVar1 = *piVar3;
    if (iVar1 == 0) {
      FUN_0c60b864();
      iVar1 = *piVar3;
    }
  }
  iVar1 = func_0x0ca002f8(iVar1);
  if (iVar1 != 0) {
    FUN_0c609f5c();
    FUN_0c60a2a8();
    iVar2 = FUN_0c6093a8();
    if (0 < iVar2) {
      return 1;
    }
    FUN_0c6090bc();
    piVar3 = (int *)draw_detail_description();
    *piVar3 = iVar1;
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


