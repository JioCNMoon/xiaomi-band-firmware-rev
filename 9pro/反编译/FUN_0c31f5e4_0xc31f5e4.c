// FUN_0c31f5e4 @ 0xc31f5e4  (thumb)

void FUN_0c31f5e4(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  
  iVar1 = iRam200d5160;
  if (pcRam200d5220 != (code *)0x0) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (*(short *)(iVar1 + 0xc) == *(short *)(param_3 + 2)) {
        (*pcRam200d5220)(iVar1,*param_3,*(undefined2 *)(param_3 + 4),*(undefined2 *)(param_3 + 6),
                         *(undefined2 *)(param_3 + 8));
        break;
      }
    }
  }
  FUN_0c070790(param_3);
  return;
}


