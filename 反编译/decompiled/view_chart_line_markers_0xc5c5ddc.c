/* view_chart_line_markers @ 0xc5c5ddc */

void view_chart_line_markers(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*param_4 + 0x14);
  if (*(char *)(*(int *)(param_1 + 4) + 0x2e) == '\0') {
    (*pcVar2)(0);
  }
  else {
    uVar1 = (**(code **)(*param_4 + 0x6c))();
    (*pcVar2)(1,uVar1);
  }
  uVar1 = func_0x0c4c7f24(uRam0c5c5e10,5000,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}

