// app_widget_layout_alloc_dsc @ 0xc395808  (thumb)

void app_widget_layout_alloc_dsc
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  (**(code **)(*piVar1 + 0x10))
            (piVar1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),piVar1,param_4);
  return;
}


