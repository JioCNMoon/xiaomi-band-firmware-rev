// add_obj_event @ 0xc1e4204  (thumb)

void add_obj_event(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int aiStack_24 [2];
  int iStack_1c;
  int aiStack_18 [2];
  
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x60) << 0x1c)) || ((param_2 != 10 && (param_2 != 0xd)))
     ) {
    aiStack_18[1] = 0;
    aiStack_24[0] = param_2;
    aiStack_18[0] = param_2;
    iVar1 = map_code(param_1,aiStack_18);
    if (iVar1 == 1) {
      iVar1 = func_0x0c1d71dc(aiStack_24,0);
      if (*(int *)(param_1 + 0x38) != 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x60) << 0x1d) < 0) {
          uVar2 = *(undefined4 *)(param_1 + 0x2c);
        }
        else {
          uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24);
        }
        uVar3 = func_0x0c1d7342(uVar2);
        if (*(uint *)(param_1 + 0x38) <= uVar3) {
          return;
        }
      }
      if ((*(char **)(param_1 + 0x34) != (char *)0x0) && (**(char **)(param_1 + 0x34) != '\0')) {
        iStack_1c = 0;
        do {
          if (*(char *)(*(int *)(param_1 + 0x34) + iStack_1c) == '\0') {
            return;
          }
          iVar4 = func_0x0c1d71dc(*(int *)(param_1 + 0x34),&iStack_1c);
        } while (iVar1 != iVar4);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x60) << 0x1d) < 0) {
        get_downkey_appid(param_1);
      }
      if ((*(int *)(param_1 + 0x28) != 0) && (**(char **)(*(int *)(param_1 + 0x24) + 0x24) == '\0'))
      {
        func_0x0c1bb38a(param_1);
      }
      set_quick_guesture_switch_state
                (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x44),aiStack_18);
      da_DK(param_1);
      if ((int)((uint)*(byte *)(param_1 + 0x60) << 0x1d) < 0) {
        iVar1 = func_0x0c434888(*(undefined4 *)(param_1 + 0x2c));
        iVar4 = func_0x0c434888(aiStack_18);
        iVar1 = func_0x0c1d998c(*(undefined4 *)(param_1 + 0x2c),iVar4 + iVar1 + 1);
        *(int *)(param_1 + 0x2c) = iVar1;
        if (iVar1 == 0) {
          return;
        }
        FUN_0c1dbf18(iVar1,*(undefined4 *)(param_1 + 0x44),aiStack_18);
        get_time_state(param_1);
      }
      save_app_icon_file_bin(param_1,*(int *)(param_1 + 0x44) + 1);
      func_0x0c1c0ad4(param_1,0x1d,0);
    }
  }
  return;
}


