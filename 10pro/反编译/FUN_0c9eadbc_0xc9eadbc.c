// FUN_0c9eadbc @ 0xc9eadbc  (thumb)

undefined4 FUN_0c9eadbc(undefined4 param_1)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_0c609bd8(param_1,1);
  if ((piVar2 != (int *)0x0) && (iVar3 = FUN_0c60a410(param_1,1), iVar3 != 0)) {
    burial_point_page_view_event(param_1,0xffffffff,0x2ccb9828);
    FUN_0c609e20(param_1,0x2ccb9830);
    iVar3 = FUN_0c609678(param_1,0xffffffff,0xfffffffe);
    if (iVar3 == 0) {
      FUN_0c6090bc(param_1,0xfffffffc);
    }
    else {
      FUN_0c6090bc(param_1,0xfffffffc);
      iVar3 = *piVar2;
      if (iVar3 != 0) goto LAB_0c9eae18;
    }
  }
  FUN_0c60b8d8(param_1,1,0x2ccb983c);
  iVar3 = 0;
LAB_0c9eae18:
  uVar1 = FUN_0c609928(param_1,2,0);
  func_0x0ca000d8(iVar3,uVar1);
  return 0;
}


