// binary_parse_v071_get_layout_list @ 0xc395778  (thumb)

void binary_parse_v071_get_layout_list
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  (**(code **)(*piVar1 + 0x1c))
            (piVar1,*(undefined4 *)(param_1 + 8),*(undefined1 *)(param_1 + 0xc),piVar1,param_4);
  return;
}


