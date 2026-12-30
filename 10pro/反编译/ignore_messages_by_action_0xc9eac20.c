// ignore_messages_by_action @ 0xc9eac20  (thumb)

undefined4 ignore_messages_by_action(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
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
      if (iVar2 != 0) goto LAB_0c9eac7c;
    }
  }
  FUN_0c60b8d8(param_1,1,0x2ccb983c);
  iVar2 = 0;
LAB_0c9eac7c:
  uVar3 = func_0x0ca00988(iVar2);
  FUN_0c609e7c(param_1,0x2ccb98c8,iVar2,uVar3);
  return 1;
}


