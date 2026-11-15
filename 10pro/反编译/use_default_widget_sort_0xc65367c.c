// use_default_widget_sort @ 0xc65367c  (FUN_0c3a2658)

void use_default_widget_sort(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(param_1 + 0x24),1);
    func_0x0c0ee7f0(20000);
    (**(code **)(**(int **)(param_1 + 4) + 8))
              (*(int **)(param_1 + 4),*(undefined1 *)(param_1 + 0x24),0);
    func_0x0c0ee7f0(20000);
    (**(code **)(**(int **)(param_1 + 4) + 8))
              (*(int **)(param_1 + 4),*(undefined1 *)(param_1 + 0x24),1);
    func_0x0c0ee7f0(20000);
    return;
  }
  func_0x0c130d20(3,0x2cc16e28,0x2cd4bde0,param_4,param_4);
  return;
}


