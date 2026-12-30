// luaopen_vibrator @ 0xc3b7fdc  (thumb)

void luaopen_vibrator(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar3 = (*(int *)(iVar2 + 600) - *(int *)(iVar2 + 0x254) >> 2) * -0x49249249;
  page_exec_func(iVar2,*(undefined4 *)(iVar2 + 0x24c));
  iVar1 = *(int *)(iVar2 + 0x24c) + 1;
  if (iVar3 - iVar1 == 0 || iVar3 < iVar1) {
    *(undefined4 *)(iVar2 + 0x24c) = 0;
    if ((0 < *(int *)(iVar2 + 0x250)) &&
       (iVar1 = *(int *)(iVar2 + 0x250) + -1, *(int *)(iVar2 + 0x250) = iVar1, iVar1 == 0)) {
      *(byte *)(*(int *)(iVar2 + 0x244) + 0x14) = *(byte *)(*(int *)(iVar2 + 0x244) + 0x14) | 1;
      *(undefined1 *)(iVar2 + 0x248) = 2;
      if (*(char *)(iVar2 + 0x26c) == '\0') {
        page_exec_func(iVar2);
      }
      else if (*(char *)(iVar2 + 0x26c) == '\x01') {
        lugl_dataman_subscribe(iVar2);
      }
      uStack_28 = 0x20000000;
      uStack_24 = 0;
      iVar1 = apply_touchpad_gesture(iVar2 + 0x4c,&uStack_28);
      if (iVar1 != 0) {
        uStack_28 = 0x20000000;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        (**(code **)(iVar1 + 0x18))(iVar2,&uStack_28);
      }
    }
  }
  else {
    *(int *)(iVar2 + 0x24c) = iVar1;
  }
  return;
}


