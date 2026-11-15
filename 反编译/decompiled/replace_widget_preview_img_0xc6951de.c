/* replace_widget_preview_img @ 0xc6951de */

void replace_widget_preview_img
               (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  while (param_5 = param_5 + 1, param_5 < ((int *)(param_2 >> 8))[1]) {
    *(undefined4 *)(*(int *)(param_2 >> 8) + param_5 * 4) = param_1;
  }
  return;
}

