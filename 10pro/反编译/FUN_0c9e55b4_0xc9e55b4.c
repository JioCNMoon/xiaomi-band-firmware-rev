// FUN_0c9e55b4 @ 0xc9e55b4  (thumb)

undefined4 FUN_0c9e55b4(int param_1,int param_2,int param_3,undefined4 param_4)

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
    *(undefined4 *)(param_1 + 0x14) = param_4;
LAB_0c9e55d2:
    if ((param_2 != 0) && (0 < param_3)) {
      iVar1 = report_screen_on_count_power_event(param_3);
      if (iVar1 == 0) {
        return 0xfffffffd;
      }
      func_0x0ca01220(iVar1,param_2,param_3);
      goto LAB_0c9e55de;
    }
  }
  else if (*(char *)(param_1 + 8) != '\x04') goto LAB_0c9e55d2;
  iVar1 = 0;
LAB_0c9e55de:
  iStack_24 = param_1;
  iStack_20 = iVar1;
  iStack_1c = param_3;
  FUN_0c9e4b34(&uStack_28);
  return 0;
}


