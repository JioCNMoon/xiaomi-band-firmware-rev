// FUN_0c7f4edc @ 0xc7f4edc  (thumb)

undefined8 FUN_0c7f4edc(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *unaff_r7;
  int *unaff_r10;
  int *unaff_r11;
  
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(param_2);
    if (bVar1) break;
    ExclusiveAccess(param_2);
    param_4 = *param_2;
  }
  *param_2 = param_4 + 1;
  *unaff_r7 = *(undefined4 *)(*unaff_r10 + 0x1c);
  widget_week_update();
  (*(code *)*unaff_r7)();
  detail_refresh();
  iVar2 = *(int *)unaff_r7[1];
  *(int *)unaff_r7[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)(*unaff_r11 + 8))();
    FUN_0c15ca60();
  }
  return 0x100000001;
}


