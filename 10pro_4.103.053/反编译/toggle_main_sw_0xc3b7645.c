// toggle_main_sw @ 0xc3b7645  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void toggle_main_sw(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  if (((undefined1 *)param_2[2] == (undefined1 *)param_2[3]) ||
     (uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))
                        (*(int **)(param_1 + 0xc),*(undefined1 *)param_2[2]),
     *(byte *)(param_1 + 0x14) != uVar1)) {
    *param_2 = 0xfffffc1f;
    param_2[10] = 0;
    return;
  }
  *param_2 = _DAT_0c3b7680;
  param_2[2] = param_2[2] + 1;
  param_2[10] = *(undefined4 *)(param_1 + 4);
  return;
}


