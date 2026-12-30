// get_logo_enter_detail_anim_type @ 0xc9eaa10  (thumb)

undefined4 get_logo_enter_detail_anim_type(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  piVar1 = (int *)FUN_0c609bd8(param_1,1);
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0c60a410(param_1,1), iVar2 != 0)) {
    burial_point_page_view_event(param_1,0xffffffff,0x2ccb9828);
    FUN_0c609e20(param_1,0x2ccb9830);
    iVar2 = FUN_0c609678(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      FUN_0c6090bc(param_1,0xfffffffc);
    }
    else {
      FUN_0c6090bc(param_1,0xfffffffc);
      iVar2 = *piVar1;
      if (iVar2 != 0) goto LAB_0c9eaa6c;
    }
  }
  FUN_0c60b8d8(param_1,1,0x2ccb983c);
  iVar2 = 0;
LAB_0c9eaa6c:
  uVar3 = func_0x0ca009c0(iVar2);
  FUN_0c609dbc(param_1,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0);
  return 1;
}


