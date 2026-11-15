// update_bar_color @ 0xc107ff0  (thumb)

int update_bar_color(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 8) = 0;
    iVar3 = 0;
  }
  else {
    iVar1 = FUN_0c0fd86c();
    piVar2 = *(int **)(param_1 + 0xc);
    iVar3 = iVar1 + 0x10;
    *piVar2 = iVar1;
    *(byte *)(piVar2 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    func_0x0c0f9e4e(param_1);
  }
  return iVar3;
}


