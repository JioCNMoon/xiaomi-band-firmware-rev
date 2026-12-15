// FUN_0c51a654 @ 0xc51a654  (thumb)

void FUN_0c51a654(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  if ((iVar1 != 0) && (piVar2 = (int *)*param_3, piVar2 != (int *)0x0)) {
    if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
      if (*(int *)(param_1 + 8) == 0) {
        return;
      }
      param_1 = *(int *)(param_1 + 0xc);
    }
    else {
      if (*(byte *)(param_1 + 4) >> 1 == 0) {
        return;
      }
      param_1 = param_1 + 5;
    }
    FUN_0ca4ee20(iVar1,param_1,*piVar2);
    *(undefined1 *)(iVar1 + *piVar2) = 0;
  }
  return;
}


