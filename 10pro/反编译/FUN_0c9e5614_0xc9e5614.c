// FUN_0c9e5614 @ 0xc9e5614  (thumb)

undefined4 FUN_0c9e5614(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_28 = 0;
  iStack_1c = 0;
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
LAB_0c9e5636:
    if ((param_2 != 0) && (0 < param_3)) {
      iVar1 = report_screen_on_count_power_event(param_3);
      if (iVar1 == 0) {
        return 0xfffffffd;
      }
      func_0x0ca01220(iVar1,param_2,param_3);
      goto LAB_0c9e5640;
    }
  }
  else if (*(char *)(param_1 + 8) != '\x04') goto LAB_0c9e5636;
  iVar1 = 0;
LAB_0c9e5640:
  iStack_24 = param_1;
  iStack_20 = iVar1;
  iStack_1c = param_3;
  FUN_0c9e4b34(&uStack_28);
  return 0;
}


