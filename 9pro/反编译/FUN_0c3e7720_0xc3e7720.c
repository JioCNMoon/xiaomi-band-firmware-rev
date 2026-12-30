// FUN_0c3e7720 @ 0xc3e7720  (thumb)

int FUN_0c3e7720(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)edit_cb();
  if ((piVar1 != (int *)0x0) && (iVar2 = draw_status_bar(param_1,param_2), iVar2 != 0)) {
    FUN_0c10889c(param_1,0xffffffff,0x2c75995c);
    update_bar_color(param_1,0x2c759964);
    iVar2 = FUN_0c104fc6(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    FUN_0c0ffd16(param_1,0xfffffffc);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      return *piVar1;
    }
  }
  FUN_0c105334(param_1,param_2,0x2c75993b);
  return 0;
}


