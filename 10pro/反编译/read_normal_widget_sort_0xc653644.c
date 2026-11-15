// read_normal_widget_sort @ 0xc653644  (FUN_0c3a2658)

undefined4
read_normal_widget_sort(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(**(int **)(param_3 + 4) + 0xc);
  (*pcVar1)(*(int **)(param_3 + 4),*(undefined1 *)(param_3 + 0x1c),0x20126ee2,pcVar1,param_4);
  if (cRam20126ee2 == '\0') {
    return 0;
  }
  func_0x0c12a3ec(0x20126ed4);
  uRam20126ee0 = 1;
  return 0;
}


